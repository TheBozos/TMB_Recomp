// TMB decompilation: vehicle, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Camera.h"
#include "records/DestructNode.h"
#include "records/hierswitch.h"
using tmb::decomp::records::DestructNode;
using tmb::decomp::records::hierswitch;
#include "records/Launcher.h"
using tmb::decomp::records::Launcher;
#include "records/AiRecord.h"
using tmb::decomp::records::AiRecord;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
#include "records/Combo.h"
#include "records/Driver.h"
using tmb::decomp::records::Combo;
using tmb::decomp::records::Driver;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/HierSwitchList.h"
#include "records/hierhead.h"
#include "records/AttractorPoints.h"
#include "records/PointLight.h"
#include "records/Destructible.h"
#include "frames/vehicle.h"
#include "records/ShellInfo.h"
#include "records/Hud.h"
#include "records/Tire.h"
#include "records/MenuEntryRow.h"
#include "records/TakeHitDat.h"
#include "records/HierCsPool.h"
#include "records/FVector.h"
#include "records/FinalBoss.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::HierSwitchList;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::fieldAt;
using tmb::decomp::records::PointLight;
using tmb::decomp::records::Destructible;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::records::Hud;
using tmb::decomp::records::Tire;
using tmb::decomp::records::MenuEntryRow;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FVector;
using tmb::decomp::records::FinalBoss;

// int Vehicle::vehicleDecrementTurbo(void)
TMB_ROUTINE(0x1aaa58, "vehicleDecrementTurbo__7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const int8_t value = std::bit_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte3);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value))) == 0)
    {
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
    }
    else
    {
        // type: a0 Vehicle
        const int8_t value2 = std::bit_cast<int8_t>(as<Vehicle>(call.arg(0))->flags488Byte1);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        }
        else
        {
            // type: a0 Vehicle
            const float turboAmount = std::bit_cast<float>(as<Vehicle>(call.arg(0))->turbo);
            const float turboStep = call.read<float>(0x4fa05cu);
            const float f0 = ps2::sub(turboAmount, turboStep);
            const bool isSet = ps2::less(f0, ps2::value(0x0u));
            as<Vehicle>(call.arg(0))->turbo = std::bit_cast<uint32_t>(static_cast<float>(f0));
            if (!isSet)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, turboStep);
                call.leaveFBits(2, 0u);
                call.leaveCondition(isSet);
            }
            else
            {
                // type: a0 Vehicle
                as<Vehicle>(call.arg(0))->turbo = 0u;
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, turboStep);
                call.leaveFBits(2, 0u);
                call.leaveCondition(isSet);
            }
        }
    }
}

// void Vehicle::vehicleUpdateBrakeLight(void): for a vehicle in play (+0x580 1 or 2), its brake light switch
// (+0x2034) set by hierSetSwitch (jumped to): 0 when not braking (+0x58c), else 2 with the game's lights on (game +
// 0x1b4160), else 1.
TMB_ROUTINE(0x1a9460, "vehicleUpdateBrakeLight__7Vehicle", calls, none)
{
    uint32_t padDriveByte4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetSwitch = 0x1d4ff8;
    const RegVar vehicleArg{call, a1}; // a1, role 1
    vehicleArg.setFull(call.reg64(a0));
    const uint32_t vehicle = vehicleArg;
    const uint32_t state = as<Vehicle>(vehicle)->state - 1;
    call.leave(v0, state < 2);
    if (state >= 2)
        return;
    padDriveByte4 = as<Vehicle>(vehicle)->padDriveByte4;
    const bool braking = wide(padDriveByte4) != 0;
    call.leave(v0, sdata->game);
    if (!braking)
    {
        call.jumpGuest(kSetSwitch, {argIn(a0, as<Vehicle>(vehicle)->leftSignalSwitch), argIn(a1, 0)});
        return;
    }
    {
        const uint32_t gameHigh = call.reg(v0) + 0x1b0000;
        const bool lights = fieldAt<&TheGame::vehicleLightsOn>(gameHigh + 0x4160) != 0;
        const uint32_t leftSignalSwitch = as<Vehicle>(vehicle)->leftSignalSwitch;
        const uint32_t signalLevel = lights ? 2 : 1;
        call.leave(v0, gameHigh);
        call.leave(v1, 0x1b0000);
        call.jumpGuest(kSetSwitch, {argIn(a0, leftSignalSwitch), argIn(a1, signalLevel)});
    }
}

// void Vehicle::vehicleSaveAndClearPadFlags(void): the pad flags (18 bytes at +0x584) saved to +0x596 and cleared
// (memset, tail-jumped to). Before, the idle time (+0x20d0) counts on by the frame's (+0x20c8) while none of the
// buttons in the doubleword at +0x588 (bytes 0, 5 and 6) is held, else it is 0.
TMB_ROUTINE(0x1af010, "vehicleSaveAndClearPadFlags__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kMemset = 0x21d0b8;
    constexpr uint64_t kHeld = 0x00ffff00000000ffull;
    const RegVar savedPadLow{call, v0}; // v0, role 3
    const RegVar savedPadHigh{call, v1}; // v1, role 3
    const RegVar vehicleArg{call, a3}; // a3, role 1
    vehicleArg.setFull(call.reg64(a0));
    const uint32_t vehicle = vehicleArg;
    const auto unaligned = [&](uint32_t address) {
        uint64_t padWord = 0;
        for (int i = 7; i >= 0; --i)
            padWord = (padWord << 8) | call.read<uint8_t>(address + static_cast<uint32_t>(i));
        return padWord;
    };
    const auto store = [&](uint32_t address, uint64_t padWord) {
        for (uint32_t i = 0; i < 8; ++i)
            call.write<uint8_t>(address + i, static_cast<uint8_t>(padWord >> (8 * i)));
    };
    call.leave64(v1, kHeld);
    const uint64_t held = as<Vehicle>(vehicle)->padDrive & kHeld;
    if (held != 0)
    {
        call.leave64(v0, held);
        as<Vehicle>(vehicle)->idleTime = 0;
    }
    else
    {
        {
            const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
            const uint32_t idleTime = as<Vehicle>(vehicle)->idleTime + frameTime;
            as<Vehicle>(vehicle)->idleTime = idleTime;
            call.leave(v0, idleTime);
            call.leave(v1, frameTime);
        }
    }
    call.leave(a0, vehicle + 0x584);
    call.leave(a1, 0);
    savedPadLow.setFull(unaligned(vehicle + 0x584));
    savedPadHigh.setFull(unaligned(vehicle + 0x58c));
    call.leave64(t0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->padButtonsByte4))));
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(as<Vehicle>(vehicle)->padButtonsByte5)));
    store(vehicle + 0x596, savedPadLow.full());
    store(vehicle + 0x59e, savedPadHigh.full());
    as<Vehicle>(vehicle)->prevMask200 = static_cast<uint8_t>(call.reg(t0));
    as<Vehicle>(vehicle)->prevMask1000 = static_cast<uint8_t>(call.reg(t1));
    call.leave(a2, 0x12);
    call.tailGuest(kMemset);
}

// void Vehicle::vehicleCheckSMC(void): the vehicle's speed cap for the frame: +0x35c = +0x358 times the constant at
// 0x4f9f54 times +0x560, cut by the difficulty (+0x1edc: 2 times the constant at 0x4f9f58, 3 and up three quarters);
// +0x32c = +0x328 times +0x564, 0 when +0x3e0 is set and +0x1ef8 too; the time at +0x20fc counts on by +0x20c8.
TMB_ROUTINE(0x1a9028, "vehicleCheckSMC__7Vehicle", leaf, none)
{
    uint32_t speedCap;
    uint32_t hard;
    uint32_t speedCapScale;
    uint32_t zero2;
    uint32_t airborne;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kScale = 0x400ccccd /* 2.2f */, kHard = 0x3f666666 /* 0.9f */, kThreeQuarters = 0x3f400000;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &reducedCap = f[0]; // f0, role 4
    const uint32_t vehicle = vehicleArg;
    {
        const uint32_t scale = kScale;
        const uint32_t speedCapBase = as<Vehicle>(vehicle)->speedCapBase;
        speedCapScale = as<Vehicle>(vehicle)->speedCapScale;
        const uint32_t scaledSpeedCapBase = bozo::fmul(ctx, speedCapBase, scale);
        f[0] = scaledSpeedCapBase;
        f[2] = scale;
    }
    const int32_t difficulty = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->tiresInAir);
    call.leave(v1, static_cast<uint32_t>(difficulty));
    call.leave(v0, difficulty < 2);
    speedCap = bozo::fmul(ctx, f[0], speedCapScale);
    f[1] = speedCap;
    as<Vehicle>(vehicle)->speedCap = speedCap;
    if (difficulty >= 2)
    {
        call.leave(v0, difficulty < 3);
        hard = kHard;
        f[0] = hard;
        if (difficulty < 3)
            f[0] = bozo::fmul(ctx, speedCap, hard);
        else
        {
            call.leave(at, kThreeQuarters);
            reducedCap = bozo::fmul(ctx, speedCap, kThreeQuarters);
        }
        as<Vehicle>(vehicle)->speedCap = reducedCap;
    }
    {
        const uint32_t brakeBase = as<Vehicle>(vehicle)->brakeBase;
        const uint32_t brakeScale = as<Vehicle>(vehicle)->brakeScale;
        const uint32_t grip = as<Vehicle>(vehicle)->grip;
        zero2 = 0;
        const uint32_t scaledBrake = bozo::fmul(ctx, brakeBase, brakeScale);
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, zero2));
        as<Vehicle>(vehicle)->brakeDecel = scaledBrake;
        f[0] = scaledBrake;
        f[1] = brakeScale;
        f[2] = grip;
        f[3] = zero2;
    }
    if (!bozo::fcond(ctx))
    {
        airborne = as<Vehicle>(vehicle)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) != 0)
            as<Vehicle>(vehicle)->brakeDecel = zero2;
    }
    {
        const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
        const uint32_t freeHealthTimer = as<Vehicle>(vehicle)->freeHealthTimer + frameTime;
        as<Vehicle>(vehicle)->freeHealthTimer = freeHealthTimer;
        call.leave(v0, freeHealthTimer);
        call.leave(v1, frameTime);
    }
}

// void Vehicle::vehicleCheckStun(void): while stunned (+0x464, counting down by the frame's +0x20c8 to 0), the pad
// flags (18 bytes at +0x584) are cleared (memset) but the first, the value at +0x2c4 zeroed, and the vector at +0x1f0
// set to it (mathfSetFVector, jumped to). s0 the first flag, s1 this.
TMB_ROUTINE(0x1a94c0, "vehicleCheckStun__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t stunTime;
    uint32_t frameTime;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kMemset = 0x21d0b8, kSetFVector = 0x1dc008, kCleared = 0x1a9508;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t padMask8 = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from != kCleared)
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        const uint32_t vehicle = self;
        stunTime = as<Vehicle>(vehicle)->stunTime;
        call.leave(v1, stunTime);
        if (wide(stunTime) == 0)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        frameTime = call.reg(v1) - as<Vehicle>(vehicle)->frameTime;
        call.leave(v0, frameTime);
        as<Vehicle>(vehicle)->stunTime = frameTime;
        if (static_cast<int32_t>(frameTime) < 0)
            as<Vehicle>(vehicle)->stunTime = 0;
        {
            const uint64_t padMask82 = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->padMask8)));
            padMask8 = static_cast<uint32_t>(padMask82);
            const uint32_t destination = vehicle + 0x584;
            call.leave(a0, destination);
            call.leave(a1, 0);
            call.leave(a2, 0x12);
            call.leave64(s0, padMask82);
        }
        if (call.callGuest(8, kMemset, kCleared))
            return;
    }
    const uint32_t vehicle = self;
    as<Vehicle>(vehicle)->speed = 0;
    call.leave(a0, vehicle + 0x1f0);
    as<Vehicle>(vehicle)->padMask8 = static_cast<uint8_t>(padMask8);
    speed = as<Vehicle>(vehicle)->speed;
    f[12] = speed;
    f[13] = speed;
    f[14] = speed;
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSetFVector);
}
TMB_RESUMES(0x1a94c0, 0x1a9508u);

// int Vehicle::vehicleFullDrift(void): whether the vehicle drifts fully: never without grip (+0x3e0 0); always while
// +0x1ef8 or the byte at +0x490 is set, while +0x284 is under the cosine of the slip limit (+0x424), or while the
// slip (|+0x360|) is over that limit; otherwise only with +0x491 set and a button of the doubleword at +0x478 (bytes
// 2 and 4) held. s0 this, s1 the answer.
TMB_ROUTINE(0x1aac08, "vehicleFullDrift__7Vehicle", calls, v0)
{
    uint32_t grip;
    uint32_t driftVectorY;
    uint32_t absDriftAngle;
    uint32_t driftSlipLimit;
    uint32_t airborne;
    uint64_t rolledOver;
    uint64_t steering;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCosf = 0x2138b0, kCosine = 0x1aac54;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &driftCos = f[0]; // f0, role 2
    const auto finish = [&](bool setV0) {
        if (setV0)
            call.move(v0, s1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (call.from != kCosine)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        f[1] = 0;
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        const uint32_t vehicle = self;
        grip = as<Vehicle>(vehicle)->grip;
        f[0] = grip;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
        call.leave(s1, 0);
        if (bozo::fcond(ctx))
            return finish(true);
        airborne = as<Vehicle>(vehicle)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) != 0)
        {
            call.leave(s1, 1);
            return finish(true);
        }
        rolledOver = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->rolledOver)));
        call.leave64(v0, rolledOver);
        if (rolledOver != 0)
        {
            call.leave(s1, 1);
            return finish(true);
        }
        f[12] = as<Vehicle>(vehicle)->driftSlipLimit;
        if (call.callGuest(8, kCosf, kCosine))
            return;
    }
    const uint32_t vehicle = self;
    driftVectorY = as<Vehicle>(vehicle)->driftVectorY;
    f[1] = driftVectorY;
    bozo::fcompare(ctx, bozo::ps2f::lt(driftVectorY, driftCos));
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        return finish(true);
    }
    absDriftAngle = as<Vehicle>(vehicle)->driftAngle & 0x7fffffffu;
    f[0] = absDriftAngle;
    driftSlipLimit = as<Vehicle>(vehicle)->driftSlipLimit;
    f[1] = driftSlipLimit;
    bozo::fcompare(ctx, bozo::ps2f::lt(driftSlipLimit, absDriftAngle));
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        return finish(true);
    }
    steering = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->steering)));
    call.leave64(v0, steering);
    if (steering == 0)
    {
        call.move(v0, s1);
        return finish(false);
    }
    {
        constexpr uint64_t kHeld = 0xff00ff0000ull;
        const uint64_t heldMask = kHeld;
        const uint64_t flags478BitsKHeld = as<Vehicle>(vehicle)->flags478 & kHeld;
        const uint32_t isHeld = flags478BitsKHeld != 0;
        call.leave64(v0, flags478BitsKHeld);
        call.leave64(v1, heldMask);
        call.leave(s1, isHeld);
    }
    finish(true);
}
TMB_RESUMES(0x1aac08, 0x1aac54u);

// void Vehicle::vehicleSlowDown(float by): the vehicle's speed (+0x2c4) brought toward 0 by a step (at least 0),
// not past it; then its magnitude in +0x2d4 and that over the top speed (+0x320), at most 1, in +0x2cc.
TMB_ROUTINE(0x1ae268, "vehicleSlowDown__7Vehiclef", leaf, none)
{
    uint32_t speed;
    uint32_t slowedForward;
    uint32_t slowedReverse;
    uint32_t absSpeed;
    uint32_t turboTopSpeed;
    uint32_t one;
    enum
    {
        at = 1, a0 = 4
    };
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &slowStep = f[12]; // f12
    const uint32_t vehicle = vehicleArg;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(slowStep, 0u));
    if (bozo::fcond(ctx))
        slowStep = 0u;
    speed = as<Vehicle>(vehicle)->speed;
    f[0] = speed;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed));
    if (bozo::fcond(ctx))
    {
        slowedForward = bozo::fsub(ctx, speed, slowStep);
        f[0] = slowedForward;
        bozo::fcompare(ctx, bozo::ps2f::lt(slowedForward, 0u));
    }
    else
    {
        slowedReverse = bozo::fadd(ctx, f[0], slowStep);
        f[0] = slowedReverse;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, slowedReverse));
    }
    as<Vehicle>(vehicle)->speed = f[0];
    if (bozo::fcond(ctx))
        as<Vehicle>(vehicle)->speed = 0u;
    absSpeed = as<Vehicle>(vehicle)->speed & 0x7fffffffu;
    f[0] = absSpeed;
    turboTopSpeed = as<Vehicle>(vehicle)->turboTopSpeed;
    call.leave(at, kOne);
    {
        one = kOne;
        const uint32_t topSpeedRatio = bozo::fdiv(ctx, absSpeed, turboTopSpeed);
        as<Vehicle>(vehicle)->absSpeed = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(one, topSpeedRatio));
        as<Vehicle>(vehicle)->speedRatio = topSpeedRatio;
        f[1] = topSpeedRatio;
        f[2] = one;
    }
    if (bozo::fcond(ctx))
        as<Vehicle>(vehicle)->speedRatio = one;
}
// ---- Drafts for decomp/src/vehicle.cpp (append after the existing routines) ----------------------------------------

// void Vehicle::vehicleStunCar(int time): the stun time (+0x464, counted down by vehicleCheckStun) set.
TMB_ROUTINE(0x1af4b8, "vehicleStunCar__7Vehiclei", leaf, none)
{
    const uint32_t vehicle = call.arg(0);
    as<Vehicle>(vehicle)->stunTime = call.arg(1);
}
TMB_WAITS(0x1af4b8);

// void Vehicle::vehicleUpdateControlPadDynamics(void): the frame's driving steps in order: vehicleCheckStun,
// vehicleCheckTraction, vehicleUpdateSpeed, vehicleUpdateTurn, vehicleUpdatePitch, vehicleUpdateRoll, then
// vehicleUpdateBrakeLight (jumped to). s0 this.
TMB_ROUTINE(0x1a9410, "vehicleUpdateControlPadDynamics__7Vehicle", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kUpdateBrakeLight = 0x1a9460;
    static constexpr struct
    {
        uint32_t callee, site;
    } kSteps[] = {
        {0x1a94c0, 0x1a9424}, // vehicleCheckStun
        {0x1a9548, 0x1a942c}, // vehicleCheckTraction
        {0x1a96b0, 0x1a9434}, // vehicleUpdateSpeed
        {0x1aa158, 0x1a943c}, // vehicleUpdateTurn
        {0x1aa5f0, 0x1a9444}, // vehicleUpdatePitch
        {0x1aa820, 0x1a944c}, // vehicleUpdateRoll
    };
    constexpr size_t kCount = sizeof(kSteps) / sizeof(kSteps[0]);
    size_t step = 0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
    }
    else
    {
        while (step < kCount && kSteps[step].site != call.from)
            ++step;
        if (step == kCount)
            return;
        ++step; // resumed after that step's call
    }
    for (; step < kCount; ++step)
    {
        call.move(a0, s0); // the first call's a0 is this already (s0 its copy)
        if (call.callGuest(8, kSteps[step].callee, kSteps[step].site))
            return;
    }
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kUpdateBrakeLight);
}
TMB_RESUMES(0x1a9410, 0x1a9424u, 0x1a942cu, 0x1a9434u, 0x1a943cu, 0x1a9444u, 0x1a944cu);
TMB_WAITS(0x1a9410);

// void Vehicle::vehicleBringBackRotChange(float *rot, float step): *rot brought back toward 0 by step (a quarter of
// it when the vehicle's type +0x580 is 3): down to 0 once under the constant at 0x4fa25c, up to the value at 0x4fb4dc
// once over the constant at 0x4fa260 (just under 0).
TMB_ROUTINE(0x1ad178, "vehicleBringBackRotChange__7VehiclePff", leaf, none)
{
    uint32_t restBelow;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kQuarter = 0x3e800000, kNearAbove = 0x3a83126f /* 0.001f */, kNearBelow = 0xba83126f /* -0.001f */, kRestBelow = 0x4fb4dc;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar rotPtr{call, a1}; // a1, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rotValue = f[1]; // f1
    uint32_t &stepSize = f[12]; // f12
    const uint32_t vehicle = vehicleArg, rot = rotPtr;
    // type: vehicle Vehicle
    state = as<Vehicle>(vehicle)->state;
    call.leave(v1, state);
    call.leave(v0, 3);
    rotValue = call.read<uint32_t>(rot);
    if (state == 3)
    {
        call.leave(at, kQuarter);
        f[0] = kQuarter;
        stepSize = bozo::fmul(ctx, stepSize, f[0]);
    }
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(rotValue, 0u));
    if (bozo::fcond(ctx))
        return;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], rotValue));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t loweredRot = bozo::fsub(ctx, rotValue, stepSize);
            const uint32_t nearAbove = kNearAbove;
            bozo::fcompare(ctx, bozo::ps2f::lt(loweredRot, nearAbove));
            call.write<uint32_t>(rot, loweredRot);
            f[0] = nearAbove;
            rotValue = loweredRot;
        }
        if (bozo::fcond(ctx))
            call.write<uint32_t>(rot, f[2]);
        return;
    }
    {
        const uint32_t raisedRot = bozo::fadd(ctx, rotValue, stepSize);
        const uint32_t nearBelow = kNearBelow;
        bozo::fcompare(ctx, bozo::ps2f::lt(nearBelow, raisedRot));
        call.write<uint32_t>(rot, raisedRot);
        f[0] = nearBelow;
        rotValue = raisedRot;
    }
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0x500000);
        restBelow = call.read<uint32_t>(kRestBelow);
        f[0] = restBelow;
        call.write<uint32_t>(rot, restBelow);
    }
}
TMB_WAITS(0x1ad178);

// void Vehicle::vehicleEnable(VehicleTypes type): the vehicle's type (+0x580) set, +0x20e8 and +0x210c cleared; its
// body (the cs at +0x2018) and its second one (+0x201c, when there is one) drawn (hierSetCsDrawMe 1), and then, with
// a second one, its second shadow on (shadow2ndOnOff 1, jumped to). s0 this.
TMB_ROUTINE(0x1a3b98, "vehicleEnable__7Vehicle12VehicleTypes", calls, none)
{
    uint32_t shadowCs;
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kShadow2ndOnOff = 0x15e598, kBodyDrawn = 0x1a3bc0, kSecondDrawn = 0x1a3bd4
    };
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar vehicleType{call, a1}; // a1, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t thisArg = vehicleArg.full();
                const uint32_t vehicle = static_cast<uint32_t>(thisArg);
                as<Vehicle>(vehicle)->state = vehicleType;
                as<Vehicle>(vehicle)->unseenTime = 0;
                as<Vehicle>(vehicle)->cheapDriving = 0;
                const uint32_t cs = as<Vehicle>(vehicle)->cs;
                const uint64_t thisSaved = thisArg;
                self = static_cast<uint32_t>(thisSaved);
                call.leave(a0, cs);
                call.leave(a1, 1);
                call.leave64(s0, thisSaved);
            }
        }
        if (call.callGuest(8, kSetCsDrawMe, kBodyDrawn))
            return;
        [[fallthrough]];
    }
    case kBodyDrawn:
        shadowCs = as<Vehicle>(self)->shadowCs;
        call.leave(a0, shadowCs);
        if (wide(shadowCs) == 0)
            return finish();
        if (call.callGuest(8, kSetCsDrawMe, kSecondDrawn, {argIn(a1, 1)}))
            return;
        [[fallthrough]];
    case kSecondDrawn:
        call.move(a0, s0);
        call.leave(a1, 1);
        finish();
        call.jumpGuest(kShadow2ndOnOff);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1a3b98, 0x1a3bc0u, 0x1a3bd4u);
TMB_WAITS(0x1a3b98);

// void Vehicle::vehicleDisable(void): the vehicle's type (+0x580) set to 0; its body (the cs at +0x2018) hidden
// (hierSetCsDrawMe 0) and, when there is one, its second cs (+0x201c) too and its second shadow off (shadow2ndOnOff
// 0). Then, should the type read 3 (a vehicle that sounds: VehicleSound at +0x2b20), its sounds are stopped
// (stopVehicleSounds, jumped to). s0 this.
TMB_ROUTINE(0x1a3bf8, "vehicleDisable__7Vehicle", calls, none)
{
    uint32_t shadowCs;
    uint32_t state;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kShadow2ndOnOff = 0x15e598, kStopVehicleSounds = 0x16fe90,
        kBodyHidden = 0x1a3c18, kSecondHidden = 0x1a3c2c, kShadowOff = 0x1a3c38
    };
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    int stage;
    switch (call.from)
    {
    case 0: stage = 0; break;
    case kBodyHidden: stage = 1; break;
    case kSecondHidden: stage = 2; break;
    case kShadowOff: stage = 3; break;
    default: return;
    }
    bool second = true;
    if (stage == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t vehicle2 = vehicleArg.full();
                as<Vehicle>(static_cast<uint32_t>(vehicle2))->state = 0;
                const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle2))->cs;
                const uint64_t thisSaved = vehicle2;
                self = static_cast<uint32_t>(thisSaved);
                call.leave(a0, cs);
                call.leave(a1, 0);
                thisVehicle.setFull(thisSaved);
            }
        }
        if (call.callGuest(8, kSetCsDrawMe, kBodyHidden))
            return;
    }
    if (stage <= 1)
    {
        shadowCs = as<Vehicle>(self)->shadowCs;
        call.leave(a0, shadowCs);
        second = wide(shadowCs) != 0;
        if (second)
        {
            if (call.callGuest(8, kSetCsDrawMe, kSecondHidden, {argIn(a1, 0)}))
                return;
        }
    }
    if (second && stage <= 2)
    {
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)}))
            return;
    }
    const uint32_t vehicle = self;
    state = as<Vehicle>(vehicle)->state;
    call.leave(v1, state);
    call.leave(v0, 3);
    if (state != 3)
        return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave(a0, vehicle + 0x2b20);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kStopVehicleSounds);
}
TMB_RESUMES(0x1a3bf8, 0x1a3c18u, 0x1a3c2cu, 0x1a3c38u);
TMB_WAITS(0x1a3bf8);

// void Vehicle::figureOutForceField(void): the force field's state from how many of the four counters at
// +0x3f8..+0x404 are spent (at most 0): none leaves it, 1 to 4 set forceFieldSetState 4, 6, 7, 0 (jumped to). The
// original picks the case through the jump table at 0x4f1a50 (its entries: return, then the four calls); a0 is left
// holding the entry read.
TMB_ROUTINE(0x1b04d8, "figureOutForceField__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kSetState = 0x12d030, kTable = 0x4f1a50;
    static constexpr uint32_t kStates[] = {0, 4, 6, 7, 0};
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const uint32_t vehicle = vehicleArg;
    const int32_t first = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->minionShieldStrength[0]);
    const int32_t second = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->minionShieldStrength[1]);
    const int32_t third = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->minionShieldStrength[2]);
    const int32_t fourth = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->minionShieldStrength[3]);
    uint32_t spent = first < 1;
    // Each further counter: v0 = spent + 1, taken when the counter is not above 0 (movz).
    const auto count = [&](int32_t counter) {
        call.leave(v0, spent + 1);
        if (!(0 < counter))
            ++spent;
    };
    call.leave(v1, 0 < second);
    count(second);
    call.leave(a1, 0 < third);
    count(third);
    call.leave(v1, static_cast<uint32_t>(fourth));
    call.leave(a2, 0 < fourth);
    count(fourth);
    call.leave(a3, spent);
    call.leave(v1, spent < 5);
    call.leave(v0, 0x4f0000);
    if (spent >= 5)
        return;
    call.leave(v0, kTable);
    call.leave(v1, kTable + (spent << 2));
    call.leave(a0, element<&GameConst::figureOutForceFieldJumps>(kTable + (spent << 2)));
    if (spent == 0)
        return;
    call.jumpGuest(kSetState, {argIn(a0, kStates[spent])});
}

// void Vehicle::vehicleUpdateShields(void): while the shield is up (+0x484), its two switches (+0x204c, +0x2050) set
// to 2 with +0x243c set, else 1 (hierSetSwitch); its time (+0x454) counts on by the frame's (+0x20c8) and its sound
// (the ShieldSound at +0x2b1c) follows the vehicle (+0x1d0, updateShieldSound). Past 180 the shield drops: time and
// +0x484 cleared, +0x48b set unless +0x48a is, both switches 0, the sound ended (terminateShieldSound, jumped to). s0
// this, s1 the sound.
TMB_ROUTINE(0x1a89a0, "vehicleUpdateShields__7Vehicle", calls, none)
{
    uint32_t shieldUp;
    uint32_t flags488Byte2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetSwitch = 0x1d4ff8, kUpdateShieldSound = 0x172320, kTerminateShieldSound = 0x172318,
        kOnFirst = 0x1a89d4, kOnSecond = 0x1a89e0, kOffFirst = 0x1a89f0, kOffSecond = 0x1a89fc,
        kSounded = 0x1a8a1c, kDroppedFirst = 0x1a8a50, kDroppedSecond = 0x1a8a5c
    };
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    int stage;
    uint32_t level = 0; // the switches' setting while up
    switch (call.from)
    {
    case 0: stage = 0; break;
    case kOnFirst: stage = 1, level = 2; break;
    case kOffFirst: stage = 1, level = 1; break;
    case kOnSecond: case kOffSecond: stage = 2; break;
    case kSounded: stage = 3; break;
    case kDroppedFirst: stage = 4; break;
    case kDroppedSecond: stage = 5; break;
    default: return;
    }
    if (stage == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        const uint32_t vehicle = self;
        shieldUp = static_cast<uint32_t>(static_cast<int32_t>(as<Vehicle>(vehicle)->shieldUp));
        call.leave(v0, shieldUp);
        if (wide(shieldUp) == 0)
            return finish();
        {
            const uint32_t sweetToothArmed = as<Vehicle>(vehicle)->sweetToothArmed;
            const uint32_t shieldSwitch = as<Vehicle>(vehicle)->shieldSwitch;
            level = wide(sweetToothArmed) != 0 ? 2 : 1;
            const uint32_t child = level;
            call.leave(v0, sweetToothArmed);
            call.leave(a0, shieldSwitch);
            call.leave(a1, child);
        }
        if (call.callGuest(8, kSetSwitch, level == 2 ? kOnFirst : kOffFirst))
            return;
    }
    if (stage <= 1)
    {
        call.leave(a0, as<Vehicle>(self)->shieldSwitch2);
        call.leave(a1, level);
        if (call.callGuest(8, kSetSwitch, level == 2 ? kOnSecond : kOffSecond))
            return;
    }
    if (stage <= 2)
    {
        const uint32_t vehicle = self;
        {
            const uint32_t shieldTime = as<Vehicle>(vehicle)->shieldTime;
            const uint32_t shieldSound = vehicle + 0x2b1c;
            const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
            const uint32_t where = vehicle + 0x1d0;
            const uint32_t shieldTime2 = shieldTime + frameTime;
            as<Vehicle>(vehicle)->shieldTime = shieldTime2;
            call.leave(v0, shieldTime2);
            call.leave(v1, frameTime);
            call.leave(a0, shieldSound);
            call.leave(a1, where);
            call.leave(s1, shieldSound);
        }
        if (call.callGuest(8, kUpdateShieldSound, kSounded))
            return;
    }
    if (stage <= 3)
    {
        const uint32_t vehicle = self;
        const bool running = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->shieldTime) < 181;
        call.leave(v0, running);
        if (running)
            return finish();
        flags488Byte2 = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte2)));
        call.leave(v0, flags488Byte2);
        as<Vehicle>(vehicle)->shieldTime = 0;
        as<Vehicle>(vehicle)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        if (wide(flags488Byte2) == 0)
        {
            call.leave(v0, 1);
            as<Vehicle>(vehicle)->flags488Byte3 = 1;
        }
        if (call.callGuest(8, kSetSwitch, kDroppedFirst, {argIn(a0, as<Vehicle>(vehicle)->shieldSwitch), argIn(a1, 0)}))
            return;
    }
    if (stage <= 4)
    {
        if (call.callGuest(8, kSetSwitch, kDroppedSecond, {argIn(a0, as<Vehicle>(self)->shieldSwitch2), argIn(a1, 0)}))
            return;
    }
    call.move(a0, s1);
    finish();
    call.jumpGuest(kTerminateShieldSound);
}
TMB_RESUMES(0x1a89a0, 0x1a89d4u, 0x1a89e0u, 0x1a89f0u, 0x1a89fcu, 0x1a8a1cu, 0x1a8a50u, 0x1a8a5cu);
TMB_WAITS(0x1a89a0);

// void Vehicle::vehicleCheckSpawnedCar(void): from +0x17c0 = 10 on: with +0x20bc set and the game's camera count for
// the view +0x20c0 (game + 0x14c0d0, a word per view) at 5 or more, the camera POV set to 2 (TheGame::SetCameraPOV);
// otherwise +0x476 cleared. Then, for a spawn point (+0x2100, at least 0) and a vehicle in play (+0x580 1 or 2), the
// distance in x, y from the spawn point (32-byte records at game + 0x155290's list) to the vehicle's position (+0x1d0,
// copied to sp, z raised by +0x394; mathfDist2) is compared with 5, the answer unused (the FPU condition only).
// s0 the spawn point, s1 this.
TMB_ROUTINE(0x1a88a0, "vehicleCheckSpawnedCar__7Vehicle", calls, none)
{
    uint32_t bottomZ;
    uint32_t positionZ;
    uint32_t positionZ2;
    uint32_t hasCamera;
    uint32_t game;
    uint32_t blowUpPending;
    uint32_t startPoint;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x1515c8, kCopyVector = 0x1daf88, kDist2 = 0x1db9d8,
        kCameraSet = 0x1a8904, kCopied = 0x1a895c, kMeasured = 0x1a8978
    };
    constexpr uint32_t kFive = 0x40a00000;
    const RegVar gameBase{call, v1}; // v1, role 3
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0, role 4
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    int stage;
    switch (call.from)
    {
    case 0: stage = 0; break;
    case kCameraSet: stage = 1; break;
    case kCopied: stage = 2; break;
    case kMeasured: stage = 3; break;
    default: return;
    }
    if (stage == 0)
    {
        call.open64(0x40, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        const uint32_t vehicle = self;
        const bool early = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->framesSinceHit_17c0) < 10;
        call.leave(v0, early);
        if (!early)
        {
            hasCamera = as<Vehicle>(vehicle)->hasCamera;
            call.leave(v0, hasCamera);
            game = sdata->game;
            call.leave(a2, game);
            bool camera = false;
            if (wide(hasCamera) != 0)
            {
                {
                    const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
                    const uint32_t viewOffset = viewIndex << 2;
                    const uint32_t viewCameraAt = game + 0x14c0d0 + viewOffset;
                    const bool few = std::bit_cast<int32_t>(element<&Camera::pov>(viewCameraAt)) < 5;
                    const uint32_t fewCameras = few;
                    camera = !few;
                    call.leave(v0, viewCameraAt);
                    call.leave(v1, fewCameras);
                    call.leave(a0, viewOffset);
                    call.leave(a1, viewIndex);
                }
            }
            if (camera)
            {
                if (call.callGuest(8, kSetCameraPOV, kCameraSet, {argIn64(a0, call.reg64(a2)), argIn(a2, 2)}))
                    return;
            }
            else
            {
                blowUpPending = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->blowUpPending)));
                call.leave(v0, blowUpPending);
                if (wide(blowUpPending) != 0)
                    as<Vehicle>(vehicle)->blowUpPending = 0;
            }
        }
    }
    if (stage <= 1)
    {
        const uint32_t vehicle = self;
        startPoint = as<Vehicle>(vehicle)->startPoint;
        call.leave(a2, startPoint);
        if (static_cast<int32_t>(startPoint) < 0)
            return finish();
        call.leave(v0, as<Vehicle>(vehicle)->state - 1);
        const bool inPlay = call.reg(v0) < 2;
        call.leave(v0, inPlay);
        gameBase = sdata->game;
        if (!inPlay)
            return finish();
        {
            const uint32_t pointOffset = call.reg(a2) << 5;
            const uint32_t attractPointsAt = gameBase + 0x155290u;
            const uint64_t destination = call.reg64(sp);
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractPointsAt);
            const uint32_t source = vehicle + 0x1d0;
            const uint32_t spawnPoint = attractPoints + pointOffset;
            call.leave(v0, 0x155290);
            call.leave(v1, attractPointsAt);
            call.leave64(a0, destination);
            call.leave(a1, source);
            call.leave(a2, pointOffset);
            call.leave(s0, spawnPoint);
        }
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
    if (stage <= 2)
    {
        const uint32_t sp0 = call.sp();
        bottomZ = as<Vehicle>(self)->bottomZ;
        f[1] = bottomZ;
        call.move(a1, s0);
        positionZ = as<VehicleVehicleCheckSpawnedCarFrame>(sp0)->positionZ;
        call.move(a0, sp);
        positionZ2 = bozo::fadd(ctx, positionZ, bottomZ);
        f[0] = positionZ2;
        as<VehicleVehicleCheckSpawnedCarFrame>(sp0)->positionZ = positionZ2;
        if (call.callGuest(8, kDist2, kMeasured))
            return;
    }
    call.leave(at, kFive);
    f[1] = kFive;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], distance));
    finish();
}
TMB_RESUMES(0x1a88a0, 0x1a8904u, 0x1a895cu, 0x1a8978u);
TMB_WAITS(0x1a88a0);

// bool Vehicle::vehicleShouldBeDrifting(void) (the routine's result is in v0, though it is bound as void): never
// without grip (+0x3e0 0); yes when vehicleFullDrift says so. Otherwise, with +0x491 set: the speed ratio (+0x2d4
// over +0x35c) and the turn ratio (|+0x1f8 / the constant at 0x4fa060| over +0x358), each at most 1.25, decide: past
// the constants at 0x4fa064 (turn), 0.25 (speed) and 0x4fa068 (their sum) it drifts; past 0x4fa06c, 0.25 and 0x4fa070
// only +0x47d is set. The drift flag +0x47d is set when drifting, cleared when not and +0x474 is clear. s0 this, s1
// the answer.
TMB_ROUTINE(0x1aaaa0, "vehicleShouldBeDrifting__7Vehicle", calls, none)
{
    uint32_t grip;
    uint32_t absSpeed;
    uint32_t speedCap;
    uint32_t rawSpeedRatio;
    uint32_t rawTurnRatio;
    uint32_t ratioSum;
    uint32_t speedCapBase;
    uint32_t steering;
    uint32_t drifting;
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFullDrift = 0x1aac08, kAsked = 0x1aaad4
    };
    constexpr uint32_t kMaxRatio = 0x3fa00000, kQuarter = 0x3e800000;
    constexpr uint32_t kTurnScale = 0x3d4ccccd /* 0.05f */, kDriftTurn = 0x4fa064, kDriftSum = 0x4fa068, kSlideTurn = 0x4fa06c,
                       kSlideSum = 0x4fa070;
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absTurn = f[0]; // f0, role 5
    uint32_t &turnThreshold = f[0]; // f0, role 6
    uint32_t &sumThreshold = f[0]; // f0, role 8
    uint32_t &turnRatio = f[2]; // f2
    uint32_t &speedRatio = f[3]; // f3
    uint32_t &maxRatio = f[4]; // f4
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    bool decided = false;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        f[1] = 0;
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        grip = as<Vehicle>(self)->grip;
        f[0] = grip;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
        call.leave(s1, 0);
        decided = bozo::fcond(ctx);
        if (!decided && call.callGuest(8, kFullDrift, kAsked))
            return;
    }
    else if (call.from != kAsked)
        return;
    if (!decided)
    {
        const uint32_t vehicle = self;
        // type: vehicle Vehicle
        // Each test below that fails ends the decision (s1 as it is).
        const auto decide = [&]() -> void {
            if (call.reg64(v0) != 0)
                return call.leave(s1, 1);
            steering = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->steering)));
            call.leave(v0, steering);
            if (wide(steering) == 0)
                return;
            // f3 the speed ratio, f2 the turn ratio, f4 their bound.
            absSpeed = as<Vehicle>(vehicle)->absSpeed;
            f[1] = absSpeed;
            speedCap = as<Vehicle>(vehicle)->speedCap;
            f[0] = speedCap;
            call.leave(at, kMaxRatio);
            maxRatio = kMaxRatio;
            rawSpeedRatio = bozo::fdiv(ctx, absSpeed, speedCap);
            speedRatio = rawSpeedRatio;
            if (less(maxRatio, speedRatio))
                speedRatio = maxRatio;
            {
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
                const uint32_t turnScale = kTurnScale;
                speedCapBase = as<Vehicle>(vehicle)->speedCapBase;
                const uint32_t scaledAngularStep = bozo::fdiv(ctx, angularStepWord8, turnScale);
                f[0] = scaledAngularStep;
                f[1] = turnScale;
            }
            absTurn &= 0x7fffffffu;
            rawTurnRatio = bozo::fdiv(ctx, absTurn, speedCapBase);
            turnRatio = rawTurnRatio;
            if (less(maxRatio, turnRatio))
                turnRatio = maxRatio;
            // The turn past its mark, the speed past a quarter, and their sum past the third mark.
            const auto past = [&](uint32_t turnMark, uint32_t sumMark) {
                turnThreshold = call.read<uint32_t>(turnMark);
                if (!less(turnThreshold, turnRatio))
                    return false;
                call.leave(at, kQuarter);
                f[0] = kQuarter;
                if (!less(f[0], speedRatio))
                    return false;
                ratioSum = bozo::fadd(ctx, speedRatio, turnRatio);
                f[1] = ratioSum;
                sumThreshold = call.read<uint32_t>(sumMark);
                const bool over = less(sumThreshold, f[1]);
                return over;
            };
            if (past(kDriftTurn, kDriftSum))
                return call.leave(s1, 1);
            if (past(kSlideTurn, kSlideSum))
            {
                call.leave(v0, 1);
                as<Vehicle>(vehicle)->flags478Byte5 = 1;
            }
        };
        decide();
    }
    {
        const uint32_t vehicle = self;
        // type: vehicle Vehicle
        call.leave(v0, 1);
        if (call.reg64(s1) != 0)
            as<Vehicle>(vehicle)->flags478Byte5 = 1;
        else
        {
            drifting = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->drifting)));
            call.leave(v0, drifting);
            if (wide(drifting) == 0)
                as<Vehicle>(vehicle)->flags478Byte5 = 0;
        }
        call.move(v0, s1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}
TMB_RESUMES(0x1aaaa0, 0x1aaad4u);

// void Vehicle::vehicleSetCsKlod(void): the level of detail of the vehicle's body (the float at its cs +0x2018,
// +0x94) by the timer's overload scale (timerGetOverloadScale, kept in f20): over the constant at 0x4fa07c it rises
// by the one at 0x4fa080 to at most 8, or, in a game whose mode (game + 0x1ae650) is not 4 and whose game + 0x1b3db8
// is under 3, over 0x4fa084 by 0x4fa088 to at most 4; otherwise it falls by 0x4fa08c to at least 1. Before that, for
// a player's vehicle (+0x20bc), the cs's bytes +0x9c (the view, +0x20c0) and, for view 0 in rear-view mode
// (viewGameIsInRearViewMode), +0x9d (1). s0 this.
TMB_ROUTINE(0x1ab2d0, "vehicleSetCsKlod__7Vehicle", calls, none)
{
    uint32_t otherViewScale;
    uint32_t otherViewScale2;
    uint32_t hasCamera;
    uint32_t cs;
    uint32_t cs2;
    uint32_t gameMode;
    uint32_t viewIndex2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kOverloadScale = 0x1f6b50, kRearViewMode = 0x1fdbb0, kScaled = 0x1ab2e8, kRearViewAsked = 0x1ab31c
    };
    constexpr uint32_t kRiseOver = 0x4fa07c, kRise = 0x4fa080, kRiseSmallOver = 0x4fa084, kRiseSmall = 0x4fa088,
                       kFall = 0x3b03126f /* 0.002f */;
    constexpr uint32_t kOne = 0x3f800000, kFour = 0x40800000, kEight = 0x41000000;
    const RegVar inRearView{call, v0}; // v0, role 4
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar gameBase{call, a1}; // a1, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &loadScale = f[0]; // f0, role 1
    uint32_t &riseThreshold = f[0]; // f0, role 3
    uint32_t &riseStep = f[1]; // f1, role 3
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto finish = [&] {
        f[20] = as<VehicleVehicleSetCsKlodFrame>(call.sp())->savedF20;
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    bool rearView = call.from == kRearViewAsked;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        as<VehicleVehicleSetCsKlodFrame>(call.sp())->savedF20 = f[20];
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        if (call.callGuest(8, kOverloadScale, kScaled))
            return;
    }
    else if (call.from != kScaled && !rearView)
        return;
    const uint32_t vehicle = self;
    // type: vehicle Vehicle
    if (!rearView)
    {
        hasCamera = as<Vehicle>(vehicle)->hasCamera;
        call.leave(v0, hasCamera);
        f[20] = loadScale;
        if (wide(hasCamera) != 0)
        {
            {
                const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
                const uint32_t hierCsPool = as<Vehicle>(vehicle)->cs;
                // type: hierCsPool HierCsPool
                const uint32_t viewIndexByte = as<Vehicle>(vehicle)->viewIndexByte;
                const uint32_t hierCsPoolPlusViewIndex = hierCsPool + viewIndex;
                element<&HierCsPool::ownerView>(hierCsPoolPlusViewIndex + 0x9c) = static_cast<uint8_t>(viewIndexByte);
                viewIndex2 = as<Vehicle>(vehicle)->viewIndex;
                const uint32_t game2 = sdata->game;
                call.leave(v0, hierCsPoolPlusViewIndex);
                call.leave(v1, viewIndex2);
                call.leave(a0, viewIndexByte);
                call.leave(a1, game2);
            }
            if (wide(viewIndex2) == 0)
            {
                if (call.callGuest(8, kRearViewMode, kRearViewAsked))
                    return;
                rearView = true;
            }
        }
        else
            call.leave(a1, sdata->game);
    }
    if (rearView)
    {
        const bool on = inRearView.full() != 0;
        call.leave(v0, 1);
        if (on)
        {
            cs = as<Vehicle>(vehicle)->cs;
            // type: v1 HierCsPool
            as<HierCsPool>(cs)->ownerView[1] = 1;
        }
        gameBase = sdata->game;
    }
    // Which rise applies: the full one when the mode is 4 or game + 0x1b3db8 is 3 or more.
    {
        const uint32_t gameModeBase = gameBase + 0x1a8000;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v1, gameMode);
        call.leave(a0, 4);
    }
    bool full = gameMode == 4;
    call.leave(v0, 0x1b0000);
    if (!full)
    {
        {
            const uint32_t playerCountBase = gameBase + 0x1b0000;
            const bool small = std::bit_cast<int32_t>(fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8)) < 3;
            const uint32_t fewPlayers = small;
            full = !small;
            call.leave(v0, playerCountBase);
            call.leave(v1, fewPlayers);
        }
    }
    riseThreshold = call.read<uint32_t>(full ? kRiseOver : kRiseSmallOver);
    const bool rise = less(riseThreshold, f[20]);
    cs2 = as<Vehicle>(vehicle)->cs;
    call.leave(a0, cs2);
    const uint32_t klod = cs2 + 0x94;
    // type: klod HierCsPool 0x94
    if (rise)
    {
        const uint32_t most = full ? kEight : kFour;
        riseStep = call.read<uint32_t>(full ? kRise : kRiseSmall);
        otherViewScale = as<HierCsPool>(klod - 0x94)->otherViewScale;
        call.leave(at, most);
        {
            const uint32_t lodCap = most;
            const uint32_t raisedScale = bozo::fadd(ctx, otherViewScale, riseStep);
            bozo::fcompare(ctx, bozo::ps2f::lt(lodCap, raisedScale));
            as<HierCsPool>(klod - 0x94)->otherViewScale = raisedScale;
            f[0] = raisedScale;
            f[2] = lodCap;
        }
    }
    else
    {
        call.leave(at, kOne);
        f[2] = kOne;
        otherViewScale2 = as<HierCsPool>(klod - 0x94)->otherViewScale;
        f[1] = otherViewScale2;
        if (!less(f[2], f[1]))
            return finish();
        {
            const uint32_t fall = kFall;
            const uint32_t loweredScale = bozo::fsub(ctx, f[1], fall);
            bozo::fcompare(ctx, bozo::ps2f::lt(loweredScale, f[2]));
            as<HierCsPool>(klod - 0x94)->otherViewScale = loweredScale;
            f[0] = loweredScale;
        }
    }
    if (bozo::fcond(ctx)) // past the bound: held at it
        as<HierCsPool>(klod - 0x94)->otherViewScale = f[2];
    finish();
}
TMB_RESUMES(0x1ab2d0, 0x1ab2e8u, 0x1ab31cu);
TMB_WAITS(0x1ab2d0);

// void Vehicle::vehicleCheckTraction(void): whether the vehicle loses traction (+0x495, copied to the pad flag +0x589
// when set) and its slip (+0x2e0). Vehicle 0x160 (+0x20a8) in state 2 (+0x2470) always slips. With none of the pad
// bytes +0x588 and +0x58a pressed the slip is the speed (+0x2d4) and there is grip. Reversing (+0x2c4 under 0, with
// +0x588 at 1 or past 100) slips. Under the speed at 0x4f9f5c: with +0x47c set the slip is the speed, else it grows by
// +0x304 while under +0x314 (reset to 0 while +0x588, or else +0x58a, reads 2..100); past the constant at 0x4f9f60
// (0x4f9f5c's when +0x47c) the vehicle slips.
TMB_ROUTINE(0x1a9548, "vehicleCheckTraction__7Vehicle", leaf, none)
{
    uint32_t absSpeed;
    uint32_t speed;
    uint32_t slowSpeed;
    uint32_t tractionSlip;
    uint32_t topSpeed;
    uint32_t vehicleKind;
    uint32_t axleStance;
    uint32_t padDriveByte;
    uint32_t padDriveByte2;
    uint32_t secondBelow2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kSlowSpeed = 0x3f3bbbbc /* 0.733333f */, kSlipLimit = 0x3f3bbbbc /* 0.733333f */;
    constexpr uint64_t kPressed = 0xff00ffull; // the bytes +0x588 and +0x58a
    const RegVar drivePressed{call, v0}; // v0, role 3
    const RegVar lightPress{call, v0}; // v0, role 7,8
    const RegVar vehicleArg{call, a0}; // a0, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &slip = f[1]; // f1, role 5
    uint32_t &speedMagnitude = f[2]; // f2
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const uint32_t vehicle = vehicleArg;
    const auto signedByte = [&](uint32_t offset) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + offset)));
    };
    vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
    call.leave(v0, vehicleKind);
    call.leave(v1, 0x160);
    absSpeed = as<Vehicle>(vehicle)->absSpeed;
    speedMagnitude = absSpeed;
    if (vehicleKind == 0x160)
    {
        axleStance = as<Vehicle>(vehicle)->axleStance;
        call.leave(v1, axleStance);
        call.leave(v0, 2);
        if (axleStance == 2)
        {
            as<Vehicle>(vehicle)->lostTraction = 1;
            as<Vehicle>(vehicle)->padDriveByte1 = 1;
            as<Vehicle>(vehicle)->tractionSlip = absSpeed;
        }
    }
    drivePressed.setFull(as<Vehicle>(vehicle)->padDrive & kPressed);
    call.leave(v1, 1);
    if (drivePressed.full() == 0)
    {
        as<Vehicle>(vehicle)->tractionSlip = absSpeed;
        as<Vehicle>(vehicle)->lostTraction = 0;
        return;
    }
    const uint32_t first = as<Vehicle>(vehicle)->padDriveByte;
    call.leave(v0, first < 0x65);
    if (first == 1 || first >= 0x65)
    {
        speed = as<Vehicle>(vehicle)->speed;
        f[1] = speed;
        f[0] = 0;
        if (less(f[1], f[0]))
        {
            as<Vehicle>(vehicle)->tractionSlip = speedMagnitude;
            as<Vehicle>(vehicle)->lostTraction = 1;
            as<Vehicle>(vehicle)->padDriveByte1 = 1;
            return;
        }
    }
    slowSpeed = kSlowSpeed;
    f[0] = slowSpeed;
    if (!less(speedMagnitude, f[0]))
    {
        as<Vehicle>(vehicle)->tractionSlip = speedMagnitude;
        as<Vehicle>(vehicle)->lostTraction = 0;
        return;
    }
    call.leave(v0, signedByte(0x47c));
    f[1] = speedMagnitude;
    if (call.reg64(v0) != 0)
        as<Vehicle>(vehicle)->tractionSlip = speedMagnitude; // f0 stays the slow speed
    else
    {
        tractionSlip = as<Vehicle>(vehicle)->tractionSlip;
        f[1] = tractionSlip;
        topSpeed = as<Vehicle>(vehicle)->topSpeed;
        f[0] = topSpeed;
        if (less(f[1], f[0]))
        {
            // A byte reads "held" at 2..100: +0x588 decides, or +0x58a when +0x588 is under 2.
            padDriveByte = as<Vehicle>(vehicle)->padDriveByte;
            call.leave(v1, padDriveByte);
            bool grow;
            if (padDriveByte < 2)
            {
                {
                    padDriveByte2 = as<Vehicle>(vehicle)->padDriveByte2;
                    secondBelow2 = padDriveByte2 < 2;
                    call.leave(v0, secondBelow2);
                    call.leave(v1, padDriveByte2);
                }
                if (wide(secondBelow2) != 0)
                    grow = true;
                else
                {
                    lightPress = padDriveByte2 < 0x65;
                    grow = lightPress.full() == 0;
                }
            }
            else
            {
                lightPress = call.reg(v1) < 0x65;
                grow = lightPress.full() == 0;
            }
            if (grow)
            {
                {
                    const uint32_t accel = as<Vehicle>(vehicle)->accel;
                    const uint32_t grownSlip = bozo::fadd(ctx, f[1], accel);
                    as<Vehicle>(vehicle)->tractionSlip = grownSlip;
                    f[0] = grownSlip;
                    f[1] = grownSlip;
                }
            }
            else
            {
                as<Vehicle>(vehicle)->tractionSlip = 0;
                slip = as<Vehicle>(vehicle)->tractionSlip;
            }
        }
        f[0] = kSlipLimit;
    }
    const bool slipping = less(f[0], slip);
    call.leave(v0, 1);
    if (slipping)
        as<Vehicle>(vehicle)->lostTraction = 1;
    const bool lost = std::bit_cast<int8_t>(as<Vehicle>(vehicle)->lostTraction) != 0;
    call.leave(v0, 1);
    if (lost)
        as<Vehicle>(vehicle)->padDriveByte1 = 1;
}
TMB_WAITS(0x1a9548);

namespace
{
    // li at, bits; mtc1 at, fN: a float constant through at, as the original loads them.
    inline void draa_vehicleFloat(const Call &call, int f, uint32_t bits)
    {
        call.leave(1, bits);
        call.ctx->fu[f] = bits;
    }
}

// void Vehicle::tankerTakeHit(int damage): the boss tanker hit. Its +0x408 and +0x394 set to the constants at
// 0x4fa264 (0.001) and 0x4fa268 (-8.389). Unless its timer +0x440 is past 120 or the game's +0x150568 is 0: the timer
// set to 0x8ca0, the explosion sound at its position (+0x1d0, playBossLevelTankerExplodeSound), and when the target
// the game keeps at +0x1ab500 (its position at +0x10) is nearer than 450 (425 in game mode 4, game + 0x1ae650) by
// mathfManhatDist, a hit on it: InitTakeHitInfo(game) gets 1 at +8 and sp at +0; the direction (target - 50 in z) -
// tanker (mathfSubVector into sp+0x10) goes to Interactives::DispatchHit(interactives, sp+0x10, 0x29a, 0, the
// target's id: its first word's first word >> 7, 11 bits). s1 the tanker's position, s2 0x1a8000, f20 the range.
TMB_ROUTINE(0x1adf68, "tankerTakeHit__7Vehiclei", calls, none)
{
    uint32_t slow;
    uint32_t bottomZ;
    uint32_t targetX;
    uint32_t targetY;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kExplodeSound = 0x17d928, kManhatDist = 0x1dbb28, kInitTakeHitInfo = 0x133dc0, kSubVector = 0x1daf28,
        kDispatchHit = 0x142d98, kSounded = 0x1adff0, kMeasured = 0x1ae008, kInfo = 0x1ae020, kDirection = 0x1ae07c,
        kDispatched = 0x1ae0ac
    };
    constexpr uint32_t kSlow = 0x3a83126f /* 0.001f */, kDrop = 0xc1063958 /* -8.389f */, kRangeMode4 = 0x43d48000 /* 425f */, kRange = 0x43e10000,
                       kFifty = 0x42480000, kTimer = 0x8ca0, kHit = 0x29a;
    const RegVar takeHitInfo{call, v0}; // v0, role 9
    const RegVar timerRunning{call, v1}; // v1, role 1
    const RegVar tankerPosition{call, s1}; // s1, role 1
    uint32_t gameOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &bossDistance = f[0]; // f0, role 4
    const auto finish = [&] {
        f[20] = as<VehicleTankerTakeHitFrame>(call.sp())->savedF20;
        call.close64(0x70, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    const auto target = [&] { return sdata->game + gameOffset; };
    switch (call.from)
    {
    case 0:
        break;
    case kSounded:
        goto sounded;
    case kMeasured:
        goto measured;
    case kInfo:
        goto info;
    case kDirection:
        goto direction;
    case kDispatched:
        return finish();
    default:
        return;
    }
    {
        call.open64(0x70, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        as<VehicleTankerTakeHitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t tanker = call.arg(0), game = sdata->game;
        // type: tanker Vehicle
        call.move(a1, a0);
        call.leave(v0, 0x150560);
        call.leave(a0, game);
        slow = kSlow;
        f[0] = slow;
        bottomZ = kDrop;
        f[1] = bottomZ;
        call.leave(t0, game + 0x150560);
        as<Vehicle>(tanker)->mass = std::bit_cast<float>(static_cast<uint32_t>(slow));
        timerRunning = static_cast<int32_t>(as<Vehicle>(tanker)->deathCounter) < 121;
        as<Vehicle>(tanker)->bottomZ = bottomZ;
        if (timerRunning.full() != 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(game + 0x150568));
        call.leave(s2, 0x1a0000);
        gameOffset = call.reg(s2);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, 4);
        call.leave(s2, 0x1a8000);
        gameOffset = call.reg(s2);
        draa_vehicleFloat(call, 20, kRange);
        call.leave(v1, game + 0x1a8000);
        call.leave(a0, call.read<uint32_t>(game + 0x1ae650));
        tankerPosition = tanker + 0x1d0;
        if (call.reg(a0) == 4)
            f[20] = kRangeMode4;
        call.leave(v0, kTimer);
        as<Vehicle>(tanker)->deathCounter = kTimer;
        if (call.callGuest(8, kExplodeSound, kSounded, {argIn64(a0, tankerPosition.full())}))
            return;
    }
sounded:
    call.leave(v0, target());
    // type: v0 TheGame 0x1a8000
    if (call.callGuest(8, kManhatDist, kMeasured, {argIn64(a0, tankerPosition.full()), argIn(a1, element<&TheGame::finalBoss>(call.reg(v0) + 0x3420).cs + 0x10)}))
        return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(bossDistance, f[20]));
    if (!bozo::fcond(ctx))
        return finish();
    if (call.callGuest(8, kInitTakeHitInfo, kInfo, {argIn(a0, sdata->game)}))
        return;
info:
    {
        const uint32_t stack = call.sp(), info = takeHitInfo, keeper = target();
        call.move(t0, v0);
        draa_vehicleFloat(call, 1, kFifty);
        call.leave(a3, 1);
        call.leave(v1, keeper);
        call.leave(s0, stack + 0x10);
        call.move(a2, s1);
        call.move(a0, s0);
        call.move(a1, sp);
        targetX = call.read<uint32_t>(call.read<uint32_t>(keeper + 0x3500) + 0x10);
        as<VehicleTankerTakeHitFrame>(stack)->targetX = targetX;
        targetY = call.read<uint32_t>(call.read<uint32_t>(keeper + 0x3500) + 0x14);
        as<VehicleTankerTakeHitFrame>(stack)->targetY = targetY;
        const uint32_t hit = call.read<uint32_t>(keeper + 0x3500);
        // type: hit HierCsPool
        call.leave(v0, hit);
        {
            call.write<uint32_t>(info + 8, 1);
            const uint32_t positionZ = as<HierCsPool>(hit)->positionZ;
            call.write<uint32_t>(info, stack);
            const uint32_t aimZ = bozo::fsub(ctx, positionZ, f[1]);
            as<VehicleTankerTakeHitFrame>(stack)->targetZ = aimZ;
            f[0] = aimZ;
        }
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    {
        const uint32_t keeper = target();
        // type: keeper TheGame 0x1a8000
        {
            const uint64_t hitDirection = call.reg64(s0);
            const uint32_t interactives = sdata->interactives;
            const uint32_t hitKind = kHit;
            const uint32_t hierCsPool = call.read<uint32_t>(keeper + 0x3500);
            // type: hierCsPool HierCsPool
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
            // type: hierhead2 hierhead
            const uint32_t targetId = (as<hierhead>(hierhead2)->word >> 7) & 0x7ff;
            call.leave(v0, hierCsPool);
            call.leave(v1, hierhead2);
            call.leave(a0, interactives);
            call.leave64(a1, hitDirection);
            call.leave(a2, hitKind);
            call.leave(a3, 0);
            call.leave(t0, targetId);
        }
        if (call.callGuest(8, kDispatchHit, kDispatched))
            return;
    }
    finish();
}
TMB_RESUMES(0x1adf68, 0x1adff0u, 0x1ae008u, 0x1ae020u, 0x1ae07cu, 0x1ae0acu);
TMB_WAITS(0x1adf68);

// void Vehicle::vehicleUpdateAfterNewPos(void): after the vehicle moved: its skid marks
// (skidmarkUpdateVehicleSkidmarks; at the end instead when midgetSkidMarks is set and its +0x580 is 3), its turbos
// (vehicleUpdateTurbos), its launcher (+0x2140, Launcher::UpdateLauncher), +0x20dc counted up by +0x20c8 (0 while
// +0x2114), and unless +0x487 a radar blip of its kind (+0x20a8) at its position (+0x1d0) on each hud (game +
// 0x1abe50, 0xa00 bytes each, as many as game + 0x1504b0; Hud::AddRadarSignal(hud, kind, position, 0, 1)). Under 15
// at +0x2104 it goes on to vehicleCheckSpawnedCar. s0 this, s1 the hud, s2 its index, s3 game + 0x150000, s4 the
// position, s5 the kind.
TMB_ROUTINE(0x1a8748, "vehicleUpdateAfterNewPos__7Vehicle", calls, none)
{
    uint32_t firedThisFrame;
    uint32_t state;
    uint32_t moreViews;
    uint32_t viewCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        ra = 31
    };
    enum : uint32_t
    {
        kSkidmarks = 0x1683a0, kUpdateTurbos = 0x1af338, kUpdateLauncher = 0x147260, kAddRadarSignal = 0x1402a0,
        kCheckSpawnedCar = 0x1a88a0, kMarked = 0x1a8784, kTurbos = 0x1a878c, kLauncher = 0x1a8798, kHud = 0x1a87f8,
        kBlip = 0x1a8818, kMarkedLate = 0x1a8848
    };
    constexpr uint32_t kOne = 0x3f800000, kMidget = 3, kHudSize = 0xa00;
    const RegVar skidMarksOn{call, v0}; // v0, role 13
    const RegVar spawnAge{call, v0}; // v0, role 17
    const RegVar justSpawned{call, v0}; // v0, role 18
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar viewIndex{call, s2}; // s2, role 1,2
    const RegVar gameHigh{call, s3}; // s3, role 1
    const RegVar hudAt{call, s1}; // s1
    uint32_t hudCursor = hudAt; // what s1 holds (a resume re-enters here)
    uint32_t gameUpper = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto restore = [&] {
        call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kMarked:
        goto marked;
    case kTurbos:
        goto turbos;
    case kLauncher:
        goto launcher;
    case kHud:
        goto hud;
    case kBlip:
        goto blip;
    case kMarkedLate:
        goto markedLate;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0}, {ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    call.leave(v1, kMidget);
    thisVehicle.setFull(vehicleArg.full());
    self = thisVehicle;
    {
        const bool midget = as<Vehicle>(self)->state == kMidget;
        call.leave(v0, sdata->midgetSkidMarks);
        if (midget)
            goto lateMarks;
    }
    if (call.callGuest(8, kSkidmarks, kMarked))
        return;
marked:
    if (call.callGuest(8, kUpdateTurbos, kTurbos, {argIn64(a0, thisVehicle.full())}))
        return;
turbos:
    if (call.callGuest(8, kUpdateLauncher, kLauncher, {argIn(a0, self + 0x2140), argIn64(a1, thisVehicle.full())}))
        return;
launcher:
    {
        const uint32_t vehicle = self;
        firedThisFrame = as<Vehicle>(vehicle)->firedThisFrame;
        call.leave(v0, firedThisFrame);
        if (wide(firedThisFrame) != 0)
            as<Vehicle>(vehicle)->timeSinceFired = 0;
        else
        {
            {
                const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
                const uint32_t timeSinceFired = as<Vehicle>(vehicle)->timeSinceFired + frameTime;
                as<Vehicle>(vehicle)->timeSinceFired = timeSinceFired;
                call.leave(v1, frameTime);
            }
        }
        const bool hidden = std::bit_cast<int8_t>(as<Vehicle>(vehicle)->cloaked) != 0;
        call.leave(v0, sdata->midgetSkidMarks);
        if (hidden)
            goto lateMarks;
        const uint32_t game = sdata->game;
        {
            const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            const uint32_t positionAt = vehicle + offsetof(Vehicle, position);
            const uint32_t cameraBase = game + 0x150000;
            viewCount = fieldAt<&Camera::viewCount>(cameraBase + 0x4b0);
            call.leave(v0, viewCount);
            call.leave(v1, cameraBase);
            call.leave(a0, game);
            viewIndex = 0;
            call.leave(s4, positionAt);
            call.leave(s5, vehicleKind);
        }
        if (static_cast<int32_t>(viewCount) <= 0)
        {
            call.leave(v0, sdata->midgetSkidMarks);
            goto lateMarks;
        }
        call.leave(v0, 0x1abe50);
        gameHigh.setFull(call.reg64(v1));
        gameUpper = gameHigh;
        hudAt = game + 0x1abe50;
        hudCursor = hudAt;
    }
hud:
    draa_vehicleFloat(call, 12, kOne);
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, s4);
    call.leave(a3, 0);
    viewIndex = viewIndex + 1;
    if (call.callGuest(8, kAddRadarSignal, kBlip))
        return;
blip:
    {
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(gameUpper + 0x4b0);
        moreViews = static_cast<int64_t>(viewIndex.full()) < static_cast<int64_t>(wide(viewCount2));
        const uint32_t nextHud = hudCursor + kHudSize;
        call.leave(v0, moreViews);
        hudAt = nextHud;
        hudCursor = hudAt;
    }
    if (wide(moreViews) != 0)
    {
        if (call.checkpoint(32, kHud))
            return;
        goto hud;
    }
    skidMarksOn = sdata->midgetSkidMarks;
lateMarks:
    // v0 holds midgetSkidMarks here.
    {
        const bool marks = skidMarksOn.full() != 0;
        call.leave(v0, kMidget);
        if (marks)
        {
            state = as<Vehicle>(self)->state;
            call.leave(v1, state);
            if (wide(state) != call.reg64(v0))
            {
                call.leave(v0, as<Vehicle>(self)->fieldsSinceSpawn);
                goto spawned;
            }
            if (call.callGuest(8, kSkidmarks, kMarkedLate, {argIn64(a0, thisVehicle.full())}))
                return;
        }
    }
markedLate:
    spawnAge = as<Vehicle>(self)->fieldsSinceSpawn;
spawned:
    justSpawned = static_cast<int64_t>(spawnAge.full()) < 15;
    if (justSpawned.full() == 0)
        return restore();
    call.move(a0, s0);
    restore();
    call.jumpGuest(kCheckSpawnedCar);
}
TMB_RESUMES(0x1a8748, 0x1a8784u, 0x1a878cu, 0x1a8798u, 0x1a87f8u, 0x1a8818u, 0x1a8848u);
TMB_WAITS(0x1a8748);

// void Vehicle::vehicleRecomputeDeltas(bool keepRate): the per-frame values from the per-second ones. +0x304 = +0x300,
// +0x334 = +0x330, +0x314 = +0x310 * 0.02444 (0x4f9f48), +0x33c = +0x340, +0x350 = +0x354, +0x36c =
// atan2f(+0x370, +0x3bc). Unless keepRate, when the update rate (timerGetUpdateRate) is neither 0 nor 60 the rates
// are scaled to it: +0x304, +0x334, +0x33c, +0x350 by 60 / rate, +0x2c4 and +0x1f8 by (the last rate, +0x430) / rate.
// Then +0x308 = +0x304 * 4 * +0x3e8, +0x30c twice that, +0x314 *= +0x3e8, +0x318 = that * 1.05 (0x4f9f4c), +0x320 =
// that * 1.25, +0x338 = +0x334 * 4 * +0x3e8, +0x34c = +0x348 * 4 * +0x3e8, and the rate kept in +0x430. s1 this,
// s0 keepRate.
TMB_ROUTINE(0x1a8228, "vehicleRecomputeDeltas__7Vehicleb", calls, none)
{
    uint32_t turnScale;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kUpdateRate = 0x1f6a40, kAngle = 0x1a827c, kRate = 0x1a8284
    };
    constexpr uint32_t kTurnScale = 0x3cc83fb7 /* 0.0244444f */, kTurnBoost = 0x3f866666 /* 1.05f */, kOne = 0x3f800000, kSixty = 0x42700000,
                       kFour = 0x40800000, kOneAndQuarter = 0x3fa00000;
    const RegVar updateRate{call, v1}; // v1, role 3,7
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &accelPitch = f[0]; // f0, role 2
    uint32_t &lastRate = f[8]; // f8
    switch (call.from)
    {
    case 0:
        break;
    case kAngle:
        goto angle;
    case kRate:
        goto rate;
    default:
        return;
    }
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t vehicle = call.arg(0);
        turnScale = kTurnScale;
        thisVehicle.setFull(vehicleArg.full());
        self = thisVehicle;
        call.move(s0, a1);
        {
            const uint32_t topSpeedBase = as<Vehicle>(vehicle)->topSpeedBase;
            const uint32_t accelBase = as<Vehicle>(vehicle)->accelBase;
            const uint32_t baseTopSpeed = bozo::fmul(ctx, topSpeedBase, turnScale);
            const uint32_t yawDeadZoneBase = as<Vehicle>(vehicle)->yawDeadZoneBase;
            const uint32_t yawRateBase = as<Vehicle>(vehicle)->yawRateBase;
            const uint32_t pitchRateBase = as<Vehicle>(vehicle)->pitchRateBase;
            const uint32_t accelPitchRise = as<Vehicle>(vehicle)->accelPitchRise;
            const uint32_t cornerLength = as<Vehicle>(vehicle)->cornerLength;
            as<Vehicle>(vehicle)->accel = accelBase;
            as<Vehicle>(vehicle)->yawDeadZoneStep = yawDeadZoneBase;
            as<Vehicle>(vehicle)->topSpeed = baseTopSpeed;
            as<Vehicle>(vehicle)->yawRate = yawRateBase;
            as<Vehicle>(vehicle)->pitchRate = pitchRateBase;
            f[0] = baseTopSpeed;
            f[1] = yawDeadZoneBase;
            f[2] = accelBase;
            f[3] = yawRateBase;
            f[4] = pitchRateBase;
            f[12] = accelPitchRise;
            f[13] = cornerLength;
        }
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
    }
angle:
    as<Vehicle>(self)->maxAccelPitch = accelPitch;
    if (call.callGuest(8, kUpdateRate, kRate))
        return;
rate:
    {
        const uint32_t vehicle = self;
        updateRate.setFull(call.reg64(v0));
        bool scale = false;
        if (call.reg64(s0) == 0)
        {
            const bool none = updateRate.full() == 0;
            call.leave(v0, 60);
            scale = !none && updateRate.full() != 60ull;
        }
        if (scale)
        {
            f[1] = bozo::ps2f::fromInt(updateRate);
            draa_vehicleFloat(call, 0, kOne);
            lastRate = bozo::ps2f::fromInt(as<Vehicle>(vehicle)->lastUpdateRate);
            draa_vehicleFloat(call, 2, kSixty);
            {
                const uint32_t accel = as<Vehicle>(vehicle)->accel;
                const uint32_t rateScale = bozo::fdiv(ctx, f[0], f[1]);
                const uint32_t yawDeadZoneStep = as<Vehicle>(vehicle)->yawDeadZoneStep;
                const uint32_t yawRate = as<Vehicle>(vehicle)->yawRate;
                const uint32_t accelPerSecond = bozo::fmul(ctx, accel, f[2]);
                const uint32_t pitchRate = as<Vehicle>(vehicle)->pitchRate;
                const uint32_t yawDeadZonePerSecond = bozo::fmul(ctx, yawDeadZoneStep, f[2]);
                const uint32_t speed = as<Vehicle>(vehicle)->speed;
                const uint32_t yawRatePerSecond = bozo::fmul(ctx, yawRate, f[2]);
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
                const uint32_t pitchRatePerSecond = bozo::fmul(ctx, pitchRate, f[2]);
                const uint32_t speedPerSecond = bozo::fmul(ctx, speed, lastRate);
                const uint32_t turnPerSecond = bozo::fmul(ctx, angularStepWord8, lastRate);
                const uint32_t scaledAccel = bozo::fmul(ctx, accelPerSecond, rateScale);
                const uint32_t scaledYawDeadZoneStep = bozo::fmul(ctx, yawDeadZonePerSecond, rateScale);
                const uint32_t scaledAngularStep = bozo::fmul(ctx, turnPerSecond, rateScale);
                const uint32_t scaledYawRate = bozo::fmul(ctx, yawRatePerSecond, rateScale);
                as<Vehicle>(vehicle)->accel = scaledAccel;
                const uint32_t scaledPitchRate = bozo::fmul(ctx, pitchRatePerSecond, rateScale);
                as<Vehicle>(vehicle)->yawDeadZoneStep = scaledYawDeadZoneStep;
                const uint32_t scaledSpeed = bozo::fmul(ctx, speedPerSecond, rateScale);
                as<Vehicle>(vehicle)->angularStepWord8 = scaledAngularStep;
                as<Vehicle>(vehicle)->yawRate = scaledYawRate;
                as<Vehicle>(vehicle)->pitchRate = scaledPitchRate;
                as<Vehicle>(vehicle)->speed = scaledSpeed;
                f[0] = rateScale;
                f[1] = scaledAngularStep;
                f[3] = scaledAccel;
                f[4] = scaledYawDeadZoneStep;
                f[5] = scaledSpeed;
                f[6] = scaledPitchRate;
                f[7] = scaledYawRate;
            }
        }
        draa_vehicleFloat(call, 3, kFour);
        {
            const uint32_t accel2 = as<Vehicle>(vehicle)->accel;
            const uint32_t deltaScale = as<Vehicle>(vehicle)->deltaScale;
            const uint32_t fourAccel = bozo::fmul(ctx, accel2, f[3]);
            const uint32_t topSpeed = as<Vehicle>(vehicle)->topSpeed;
            const uint32_t yawDeadZoneStep2 = as<Vehicle>(vehicle)->yawDeadZoneStep;
            const uint32_t pitchDeadZoneStep = as<Vehicle>(vehicle)->pitchDeadZoneStep;
            const uint32_t scaledTopSpeed = bozo::fmul(ctx, topSpeed, deltaScale);
            const uint32_t scaledFourAccel = bozo::fmul(ctx, fourAccel, deltaScale);
            const uint32_t turnBoost = kTurnBoost;
            const uint32_t fourPitchDeadZoneStep = bozo::fmul(ctx, pitchDeadZoneStep, f[3]);
            f[0] = scaledFourAccel;
            f[1] = scaledTopSpeed;
            f[2] = turnBoost;
            f[4] = yawDeadZoneStep2;
            f[5] = fourPitchDeadZoneStep;
            f[6] = deltaScale;
        }
        draa_vehicleFloat(call, 7, kOneAndQuarter);
        {
            const uint32_t fourYawDeadZoneStep = bozo::fmul(ctx, f[4], f[3]);
            as<Vehicle>(vehicle)->topSpeed = f[1];
            const uint32_t peelSpeed = bozo::fmul(ctx, f[1], f[2]);
            as<Vehicle>(vehicle)->accelTimes4 = f[0];
            const uint32_t eightAccel = bozo::fadd(ctx, f[0], f[0]);
            as<Vehicle>(vehicle)->lastUpdateRate = updateRate;
            const uint32_t scaledYawDeadZone = bozo::fmul(ctx, fourYawDeadZoneStep, f[6]);
            const uint32_t scaledPitchDeadZone = bozo::fmul(ctx, f[5], f[6]);
            as<Vehicle>(vehicle)->peelOutSpeed = peelSpeed;
            const uint32_t boostedTopSpeed = bozo::fmul(ctx, f[1], f[7]);
            as<Vehicle>(vehicle)->accelTimes8 = eightAccel;
            as<Vehicle>(vehicle)->yawDeadZone = scaledYawDeadZone;
            as<Vehicle>(vehicle)->pitchDeadZone = scaledPitchDeadZone;
            as<Vehicle>(vehicle)->turboTopSpeed = boostedTopSpeed;
            f[0] = eightAccel;
            f[1] = boostedTopSpeed;
            f[2] = peelSpeed;
            f[4] = scaledYawDeadZone;
            f[5] = scaledPitchDeadZone;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a8228, 0x1a827cu, 0x1a8284u);
TMB_WAITS(0x1a8228);

// void Vehicle::vehicleUpdateTurbos(void): the two turbo flames. Turbo i has its hier switch at +0x203c + 4i (its
// byte +8 the state), its effect's id at +0x2cf0 + 4i (-1 none), its offset at +0x2cd0 + 0x10i and its matrix at
// +0x2c50 + 0x40i. While boosting (+0x58b), faster than 0.133 (+0x410 against 0x4fa2ac) and with +0x2110 set, a
// switch that is there gets its effect when it has none (particleCreateFx(position +0x1d0, matrix +0xd0, 0x27, 1,
// offset, its matrix, false, 0)) and is switched on (hierSetSwitch(switch, 1)) when off. Otherwise the effect is
// killed (particleKillFx) and set to -1, and the switch switched off when on. fp the turbo, s0 this, s2 the id, s3
// and s6 + s7 the switch's slot, s4 the offset, s5 the matrix; sp+0 and sp+4 the position and matrix.
TMB_ROUTINE(0x1af338, "vehicleUpdateTurbos__7Vehicle", calls, none)
{
    uint32_t turbo2;
    uint32_t minSpeed;
    uint32_t nearPlayer;
    uint32_t turboFx;
    uint32_t turboSwitch;
    uint32_t turboFx2;
    uint32_t selected;
    uint32_t selected2;
    uint32_t moreTurbos;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCreateFx = 0x1e67d0, kKillFx = 0x1e70b0, kSetSwitch = 0x1d4ff8, kTurbo = 0x1af398, kCreated = 0x1af400,
        kKilled = 0x1af438, kSwitched = 0x1af460
    };
    constexpr uint32_t kMinSpeed = 0x3e083127 /* 0.133f */, kOne = 0x3f800000, kTurboFx = 0x27, kNone = 0xffffffff;
    const RegVar createdFx{call, v0}; // v0, role 7
    const RegVar switchSlotAt{call, v0}; // v0, role 9
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar turboSwitchNode{call, a0}; // a0, role 7,8
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar noFxId{call, s1}; // s1, role 1
    const RegVar switchSlotsAt{call, s6}; // s6, role 1
    const RegVar turboNumber{call, fp}; // fp
    const RegVar fxIdAt{call, s2}; // s2
    const RegVar switchAt{call, s3}; // s3
    const RegVar offsetAt{call, s4}; // s4
    const RegVar matrixAt{call, s5}; // s5
    const RegVar slotByteOffset{call, s7}; // s7
    uint32_t switchSlot = switchAt; // what s3 holds (a resume re-enters here)
    uint32_t slotOffset = slotByteOffset; // what s7 holds (a resume re-enters here)
    uint32_t turboIndex = turboNumber; // what fp holds (a resume re-enters here)
    uint32_t switchSlotsSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t kNoneSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t id = fxIdAt; // what s2 holds (a resume re-enters here)
    uint32_t offset = offsetAt; // what s4 holds (a resume re-enters here)
    uint32_t matrix = matrixAt; // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTurbo:
        goto turbo;
    case kCreated:
        goto created;
    case kKilled:
        goto killed;
    case kSwitched:
        goto switched;
    default:
        return;
    }
    {
        call.open64(0xb0, {{s0, 0x10}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40},
                           {s2, 0x30}, {ra, 0xa0}, {s1, 0x20}});
        const uint32_t vehicle = call.arg(0);
        {
            const uint64_t thisArg = vehicleArg.full();
            as<VehicleVehicleUpdateTurbosFrame>(call.sp())->positionPtr = vehicle + 0x1d0;
            const uint32_t matrixPtr = vehicle + 0xd0;
            const uint32_t switchSlots = vehicle + 0x203c;
            const uint32_t turboMatrices = vehicle + 0x2c50;
            const uint32_t turboOffsets = vehicle + 0x2cd0;
            const uint32_t fxIds = vehicle + 0x2cf0;
            as<VehicleVehicleUpdateTurbosFrame>(call.sp())->matrixPtr = matrixPtr;
            const uint32_t padDriveByte3 = as<Vehicle>(vehicle)->padDriveByte3;
            call.leave(v0, matrixPtr);
            call.leave(v1, padDriveByte3);
            thisVehicle.setFull(thisArg);
            self = thisVehicle;
            fxIdAt = fxIds;
            id = fxIdAt;
            switchAt = switchSlots;
            switchSlot = switchAt;
            offsetAt = turboOffsets;
            offset = offsetAt;
            matrixAt = turboMatrices;
            matrix = matrixAt;
            switchSlotsAt = switchSlots;
            switchSlotsSaved = switchSlotsAt;
            slotByteOffset = 0;
            slotOffset = slotByteOffset;
            turboNumber = 0;
            turboIndex = turboNumber;
        }
    }
turbo:
    {
        const uint32_t vehicle = self;
        bool on = call.reg64(v1) != 0;
        if (on)
        {
            turbo2 = as<Vehicle>(vehicle)->turbo;
            f[1] = turbo2;
            minSpeed = kMinSpeed;
            f[0] = minSpeed;
            bozo::fcompare(ctx, bozo::ps2f::lt(minSpeed, turbo2));
            on = bozo::fcond(ctx);
        }
        if (on)
        {
            nearPlayer = as<Vehicle>(vehicle)->nearPlayer;
            call.leave(v0, nearPlayer);
            on = wide(nearPlayer) != 0;
        }
        if (!on)
        {
            turboFx = element<&Vehicle::turboFx>(id);
            call.leave(a0, turboFx);
            noFxId = kNone;
            kNoneSaved = noFxId;
            call.leave(v0, switchSlotsSaved + slotOffset);
            if (wide(turboFx) == noFxId.full())
                goto switchOff;
            if (call.callGuest(8, kKillFx, kKilled))
                return;
            goto killed;
        }
        turboSwitch = element<&Vehicle::turboSwitch>(switchSlot);
        call.leave(a0, turboSwitch);
        call.leave(v0, kNone);
        if (wide(turboSwitch) == 0)
            goto next;
        turboFx2 = element<&Vehicle::turboFx>(id);
        call.leave(v1, turboFx2);
        call.leave(a2, kTurboFx);
        if (wide(turboFx2) != call.reg64(v0))
            goto switchOn;
        draa_vehicleFloat(call, 12, kOne);
        call.leave(a0, as<VehicleVehicleUpdateTurbosFrame>(call.sp())->positionPtr);
        call.move(a3, s4);
        f[13] = 0;
        if (call.callGuest(8, kCreateFx, kCreated, {argIn64(t0, matrixAt.full()), argIn(a1, as<VehicleVehicleUpdateTurbosFrame>(call.sp())->matrixPtr), argIn(t1, 0)}))
            return;
    }
created:
    element<&Vehicle::turboFx>(id) = createdFx;
    turboSwitchNode = element<&Vehicle::turboSwitch>(switchSlot);
switchOn:
    if (turboSwitchNode.full() == 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte3);
        goto next;
    }
    selected = as<hierswitch>(turboSwitchNode)->selected;
    call.leave(v0, selected);
    if (wide(selected) != 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte3);
        goto next;
    }
    call.leave(a1, 1);
    goto setSwitch;
killed:
    element<&Vehicle::turboFx>(id) = kNoneSaved;
    switchSlotAt = switchSlotsSaved + slotOffset;
switchOff:
    turboSwitchNode = call.read<uint32_t>(switchSlotAt);
    if (turboSwitchNode.full() == 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte3);
        goto next;
    }
    selected2 = as<hierswitch>(turboSwitchNode)->selected;
    call.leave(v0, selected2);
    call.leave(a1, 0);
    if (wide(selected2) == 0)
        goto switched;
setSwitch:
    if (call.callGuest(8, kSetSwitch, kSwitched))
        return;
switched:
    call.leave(v1, as<Vehicle>(self)->padDriveByte3);
next:
    {
        const uint32_t nextTurbo = turboIndex + 1;
        const uint32_t nextFxId = id + 4;
        const uint32_t nextSlotOffset = slotOffset + 4;
        const uint32_t matrixPlus64 = matrix + 0x40;
        const uint32_t offsetPlus16 = offset + 0x10;
        moreTurbos = static_cast<int64_t>(wide(nextTurbo)) < 2;
        const uint32_t nextSwitchSlot = switchSlot + 4;
        call.leave(v0, moreTurbos);
        fxIdAt = nextFxId;
        id = fxIdAt;
        switchAt = nextSwitchSlot;
        switchSlot = switchAt;
        offsetAt = offsetPlus16;
        offset = offsetAt;
        matrixAt = matrixPlus64;
        matrix = matrixAt;
        slotByteOffset = nextSlotOffset;
        slotOffset = slotByteOffset;
        turboNumber = nextTurbo;
        turboIndex = turboNumber;
    }
    if (wide(moreTurbos) != 0)
    {
        if (call.checkpoint(32, kTurbo))
            return;
        goto turbo;
    }
    call.close64(0xb0, {{ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40},
                        {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1af338, 0x1af398u, 0x1af400u, 0x1af438u, 0x1af460u);

// void Vehicle::vehicleUpdateFires(void): the vehicle burning (+0x485). Its flame sound (+0x2b18,
// FlameSound::updateFlameSound at its position +0x1d0); while boosting (+0x48b) with neither +0x489 nor +0x48a held,
// one time in 31 (mathfRand(0, 30) == 0) it loses 1 health (+0x3f4, while over 1 and +0x475 is clear). The fire's
// time +0x460 counts up by +0x20c8; past 300, or while +0x484 is set, the fire goes out: +0x460 and +0x485 0, its
// effect (+0x2b14) killed (particleKillFx) and set to -1, the sound ended (FlameSound::terminateFlameSound). Then
// while boosting (+0x58b) and either over 2.5 fast (+0x410) or with +0x48e set: the speed falls by 2.5 (when +0x48b
// is set and +0x489 clear), held at 0 at least, and the fire put out the same way, the sound's end as a tail jump. s0
// this, s1 its flame sound.
TMB_ROUTINE(0x1a8c28, "vehicleUpdateFires__7Vehicle", calls, none)
{
    uint32_t health;
    uint32_t turbo;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateSound = 0x17a078, kRand = 0x1dc248, kKillFx = 0x1e70b0, kTerminateSound = 0x17a070,
        kSounded = 0x1a8c54, kRolled = 0x1a8c84, kKilled = 0x1a8cf4, kSilenced = 0x1a8d04, kKilledLast = 0x1a8d84
    };
    constexpr uint32_t kOne = 0x3f800000, kTwoAndHalf = 0x40200000, kNone = 0xffffffff;
    const RegVar fireRoll{call, v0}; // v0, role 5
    const RegVar turboHeld{call, v0}; // v0, role 11
    const RegVar vehicleArg{call, a0}; // a0, role 1
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &oldHealth = f[0]; // f0, role 5
    uint32_t &oldTurbo = f[0]; // f0, role 9
    const auto restore = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto flag = [&](uint32_t offset) {
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(self + offset))));
        return call.reg64(v0) != 0;
    };
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    // The fire put out: +0x460 and +0x485 cleared, the effect killed.
    const auto putOut = [&](uint32_t site) {
        const uint32_t vehicle = self;
        // type: vehicle Vehicle
        as<Vehicle>(vehicle)->fireTime = 0;
        as<Vehicle>(vehicle)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        return call.callGuest(8, kKillFx, site, {argIn(a0, as<Vehicle>(vehicle)->fireFx)});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kSounded:
        goto sounded;
    case kRolled:
        goto rolled;
    case kKilled:
        goto killed;
    case kSilenced:
        goto silenced;
    case kKilledLast:
        goto killedLast;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    thisVehicle.setFull(vehicleArg.full());
    self = thisVehicle;
    {
        const bool burning = flag(0x485);
        call.leave(s1, self + 0x2b18);
        if (!burning)
            return restore();
    }
    if (call.callGuest(8, kUpdateSound, kSounded, {argIn(a1, self + 0x1d0), argIn64(a0, call.reg64(s1))}))
        return;
sounded:
    if (flag(0x48b))
    {
        call.leave(v1, 0xffff00);
        // type: s0 Vehicle
        call.leave64(v0, as<Vehicle>(self)->flags488 & 0xffff00ull);
        if (call.reg64(v0) != 0)
            goto timed;
        if (call.callGuest(8, kRand, kRolled, {argIn(a0, 0), argIn(a1, 30)}))
            return;
    rolled:
        if (fireRoll.full() == 0)
        {
            // type: s0 Vehicle
            f[0] = as<Vehicle>(self)->health;
            draa_vehicleFloat(call, 1, kOne);
            if (!less(f[1], oldHealth) || flag(0x475))
                goto timed;
            health = bozo::fsub(ctx, oldHealth, f[1]);
            f[0] = health;
            as<Vehicle>(self)->health = health;
        }
    }
timed:
    {
        const uint32_t vehicle = self;
        {
            const uint32_t fireTime = as<Vehicle>(vehicle)->fireTime;
            const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
            const uint32_t fireTime2 = fireTime + frameTime;
            const uint32_t fireRecent = static_cast<int32_t>(fireTime2) < 301;
            as<Vehicle>(vehicle)->fireTime = fireTime2;
            call.leave(v0, fireTime2);
            call.leave(v1, frameTime);
            call.leave(a0, fireRecent);
        }
        if (call.reg64(a0) != 0 && !flag(0x484))
        {
            call.leave(v0, as<Vehicle>(vehicle)->padDriveByte3);
            goto boosting;
        }
    }
    if (putOut(kKilled))
        return;
killed:
    call.leave(v0, kNone);
    call.move(a0, s1);
    // type: s0 Vehicle
    as<Vehicle>(self)->fireFx = kNone;
    if (call.callGuest(8, kTerminateSound, kSilenced))
        return;
silenced:
    // type: s0 Vehicle
    turboHeld = as<Vehicle>(self)->padDriveByte3;
boosting:
    call.leave64(ra, as<VehicleVehicleUpdateFiresFrame>(call.sp())->savedRa);
    if (turboHeld.full() == 0)
        return restore();
    {
        const uint32_t vehicle = self;
        f[0] = as<Vehicle>(vehicle)->turbo;
        draa_vehicleFloat(call, 1, kTwoAndHalf);
        if (!less(f[1], oldTurbo) && !flag(0x48e))
            return restore();
        if (flag(0x48b) && !flag(0x489))
        {
            turbo = bozo::fsub(ctx, oldTurbo, f[1]);
            f[0] = turbo;
            as<Vehicle>(vehicle)->turbo = turbo;
        }
        f[1] = 0;
        if (less(f[0], f[1]))
            as<Vehicle>(vehicle)->turbo = f[1];
    }
    if (putOut(kKilledLast))
        return;
killedLast:
    call.leave(v0, kNone);
    call.move(a0, s1);
    // type: s0 Vehicle
    as<Vehicle>(self)->fireFx = kNone;
    restore();
    call.jumpGuest(kTerminateSound);
}
TMB_RESUMES(0x1a8c28, 0x1a8c54u, 0x1a8c84u, 0x1a8cf4u, 0x1a8d04u, 0x1a8d84u);
TMB_WAITS(0x1a8c28);

// void Vehicle::vehicleRestoreHealth(float share): health (+0x3f4) back by share of the most (+0x3f0), to the most at
// most; nothing when already full. A 16-byte record on the stack (memset to 0, its +4 1) goes with the new health
// (ceilf, as an int) to Destructible::VehicleTakeHit(+0x2068, record, health, 0, +0x20a4, position +0x1d0, +0x220)
// when +0x2068 is set. For the 0x1e0 vehicle in state 2 (+0x580): its four hier switches (+0x2058..+0x2064) switched
// off (hierSetSwitch(switch, 0)), +0x3f8 100 and +0x3fc..+0x404 75 in game mode 4 (game + 0x1ae650), else +0x3f8 35,
// +0x3fc 5, +0x400 and +0x404 25; then forceFieldSetState(2). s1 this, s0 the value of the last parts, f20 share.
TMB_ROUTINE(0x1ae0c8, "vehicleRestoreHealth__7Vehiclef", calls, none)
{
    uint32_t healthInt;
    uint32_t destructible0;
    uint32_t state;
    uint32_t gameMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, sp = 29,
        ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kCeilf = 0x2137d8, kVehicleTakeHit = 0x125430, kSetSwitch = 0x1d4ff8,
        kForceFieldSetState = 0x12d030, kCleared = 0x1ae0f4, kRounded = 0x1ae148, kTold = 0x1ae16c,
        kMode4First = 0x1ae1c0, kMode4Second = 0x1ae1d4, kMode4Third = 0x1ae1e4, kMode4Fourth = 0x1ae1f4,
        kFirst = 0x1ae20c, kSecond = 0x1ae224, kThird = 0x1ae234, kFourth = 0x1ae244, kForceField = 0x1ae24c
    };
    constexpr uint32_t kOne = 0x3f800000, kBoss = 0x1e0;
    const RegVar kindCode{call, v1}; // v1, role 7
    const RegVar vehicleArg{call, a0}; // a0, role 1
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &healthCap = f[1]; // f1, role 4
    uint32_t &healthCeil = f[0]; // f0, role 5
    uint32_t &oldHealth = f[2]; // f2
    const auto finish = [&] {
        f[20] = as<VehicleVehicleRestoreHealthFrame>(call.sp())->savedF20;
        call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    // One part's value written and its switch turned off.
    const auto part = [&](int valueReg, uint32_t valueOffset, uint32_t switchOffset, uint32_t site) {
        call.write<uint32_t>(self + valueOffset, call.reg(valueReg));
        return call.callGuest(8, kSetSwitch, site, {argIn(a1, 0), argIn(a0, call.read<uint32_t>(self + switchOffset))});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kRounded:
        goto rounded;
    case kTold:
        goto told;
    case kMode4First:
        goto mode4First;
    case kMode4Second:
        goto mode4Second;
    case kMode4Third:
        goto mode4Third;
    case kMode4Fourth:
        goto forceField;
    case kFirst:
        goto first;
    case kSecond:
        goto second;
    case kThird:
        goto third;
    case kFourth:
        goto forceField;
    case kForceField:
        return finish();
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
    as<VehicleVehicleRestoreHealthFrame>(call.sp())->savedF20 = f[20];
    call.leave(a1, 0);
    call.leave(a2, 0x10);
    thisVehicle.setFull(vehicleArg.full());
    self = thisVehicle;
    f[20] = f[12];
    if (call.callGuest(8, kMemset, kCleared, {argIn64(a0, call.reg64(sp))}))
        return;
cleared:
    {
        const uint32_t vehicle = self;
        oldHealth = as<Vehicle>(vehicle)->health;
        f[1] = as<Vehicle>(vehicle)->maxHealth;
        draa_vehicleFloat(call, 0, kOne);
        bozo::fcompare(ctx, bozo::ps2f::le(healthCap, oldHealth));
        as<VehicleVehicleRestoreHealthFrame>(call.sp())->hitRecordWord4 = f[0];
        if (bozo::fcond(ctx)) // full already
            return finish();
        {
            const uint32_t healthGain = bozo::fmul(ctx, healthCap, f[20]);
            const uint32_t restoredHealth = bozo::fadd(ctx, oldHealth, healthGain);
            bozo::fcompare(ctx, bozo::ps2f::lt(healthCap, restoredHealth));
            as<Vehicle>(vehicle)->health = restoredHealth;
            f[0] = restoredHealth;
        }
        if (bozo::fcond(ctx))
            as<Vehicle>(vehicle)->health = healthCap;
        destructible0 = as<Vehicle>(vehicle)->destructible0;
        call.leave(v0, destructible0);
        if (wide(destructible0) == 0)
        {
            call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
            goto boss;
        }
        f[12] = as<Vehicle>(vehicle)->health;
        if (call.callGuest(8, kCeilf, kRounded))
            return;
    }
rounded:
    {
        const uint32_t vehicle = self;
        healthInt = bozo::ps2f::toInt(healthCeil);
        f[1] = healthInt;
        if (call.callGuest(8, kVehicleTakeHit, kTold, {argIn(a2, healthInt), argIn(a0, as<Vehicle>(vehicle)->destructible0), argIn(t0, as<Vehicle>(vehicle)->carId), argIn64(a1, call.reg64(sp)), argIn(a3, 0), argIn(t1, vehicle + 0x1d0), argIn(t2, vehicle + 0x220)}))
            return;
    }
told:
    // type: s1 Vehicle
    kindCode = as<Vehicle>(self)->vehicleKind;
boss:
    call.leave(v0, kBoss);
    if (kindCode.full() != call.reg64(v0))
        return finish();
    // type: s1 Vehicle
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 2);
    if (wide(state) != 2ull)
        return finish();
    {
        const uint32_t game = sdata->game;
        call.leave(a1, 4);
        call.leave(a0, game + 0x1a8000);
        gameMode = fieldAt<&TheGame::gameMode>(game + 0x1ae650);
        call.leave(v1, gameMode);
        const bool mode4 = wide(gameMode) == 4ull;
        call.leave(v0, 0x23);
        if (!mode4)
        {
            call.leave(a0, as<Vehicle>(self)->minionShieldSwitch[0]);
            as<Vehicle>(self)->minionShieldStrength[0] = 0x23;
            if (call.callGuest(8, kSetSwitch, kFirst, {argIn(a1, 0)}))
                return;
            goto first;
        }
        call.leave(v0, 0x64);
        call.leave(a0, as<Vehicle>(self)->minionShieldSwitch[0]);
        as<Vehicle>(self)->minionShieldStrength[0] = 0x64;
        if (call.callGuest(8, kSetSwitch, kMode4First, {argIn(a1, 0)}))
            return;
    }
mode4First:
    call.leave(s0, 0x4b);
    if (part(s0, 0x3fc, 0x205c, kMode4Second))
        return;
mode4Second:
    if (part(s0, 0x400, 0x2060, kMode4Third))
        return;
mode4Third:
    if (part(s0, 0x404, 0x2064, kMode4Fourth))
        return;
    goto forceField;
first:
    call.leave(s0, 0x19);
    call.leave(v0, 5);
    if (part(v0, 0x3fc, 0x205c, kSecond))
        return;
second:
    if (part(s0, 0x400, 0x2060, kThird))
        return;
third:
    if (part(s0, 0x404, 0x2064, kFourth))
        return;
forceField:
    if (call.callGuest(8, kForceFieldSetState, kForceField, {argIn(a0, 2)}))
        return;
    finish();
}
TMB_RESUMES(0x1ae0c8, 0x1ae0f4u, 0x1ae148u, 0x1ae16cu, 0x1ae1c0u, 0x1ae1d4u, 0x1ae1e4u, 0x1ae1f4u, 0x1ae20cu, 0x1ae224u, 0x1ae234u, 0x1ae244u, 0x1ae24cu);
TMB_WAITS(0x1ae0c8);

// void Vehicle::vehicleUpdateCloaking(void): while cloaked (+0x487) the cloak timer +0x458 counts the frame's ticks
// (+0x20c8); past 420 the cloak ends: timers 0, +0x487 0, both body models (+0x2018, +0x201c: +0xc) shown again with
// the second shadow (shadow2ndOnOff(1)), the cloak effect +0x2b10 killed (particleKillFx, then -1), and the +0x248c
// model shown for vehicle kind 0x100 (+0x20a8). From 360 on, the uncloaking countdown +0x45c starts once at 60
// (playUncloakingSound). Still cloaked, a running countdown (less the ticks, not below 0) flickers each body model on
// a rand() below 0x7fff (low 16 bits), the second one switching the second shadow too; otherwise both hidden, shadow
// off. Ends by a tail jump to updateCloakingSound(&+0x2b20). s0 the vehicle, s1 its sound (or 1 while ending the
// cloak).
TMB_ROUTINE(0x1a8a88, "vehicleUpdateCloaking__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kShadow = 0x15e598, kKillFx = 0x1e70b0, kUncloakingSound = 0x16d268, kCloakingSound = 0x16cd78,
        kRand = 0x21d228, kShadowOn = 0x1a8aec, kFxKilled = 0x1a8af4, kUncloaking = 0x1a8b40, kFirstDrawn = 0x1a8b7c,
        kSecondDrawn = 0x1a8ba8, kSecondShown = 0x1a8bcc, kSecondHidden = 0x1a8be8, kHidden = 0x1a8c08
    };
    constexpr uint32_t kCloakEnd = 421, kUncloakFrom = 361, kCountdown = 0x3c, kFlicker = 0x7fff, kNone = 0xffffffff,
                       kTanker = 0x100;
    const RegVar firstModel{call, v1}; // v1, role 2,8,11
    const RegVar uncloakCountdown{call, v1}; // v1, role 7,9
    const RegVar secondModel{call, v1}; // v1, role 13
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar stillCloaked{call, a0}; // a0, role 1
    const RegVar kindCode{call, a0}; // a0, role 6
    const RegVar cloakTime{call, v0}; // v0, role 4
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar vehicleSound{call, s1}; // s1, role 1,3,4
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto field = [&](uint32_t offset) { return self + offset; };
    const auto cloaked = [&] {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(field(0x487)))));
    };
    // Each body model's +0xc: shown when rand()'s low 16 bits are under 0x7fff.
    const auto flicker = [&] {
        {
            const uint64_t randLow16 = call.reg64(v0) & 0xffff;
            const uint32_t isShown = static_cast<int64_t>(randLow16) < kFlicker;
            call.leave(v0, isShown);
        }
        const bool shown = call.reg64(v0) != 0;
        call.leave(v0, 1);
        return shown;
    };
    switch (call.from)
    {
    case 0:
        break;
    case kShadowOn:
        goto shadowOn;
    case kFxKilled:
        goto fxKilled;
    case kUncloaking:
        cloaked();
        goto flickering;
    case kFirstDrawn:
        goto firstDrawn;
    case kSecondDrawn:
        goto secondDrawn;
    case kSecondShown:
    case kSecondHidden:
    case kHidden:
        goto sound;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    thisVehicle.setFull(vehicleArg.full());
    self = thisVehicle;
    cloaked();
    vehicleSound = field(0x2b20);
    if (call.reg64(v0) == 0)
        goto sound;
    cloakTime = call.read<uint32_t>(field(0x458)) + call.read<uint32_t>(field(0x20c8));
    call.leave(v1, call.read<uint32_t>(field(0x20c8)));
    stillCloaked = static_cast<int64_t>(cloakTime.full()) < kCloakEnd;
    call.write<uint32_t>(field(0x458), cloakTime);
    if (stillCloaked.full() == 0)
    {
        firstModel = call.read<uint32_t>(field(0x2018));
        // type: v1 HierCsPool
        call.leave(s1, 1);
        call.write<uint32_t>(field(0x458), 0);
        call.move(a0, s0);
        call.write<uint32_t>(field(0x45c), 0);
        call.leave(a1, 1);
        call.write<uint8_t>(field(0x487), 0);
        as<HierCsPool>(firstModel)->drawMe = 1;
        call.leave(v0, call.read<uint32_t>(field(0x201c)));
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 1;
        if (call.callGuest(8, kShadow, kShadowOn))
            return;
    shadowOn:
        call.leave(a0, call.read<uint32_t>(field(0x2b10)));
        if (call.callGuest(8, kKillFx, kFxKilled))
            return;
    fxKilled:
        call.leave(v1, kNone);
        kindCode = call.read<uint32_t>(field(0x20a8));
        call.leave(v0, kTanker);
        call.write<uint32_t>(field(0x2b10), kNone);
        if (kindCode.full() == call.reg64(v0))
        {
            call.leave(v0, call.read<uint32_t>(field(0x248c)));
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(s1));
        }
    }
    call.leave(v0, static_cast<int64_t>(static_cast<int32_t>(call.read<uint32_t>(field(0x458)))) < kUncloakFrom);
    vehicleSound = field(0x2b20);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(field(0x45c)));
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, kCountdown);
            vehicleSound = field(0x2b20);
            call.write<uint32_t>(field(0x45c), kCountdown);
            if (call.callGuest(8, kUncloakingSound, kUncloaking, {argIn64(a0, vehicleSound.full())}))
                return;
        }
    }
    cloaked();
flickering:
    if (call.reg64(v0) != 0)
    {
        uncloakCountdown = call.read<uint32_t>(field(0x45c));
        if (static_cast<int64_t>(uncloakCountdown.full()) <= 0)
        {
            firstModel = call.read<uint32_t>(field(0x2018));
            // type: v1 HierCsPool
            call.move(a0, s0);
            call.leave(a1, 0);
            as<HierCsPool>(firstModel)->drawMe = 0;
            call.leave(v0, call.read<uint32_t>(field(0x201c)));
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = 0;
            if (call.callGuest(8, kShadow, kHidden))
                return;
            goto sound;
        }
        call.leave(v0, uncloakCountdown - call.read<uint32_t>(field(0x20c8)));
        call.write<uint32_t>(field(0x45c), call.reg(v0));
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            call.write<uint32_t>(field(0x45c), 0);
        if (call.callGuest(8, kRand, kFirstDrawn))
            return;
    firstDrawn:
        if (flicker())
        {
            firstModel = call.read<uint32_t>(field(0x2018));
            // type: v1 HierCsPool
            as<HierCsPool>(firstModel)->drawMe = 1;
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(field(0x2018)));
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = 0;
        }
        if (call.callGuest(8, kRand, kSecondDrawn))
            return;
    secondDrawn:
        if (flicker())
        {
            secondModel = call.read<uint32_t>(field(0x201c));
            // type: v1 HierCsPool
            call.move(a0, s0);
            call.leave(a1, 1);
            as<HierCsPool>(secondModel)->drawMe = 1;
            if (call.callGuest(8, kShadow, kSecondShown))
                return;
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(field(0x201c)));
            // type: v0 HierCsPool
            call.move(a0, s0);
            call.leave(a1, 0);
            as<HierCsPool>(call.reg(v0))->drawMe = 0;
            if (call.callGuest(8, kShadow, kSecondHidden))
                return;
        }
    }
sound:
    call.move(a0, s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kCloakingSound);
}
TMB_RESUMES(0x1a8a88, 0x1a8aecu, 0x1a8af4u, 0x1a8b40u, 0x1a8b7cu, 0x1a8ba8u, 0x1a8bccu, 0x1a8be8u, 0x1a8c08u);
TMB_WAITS(0x1a8a88);

// void Vehicle::vehicleBlowUpCar(void): the car is wrecked: +0x478 0, +0x440 0, +0x475 1; its vehicle, launcher and
// animation sounds stop (+0x2b20, +0x2820, +0x28b0); an AI car (+0x580 == 2) with a driver (+0x2008) drops to driving
// mode 0; kind 0x100 (+0x20a8) hides its +0x248c model; both effects (+0x2cf0, +0x2cf4, not -1) are killed and set -1
// and both switches (+0x203c, +0x2040) with a hierarchy (byte +8) turned off. Then, unless the game (+0x1b3db8 not 1
// and +0x1a6650 not 4) is in another mode or +0x1b3db0 is 20: an AI car posts AddMessage(game, (kind / 32) + 30, 1,
// +0x20c0, 0) and, with game +0x1b3dd0 of 2 or more, the tail jump AddMessage(game, that - 1, 2, +0x20c0, 0). s1 the
// vehicle, s0 the effect (later 0x1b0000), s2 the switch, s3 the count down, s4 -1.
TMB_ROUTINE(0x1ae2f0, "vehicleBlowUpCar__7Vehicle", calls, none)
{
    uint32_t turboFx;
    uint32_t turboSwitch;
    uint32_t selected;
    uint32_t tankerKind;
    uint32_t game;
    uint32_t playerCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kStopVehicleSounds = 0x16fe90, kStopLauncherSounds = 0x17b800, kStopAnimationSounds = 0x16a0b0,
        kSetDrivingMode = 0x128520, kKillFx = 0x1e70b0, kSetSwitch = 0x1d4ff8, kAddMessage = 0x112358,
        kVehicleStopped = 0x1ae328, kLauncherStopped = 0x1ae330, kAnimationStopped = 0x1ae338,
        kDriverStopped = 0x1ae35c, kEffect = 0x1ae380, kFxKilled = 0x1ae394, kSwitched = 0x1ae3b8,
        kMessaged = 0x1ae448
    };
    constexpr uint32_t kNone = 0xffffffff, kAi = 2, kTanker = 0x100, kGameHigh = 0x1b0000;
    const RegVar controlType{call, v1}; // v1, role 4,12
    const RegVar carKind{call, v1}; // v1, role 6,13
    const RegVar turboFxAt{call, s0}; // s0, role 1,2
    const RegVar gameOffsetHigh{call, s0}; // s0, role 3
    const RegVar fxLeft{call, s3}; // s3, role 1,2
    const RegVar fxNone{call, s4}; // s4, role 1
    const RegVar switchAt{call, s2}; // s2
    uint32_t switchSlot = switchAt; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t kNoneSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto field = [&](uint32_t offset) { return self + offset; };
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto savedRa = [&] { call.leave64(ra, as<VehicleVehicleBlowUpCarFrame>(call.sp())->savedRa); };
    switch (call.from)
    {
    case 0:
        break;
    case kVehicleStopped:
        goto vehicleStopped;
    case kLauncherStopped:
        goto launcherStopped;
    case kAnimationStopped:
        goto animationStopped;
    case kDriverStopped:
        goto driverStopped;
    case kEffect:
        goto effect;
    case kFxKilled:
        goto fxKilled;
    case kSwitched:
        goto switched;
    case kMessaged:
        goto messaged;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        const uint64_t thisArg = call.reg64(a0);
        self = static_cast<uint32_t>(thisArg);
        call.leave(v0, 1);
        call.leave64(s1, thisArg);
    }
    call.leave(a0, field(0x2b20));
    call.write<uint8_t>(field(0x478), 0);
    call.write<uint32_t>(field(0x440), 0);
    call.write<uint8_t>(field(0x475), 1);
    if (call.callGuest(8, kStopVehicleSounds, kVehicleStopped))
        return;
vehicleStopped:
    call.leave(a0, field(0x2820));
    if (call.callGuest(8, kStopLauncherSounds, kLauncherStopped))
        return;
launcherStopped:
    call.leave(a0, field(0x28b0));
    if (call.callGuest(8, kStopAnimationSounds, kAnimationStopped))
        return;
animationStopped:
    controlType = call.read<uint32_t>(field(0x580));
    call.leave(v0, kAi);
    if (controlType.full() == call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(field(0x2008)));
        if (call.reg64(a0) != 0)
        {
            if (call.callGuest(8, kSetDrivingMode, kDriverStopped, {argIn(a1, 0)}))
                return;
        }
    }
driverStopped:
    carKind = call.read<uint32_t>(field(0x20a8));
    {
        tankerKind = kTanker;
        const uint32_t noneId = kNone;
        kNoneSaved = noneId;
        call.leave(v0, tankerKind);
        fxNone = noneId;
    }
    if (carKind.full() == wide(tankerKind))
    {
        call.leave(v0, call.read<uint32_t>(field(0x248c)));
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 0;
    }
    switchAt = field(0x203c);
    switchSlot = switchAt;
    // type: s2 Vehicle 0x203c
    turboFxAt = field(0x2cf0);
    // type: s0 Vehicle 0x2cf0
    fxLeft = 1;
effect:
    turboFx = element<&Vehicle::turboFx>(turboFxAt);
    call.leave(a0, turboFx);
    if (wide(turboFx) != fxNone.full())
    {
        if (call.callGuest(8, kKillFx, kFxKilled))
            return;
    fxKilled:
        element<&Vehicle::turboFx>(turboFxAt) = kNoneSaved;
    }
    turboSwitch = element<&Vehicle::turboSwitch>(switchSlot);
    call.leave(a0, turboSwitch);
    if (wide(turboSwitch) != 0)
    {
        selected = as<hierswitch>(turboSwitch)->selected;
        call.leave(v0, selected);
        if (wide(selected) != 0)
        {
            if (call.callGuest(8, kSetSwitch, kSwitched, {argIn(a1, 0)}))
                return;
        }
    }
switched:
    switchAt = switchSlot + 4;
    switchSlot = switchAt;
    fxLeft = fxLeft - 1;
    turboFxAt = turboFxAt + 4;
    if (static_cast<int64_t>(fxLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kEffect))
            return;
        goto effect;
    }
    {
        game = sdata->game;
        const uint32_t gameHighOffset = kGameHigh;
        const uint32_t gamePlusKGameHigh = game + kGameHigh;
        playerCount = fieldAt<&TheGame::playerCount>(gamePlusKGameHigh + 0x3db8);
        call.leave(v1, 1);
        call.leave(a1, game);
        call.leave(a2, gamePlusKGameHigh);
        gameOffsetHigh = gameHighOffset;
    }
    {
        const bool single = wide(playerCount) == 1ull;
        call.leave(v0, 0x1a0000);
        if (!single)
        {
            {
                const uint32_t gameModeBase = game + 0x1a8000;
                const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
                call.leave(v0, gameModeBase);
                call.leave(v1, gameMode);
                call.leave(a0, 4);
            }
            savedRa();
            if (call.reg64(v1) != call.reg64(a0))
                return finish();
        }
    }
    call.leave(v1, fieldAt<&TheGame::level>(call.reg(a2) + 0x3db0));
    {
        const bool skip = call.reg64(v1) == 0x14ull;
        call.leave(v0, kAi);
        if (skip)
            return finish();
    }
    controlType = call.read<uint32_t>(field(0x580));
    savedRa();
    if (controlType.full() != call.reg64(v0))
        return finish();
    carKind = call.read<uint32_t>(field(0x20a8));
    call.move(a0, a1);
    call.leave(v0, kNone);
    call.leave(a3, call.read<uint32_t>(field(0x20c0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(carKind.full()));
    // The kind / 32, rounded toward zero (the original's bias for negatives).
    call.leave(a1, carKind + 0x1f);
    if (call.reg64(v0) != 0)
        call.move(a1, v1);
    {
        const uint32_t kindDiv32 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5);
        const uint32_t kindIndex = kindDiv32 + 0x1e;
        call.leave(a1, kindIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kAddMessage, kMessaged))
        return;
messaged:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t aliveCountBase = game2 + gameOffsetHigh;
        const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(aliveCountBase + 0x3dd0);
        const uint32_t fewAlive = static_cast<int64_t>(wide(aliveAiCount)) < 2;
        call.leave(v0, aliveCountBase);
        call.leave(v1, fewAlive);
        call.leave(a0, game2);
        call.leave(a1, aliveAiCount);
    }
    savedRa();
    if (call.reg64(v1) != 0)
        return finish();
    call.leave(a3, call.read<uint32_t>(field(0x20c0)));
    call.leave(a1, call.reg(a1) - 1);
    call.leave(a2, 2);
    call.leave(t0, 0);
    finish();
    call.jumpGuest(kAddMessage);
}
TMB_RESUMES(0x1ae2f0, 0x1ae328u, 0x1ae330u, 0x1ae338u, 0x1ae35cu, 0x1ae380u, 0x1ae394u, 0x1ae3b8u, 0x1ae448u);
TMB_WAITS(0x1ae2f0);
// void Vehicle::vehicleResetStrength(void): +0x475 and +0x478 0, health (+0x3f4) back to the most (+0x3f0). In state 3
// (+0x580): +0x2090 0, the switches +0x2028, +0x202c, +0x2030 that are set turned off (hierSetSwitch(0)), and with
// +0x2034 / +0x2038 the turn signals off (fodderLeftTurnSignal(0), fodderRightTurnSignal(0)) and those switched off.
// The 0x1e0 kind (+0x20a8) in state 2: its four switches +0x2058..+0x2064 off, +0x3f8 100 and +0x3fc..+0x404 75 in game
// mode 4 (+0x1ae650), else +0x3f8 35, +0x3fc 5, +0x400 and +0x404 25. A burning car (+0x485): +0x460 and +0x485 0, its
// effect (+0x2b14) killed (particleKillFx) and -1, the tail jump FlameSound::terminateFlameSound(+0x2b18). s1 this,
// s0 the value of the last parts.
TMB_ROUTINE(0x1aee40, "vehicleResetStrength__7Vehicle", calls, none)
{
    uint32_t maxHealth;
    uint32_t damageSwitch;
    uint32_t headlightSwitch;
    uint32_t rightSignalSwitch;
    uint32_t vehicleKind;
    uint32_t state2;
    uint32_t gameMode;
    uint32_t state;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFodderLeftTurnSignal = 0x12b678, kFodderRightTurnSignal = 0x12b710, kTerminateFlameSound = 0x17a070, kHierSetSwitch = 0x1d4ff8, kParticleKillFx = 0x1e70b0, kFirstOff = 0x1aee84, kSecondOff = 0x1aee98, kThirdOff = 0x1aeeac, kLeftSignalOff = 0x1aeec0, kLeftOff = 0x1aeecc, kRightSignalOff = 0x1aeee0, kRightOff = 0x1aeeec, kModePartOne = 0x1aef40, kModePartTwo = 0x1aef54, kModePartThree = 0x1aef64, kModePartFour = 0x1aef74, kPartOne = 0x1aef8c, kPartTwo = 0x1aefa4, kPartThree = 0x1aefb4, kPartFour = 0x1aefc4, kFxKilled = 0x1aefe0
    };
    const RegVar baseStrength{call, s0}; // s0, role 1,2
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t shieldStrength = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstOff:
        goto firstOff;
    case kSecondOff:
        goto secondOff;
    case kThirdOff:
        goto thirdOff;
    case kLeftSignalOff:
        goto leftSignalOff;
    case kLeftOff:
        goto leftOff;
    case kRightSignalOff:
        goto rightSignalOff;
    case kRightOff:
        goto rightOff;
    case kModePartOne:
        goto modePartOne;
    case kModePartTwo:
        goto modePartTwo;
    case kModePartThree:
        goto modePartThree;
    case kModePartFour:
        goto modePartFour;
    case kPartOne:
        goto partOne;
    case kPartTwo:
        goto partTwo;
    case kPartThree:
        goto partThree;
    case kPartFour:
        goto partFour;
    case kFxKilled:
        goto fxKilled;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<Vehicle>(static_cast<uint32_t>(vehicle))->dead = 0;
        maxHealth = as<Vehicle>(static_cast<uint32_t>(vehicle))->maxHealth;
        f[0] = maxHealth;
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->health = maxHealth;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->flags478Byte = 0;
        call.leave(v0, 3);
        call.leave(v1, state);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(state) == 3ull)
    {
        damageSwitch = as<Vehicle>(vehicleSaved)->damageSwitch;
        call.leave(a0, damageSwitch);
        as<Vehicle>(vehicleSaved)->lightState = 0;
        if (wide(damageSwitch) != 0)
        {
            if (call.callGuest(8, kHierSetSwitch, kFirstOff, {argIn(a1, 0)})) return;
        }
    firstOff:
        headlightSwitch = as<Vehicle>(vehicleSaved)->headlightSwitch;
        call.leave(a0, headlightSwitch);
        if (wide(headlightSwitch) == 0)
        {
            call.leave(a0, as<Vehicle>(vehicleSaved)->headlightSwitch2);
        }
        else
        {
            if (call.callGuest(8, kHierSetSwitch, kSecondOff, {argIn(a1, 0)})) return;
        secondOff:
            call.leave(a0, as<Vehicle>(vehicleSaved)->headlightSwitch2);
        }
        if (call.reg64(a0) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->leftSignalSwitch);
        }
        else
        {
            if (call.callGuest(8, kHierSetSwitch, kThirdOff, {argIn(a1, 0)})) return;
        thirdOff:
            call.leave(v0, as<Vehicle>(vehicleSaved)->leftSignalSwitch);
        }
        call.move(a0, s1);
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kFodderLeftTurnSignal, kLeftSignalOff, {argIn(a1, 0)})) return;
        leftSignalOff:
            if (call.callGuest(8, kHierSetSwitch, kLeftOff, {argIn(a0, as<Vehicle>(vehicleSaved)->leftSignalSwitch), argIn(a1, 0)})) return;
        }
    leftOff:
        rightSignalSwitch = as<Vehicle>(vehicleSaved)->rightSignalSwitch;
        call.leave(v0, rightSignalSwitch);
        call.move(a0, s1);
        if (wide(rightSignalSwitch) != 0)
        {
            if (call.callGuest(8, kFodderRightTurnSignal, kRightSignalOff, {argIn(a1, 0)})) return;
        rightSignalOff:
            if (call.callGuest(8, kHierSetSwitch, kRightOff, {argIn(a0, as<Vehicle>(vehicleSaved)->rightSignalSwitch), argIn(a1, 0)})) return;
        }
    }
rightOff:
    vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v1, vehicleKind);
    call.leave(v0, 0x1e0);
    if (wide(vehicleKind) != 0x1e0ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
    }
    else
    {
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state2);
        call.leave(v0, 2);
        if (wide(state2) != 2ull)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
            goto fire;
        }
        {
            const uint32_t game = sdata->game;
            const uint32_t gameModeBase = game + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, 0x23);
            call.leave(v1, gameMode);
            call.leave(a0, gameModeBase);
            call.leave(a1, 4);
        }
        if (wide(gameMode) == 4ull)
        {
            {
                const uint32_t minionShieldSwitch = as<Vehicle>(vehicleSaved)->minionShieldSwitch[0];
                as<Vehicle>(vehicleSaved)->minionShieldStrength[0] = 0x64u;
                call.leave(v0, 0x64);
                if (call.callGuest(8, kHierSetSwitch, kModePartOne, {argIn(a0, minionShieldSwitch), argIn(a1, 0)})) return;
            }
        modePartOne:
            {
                as<Vehicle>(vehicleSaved)->minionShieldStrength[1] = 0x4bu;
                const uint32_t minionShieldSwitch2 = as<Vehicle>(vehicleSaved)->minionShieldSwitch[1];
                call.leave(a0, minionShieldSwitch2);
                call.leave(a1, 0);
                baseStrength = 0x4b;
                shieldStrength = baseStrength;
            }
            if (call.callGuest(8, kHierSetSwitch, kModePartTwo)) return;
        modePartTwo:
            as<Vehicle>(vehicleSaved)->minionShieldStrength[2] = shieldStrength;
            if (call.callGuest(8, kHierSetSwitch, kModePartThree, {argIn(a1, 0), argIn(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[2])})) return;
        modePartThree:
            as<Vehicle>(vehicleSaved)->minionShieldStrength[3] = shieldStrength;
            if (call.callGuest(8, kHierSetSwitch, kModePartFour, {argIn(a1, 0), argIn(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[3])})) return;
        modePartFour:
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
            goto fire;
        }
        call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[0]);
        as<Vehicle>(vehicleSaved)->minionShieldStrength[0] = call.reg(v0);
        if (call.callGuest(8, kHierSetSwitch, kPartOne, {argIn(a1, 0)})) return;
    partOne:
        {
            const uint32_t minionShieldSwitch3 = as<Vehicle>(vehicleSaved)->minionShieldSwitch[1];
            as<Vehicle>(vehicleSaved)->minionShieldStrength[1] = 5u;
            call.leave(v0, 5);
            call.leave(a0, minionShieldSwitch3);
            call.leave(a1, 0);
            baseStrength = 0x19;
            shieldStrength = baseStrength;
        }
        if (call.callGuest(8, kHierSetSwitch, kPartTwo)) return;
    partTwo:
        as<Vehicle>(vehicleSaved)->minionShieldStrength[2] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kPartThree, {argIn(a1, 0), argIn(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[2])})) return;
    partThree:
        as<Vehicle>(vehicleSaved)->minionShieldStrength[3] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kPartFour, {argIn(a1, 0), argIn(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[3])})) return;
    partFour:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
    }
fire:
    call.leave64(ra, as<VehicleVehicleResetStrengthFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        as<Vehicle>(vehicleSaved)->fireTime = 0;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        if (call.callGuest(8, kParticleKillFx, kFxKilled, {argIn(a0, as<Vehicle>(vehicleSaved)->fireFx)})) return;
    fxKilled:
        {
            const uint32_t flameSound = vehicleSaved + 0x2b18;
            as<Vehicle>(vehicleSaved)->fireFx = 0xffffffffu;
            call.leave(v0, 0xffffffffu);
            call.leave(a0, flameSound);
        }
        finish();
        call.jumpGuest(kTerminateFlameSound);
        return;
    }
    call.leave64(s1, as<VehicleVehicleResetStrengthFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleResetStrengthFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1aee40, 0x1aee84u, 0x1aee98u, 0x1aeeacu, 0x1aeec0u, 0x1aeeccu, 0x1aeee0u, 0x1aeeecu, 0x1aef40u, 0x1aef54u, 0x1aef64u, 0x1aef74u, 0x1aef8cu, 0x1aefa4u, 0x1aefb4u, 0x1aefc4u, 0x1aefe0u);
TMB_WAITS(0x1aee40);

// void Vehicle::vehicleUpdatePitch(void): the pitch rate +0x1f0 follows the pitch inputs (bytes +0x58f up, +0x590
// down): a full input (127) sets +0x587, which doubles the rate +0x350; an input of 2 or more scales the rate by
// input / 127; then +0x1f0 = smoothEasyIn(+0x1f0, +/- the rate, +0x418, 0.0001). No input: on the ground (+0x3e0
// 0) a turning +0x1f0 eases to 0 (smoothEasyIn(0, 0.25, 0.001)), snapped to 0 within +/- +0x34c, and +0xe8 eases to
// 0 (smoothEasyIn(0, 0.01, 0.005)) unless +0x2130 and +0x20bc are both set; in the air +0x1f0 eases to 0 the same
// unless +0x1ef8. s0 this, a0 the up input, f20 0 (saved at sp+0x20).
TMB_ROUTINE(0x1aa5f0, "vehicleUpdatePitch__7Vehicle", calls, none)
{
    uint32_t pitchRate;
    uint32_t grip;
    uint32_t angularStepWord;
    uint32_t pitchDeadZone;
    uint32_t pitchDeadZone2;
    uint32_t padButtonsByte2;
    uint32_t padButtonsByte3;
    uint32_t keepTilt;
    uint32_t hasCamera;
    uint64_t savedS0;
    uint32_t airborne;
    uint64_t savedS02;
    uint64_t savedS03;
    uint32_t padDriveByte73;
    uint32_t padDriveByte7;
    uint32_t buttonsBelow2;
    uint32_t driveBelow2b;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kEased = 0x1aa73c, kLevelled = 0x1aa7cc, kFollowed = 0x1aa808
    };
    const RegVar pitchInput{call, v1}; // v1, role 2
    const RegVar downInput{call, v1}; // v1, role 5
    const RegVar car{call, s0}; // s0
    uint32_t self = car; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedStep = f[0]; // f0, role 4,8
    uint32_t &negDeadZone = f[0]; // f0, role 6
    uint32_t &easedLevel = f[0]; // f0, role 7
    uint32_t &easeFrom = f[12]; // f12
    uint32_t &easeTo = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kEased:
        goto eased;
    case kLevelled:
        goto levelled;
    case kFollowed:
        goto followed;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20 = f[20];
            padDriveByte7 = as<Vehicle>(static_cast<uint32_t>(vehicle))->padDriveByte7;
            const uint32_t driveByteArg = padDriveByte7;
            const uint64_t thisSaved = vehicle;
            self = static_cast<uint32_t>(thisSaved);
            call.leave(a0, driveByteArg);
            car.setFull(thisSaved);
        }
    }
    if (wide(padDriveByte7) != 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte7);
    }
    else
    {
        padButtonsByte2 = as<Vehicle>(self)->padButtonsByte;
        call.leave(v0, padButtonsByte2);
        if (wide(padButtonsByte2) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost)));
            goto rate;
        }
        pitchInput = as<Vehicle>(self)->padDriveByte7;
    }
    call.leave(v0, static_cast<int64_t>(pitchInput.full()) < 2);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t padButtonsByte = as<Vehicle>(self)->padButtonsByte;
            buttonsBelow2 = static_cast<int64_t>(wide(padButtonsByte)) < 2;
            call.leave(v0, buttonsBelow2);
        }
        if (wide(buttonsBelow2) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost)));
            goto rate;
        }
    }
    call.leave(v0, 0x7f);
    if (pitchInput.full() == 0)
    {
        padButtonsByte3 = as<Vehicle>(self)->padButtonsByte;
        call.leave(v1, padButtonsByte3);
        if (wide(padButtonsByte3) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost)));
            goto rate;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost)));
    }
    else
    {
        as<Vehicle>(self)->pitchBoost = 1u;
        const uint64_t pitchBoost = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost));
        call.leave64(v0, pitchBoost);
    }
rate:
    pitchRate = as<Vehicle>(self)->pitchRate;
    easeTo = pitchRate;
    easeRate = as<Vehicle>(self)->pitchEase;
    if (call.reg64(v0) != 0)
    {
        easeTo = bozo::fadd(ctx, pitchRate, pitchRate);
    }
    else
    {
        const uint32_t padDriveByte72 = as<Vehicle>(self)->padDriveByte7;
        const uint32_t driveBelow2 = static_cast<int64_t>(wide(padDriveByte72)) < 2;
    }
    call.leave64(v0, call.reg64(a0) & 0xffull);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->padButtonsByte);
    }
    else
    {
        {
            padDriveByte73 = as<Vehicle>(self)->padDriveByte7;
            driveBelow2b = static_cast<int64_t>(wide(padDriveByte73)) < 2;
            call.leave(v0, driveBelow2b);
            call.leave(v1, padDriveByte73);
        }
        if (wide(driveBelow2b) == 0)
        {
            {
                const uint32_t upInputInt = padDriveByte73;
                const uint32_t upInputFloat = bozo::ps2f::fromInt(upInputInt);
                const uint32_t c0_00787402 = 0x3c010204u; // 0.00787402f
                const uint32_t upInputRate = bozo::fmul(ctx, upInputFloat, easeTo);
                const uint32_t scaledUpRate = bozo::fmul(ctx, upInputRate, c0_00787402);
                f[0] = upInputRate;
                f[1] = c0_00787402;
                easeTo = scaledUpRate;
            }
        }
        easeEpsilon = 0x38d1b717u; // 0.0001f
        easeFrom = as<Vehicle>(self)->angularStepWord;
        goto follow;
    }
    downInput.setFull(call.reg64(v0));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, static_cast<int64_t>(downInput.full()) < 2);
        if (call.reg64(v0) != 0)
        {
            easeTo = easeTo ^ 0x80000000;
        }
        else
        {
            {
                const uint32_t downInputInt = downInput;
                const uint32_t downInputFloat = bozo::ps2f::fromInt(downInputInt);
                const uint32_t c0_007874022 = 0x3c010204u; // 0.00787402f
                const uint32_t downInputRate = bozo::fmul(ctx, downInputFloat, easeTo);
                const uint32_t scaledDownRate = bozo::fmul(ctx, downInputRate, c0_007874022);
                const uint32_t negScaledDownRate = scaledDownRate ^ 0x80000000;
                f[0] = downInputRate;
                f[1] = c0_007874022;
                easeTo = negScaledDownRate;
            }
        }
        easeEpsilon = 0x38d1b717u; // 0.0001f
        easeFrom = as<Vehicle>(self)->angularStepWord;
        goto follow;
    }
    grip = as<Vehicle>(self)->grip;
    f[0] = grip;
    zero = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    easeFrom = as<Vehicle>(self)->angularStepWord;
    if (!bozo::fcond(ctx))
        goto inAir;
    bozo::fcompare(ctx, bozo::ps2f::eq(easeFrom, zero));
    if (bozo::fcond(ctx))
    {
        easeFrom = as<Vehicle>(self)->orientationForwardWord8;
        goto levelRead;
    }
    call.leave(at, 0x3e800000); // 0.25f
    easeRate = 0x3e800000u;
    easeEpsilon = 0x3a83126fu; // 0.001f
    easeTo = zero;
    if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    angularStepWord = easedStep;
    f[1] = angularStepWord;
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, angularStepWord));
    as<Vehicle>(self)->angularStepWord = angularStepWord;
    if (bozo::fcond(ctx))
    {
        pitchDeadZone = as<Vehicle>(self)->pitchDeadZone;
        f[0] = pitchDeadZone;
        bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord, pitchDeadZone));
         goto snap;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], zero));
    if (!bozo::fcond(ctx))
    {
        easeFrom = as<Vehicle>(self)->orientationForwardWord8;
        goto levelRead;
    }
    pitchDeadZone2 = as<Vehicle>(self)->pitchDeadZone;
    negDeadZone = pitchDeadZone2 ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(negDeadZone, f[1]));
snap:
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(self)->angularStepWord = zero;
    }
    easeFrom = as<Vehicle>(self)->orientationForwardWord8;
levelRead:
    easeTo = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(easeFrom, 0u));
    call.leave64(ra, as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto doneNoWrite;
    keepTilt = as<Vehicle>(self)->keepTilt;
    call.leave(v0, keepTilt);
    if (wide(keepTilt) != 0)
    {
        hasCamera = as<Vehicle>(self)->hasCamera;
        call.leave(v0, hasCamera);
        if (wide(hasCamera) != 0)
        {
            savedS0 = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedS0;
            car.setFull(savedS0);
            self = car;
            f[20] = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20;
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    easeRate = 0x3c23d70au; // 0.01f
    easeEpsilon = 0x3ba3d70au; // 0.005f
     if (call.callGuest(8, kSmoothEasyIn, kLevelled)) return;
levelled:
    // type: s0 Vehicle
    as<Vehicle>(self)->orientationForwardWord8 = easedLevel;
    goto done;
inAir:
    bozo::fcompare(ctx, bozo::ps2f::eq(easeFrom, zero));
    call.leave64(ra, as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto doneNoWrite;
    // type: s0 Vehicle
    airborne = as<Vehicle>(self)->airborne;
    call.leave(v0, airborne);
    if (wide(airborne) != 0)
    {
        savedS02 = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedS0;
        car.setFull(savedS02);
        self = car;
        f[20] = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(at, 0x3e800000); // 0.25f
    easeRate = 0x3e800000u;
    easeTo = zero;
    easeEpsilon = 0x3a83126fu; // 0.001f
follow:
     if (call.callGuest(8, kSmoothEasyIn, kFollowed)) return;
followed:
    // type: s0 Vehicle
    as<Vehicle>(self)->angularStepWord = easedStep;
done:
    call.leave64(ra, as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedRa);
doneNoWrite:
    savedS03 = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedS0;
    car.setFull(savedS03);
    self = car;
    f[20] = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1aa5f0, 0x1aa73cu, 0x1aa7ccu, 0x1aa808u);

// void Vehicle::vehicleUpdateRoll(void): on the ground (+0x3e0 0, +0x474 cleared): a car rolled over (+0x490) is
// turned upright (+0x490 0; its matrix +0xd0 copied to sp+0x40, turned by pi (mathfSetFVector at sp+0x80,
// mathfRotMatrixRPH at sp, mathfMulMatrix) and "Done rolling over" printed); one upside down (+0xf8 under 0) with
// none of +0x491, +0x58f, +0x590 starts rolling over ("Start rolling over", +0x434 and +0x438 0, +0x490 1); else the
// roll aims at +0x2dc * 60 degrees (held within +/-60), at a rate of 0.08 less 0.07 per 60 degrees still to turn
// (boundFAngle on sp+0x90), 0.01 at least. Then +0x548 = smoothEasyInAngle(+0x548, aim, rate, 0.0001) unless +0x2130
// and +0x20bc are both set. In the air +0x1f4 decays (0.98 with +0x1ef8, else 0.5) and +0x474 is set when
// vehicleShouldBeDrifting. s3 this, s1/s2/s0 the matrices, f20 0, f21 the aim, f22 the rate (saved at sp+0xf0..).
TMB_ROUTINE(0x1aa820, "vehicleUpdateRoll__7Vehicle", calls, none)
{
    uint32_t grip;
    uint32_t orientationUpWord8;
    uint32_t cminus1_0472;
    uint32_t bodyRoll;
    uint32_t rollDelta3;
    uint32_t angularStepWord4;
    uint32_t c0_98;
    uint32_t c0_01;
    uint32_t rad60;
    uint64_t rolledOver;
    uint64_t steering;
    uint32_t padDriveByte7;
    uint32_t padButtonsByte;
    uint32_t hasCamera;
    uint32_t airborne;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleShouldBeDrifting = 0x1aaaa0, kBoundFAngle = 0x1bffc8, kMathfMulMatrix = 0x1da318, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kSmoothEasyInAngle = 0x1ee258, kPrint = 0x21d1c8, kCopied = 0x1aa888, kTurnSet = 0x1aa8a0, kTurnMade = 0x1aa8ac, kTurned = 0x1aa8bc, kDonePrinted = 0x1aa8c8, kStartPrinted = 0x1aa914, kBounded = 0x1aa970, kRolled = 0x1aa9d0, kDrifting = 0x1aaa20
    };
    const RegVar shouldDrift{call, v0}; // v0, role 22
    const RegVar orientCopy{call, s1}; // s1, role 1
    const RegVar carOrientation{call, s2}; // s2, role 1
    const RegVar thisVehicle{call, s3}; // s3, role 1
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedRoll = f[0]; // f0, role 14
    uint32_t &decayedStep = f[0]; // f0, role 17
    uint32_t &zero = f[20]; // f20
    uint32_t &rollAim = f[21]; // f21
    uint32_t &rollRate = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kCopied:
        goto copied;
    case kTurnSet:
        goto turnSet;
    case kTurnMade:
        goto turnMade;
    case kTurned:
        goto turned;
    case kDonePrinted:
        goto donePrinted;
    case kStartPrinted:
        goto startPrinted;
    case kBounded:
        goto bounded;
    case kRolled:
        goto rolled;
    case kDrifting:
        goto drifting;
    default:
        return;
    }
    call.open64(0x110, {{s3, 0xd0}, {ra, 0xe0}, {s2, 0xc0}, {s1, 0xb0}, {s0, 0xa0}});
    as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF20 = f[20];
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF22 = f[22];
    as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF21 = f[21];
    zero = 0;
    grip = as<Vehicle>(self)->grip;
    f[0] = grip;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    rollAim = 0u;
    if (!bozo::fcond(ctx))
        goto inAir;
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->rolledOver));
    call.leave64(v0, rolledOver);
    rollRate = 0x3c23d70au; // 0.01f
    as<Vehicle>(self)->drifting = 0;
    if (rolledOver != 0)
    {
        orientCopy = call.sp() + offsetof(VehicleVehicleUpdateRollFrame, orientationCopy);
        carOrientation = self + 0xd0;
        as<Vehicle>(self)->rolledOver = 0;
        if (call.callGuest(8, kMathfCopyMatrix, kCopied, {argIn64(a0, orientCopy.full()), argIn64(a1, carOrientation.full())})) return;
    copied:
        call.leave(s0, call.sp() + offsetof(VehicleVehicleUpdateRollFrame, turnAngles));
        f[12] = zero;
        f[13] = 0x40490fdbu; // 3.14159f
        call.move(a0, s0);
        f[14] = f[12];
        if (call.callGuest(8, kMathfSetFVector, kTurnSet)) return;
    turnSet:
        if (call.callGuest(8, kMathfRotMatrixRPH, kTurnMade, {argIn64(a1, call.reg64(s0)), argIn64(a0, call.reg64(sp))})) return;
    turnMade:
        if (call.callGuest(8, kMathfMulMatrix, kTurned, {argIn64(a2, orientCopy.full()), argIn64(a0, carOrientation.full()), argIn64(a1, call.reg64(sp))})) return;
    turned:
        {
            if (call.callGuest(8, kPrint, kDonePrinted, {argIn(a0, 0x4f1900u)})) return;
        }
    donePrinted:
        call.leave(v0, as<Vehicle>(self)->keepTilt);
        goto easeCheckRead;
    }
    orientationUpWord8 = as<Vehicle>(self)->orientationUpWord8;
    f[0] = orientationUpWord8;
    bozo::fcompare(ctx, bozo::ps2f::lt(orientationUpWord8, zero));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Vehicle>(self)->steerRatio;
    }
    else
    {
        steering = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->steering));
        call.leave64(v0, steering);
        if (steering != 0)
        {
            call.leave(v0, as<Vehicle>(self)->keepTilt);
            goto easeCheckRead;
        }
        padDriveByte7 = as<Vehicle>(self)->padDriveByte7;
        call.leave(v0, padDriveByte7);
        if (wide(padDriveByte7) != 0)
        {
            call.leave(v0, as<Vehicle>(self)->keepTilt);
            goto easeCheckRead;
        }
        padButtonsByte = as<Vehicle>(self)->padButtonsByte;
        call.leave(v0, padButtonsByte);
        if (wide(padButtonsByte) != 0)
        {
            call.leave(v0, as<Vehicle>(self)->keepTilt);
            goto easeCheckRead;
        }
        {
            if (call.callGuest(8, kPrint, kStartPrinted, {argIn(a0, 0x4f1918u)})) return;
        }
    startPrinted:
        call.leave(v1, 1);
        as<Vehicle>(self)->rollOverTime = 0;
        as<Vehicle>(self)->rolledOver = 1u;
        as<Vehicle>(self)->rollCounter = 0;
        goto easeCheck;
    }
    {
        rad60 = 0x3f860a92u; // 1.0472f
        const uint32_t rawRollAim = bozo::fmul(ctx, f[0], rad60);
        bozo::fcompare(ctx, bozo::ps2f::lt(rad60, rawRollAim));
        f[1] = rad60;
        rollAim = rawRollAim;
    }
    if (bozo::fcond(ctx))
    {
        rollAim = rad60;
    }
    else
    {
        cminus1_0472 = 0xbf860a92u; // -1.0472f
        f[0] = cminus1_0472;
        bozo::fcompare(ctx, bozo::ps2f::lt(rollAim, cminus1_0472));
        if (bozo::fcond(ctx))
        {
            rollAim = cminus1_0472;
        }
    }
    bodyRoll = as<Vehicle>(self)->bodyRoll;
    call.leave(a0, call.sp() + offsetof(VehicleVehicleUpdateRollFrame, rollDelta));
    rollDelta3 = bozo::fsub(ctx, rollAim, bodyRoll);
    f[0] = rollDelta3;
    as<VehicleVehicleUpdateRollFrame>(call.sp())->rollDelta = rollDelta3;
    if (call.callGuest(8, kBoundFAngle, kBounded)) return;
bounded:
    {
        const uint32_t rollDelta2 = as<VehicleVehicleUpdateRollFrame>(call.sp())->rollDelta;
        const uint32_t c0_07 = 0x3d8f5c29u; // 0.07f
        const uint32_t absRollDelta = rollDelta2 & 0x7FFFFFFFu;
        const uint32_t rad602 = 0x3f860a92u; // 1.0472f
        const uint32_t c0_08 = 0x3da3d70au; // 0.08f
        c0_01 = 0x3c23d70au; // 0.01f
        const uint32_t deltaSlowdown = bozo::fmul(ctx, absRollDelta, c0_07);
        const uint32_t rateSlowdown = bozo::fdiv(ctx, deltaSlowdown, rad602);
        const uint32_t rawRollRate = bozo::fsub(ctx, c0_08, rateSlowdown);
        bozo::fcompare(ctx, bozo::ps2f::lt(rawRollRate, c0_01));
        f[0] = rateSlowdown;
        f[1] = rad602;
        f[2] = c0_08;
        f[3] = c0_07;
        f[4] = c0_01;
        rollRate = rawRollRate;
    }
    if (bozo::fcond(ctx))
    {
        rollRate = c0_01;
    }
easeCheck:
    call.leave(v0, as<Vehicle>(self)->keepTilt);
easeCheckRead:
    if (call.reg64(v0) == 0)
    {
        f[12] = as<Vehicle>(self)->bodyRoll;
    }
    else
    {
        hasCamera = as<Vehicle>(self)->hasCamera;
        call.leave(v0, hasCamera);
        call.leave64(ra, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedRa);
        if (wide(hasCamera) != 0)
            goto restore;
        f[12] = as<Vehicle>(self)->bodyRoll;
    }
    f[13] = rollAim;
    f[15] = 0x38d1b717u; // 0.0001f
    f[14] = rollRate;
    if (call.callGuest(8, kSmoothEasyInAngle, kRolled)) return;
rolled:
    as<Vehicle>(self)->bodyRoll = easedRoll;
    goto done;
inAir:
    angularStepWord4 = as<Vehicle>(self)->angularStepWord4;
    f[1] = angularStepWord4;
    bozo::fcompare(ctx, bozo::ps2f::eq(angularStepWord4, zero));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->drifting)));
    }
    else
    {
        {
            airborne = as<Vehicle>(self)->airborne;
            f[0] = 0x3f000000u;
            call.leave(at, 0x3f000000);
            call.leave(v0, airborne);
        }
        if (wide(airborne) == 0)
        {
            f[0] = bozo::fmul(ctx, angularStepWord4, 0x3f000000u);
        }
        else
        {
            c0_98 = 0x3f7ae148u; // 0.98f
            decayedStep = bozo::fmul(ctx, angularStepWord4, c0_98);
        }
        as<Vehicle>(self)->angularStepWord4 = decayedStep;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->drifting)));
    }
    call.leave64(ra, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    if (call.callGuest(8, kVehicleShouldBeDrifting, kDrifting, {argIn64(a0, thisVehicle.full())})) return;
drifting:
    {
        const bool c = shouldDrift.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<Vehicle>(self)->drifting = 1u;
        }
    }
done:
    call.leave64(ra, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedRa);
restore:
    call.leave64(s3, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedS0);
    f[22] = as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF22;
    f[21] = as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1aa820, 0x1aa888u, 0x1aa8a0u, 0x1aa8acu, 0x1aa8bcu, 0x1aa8c8u, 0x1aa914u, 0x1aa970u, 0x1aa9d0u, 0x1aaa20u);

// void Vehicle::vehicleCleanUp(void): puts the car's effects away. With +0x483: animation kind + 14 (+0x20a8, of
// +0x20a4) handles 0 and (with the switch +0x2048) 1 back to frame 0 (animationGetHandle at sp, animationSetToFrame),
// switches +0x2044 and +0x2048 off, +0x448, +0x44c and +0x483 0. Burning (+0x485): +0x460 and +0x485 0, the fire
// effect (+0x2b14) killed and -1, FlameSound::terminateFlameSound(+0x2b18). Effects +0x1d18 and +0x1e08 killed and -1.
// Shielded (+0x484): +0x454 and +0x484 0, switches +0x204c and +0x2050 off, ShieldSound::terminate(+0x2b1c), +0x48b
// set unless +0x48a. +0x458, +0x45c and +0x487 0, effect +0x2b10 killed and -1; the kind + 6 animations 0..8, 30 and
// 31 to frame 0; a player car (+0x580 1) in a game of under 3 players gets shadowRestoreVp. s1 this, s0 -1 / index.
TMB_ROUTINE(0x1a8018, "vehicleCleanUp__7Vehicle", calls, none)
{
    uint32_t freezeSwitch2;
    uint64_t onFire;
    uint64_t shieldUp;
    uint64_t flags488Byte2;
    uint32_t state;
    uint64_t savedS1;
    uint64_t savedS12;
    uint64_t frozen;
    uint32_t fewPlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShadowRestoreVp = 0x15e320, kTerminateShieldSound = 0x172318, kTerminateFlameSound = 0x17a070, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHierSetSwitch = 0x1d4ff8, kParticleKillFx = 0x1e70b0, kFirstHandle = 0x1a8054, kFirstFrame = 0x1a8060, kFirstOff = 0x1a806c, kSecondOff = 0x1a8080, kSecondHandle = 0x1a8098, kSecondFrame = 0x1a80a4, kFireKilled = 0x1a80cc, kFireSilenced = 0x1a80dc, kFirstFxKilled = 0x1a80e8, kSecondFxKilled = 0x1a80f4, kShieldOff = 0x1a8114, kShieldOff2 = 0x1a8120, kShieldSilenced = 0x1a8128, kThirdFxKilled = 0x1a8154, kAnimationHandle = 0x1a8178, kAnimationFrame = 0x1a8184, kHandle30 = 0x1a81a8, kFrame30 = 0x1a81b4, kHandle31 = 0x1a81cc, kFrame31 = 0x1a81d8, kShadowRestored = 0x1a820c, kAnimation = 0x1a8160
    };
    const RegVar slotIndex{call, s0}; // s0, role 2,3
    const RegVar car{call, s1}; // s1
    uint32_t index = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = car; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetFrame = f[12]; // f12
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFirstHandle:
        goto firstHandle;
    case kFirstFrame:
        goto firstFrame;
    case kFirstOff:
        goto firstOff;
    case kSecondOff:
        goto secondOff;
    case kSecondHandle:
        goto secondHandle;
    case kSecondFrame:
        goto secondFrame;
    case kFireKilled:
        goto fireKilled;
    case kFireSilenced:
        goto fireSilenced;
    case kFirstFxKilled:
        goto firstFxKilled;
    case kSecondFxKilled:
        goto secondFxKilled;
    case kShieldOff:
        goto shieldOff;
    case kShieldOff2:
        goto shieldOff2;
    case kShieldSilenced:
        goto shieldSilenced;
    case kThirdFxKilled:
        goto thirdFxKilled;
    case kAnimation:
        goto animation;
    case kAnimationHandle:
        goto animationHandle;
    case kAnimationFrame:
        goto animationFrame;
    case kHandle30:
        goto handle30;
    case kFrame30:
        goto frame30;
    case kHandle31:
        goto handle31;
    case kFrame31:
        goto frame31;
    case kShadowRestored:
        goto shadowRestored;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<VehicleVehicleCleanUpFrame>(call.sp())->savedF20 = f[20];
            frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->frozen));
            const uint64_t frozenFlag = frozen;
            const uint64_t thisSaved = vehicle;
            self = static_cast<uint32_t>(thisSaved);
            call.leave64(v0, frozenFlag);
            call.leave(a3, 0);
            car.setFull(thisSaved);
        }
    }
    if (frozen != 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(self)->vehicleKind;
            const uint64_t animHandle = call.reg64(sp);
            const uint32_t carId = as<Vehicle>(self)->carId;
            zero = 0;
            const uint32_t kind = vehicleKind + 0xe;
            if (call.callGuest(8, kAnimationGetHandle, kFirstHandle, {argIn64(a0, animHandle), argIn(a1, kind), argIn(a2, carId)})) return;
        }
    firstHandle:
        call.move(a0, sp);
        targetFrame = zero;
        if (call.callGuest(8, kAnimationSetToFrame, kFirstFrame)) return;
    firstFrame:
        if (call.callGuest(8, kHierSetSwitch, kFirstOff, {argIn(a0, as<Vehicle>(self)->freezeSwitch), argIn(a1, 0)})) return;
    firstOff:
        freezeSwitch2 = as<Vehicle>(self)->freezeSwitch2;
        call.leave(a0, freezeSwitch2);
        if (wide(freezeSwitch2) == 0)
        {
            // type: s1 Vehicle
            as<Vehicle>(self)->frozenTime = 0;
        }
        else
        {
            if (call.callGuest(8, kHierSetSwitch, kSecondOff, {argIn(a1, 0)})) return;
        secondOff:
            {
                const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
                const uint64_t animHandle2 = call.reg64(sp);
                const uint32_t carId2 = as<Vehicle>(self)->carId;
                const uint32_t kind2 = vehicleKind2 + 0xe;
                if (call.callGuest(8, kAnimationGetHandle, kSecondHandle, {argIn64(a0, animHandle2), argIn(a1, kind2), argIn(a2, carId2), argIn(a3, 1)})) return;
            }
        secondHandle:
            targetFrame = zero;
            if (call.callGuest(8, kAnimationSetToFrame, kSecondFrame, {argIn64(a0, call.reg64(sp))})) return;
        secondFrame:
            // type: s1 Vehicle
            as<Vehicle>(self)->frozenTime = 0;
        }
        // type: s1 Vehicle
        as<Vehicle>(self)->freezeFrame = 0;
        as<Vehicle>(self)->frozen = 0;
    }
    onFire = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(self)->onFire)));
    call.leave64(v0, onFire);
    if (onFire == 0)
    {
        call.leave(a0, as<Vehicle>(self)->tires[2].sprayFx);
    }
    else
    {
        // type: s1 Vehicle
        as<Vehicle>(self)->fireTime = 0;
        as<Vehicle>(self)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        if (call.callGuest(8, kParticleKillFx, kFireKilled, {argIn(a0, as<Vehicle>(self)->fireFx)})) return;
    fireKilled:
        {
            const uint32_t flameSound = self + 0x2b18;
            // type: s1 Vehicle
            as<Vehicle>(self)->fireFx = 0xffffffffu;
            call.leave(v0, 0xffffffffu);
            if (call.callGuest(8, kTerminateFlameSound, kFireSilenced, {argIn(a0, flameSound)})) return;
        }
    fireSilenced:
        call.leave(a0, as<Vehicle>(self)->tires[2].sprayFx);
    }
    call.leave(s0, 0xffffffff);
    index = call.reg(s0);
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    as<Vehicle>(self)->tires[2].sprayFx = index;
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled, {argIn(a0, as<Vehicle>(self)->tires[3].sprayFx)})) return;
secondFxKilled:
    shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(self)->shieldUp)));
    call.leave64(v0, shieldUp);
    as<Vehicle>(self)->tires[3].sprayFx = index;
    if (shieldUp != 0)
    {
        // type: s1 Vehicle
        as<Vehicle>(self)->shieldTime = 0;
        call.leave(a1, 0);
        as<Vehicle>(self)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        if (call.callGuest(8, kHierSetSwitch, kShieldOff, {argIn(a0, as<Vehicle>(self)->shieldSwitch)})) return;
    shieldOff:
        if (call.callGuest(8, kHierSetSwitch, kShieldOff2, {argIn(a0, as<Vehicle>(self)->shieldSwitch2), argIn(a1, 0)})) return;
    shieldOff2:
        if (call.callGuest(8, kTerminateShieldSound, kShieldSilenced, {argIn(a0, self + 0x2b1c)})) return;
    shieldSilenced:
        flags488Byte2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags488Byte2));
        call.leave64(v0, flags488Byte2);
        if (flags488Byte2 != 0)
        {
            as<Vehicle>(self)->cloakTime = 0;
            goto rest;
        }
        call.leave(v0, 1);
        as<Vehicle>(self)->flags488Byte3 = 1u;
    }
    as<Vehicle>(self)->cloakTime = 0;
rest:
    slotIndex = 0;
    index = slotIndex;
    as<Vehicle>(self)->uncloakCountdown = 0;
    as<Vehicle>(self)->cloaked = 0;
    if (call.callGuest(8, kParticleKillFx, kThirdFxKilled, {argIn(a0, as<Vehicle>(self)->cloakFx)})) return;
thirdFxKilled:
    {
        as<Vehicle>(self)->cloakFx = 0xffffffffu;
        const uint32_t vehicleKind3 = as<Vehicle>(self)->vehicleKind;
        call.leave(v0, 0xffffffffu);
        call.leave(a1, vehicleKind3);
    }
    while (true)
    {
animation:
        call.move(a3, s0);
        call.leave(a2, as<Vehicle>(self)->carId);
        call.move(a0, sp);
        call.leave(a1, call.reg(a1) + 6);
        slotIndex = index + 1;
        index = slotIndex;
        if (call.callGuest(8, kAnimationGetHandle, kAnimationHandle)) return;
    animationHandle:
        targetFrame = 0;
        if (call.callGuest(8, kAnimationSetToFrame, kAnimationFrame, {argIn64(a0, call.reg64(sp))})) return;
    animationFrame:
        call.leave(v0, static_cast<int64_t>(slotIndex.full()) < 9);
        call.leave(a1, as<Vehicle>(self)->vehicleKind);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kAnimation)) return;
    }
    call.move(a0, sp);
    call.leave(a2, as<Vehicle>(self)->carId);
    call.leave(a3, 0x1e);
    zero = 0;
    if (call.callGuest(8, kAnimationGetHandle, kHandle30, {argIn(a1, call.reg(a1) + 6)})) return;
handle30:
    call.move(a0, sp);
    targetFrame = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kFrame30)) return;
frame30:
    {
        const uint32_t vehicleKind4 = as<Vehicle>(self)->vehicleKind;
        const uint64_t animHandle3 = call.reg64(sp);
        const uint32_t carId3 = as<Vehicle>(self)->carId;
        const uint32_t kind3 = vehicleKind4 + 6;
        if (call.callGuest(8, kAnimationGetHandle, kHandle31, {argIn64(a0, animHandle3), argIn(a1, kind3), argIn(a2, carId3), argIn(a3, 0x1f)})) return;
    }
handle31:
    targetFrame = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kFrame31, {argIn64(a0, call.reg64(sp))})) return;
frame31:
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleVehicleCleanUpFrame>(call.sp())->savedRa);
    if (wide(state) == 1ull)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t playerCountBase = game + 0x1b0000u;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
            fewPlayers = static_cast<int64_t>(wide(playerCount)) < 3;
            call.leave(v0, playerCountBase);
            call.leave(v1, fewPlayers);
            call.leave(a0, 0x1b0000);
        }
        if (wide(fewPlayers) == 0)
        {
            savedS1 = as<VehicleVehicleCleanUpFrame>(call.sp())->savedS1;
            car.setFull(savedS1);
            self = car;
            goto doneTwo;
        }
        if (call.callGuest(8, kShadowRestoreVp, kShadowRestored, {argIn64(a0, car.full())})) return;
    shadowRestored:
        call.leave64(ra, as<VehicleVehicleCleanUpFrame>(call.sp())->savedRa);
    }
    savedS12 = as<VehicleVehicleCleanUpFrame>(call.sp())->savedS1;
    car.setFull(savedS12);
    self = car;
doneTwo:
    call.leave64(s0, as<VehicleVehicleCleanUpFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleCleanUpFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1a8018, 0x1a8054u, 0x1a8060u, 0x1a806cu, 0x1a8080u, 0x1a8098u, 0x1a80a4u, 0x1a80ccu, 0x1a80dcu, 0x1a80e8u, 0x1a80f4u, 0x1a8114u, 0x1a8120u, 0x1a8128u, 0x1a8154u, 0x1a8160u, 0x1a8178u, 0x1a8184u, 0x1a81a8u, 0x1a81b4u, 0x1a81ccu, 0x1a81d8u, 0x1a820cu);
TMB_WAITS(0x1a8018);

// void Vehicle::vehicleUpdatePeelingOut(bool going): a peeling car (+0x48f) under +0x318 fast (+0x2c4): starting
// (going false) +0x574, +0x538, +0x534 0, +0x540 = +0x364 less half of it times +0x2cc and +0x53c +/-10 degrees by the
// field count's parity (timerGetFieldCount). With +0x491 the swing +0x534 eases to +/-pi/2 by +0x1f8's sign
// (smoothEasyInAngle(0.02, 0.0001)) and +0x540 up to +0x364 (smoothEasyIn(0.04, 0.001)); else +0x538 eases to +0x53c
// (smoothEasyIn(0.02, 0.0001)) and +0x534 grows by it each field (+0x20c8), held within +/-pi/2. Then +0x540 *= 0.99
// and +0x530 = sinf(+0x534) * +0x540. Faster, +0x530 eases to 0 (smoothEasyInAngle(0.04, 0.0001)); not peeling, to 0
// by 0.75 (with +0x1ef8) or smoothEasyIn(0.08, 0.001). When +0x530 changed: the vector (-sinf(+0x530) * +0x3b0 * 1.8,
// 0, 0) at sp is turned by the matrix +0xd0 into +0x520 (the routine at 0x1da298) and +0x574 grows by +0x20c8.
// s0 this, a1 going, v1 changed.
TMB_ROUTINE(0x1abb18, "vehicleUpdatePeelingOut__7Vehicleb", calls, none)
{
    uint32_t speed;
    uint32_t peelOutSpeed;
    uint32_t peelSwingMax;
    uint32_t peelSwingTarget;
    uint32_t peelSwingTarget2;
    uint32_t angularStepWord8;
    uint32_t peelSwingAmplitude;
    uint32_t peelSwingMax2;
    uint32_t peelSwing3;
    uint32_t peelSwingAmplitude2;
    uint32_t peelSway;
    uint32_t bodyFrontY;
    uint32_t c1_8;
    uint32_t swayScale;
    uint32_t swayX;
    uint32_t halfPi;
    uint32_t airborne;
    uint64_t flags488Byte7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldCount = 0x1f6a48, kSinf = 0x213aa0, kCounted = 0x1abb84, kSwung = 0x1abbec, kPushed = 0x1abc18, kRateEased = 0x1abc34, kSwingSine = 0x1abc94, kStraightened = 0x1abcc8, kEased = 0x1abd18, kSine = 0x1abd30, kTransformed = 0x1abd60
    };
    const RegVar fieldCount{call, v0}; // v0, role 3
    const RegVar oddField{call, v0}; // v0, role 4
    const RegVar going{call, a1}; // a1, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSwing = f[0]; // f0, role 7
    uint32_t &easedAmplitude = f[0]; // f0, role 8
    uint32_t &easedRate = f[0]; // f0, role 9
    uint32_t &swingSin = f[0]; // f0, role 13
    uint32_t &easedSway = f[0]; // f0, role 15,17
    uint32_t &swaySin = f[0]; // f0, role 18
    uint32_t &negSwaySin = f[0]; // f0, role 19
    uint32_t &easeTo = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    switch (call.from)
    {
    case 0:
        break;
    case kCounted:
        goto counted;
    case kSwung:
        goto swung;
    case kPushed:
        goto pushed;
    case kRateEased:
        goto rateEased;
    case kSwingSine:
        goto swingSine;
    case kStraightened:
        goto straightened;
    case kEased:
        goto eased;
    case kSine:
        goto sine;
    case kTransformed:
        goto transformed;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
    {
        const uint64_t vehicle = call.reg64(a0);
        flags488Byte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->flags488Byte7));
        call.leave64(v0, flags488Byte7);
        call.leave(v1, 0);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (flags488Byte7 == 0)
        goto notPeeling;
    speed = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed;
    peelOutSpeed = as<Vehicle>(vehicleSaved)->peelOutSpeed;
    f[0] = peelOutSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed, peelOutSpeed));
    if (!bozo::fcond(ctx))
    {
        f[12] = as<Vehicle>(vehicleSaved)->peelSway;
        goto fast;
    }
    if (going.full() != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->steering)));
    }
    else
    {
        peelSwingMax = as<Vehicle>(vehicleSaved)->peelSwingMax;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t halfSwingMax = bozo::fmul(ctx, peelSwingMax, 0x3f000000u);
            as<Vehicle>(vehicleSaved)->peelFrames = 0;
            as<Vehicle>(vehicleSaved)->peelSwingRate = 0;
            as<Vehicle>(vehicleSaved)->peelSwing = 0;
            const uint32_t swingCut = bozo::fmul(ctx, halfSwingMax, speedRatio);
            const uint32_t swingAmplitude = bozo::fsub(ctx, peelSwingMax, swingCut);
            as<Vehicle>(vehicleSaved)->peelSwingAmplitude = swingAmplitude;
            f[0] = swingCut;
            f[1] = swingAmplitude;
            f[2] = speedRatio;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kCounted)) return;
    counted:
        oddField.setFull(fieldCount.full() & 0x1ull);
        if (oddField.full() != 0)
        {
            peelSwingTarget = 0x3e32b8c3u; // 0.174533f
            f[0] = peelSwingTarget;
            as<Vehicle>(vehicleSaved)->peelSwingTarget = peelSwingTarget;
        }
        else
        {
            peelSwingTarget2 = 0xbe32b8c3u; // -0.174533f
            f[0] = peelSwingTarget2;
            as<Vehicle>(vehicleSaved)->peelSwingTarget = peelSwingTarget2;
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->steering)));
    }
    if (call.reg64(v0) == 0)
    {
        f[12] = as<Vehicle>(vehicleSaved)->peelSwingRate;
        goto rock;
    }
    angularStepWord8 = as<Vehicle>(vehicleSaved)->angularStepWord8;
    f[1] = angularStepWord8;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, angularStepWord8));
    f[12] = as<Vehicle>(vehicleSaved)->peelSwing;
    if (bozo::fcond(ctx))
    {
        easeTo = 0x3fc90fdbu; // 1.5708f
         goto swingEase;
    }
    easeTo = 0xbfc90fdbu; // -1.5708f
swingEase:
    easeRate = 0x3ca3d70au; // 0.02f
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kSwung)) return;
swung:
    as<Vehicle>(vehicleSaved)->peelSwing = easedSwing;
    peelSwingAmplitude = as<Vehicle>(vehicleSaved)->peelSwingAmplitude;
    f[1] = peelSwingAmplitude;
    peelSwingMax2 = as<Vehicle>(vehicleSaved)->peelSwingMax;
    easeTo = peelSwingMax2;
    bozo::fcompare(ctx, bozo::ps2f::lt(peelSwingAmplitude, peelSwingMax2));
    if (!bozo::fcond(ctx))
        goto decayRead;
    easeRate = 0x3d23d70au; // 0.04f
    easeEpsilon = 0x3a83126fu; // 0.001f
    f[12] = f[1];
    if (call.callGuest(8, kSmoothEasyIn, kPushed)) return;
pushed:
    f[1] = easedAmplitude;
    as<Vehicle>(vehicleSaved)->peelSwingAmplitude = easedAmplitude;
    goto decayRead;
rock:
    easeRate = 0x3ca3d70au; // 0.02f
    easeEpsilon = 0x38d1b717u; // 0.0001f
    easeTo = as<Vehicle>(vehicleSaved)->peelSwingTarget;
    if (call.callGuest(8, kSmoothEasyIn, kRateEased)) return;
rateEased:
    {
        const uint32_t frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t frameTimeFloat = bozo::ps2f::fromInt(frameTime2);
        as<Vehicle>(vehicleSaved)->peelSwingRate = easedRate;
        const uint32_t peelSwing = as<Vehicle>(vehicleSaved)->peelSwing;
        halfPi = 0x3fc90fdbu; // 1.5708f
        const uint32_t swingStep = bozo::fmul(ctx, easedRate, frameTimeFloat);
        const uint32_t grownSwing = bozo::fadd(ctx, peelSwing, swingStep);
        bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, grownSwing));
        as<Vehicle>(vehicleSaved)->peelSwing = grownSwing;
        f[0] = swingStep;
        f[1] = frameTimeFloat;
        f[2] = grownSwing;
        f[3] = halfPi;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->peelSwing = halfPi;
    }
    else
    {
        peelSwing3 = 0xbfc90fdbu; // -1.5708f
        f[0] = peelSwing3;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], peelSwing3));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->peelSwing = peelSwing3;
        }
    }
    f[1] = as<Vehicle>(vehicleSaved)->peelSwingAmplitude;
decayRead:
    {
        const uint32_t c0_99 = 0x3f7d70a4u; // 0.99f
        const uint32_t peelSwing2 = as<Vehicle>(vehicleSaved)->peelSwing;
        const uint32_t dampedAmplitude = bozo::fmul(ctx, f[1], c0_99);
        as<Vehicle>(vehicleSaved)->peelSwingAmplitude = dampedAmplitude;
        f[0] = dampedAmplitude;
        f[12] = peelSwing2;
    }
    if (call.callGuest(8, kSinf, kSwingSine)) return;
swingSine:
    peelSwingAmplitude2 = as<Vehicle>(vehicleSaved)->peelSwingAmplitude;
    f[1] = peelSwingAmplitude2;
    f[0] = bozo::fmul(ctx, swingSin, peelSwingAmplitude2);
    goto eased;
fast:
    easeTo = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], 0u));
    call.leave(v1, 1);
    if (bozo::fcond(ctx))
        goto apply;
    easeRate = 0x3d23d70au; // 0.04f
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kStraightened)) return;
straightened:
    as<Vehicle>(vehicleSaved)->peelSway = easedSway;
    goto changed;
notPeeling:
    peelSway = as<Vehicle>(vehicleSaved)->peelSway;
    f[12] = peelSway;
    easeTo = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(peelSway, 0u));
    if (bozo::fcond(ctx))
        goto apply;
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne);
    if (wide(airborne) != 0)
    {
        call.leave(at, 0x3f400000); // 0.75f
        f[0] = bozo::fmul(ctx, f[12], 0x3f400000u);
    }
    else
    {
        easeRate = 0x3da3d70au; // 0.08f
        easeEpsilon = 0x3a83126fu; // 0.001f
         if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
    }
eased:
    as<Vehicle>(vehicleSaved)->peelSway = easedSway;
changed:
    call.leave(v1, 1);
apply:
    call.leave64(ra, as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 0)
    {
        f[12] = as<Vehicle>(vehicleSaved)->peelSway;
        if (call.callGuest(8, kSinf, kSine)) return;
    sine:
        bodyFrontY = as<Vehicle>(vehicleSaved)->bodyFrontY;
        negSwaySin = swaySin ^ 0x80000000;
        c1_8 = 0x3fe66666u; // 1.8f
        f[2] = c1_8;
        call.leave(a0, vehicleSaved + 0xd0);
        as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->swayY = 0;
        call.move(a1, sp);
        swayScale = bozo::fmul(ctx, bodyFrontY, c1_8);
        f[1] = swayScale;
        as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->swayZ = 0;
        call.leave(a2, vehicleSaved + 0x520);
        swayX = bozo::fmul(ctx, negSwaySin, swayScale);
        f[0] = swayX;
        as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->swayX = swayX;
        if (call.callGuest(8, kTransform, kTransformed)) return;
    transformed:
        {
            const uint32_t peelFrames = as<Vehicle>(vehicleSaved)->peelFrames;
            const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
            const uint32_t peelFrames2 = peelFrames + frameTime;
            as<Vehicle>(vehicleSaved)->peelFrames = peelFrames2;
            const uint64_t savedRa = as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->savedRa;
            call.leave(v0, peelFrames2);
            call.leave(v1, frameTime);
            call.leave64(ra, savedRa);
        }
    }
    call.leave64(s0, as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1abb18, 0x1abb84u, 0x1abbecu, 0x1abc18u, 0x1abc34u, 0x1abc94u, 0x1abcc8u, 0x1abd18u, 0x1abd30u, 0x1abd60u);
TMB_WAITS(0x1abb18);

// void Vehicle::vehicleReactToWeaponDamage(_fvector *dir, int damage, bool scaled): the strength s4 is the damage (50
// for 1000), f20 it as a float (times 0.0075 when scaled). The direction in the car's frame at sp+0x40 (the routine at
// 0x1da1e8 by the matrix +0xd0, or with +0x1790 of 3 or more by a matrix made from the normal +0xe0 at sp
// (mathfMatrixFromNormal)), x and y negated, mathfNormalize, a z under 0.4 dropped. Each of the four tires (+0x1a90,
// 0xf0 apart) not off the ground (+0xb8 0) and with +0x64 at most 0 jumps (tireInitJump(i)) when f20 * (+/-x +/-y + z),
// the signs by its corner, is over 0.1. The strength is held at 50; unscaled, a direction with x or y and |z| under
// 0.5 is normalized and slides the car (collisSlideVehicle(dir, strength, 0.08)). +0x1ef4 = 1. s3 this, s2 dir, s6
// scaled, s1 the tire, s0 its index, s5 strength under 51, fp 1, s7 2; f20..f22 saved at sp+0xf0..0x100.
TMB_ROUTINE(0x1af088, "vehicleReactToWeaponDamage__7VehicleP8_fvectorib", calls, none)
{
    uint32_t localDirY2;
    uint32_t localDirX3;
    uint32_t localDirY3;
    uint32_t localDirZ2;
    uint32_t c0_4;
    uint32_t fallDrop;
    uint32_t inAir;
    uint32_t contactBelow3;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisSlideVehicle = 0x11a260, kTireInitJump = 0x18ad58, kTransform = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfMatrixFromNormal = 0x1dbef0, kTransformed = 0x1af120, kMatrixMade = 0x1af134, kTransformedByNormal = 0x1af148, kNormalized = 0x1af16c, kJumped = 0x1af258, kDirNormalized = 0x1af2d4, kSlid = 0x1af2f0, kTire = 0x1af1a0
    };
    const RegVar scaleFlag{call, s6}; // s6, role 1
    const RegVar damageArg{call, a2}; // a2, role 0
    const RegVar localDir{call, s0}; // s0, role 1,2
    const RegVar tireIndex{call, s0}; // s0, role 3,4,5,6
    const RegVar damageDir{call, s2}; // s2, role 1
    const RegVar thisVehicle{call, s3}; // s3, role 1
    const RegVar tireAt{call, s1}; // s1
    const RegVar damageStrength{call, s4}; // s4
    uint32_t tireCursor = tireAt; // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hitX = f[0]; // f0, role 18
    uint32_t &hitY = f[0]; // f0, role 20
    uint32_t &hitZ = f[0]; // f0, role 21
    uint32_t &absHitZ = f[0]; // f0, role 22
    uint32_t &hitStrength = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kTransformed:
        goto transformed;
    case kMatrixMade:
        goto matrixMade;
    case kTransformedByNormal:
        goto transformedByNormal;
    case kNormalized:
        goto normalized;
    case kTire:
        goto tire;
    case kJumped:
        goto jumped;
    case kDirNormalized:
        goto dirNormalized;
    case kSlid:
        goto slid;
    default:
        return;
    }
    call.open64(0x110, {{s4, 0x90}, {s6, 0xb0}, {s3, 0x80}, {s2, 0x70}, {ra, 0xe0}, {fp, 0xd0}, {s7, 0xc0}, {s5, 0xa0}, {s1, 0x60}, {s0, 0x50}});
    call.leave64(v0, damageArg.full() ^ 0x3e8ull);
    damageStrength = 0x32;
    if (call.reg64(v0) != 0)
        damageStrength.setFull(damageArg.full());
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    damageDir.setFull(call.reg64(a1));
    fvector = damageDir;
    scaleFlag.setFull(call.reg64(a3));
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF22 = f[22];
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF21 = f[21];
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF20 = f[20];
    if (scaleFlag.full() != 0)
    {
        {
            const uint32_t damageInt = damageStrength;
            const uint32_t damageFloat = bozo::ps2f::fromInt(damageInt);
            const uint32_t c0_0075 = 0x3bf5c28fu; // 0.0075f
            const uint32_t scaledDamage = bozo::fmul(ctx, damageFloat, c0_0075);
            f[0] = c0_0075;
            f[1] = damageFloat;
            hitStrength = scaledDamage;
        }
    }
    else
    {
        hitStrength = damageStrength;
        hitStrength = bozo::ps2f::fromInt(hitStrength);
    }
    {
        const uint32_t contactMode = as<Vehicle>(self)->contactMode;
        contactBelow3 = static_cast<int64_t>(wide(contactMode)) < 3;
        const uint32_t localDirAt = call.sp() + offsetof(VehicleVehicleReactToWeaponDamageFrame, localDirX);
        call.leave(v0, contactBelow3);
        localDir = localDirAt;
    }
    if (wide(contactBelow3) != 0)
    {
        if (call.callGuest(8, kTransform, kTransformed, {argIn(a0, self + 0xd0), argIn64(a1, damageDir.full()), argIn64(a2, localDir.full())})) return;
    transformed:
        f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    }
    else
    {
        if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixMade, {argIn64(a0, call.reg64(sp)), argIn(a1, self + 0xe0)})) return;
    matrixMade:
        localDir = call.sp() + offsetof(VehicleVehicleReactToWeaponDamageFrame, localDirX);
        if (call.callGuest(8, kTransform, kTransformedByNormal, {argIn64(a0, call.reg64(sp)), argIn64(a1, damageDir.full()), argIn64(a2, localDir.full())})) return;
    transformedByNormal:
        f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    }
    call.move(a0, s0);
    localDirY2 = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
    call.move(a1, a0);
    localDirX3 = f[1] ^ 0x80000000;
    f[1] = localDirX3;
    localDirY3 = localDirY2 ^ 0x80000000;
    f[0] = localDirY3;
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX = localDirX3;
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY = localDirY3;
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    localDirZ2 = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirZ;
    f[1] = localDirZ2;
    c0_4 = 0x3ecccccdu; // 0.4f
    f[0] = c0_4;
    bozo::fcompare(ctx, bozo::ps2f::lt(localDirZ2, c0_4));
    if (bozo::fcond(ctx))
    {
        as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirZ = 0;
    }
    f[22] = 0x3dcccccdu; // 0.1f
    tireIndex = 0;
    f[21] = 0;
    call.leave(s5, static_cast<int64_t>(damageStrength.full()) < 51);
    call.leave(fp, 1);
    tireAt = self + 0x1a90;
    tireCursor = tireAt;
    call.leave(s7, 2);
tire:
    inAir = as<Tire>(tireCursor)->inAir;
    call.leave(v0, inAir);
    if (wide(inAir) != 0)
    {
        tireIndex = tireIndex + 1;
        goto nextTire;
    }
    call.leave(v0, static_cast<int64_t>(tireIndex.full()) < 2);
    if (tireIndex.full() == call.reg64(fp))
        goto corner1;
    if (call.reg64(v0) != 0)
    {
        f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
        if (tireIndex.full() == 0)
            goto corner0;
        f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
        goto negateX;
    }
    f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    if (tireIndex.full() == call.reg64(s7))
        goto corner2;
    f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
    goto negateX;
corner0:
    {
        const uint32_t localDirX2 = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
        const uint32_t localDirY = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
        const uint32_t negLocalDirX = localDirX2 ^ 0x80000000;
        const uint32_t pushY0 = bozo::fmul(ctx, hitStrength, localDirY);
        const uint32_t pushX0 = bozo::fmul(ctx, hitStrength, negLocalDirX);
        const uint32_t cornerPush0 = bozo::fadd(ctx, pushX0, pushY0);
        f[0] = negLocalDirX;
        f[1] = pushY0;
        f[12] = cornerPush0;
    }
    goto addZ;
corner1:
    f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
    goto sum;
corner2:
    f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
    goto negateY;
negateX:
    f[1] = f[1] ^ 0x80000000;
negateY:
    f[0] = f[0] ^ 0x80000000;
sum:
    {
        const uint32_t pushX = bozo::fmul(ctx, hitStrength, f[1]);
        const uint32_t pushY = bozo::fmul(ctx, hitStrength, f[0]);
        const uint32_t cornerPushXY = bozo::fadd(ctx, pushX, pushY);
        f[0] = pushY;
        f[12] = cornerPushXY;
    }
addZ:
    {
        const uint32_t localDirZ = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirZ;
        const uint32_t pushZ = bozo::fmul(ctx, hitStrength, localDirZ);
        const uint32_t cornerPush = bozo::fadd(ctx, f[12], pushZ);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], cornerPush));
        f[0] = pushZ;
        f[12] = cornerPush;
    }
    if (!bozo::fcond(ctx))
    {
        tireIndex = tireIndex + 1;
    }
    else
    {
        fallDrop = as<Tire>(tireCursor)->fallDrop;
        f[0] = fallDrop;
        bozo::fcompare(ctx, bozo::ps2f::le(fallDrop, f[21]));
        call.move(a0, s3);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kTireInitJump, kJumped, {argIn64(a1, tireIndex.full())})) return;
        }
    jumped:
        tireIndex = tireIndex + 1;
    }
nextTire:
    call.leave(v0, static_cast<int64_t>(tireIndex.full()) < 4);
    tireAt = tireCursor + 0xf0;
    tireCursor = tireAt;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(v0, 0x32);
    if (call.reg64(s5) == 0)
        damageStrength.setFull(0x32ull);
    if (scaleFlag.full() != 0)
    {
        hitX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(hitX, 0u));
        if (!bozo::fcond(ctx))
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        }
        else
        {
            hitY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            bozo::fcompare(ctx, bozo::ps2f::eq(hitY, 0u));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
                goto done;
            hitZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        }
        call.leave(at, 0x3f000000); // 0.5f
        f[1] = 0x3f000000u;
        absHitZ = hitZ & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absHitZ, 0x3f000000u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto done;
        if (call.callGuest(8, kMathfNormalize, kDirNormalized, {argIn64(a0, damageDir.full()), argIn64(a1, damageDir.full())})) return;
    dirNormalized:
        f[12] = damageStrength;
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[13] = 0x3da3d70au; // 0.08f
        if (call.callGuest(8, kCollisSlideVehicle, kSlid, {argIn64(a1, damageDir.full()), argIn64(a0, thisVehicle.full())})) return;
    }
slid:
    call.leave(v0, 1);
done:
    call.leave64(ra, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedRa);
    as<Vehicle>(self)->falling = call.reg(v0);
    call.leave64(fp, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS5);
    damageStrength.setFull(as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS2);
    tireAt.setFull(as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS0);
    f[22] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF22;
    f[21] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1af088, 0x1af120u, 0x1af134u, 0x1af148u, 0x1af16cu, 0x1af1a0u, 0x1af258u, 0x1af2d4u, 0x1af2f0u);
// void Vehicle::vehicleInitRollOver(_fvector *hit): starts a roll-over, except for a kind 0xc0 car (+0x20a8) with
// +0x243c set. Speed +0x2c4 *= 0.6, +0x434 = +0x438 = 0, +0x490 = 1; the hit vector is turned into the car's frame
// (mathfMatrixFromNormal(sp, +0xe0), then the transform at 0x1da1e8 into sp+0x40). With |+0xd8| above 0.707 and the
// local y above 0.9 the spin rates +0x1f0 / +0x1f8 come from cos/sin of the angles (x * pi/2, +0xd8 * -pi/2) scaled
// by 0.1396 * +0x2cc and the local y (negated when the speed is below 0), +0x1f4 = +0x214. Otherwise +0x1f4 =
// sin(x * pi/2) * 0.1745 * +0x2cc (* 1.75 in state 3, +0x580), clamped to +-0.1745, and with the local y above 0.8
// the same +0x1f0 / +0x1f8 as above. Then +0x17b4 *= 0.95 and the spin vector +0x1f0 is copied to +0x200 and +0x210.
// s1 this, s0 the hit vector (later this + 0x1f0), f21 the scaled cosine, f20 -pi/2; local vector at sp+0x40.
TMB_ROUTINE(0x1ac7e8, "vehicleInitRollOver__7VehicleP8_fvector", calls, none)
{
    uint32_t speed3;
    uint32_t c0_6;
    uint32_t speed4;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t c0_707;
    uint32_t localHitY5;
    uint32_t c0_9;
    uint32_t halfPi;
    uint32_t angularStepWord;
    uint32_t angularStepWord8;
    uint32_t angularStepWord2;
    uint32_t rollRateY;
    uint32_t rad10;
    uint32_t speedRatio3;
    uint32_t rollSpinBase;
    uint32_t angularStepWord4;
    uint32_t angularStepWord42;
    uint32_t angularStepWord43;
    uint32_t localHitY6;
    uint32_t c0_8;
    uint32_t localHitX3;
    uint32_t halfPi3;
    uint32_t angularStepWord3;
    uint32_t angularStepWord82;
    uint32_t angularStepWord5;
    uint32_t spinFactor;
    uint32_t c0_95;
    uint32_t spinFactor2;
    uint32_t sweetToothArmed;
    uint32_t state;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da1e8, kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kCosf = 0x2138b0, kSinf = 0x213aa0, kFrameMade = 0x1ac84c, kHitTurned = 0x1ac85c, kSteepCos1 = 0x1ac89c, kSteepCos2 = 0x1ac8b8, kSteepSin = 0x1ac8d4, kRollSin = 0x1ac92c, kFlatCos1 = 0x1ac9b8, kFlatCos2 = 0x1ac9d4, kFlatSin = 0x1ac9f0, kCopied200 = 0x1aca4c, kCopied210 = 0x1aca58
    };
    const RegVar hitVector{call, s0}; // s0, role 1
    const RegVar angularStepAt{call, s0}; // s0, role 2
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &steepCos = f[0]; // f0, role 6,8
    uint32_t &steepSine = f[0]; // f0, role 10
    uint32_t &rollSine = f[0]; // f0, role 15
    uint32_t &flatCos = f[0]; // f0, role 20,22
    uint32_t &flatSine = f[0]; // f0, role 24
    uint32_t &trigAngle = f[12]; // f12
    uint32_t &minusHalfPi = f[20]; // f20
    uint32_t &spinScale = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kFrameMade:
        goto frameMade;
    case kHitTurned:
        goto hitTurned;
    case kSteepCos1:
        goto steepCos1;
    case kSteepCos2:
        goto steepCos2;
    case kSteepSin:
        goto steepSin;
    case kRollSin:
        goto rollSin;
    case kFlatCos1:
        goto flatCos1;
    case kFlatCos2:
        goto flatCos2;
    case kFlatSin:
        goto flatSin;
    case kCopied200:
        goto copied200;
    case kCopied210:
        goto copied210;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x60}, {s0, 0x50}, {ra, 0x70}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleInitRollOverFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleInitRollOverFrame>(call.sp())->savedF20 = f[20];
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        const uint64_t hit = call.reg64(a1);
        call.leave(v0, 0xc0);
        call.leave(v1, vehicleKind);
        hitVector.setFull(hit);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(vehicleKind) == 0xc0ull)
    {
        sweetToothArmed = as<Vehicle>(vehicleSaved)->sweetToothArmed;
        call.leave(v0, sweetToothArmed);
        call.leave64(ra, as<VehicleVehicleInitRollOverFrame>(call.sp())->savedRa);
        if (wide(sweetToothArmed) != 0)
            goto done;
    }
    {
        speed3 = as<Vehicle>(vehicleSaved)->speed;
        c0_6 = 0x3f19999au; // 0.6f
        f[1] = c0_6;
        const uint64_t matrix = call.reg64(sp);
        as<Vehicle>(vehicleSaved)->rollOverTime = 0;
        const uint32_t normal = vehicleSaved + 0xe0;
        speed4 = bozo::fmul(ctx, speed3, c0_6);
        f[0] = speed4;
        as<Vehicle>(vehicleSaved)->rollCounter = 0;
        as<Vehicle>(vehicleSaved)->rolledOver = 1u;
        as<Vehicle>(vehicleSaved)->speed = speed4;
        call.leave(v0, 1);
        if (call.callGuest(8, kMathfMatrixFromNormal, kFrameMade, {argIn64(a0, matrix), argIn(a1, normal)})) return;
    }
frameMade:
    if (call.callGuest(8, kTransform, kHitTurned, {argIn64(a1, hitVector.full()), argIn64(a0, call.reg64(sp)), argIn(a2, call.sp() + offsetof(VehicleVehicleInitRollOverFrame, localHitX))})) return;
hitTurned:
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xd8);
    c0_707 = 0x3f34fdf4u; // 0.707f
    f[0] = eXCEPTION_TABLE_4f6e14 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_707, f[0]));
    localHitY5 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
    f[1] = localHitY5;
    if (bozo::fcond(ctx))
    {
        c0_9 = 0x3f666666u; // 0.9f
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_9, localHitY5));
        f[0] = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitX;
        if (!bozo::fcond(ctx))
            goto notSteep;
        halfPi = 0x3fc90fdbu; // 1.5708f
        minusHalfPi = 0xbfc90fdbu; // -1.5708f
        trigAngle = bozo::fmul(ctx, f[0], halfPi);
        if (call.callGuest(8, kCosf, kSteepCos1)) return;
    steepCos1:
        {
            const uint32_t c0_139626 = 0x3e0efa35u; // 0.139626f
            const uint32_t orientationRightWord8 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t steepCosScale = bozo::fmul(ctx, steepCos, c0_139626);
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t steepRightAngle = bozo::fmul(ctx, orientationRightWord8, minusHalfPi);
            const uint32_t steepSpinScale = bozo::fmul(ctx, steepCosScale, speedRatio);
            f[0] = steepCosScale;
            f[1] = c0_139626;
            f[2] = speedRatio;
            trigAngle = steepRightAngle;
            spinScale = steepSpinScale;
        }
        if (call.callGuest(8, kCosf, kSteepCos2)) return;
    steepCos2:
        {
            const uint32_t localHitY = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t steepSpinCos = bozo::fmul(ctx, spinScale, steepCos);
            const uint32_t orientationRightWord82 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t steepSinAngle = bozo::fmul(ctx, orientationRightWord82, minusHalfPi);
            const uint32_t steepPitchSpin = bozo::fmul(ctx, steepSpinCos, localHitY);
            as<Vehicle>(vehicleSaved)->angularStepWord = steepPitchSpin;
            f[0] = steepPitchSpin;
            f[1] = localHitY;
            trigAngle = steepSinAngle;
        }
        if (call.callGuest(8, kSinf, kSteepSin)) return;
    steepSin:
        {
            const uint32_t steepSpinSin = bozo::fmul(ctx, spinScale, steepSine);
            const uint32_t localHitY2 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t steepYawSpin = bozo::fmul(ctx, steepSpinSin, localHitY2);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed, 0u));
            as<Vehicle>(vehicleSaved)->angularStepWord8 = steepYawSpin;
            f[0] = steepSpinSin;
            f[1] = 0u;
            f[2] = steepYawSpin;
            f[3] = speed;
        }
        if (bozo::fcond(ctx))
        {
            angularStepWord = as<Vehicle>(vehicleSaved)->angularStepWord;
            angularStepWord8 = f[2] ^ 0x80000000;
            f[1] = angularStepWord8;
            angularStepWord2 = angularStepWord ^ 0x80000000;
            f[0] = angularStepWord2;
            as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord8;
            as<Vehicle>(vehicleSaved)->angularStepWord = angularStepWord2;
        }
        rollRateY = as<Vehicle>(vehicleSaved)->rollRateY;
        f[0] = rollRateY;
        as<Vehicle>(vehicleSaved)->angularStepWord4 = rollRateY;
        goto copySpin;
    }
notSteep:
    {
        const uint32_t localHitX2 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitX;
        const uint32_t halfPi2 = 0x3fc90fdbu; // 1.5708f
        const uint32_t hitXAngle = bozo::fmul(ctx, localHitX2, halfPi2);
        f[0] = localHitX2;
        trigAngle = hitXAngle;
    }
    if (call.callGuest(8, kSinf, kRollSin)) return;
rollSin:
    rad10 = 0x3e32b8c3u; // 0.174533f
    f[2] = rad10;
    call.leave(v1, 3);
    speedRatio3 = as<Vehicle>(vehicleSaved)->speedRatio;
    rollSpinBase = bozo::fmul(ctx, rollSine, rad10);
    f[0] = rollSpinBase;
    state = as<Vehicle>(vehicleSaved)->state;
    call.leave(v0, state);
    angularStepWord4 = bozo::fmul(ctx, rollSpinBase, speedRatio3);
    f[1] = angularStepWord4;
    as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord4;
    if (wide(state) == 3ull)
    {
        call.leave(at, 0x3fe00000); // 1.75f
        {
            const uint32_t boostedRollSpin = bozo::fmul(ctx, angularStepWord4, 0x3fe00000u);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = boostedRollSpin;
            f[0] = boostedRollSpin;
        }
    }
    angularStepWord42 = as<Vehicle>(vehicleSaved)->angularStepWord4;
    f[0] = angularStepWord42;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad10, angularStepWord42));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->angularStepWord4 = rad10;
    }
    else
    {
        angularStepWord43 = 0xbe32b8c3u; // -0.174533f
        f[1] = angularStepWord43;
        bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord42, angularStepWord43));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord43;
        }
    }
    localHitY6 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
    f[1] = localHitY6;
    c0_8 = 0x3f4ccccdu; // 0.8f
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_8, localHitY6));
    localHitX3 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitX;
    f[0] = localHitX3;
    if (bozo::fcond(ctx))
    {
        halfPi3 = 0x3fc90fdbu; // 1.5708f
        minusHalfPi = 0xbfc90fdbu; // -1.5708f
        trigAngle = bozo::fmul(ctx, localHitX3, halfPi3);
        if (call.callGuest(8, kCosf, kFlatCos1)) return;
    flatCos1:
        {
            const uint32_t c0_1396262 = 0x3e0efa35u; // 0.139626f
            const uint32_t orientationRightWord83 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t flatCosScale = bozo::fmul(ctx, flatCos, c0_1396262);
            const uint32_t speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t flatRightAngle = bozo::fmul(ctx, orientationRightWord83, minusHalfPi);
            const uint32_t flatSpinScale = bozo::fmul(ctx, flatCosScale, speedRatio2);
            f[0] = flatCosScale;
            f[1] = c0_1396262;
            f[2] = speedRatio2;
            trigAngle = flatRightAngle;
            spinScale = flatSpinScale;
        }
        if (call.callGuest(8, kCosf, kFlatCos2)) return;
    flatCos2:
        {
            const uint32_t localHitY3 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t flatSpinCos = bozo::fmul(ctx, spinScale, flatCos);
            const uint32_t orientationRightWord84 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t flatSinAngle = bozo::fmul(ctx, orientationRightWord84, minusHalfPi);
            const uint32_t flatPitchSpin = bozo::fmul(ctx, flatSpinCos, localHitY3);
            as<Vehicle>(vehicleSaved)->angularStepWord = flatPitchSpin;
            f[0] = flatPitchSpin;
            f[1] = localHitY3;
            trigAngle = flatSinAngle;
        }
        if (call.callGuest(8, kSinf, kFlatSin)) return;
    flatSin:
        {
            const uint32_t flatSpinSin = bozo::fmul(ctx, spinScale, flatSine);
            const uint32_t localHitY4 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t speed2 = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t flatYawSpin = bozo::fmul(ctx, flatSpinSin, localHitY4);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed2, 0u));
            as<Vehicle>(vehicleSaved)->angularStepWord8 = flatYawSpin;
            f[0] = flatSpinSin;
            f[1] = 0u;
            f[2] = flatYawSpin;
            f[3] = speed2;
        }
        if (bozo::fcond(ctx))
        {
            angularStepWord3 = as<Vehicle>(vehicleSaved)->angularStepWord;
            angularStepWord82 = f[2] ^ 0x80000000;
            f[1] = angularStepWord82;
            angularStepWord5 = angularStepWord3 ^ 0x80000000;
            f[0] = angularStepWord5;
            as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord82;
            as<Vehicle>(vehicleSaved)->angularStepWord = angularStepWord5;
        }
    }
copySpin:
    spinFactor = as<Vehicle>(vehicleSaved)->spinFactor;
    angularStepAt = vehicleSaved + 0x1f0;
    c0_95 = 0x3f733333u; // 0.95f
    f[1] = c0_95;
    call.leave(a0, vehicleSaved + 0x200);
    call.move(a1, s0);
    spinFactor2 = bozo::fmul(ctx, spinFactor, c0_95);
    f[0] = spinFactor2;
    as<Vehicle>(vehicleSaved)->spinFactor = spinFactor2;
    if (call.callGuest(8, kMathfCopyVector, kCopied200)) return;
copied200:
    if (call.callGuest(8, kMathfCopyVector, kCopied210, {argIn(a0, vehicleSaved + 0x210), argIn64(a1, angularStepAt.full())})) return;
copied210:
    call.leave64(ra, as<VehicleVehicleInitRollOverFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<VehicleVehicleInitRollOverFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleInitRollOverFrame>(call.sp())->savedS0);
    f[21] = as<VehicleVehicleInitRollOverFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleInitRollOverFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1ac7e8, 0x1ac84cu, 0x1ac85cu, 0x1ac89cu, 0x1ac8b8u, 0x1ac8d4u, 0x1ac92cu, 0x1ac9b8u, 0x1ac9d4u, 0x1ac9f0u, 0x1aca4cu, 0x1aca58u);

// void Vehicle::vehicleInitJump(_jumpType type): starts a jump. Type 1 clears +0x47f when +0x490 is set or
// +0x1ef4 is set. With the flag +0x47f set: +0x47f = 0, +0x47e = 1, and by type (jump table at 0x4f1930, types 0..4;
// other types as 4) the tire lift f20 and the actuator strength s3: 0: +0x2cc * 0.36 and +0x2cc * 255; 1: +0x3e4 *
// 0.9 at least +0x1ed0 + a third of it, 35, and vehicleCheckFreeHealth(this); 2: 0.51, 15; 3: 0.69, 25; 4: 0.9, 45.
// Unless +0x481 is set: the lift at least +0x1ed0 + 0.51; for each of the four tires (skipping tires 0..1 for a
// +0x20d8 of 3 and 1..2 for 4) tireInitJump(this, i, lift); unless +0x1a8 is 0 the speed +0x2c4 *= cos(+0x1a8),
// mathfRotationFromVector(this + 0x220, this + 0x1a0), +0x220 = 0, mathfRotMatrixRPH(this + 0x190, this + 0x220),
// +0x2f4 = 1; in state 1 (+0x580) with a pad (+0x2000's +0x7b4 >= 0) inputSetActuator(pad, 1, 0, strength).
// Then +0x1ef4 = 1. s0 this, s1 the tire, s2 this + 0x220, s3 the strength, s4 1, s5 4, s6 3, f20 the lift, f21 0.
TMB_ROUTINE(0x1abd80, "vehicleInitJump__7Vehicle9_jumpType", calls, none)
{
    uint32_t driveForwardWord8;
    uint32_t speed;
    uint32_t speed2;
    uint32_t strengthInt;
    uint64_t rolledOver;
    uint32_t falling;
    uint32_t controller;
    uint32_t padPort;
    uint32_t jtVehicleInitJump;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireInitJump = 0x18ad58, kVehicleCheckFreeHealth = 0x1abfd0, kInputSetActuator = 0x1d80b8, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromVector = 0x1dbd98, kCosf = 0x2138b0, kHealthChecked = 0x1abe6c, kTireJumped = 0x1abf10, kCosine = 0x1abf2c, kRotationMade = 0x1abf44, kMatrixMade = 0x1abf54, kActuated = 0x1abf88, kTire = 0x1abed8
    };
    const RegVar jumpKind{call, a1}; // a1, role 0
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar tireIndex{call, s1}; // s1
    uint32_t index = tireIndex; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &jumpCos = f[0]; // f0, role 7
    uint32_t &tireLift = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kHealthChecked:
        goto healthChecked;
    case kTire:
        goto tire;
    case kTireJumped:
        goto tireJumped;
    case kCosine:
        goto cosine;
    case kRotationMade:
        goto rotationMade;
    case kMatrixMade:
        goto matrixMade;
    case kActuated:
        goto actuated;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
    call.leave(v0, 1);
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleVehicleInitJumpFrame>(call.sp())->savedF21 = f[21];
    as<VehicleVehicleInitJumpFrame>(call.sp())->savedF20 = f[20];
    if (jumpKind.full() == 1ull)
    {
        rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->rolledOver));
        call.leave64(v0, rolledOver);
        if (rolledOver != 0)
        {
            as<Vehicle>(self)->flags478Byte7 = 0;
            goto readFlag;
        }
        falling = as<Vehicle>(self)->falling;
        call.leave(v0, falling);
        if (wide(falling) == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags478Byte7)));
            goto checkFlag;
        }
        as<Vehicle>(self)->flags478Byte7 = 0;
    }
readFlag:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->flags478Byte7)));
checkFlag:
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
        goto notFlagged;
    as<Vehicle>(self)->flags478Byte7 = 0;
    call.leave(v0, jumpKind.full() < 0x5ull);
    as<Vehicle>(self)->flags478Byte6 = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto type4;
    {
        const uint32_t typeOffset = jumpKind << 2;
        const uint32_t jumpEntryAt = typeOffset + 0x4f1930u;
        jtVehicleInitJump = element<&GameConst::jtVehicleInitJump>(jumpEntryAt);
        call.leave(v0, 0x4f1930u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, jtVehicleInitJump);
    }
    {
        const uint32_t target = jtVehicleInitJump;
        switch (target) { case 0x1abe0c: goto type0; case 0x1abe34: goto type1; case 0x1abe74: goto type2; case 0x1abe80: goto type3; case 0x1abe8c: goto type4; default: break; }
        call.jumpGuest(target);
        return;
    }
type0:
    {
        {
            const uint32_t speedRatio = as<Vehicle>(self)->speedRatio;
            const uint32_t c0_36 = 0x3eb851ebu; // 0.36f
            const uint32_t speedTimes255 = bozo::fmul(ctx, speedRatio, 0x437f0000u);
            const uint32_t speedLift = bozo::fmul(ctx, speedRatio, c0_36);
            strengthInt = bozo::ps2f::toInt(speedTimes255);
            f[0] = strengthInt;
            f[1] = speedTimes255;
            f[2] = c0_36;
            tireLift = speedLift;
        }
        const uint32_t speedByte = strengthInt;
        const uint64_t caughtInTrapByte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1));
        call.leave(at, 0x437f0000);
        call.leave64(v0, caughtInTrapByte1);
        call.leave(s3, speedByte);
    }
    goto checkNoLift;
type1:
    {
        const uint32_t jumpLift = as<Vehicle>(self)->jumpLift;
        const uint32_t c0_9 = 0x3f666667u; // 0.9f
        const uint32_t c0_33 = 0x3ea8f5c3u; // 0.33f
        const uint32_t scaledJumpLift = bozo::fmul(ctx, jumpLift, c0_9);
        const uint32_t smoothVelZ = as<Vehicle>(self)->smoothVelZ;
        const uint32_t liftThird = bozo::fmul(ctx, scaledJumpLift, c0_33);
        const uint32_t jumpLiftFloor = bozo::fadd(ctx, smoothVelZ, liftThird);
        bozo::fcompare(ctx, bozo::ps2f::lt(scaledJumpLift, jumpLiftFloor));
        f[0] = liftThird;
        f[1] = c0_9;
        f[2] = jumpLiftFloor;
        f[3] = jumpLift;
        tireLift = scaledJumpLift;
    }
    if (bozo::fcond(ctx))
    {
        tireLift = f[2];
    }
    call.leave(s3, 0x23);
    if (call.callGuest(8, kVehicleCheckFreeHealth, kHealthChecked, {argIn64(a0, thisVehicle.full())})) return;
healthChecked:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1)));
    goto checkNoLift;
type2:
    tireLift = 0x3f028f5cu; // 0.51f
    call.leave(s3, 0xf);
    goto readNoLift;
type3:
    tireLift = 0x3f30a3d7u; // 0.69f
    call.leave(s3, 0x19);
    goto readNoLift;
type4:
    tireLift = 0x3f666667u; // 0.9f
    call.leave(s3, 0x2d);
readNoLift:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1)));
checkNoLift:
    call.leave64(ra, as<VehicleVehicleInitJumpFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    {
        const uint32_t smoothVelZ2 = as<Vehicle>(self)->smoothVelZ;
        const uint32_t c0_51 = 0x3f028f5cu; // 0.51f
        const uint32_t generalLiftFloor = bozo::fadd(ctx, smoothVelZ2, c0_51);
        bozo::fcompare(ctx, bozo::ps2f::lt(tireLift, generalLiftFloor));
        f[0] = c0_51;
        f[1] = generalLiftFloor;
    }
    if (bozo::fcond(ctx))
    {
        tireLift = f[1];
    }
    f[21] = 0;
    tireIndex = 0;
    index = tireIndex;
    call.leave(s6, 3);
    call.leave(s5, 4);
    call.leave(s2, self + 0x220);
    call.leave(s4, 1);
    call.leave(v0, as<Vehicle>(self)->jumpTireSkip);
tire:
    if (call.reg64(v0) == call.reg64(s6))
    {
        call.leave(v0, index - 0x1);
    }
    else
    {
        call.move(a0, s0);
        if (call.reg64(v0) != call.reg64(s5))
            goto jumpTire;
        call.leave(v0, index - 0x2);
    }
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        tireIndex = index + 1;
        index = tireIndex;
        goto nextTire;
    }
    call.move(a0, s0);
jumpTire:
    call.move(a1, s1);
    f[12] = tireLift;
    if (call.callGuest(8, kTireInitJump, kTireJumped)) return;
tireJumped:
    driveForwardWord8 = as<Vehicle>(self)->driveForwardWord8;
    f[12] = driveForwardWord8;
    bozo::fcompare(ctx, bozo::ps2f::eq(driveForwardWord8, f[21]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(self)->state);
    }
    else
    {
         if (call.callGuest(8, kCosf, kCosine)) return;
    cosine:
        speed = as<Vehicle>(self)->speed;
        call.move(a0, s2);
        call.leave(a1, self + 0x1a0);
        speed2 = bozo::fmul(ctx, speed, jumpCos);
        f[1] = speed2;
        as<Vehicle>(self)->speed = speed2;
        if (call.callGuest(8, kMathfRotationFromVector, kRotationMade)) return;
    rotationMade:
        as<Vehicle>(self)->driveAnglesWord = 0;
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade, {argIn(a0, self + 0x190), argIn64(a1, call.reg64(s2))})) return;
    matrixMade:
        as<Vehicle>(self)->driveMatrixReset = call.reg(s4);
        call.leave(v0, as<Vehicle>(self)->state);
    }
    if (call.reg64(v0) != call.reg64(s4))
    {
        tireIndex = index + 1;
        index = tireIndex;
    }
    else
    {
        controller = as<Vehicle>(self)->controller;
        call.leave(a0, controller);
        if (wide(controller) == 0)
        {
            tireIndex = index + 1;
            index = tireIndex;
            goto nextTire;
        }
        padPort = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort);
        call.leave(a1, 1);
        if (static_cast<int64_t>(wide(padPort)) >= 0)
        {
            if (call.callGuest(8, kInputSetActuator, kActuated, {argIn(a2, 0), argIn64(a3, call.reg64(s3))})) return;
        }
    actuated:
        tireIndex = index + 1;
        index = tireIndex;
    }
nextTire:
    call.leave(v0, static_cast<int64_t>(tireIndex.full()) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->jumpTireSkip);
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(v0, 1);
    as<Vehicle>(self)->falling = 1u;
notFlagged:
    call.leave64(ra, as<VehicleVehicleInitJumpFrame>(call.sp())->savedRa);
done:
    call.leave64(s6, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS2);
    tireIndex.setFull(as<VehicleVehicleInitJumpFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS0);
    f[21] = as<VehicleVehicleInitJumpFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleInitJumpFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1abd80, 0x1abe6cu, 0x1abed8u, 0x1abf10u, 0x1abf2cu, 0x1abf44u, 0x1abf54u, 0x1abf88u);
TMB_WAITS(0x1abd80);

// void Vehicle::vehicleUpdateAnimations(void): while +0x483 is set (frozen) the frame count +0x44c counts up and the
// 0x12 bytes at +0x584 are cleared by the routine at 0x21d0b8 (called (this + 0x584, 0, 0x12)), keeping +0x591 and
// +0x592; a kind 0xc0 car (+0x20a8) with +0x243c set pauses the animation at +0x2a5c. From frame 171 the kind's
// animation (handle by kind + 0xe, +0x20a4, part 0; part 1 too when +0x2048 is set) starts in reverse unless running;
// from frame 241 again, then the freeze ends: a player (+0x580 1) frozen more than 60 frames (+0x448) gets
// addMessage(game, 0xdd, 1, +0x20c0, 0), particleCreateFx(model +0x2018 + 0x10, 0x2a, 0, 0.5, 0) and
// playIceThawedSound(this + 0x2b20); +0x448 = +0x44c = 0, +0x483 = 0, the switches +0x2044 and +0x2048 off, and a
// kind 0x20 car with +0x220c above 0 gets +0x2208 = +0x220c = 0, switch +0x2774 off,
// terminateChargerSpecialChargeUpSound(this + 0x2820) and the six switches of +0x2444's list at +0x20 off.
// Then kind 0x140 gets grimUpdate(this), kind 0x160 axleUpdate(this).
// s2 this, s1/s0 the saved +0x591/+0x592 bytes (s0 later the switch index); the animation handle at sp+0.
TMB_ROUTINE(0x1a8db8, "vehicleUpdateAnimations__7Vehicle", calls, none)
{
    uint32_t vehicleKind3;
    uint32_t sweetToothArmed;
    uint32_t freezeSwitch2;
    uint32_t freezeSwitch22;
    uint32_t state;
    uint32_t vehicleKind4;
    uint32_t chargerCharge;
    uint64_t frozen;
    uint32_t frozenTimeBelow61;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleUpdate = 0x10e280, kAddMessage = 0x112358, kGrimUpdate = 0x136618, kPlayIceThawedSound = 0x16cfc0, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kAnimationGetHandle = 0x1bdc20, kAnimationStartReverse = 0x1bdee0, kAnimationPause = 0x1be190, kAnimationIsRunning = 0x1be660, kHierSetSwitch = 0x1d4ff8, kParticleCreateFx = 0x1e6610, kClear = 0x21d0b8, kCleared = 0x1a8dfc, kPaused = 0x1a8e24, kHandle1 = 0x1a8e4c, kRunningChecked = 0x1a8e54, kReversed1 = 0x1a8e68, kHandle2 = 0x1a8e88, kReversed2 = 0x1a8e94, kHandle3 = 0x1a8ebc, kReversed3 = 0x1a8ec8, kHandle4 = 0x1a8ee8, kReversed4 = 0x1a8ef4, kMessageAdded = 0x1a8f2c, kFxCreated = 0x1a8f4c, kThawSounded = 0x1a8f54, kSwitch2044Off = 0x1a8f6c, kSwitch2048Off = 0x1a8f78, kSwitch2774Off = 0x1a8fac, kChargeSoundEnded = 0x1a8fb4, kListSwitchOff = 0x1a8fd0, kGrimUpdated = 0x1a8ff4, kAxleUpdated = 0x1a900c, kListSwitch = 0x1a8fb8
    };
    const RegVar freezeCount{call, v1}; // v1, role 4
    const RegVar animRunning{call, v0}; // v0, role 10
    const RegVar buttonsByte2{call, s0}; // s0, role 1
    const RegVar switchIndex{call, s0}; // s0, role 2,3
    const RegVar buttonsByte1{call, s1}; // s1, role 1
    const RegVar thisVehicle{call, s2}; // s2, role 1
    uint32_t padButtonsByte = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kPaused:
        goto paused;
    case kHandle1:
        goto handle1;
    case kRunningChecked:
        goto runningChecked;
    case kReversed1:
        goto reversed1;
    case kHandle2:
        goto handle2;
    case kReversed2:
        goto reversed2;
    case kHandle3:
        goto handle3;
    case kReversed3:
        goto reversed3;
    case kHandle4:
        goto handle4;
    case kReversed4:
        goto reversed4;
    case kMessageAdded:
        goto messageAdded;
    case kFxCreated:
        goto fxCreated;
    case kThawSounded:
        goto thawSounded;
    case kSwitch2044Off:
        goto switch2044Off;
    case kSwitch2048Off:
        goto switch2048Off;
    case kSwitch2774Off:
        goto switch2774Off;
    case kChargeSoundEnded:
        goto chargeSoundEnded;
    case kListSwitch:
        goto listSwitch;
    case kListSwitchOff:
        goto listSwitchOff;
    case kGrimUpdated:
        goto grimUpdated;
    case kAxleUpdated:
        goto axleUpdated;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->frozen));
        call.leave64(v0, frozen);
        call.leave(a1, 0);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (frozen == 0)
        goto notFrozen;
    {
        const uint32_t freezeFrame = as<Vehicle>(vehicleSaved)->freezeFrame;
        const uint32_t padBytesAt = vehicleSaved + 0x584;
        const uint32_t padButtonsByte1 = as<Vehicle>(vehicleSaved)->padButtonsByte1;
        const uint32_t freezeFrame2 = freezeFrame + 1;
        const uint32_t padButtonsByte2 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
        as<Vehicle>(vehicleSaved)->freezeFrame = freezeFrame2;
        call.leave(v0, freezeFrame2);
        call.leave(a0, padBytesAt);
        call.leave(a2, 0x12);
        buttonsByte2 = padButtonsByte2;
        buttonsByte1 = padButtonsByte1;
        padButtonsByte = buttonsByte1;
    }
    if (call.callGuest(8, kClear, kCleared)) return;
cleared:
    vehicleKind3 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(a1, vehicleKind3);
    call.leave(v0, 0xc0);
    as<Vehicle>(vehicleSaved)->padButtonsByte1 = padButtonsByte;
    as<Vehicle>(vehicleSaved)->padButtonsByte2 = buttonsByte2;
    if (wide(vehicleKind3) == 0xc0ull)
    {
        sweetToothArmed = as<Vehicle>(vehicleSaved)->sweetToothArmed;
        call.leave(v0, sweetToothArmed);
        if (wide(sweetToothArmed) == 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
            goto checkFrames;
        }
        if (call.callGuest(8, kAnimationPause, kPaused, {argIn(a0, vehicleSaved + 0x2a5c)})) return;
    paused:
        call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    freezeCount = as<Vehicle>(vehicleSaved)->freezeFrame;
checkFrames:
    call.leave(v0, static_cast<int64_t>(freezeCount.full()) < 171);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(freezeCount.full()) < 241);
        if (c)
            goto lateChecked;
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle1, {argIn(a2, as<Vehicle>(vehicleSaved)->carId), argIn(a1, call.reg(a1) + 0xe), argIn64(a0, call.reg64(sp)), argIn(a3, 0)})) return;
handle1:
    if (call.callGuest(8, kAnimationIsRunning, kRunningChecked, {argIn64(a0, call.reg64(sp))})) return;
runningChecked:
    if (animRunning.full() != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
    }
    else
    {
        if (call.callGuest(8, kAnimationStartReverse, kReversed1, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
    reversed1:
        freezeSwitch2 = as<Vehicle>(vehicleSaved)->freezeSwitch2;
        call.leave(v0, freezeSwitch2);
        call.move(a0, sp);
        if (wide(freezeSwitch2) != 0)
        {
            {
                const uint32_t vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
                const uint32_t carId = as<Vehicle>(vehicleSaved)->carId;
                const uint32_t kind = vehicleKind + 0xe;
                if (call.callGuest(8, kAnimationGetHandle, kHandle2, {argIn(a1, kind), argIn(a2, carId), argIn(a3, 1)})) return;
            }
        handle2:
            if (call.callGuest(8, kAnimationStartReverse, kReversed2, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
        }
    reversed2:
        call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
    }
    call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 241);
lateChecked:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x140);
        if (c)
            goto byKind;
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle3, {argIn(a2, as<Vehicle>(vehicleSaved)->carId), argIn(a1, call.reg(a1) + 0xe), argIn64(a0, call.reg64(sp)), argIn(a3, 0)})) return;
handle3:
    if (call.callGuest(8, kAnimationStartReverse, kReversed3, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
reversed3:
    freezeSwitch22 = as<Vehicle>(vehicleSaved)->freezeSwitch2;
    call.leave(v0, freezeSwitch22);
    call.move(a0, sp);
    if (wide(freezeSwitch22) != 0)
    {
        {
            const uint32_t vehicleKind2 = as<Vehicle>(vehicleSaved)->vehicleKind;
            const uint32_t carId2 = as<Vehicle>(vehicleSaved)->carId;
            const uint32_t kind2 = vehicleKind2 + 0xe;
            if (call.callGuest(8, kAnimationGetHandle, kHandle4, {argIn(a1, kind2), argIn(a2, carId2), argIn(a3, 1)})) return;
        }
    handle4:
        if (call.callGuest(8, kAnimationStartReverse, kReversed4, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
    }
reversed4:
    state = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) != 1ull)
    {
        as<Vehicle>(vehicleSaved)->frozenTime = 0;
    }
    else
    {
        {
            const uint32_t frozenTime = as<Vehicle>(vehicleSaved)->frozenTime;
            frozenTimeBelow61 = static_cast<int64_t>(wide(frozenTime)) < 61;
            call.leave(v0, frozenTimeBelow61);
        }
        if (wide(frozenTimeBelow61) != 0)
        {
            as<Vehicle>(vehicleSaved)->frozenTime = 0;
            goto thawed;
        }
        if (call.callGuest(8, kAddMessage, kMessageAdded, {argIn(a0, sdata->game), argIn(a1, 0xdd), argIn(a3, as<Vehicle>(vehicleSaved)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    messageAdded:
        {
            const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
            f[12] = 0x3f000000u;
            f[13] = 0;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(at, 0x3f000000);
            if (call.callGuest(8, kParticleCreateFx, kFxCreated, {argIn(a0, csPlus16), argIn(a1, 0x2a), argIn(a2, 0)})) return;
        }
    fxCreated:
        if (call.callGuest(8, kPlayIceThawedSound, kThawSounded, {argIn(a0, vehicleSaved + 0x2b20)})) return;
    thawSounded:
        as<Vehicle>(vehicleSaved)->frozenTime = 0;
    }
thawed:
    call.leave(a1, 0);
    as<Vehicle>(vehicleSaved)->freezeFrame = 0;
    as<Vehicle>(vehicleSaved)->frozen = 0;
    if (call.callGuest(8, kHierSetSwitch, kSwitch2044Off, {argIn(a0, as<Vehicle>(vehicleSaved)->freezeSwitch)})) return;
switch2044Off:
    if (call.callGuest(8, kHierSetSwitch, kSwitch2048Off, {argIn(a0, as<Vehicle>(vehicleSaved)->freezeSwitch2), argIn(a1, 0)})) return;
switch2048Off:
    vehicleKind4 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(a1, vehicleKind4);
    {
        const bool c = wide(vehicleKind4) != 0x20ull;
        call.leave(v0, 0x140);
        if (c)
            goto byKind;
    }
    chargerCharge = as<Vehicle>(vehicleSaved)->chargerCharge;
    {
        const bool c = static_cast<int64_t>(wide(chargerCharge)) <= 0;
        call.leave(v0, 0x140);
        if (c)
            goto byKind;
    }
    as<Vehicle>(vehicleSaved)->chargerCharging = 0;
    call.leave(a1, 0);
    as<Vehicle>(vehicleSaved)->chargerCharge = 0;
    switchIndex = 0;
    if (call.callGuest(8, kHierSetSwitch, kSwitch2774Off, {argIn(a0, as<Vehicle>(vehicleSaved)->weaponNode[1])})) return;
switch2774Off:
    if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kChargeSoundEnded, {argIn(a0, vehicleSaved + 0x2820)})) return;
chargeSoundEnded:
    call.leave(v0, as<Vehicle>(vehicleSaved)->kind32Node);
    // type: v0 HierSwitchList
listSwitch:
    // type: v0 HierSwitchList
    {
        const uint32_t switchOffset = switchIndex << 2;
        const uint32_t nextSwitchIndex = switchIndex + 1;
        const uint32_t switchEntryAt = call.reg(v0) + switchOffset;
        const uint32_t switchNodes = element<&HierSwitchList::switchNodes>(switchEntryAt + 0x20);
        call.leave(v0, switchEntryAt);
        call.leave(v1, switchOffset);
        call.leave(a0, switchNodes);
        call.leave(a1, 0);
        switchIndex = nextSwitchIndex;
    }
    if (call.callGuest(8, kHierSetSwitch, kListSwitchOff)) return;
listSwitchOff:
    call.leave(v0, static_cast<int64_t>(switchIndex.full()) < 6);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->kind32Node);
        // type: v0 HierSwitchList
        if (call.checkpoint(32, kListSwitch)) return;
        goto listSwitch;
    }
notFrozen:
    call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
    call.leave(v0, 0x140);
byKind:
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x160);
        if (c)
            goto notGrim;
    }
    if (call.callGuest(8, kGrimUpdate, kGrimUpdated, {argIn64(a0, thisVehicle.full())})) return;
grimUpdated:
    call.leave64(ra, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedRa);
    goto done;
notGrim:
    call.leave64(ra, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedRa);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kAxleUpdate, kAxleUpdated, {argIn64(a0, thisVehicle.full())})) return;
    axleUpdated:
        call.leave64(ra, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(s2, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1a8db8, 0x1a8dfcu, 0x1a8e24u, 0x1a8e4cu, 0x1a8e54u, 0x1a8e68u, 0x1a8e88u, 0x1a8e94u, 0x1a8ebcu, 0x1a8ec8u, 0x1a8ee8u, 0x1a8ef4u, 0x1a8f2cu, 0x1a8f4cu, 0x1a8f54u, 0x1a8f6cu, 0x1a8f78u, 0x1a8facu, 0x1a8fb4u, 0x1a8fb8u, 0x1a8fd0u, 0x1a8ff4u, 0x1a900cu);
TMB_WAITS(0x1a8db8);

// void Vehicle::vehicleSetToPosition(_fvector *pos, float heading): puts the car at pos: the model (+0x2018) gets
// position +0x10 = pos, angles +0x60 = (0, 0, heading) and matrix +0x20 from them (mathfRotMatrixRPH), then its
// height +0x18 is raised 10 and dropped onto the ground: hdHatTest(model + 0x10, sp, 0) up to five times, raising it
// 20 more each time the height above the ground stays within the game's +0x1b3d78; then the height = ground +
// +0x394, tireUpdateRotationFromPlane(this, model + 0x20, sp) and hdReparentCsGrid(model). The position and matrix
// are copied to +0x1d0 / +0xd0 and +0x250 / +0x260 (from +0x1d0) / +0x50, +0x20cc = +0x20c8, +0x1e0 = 0 vector,
// +0x1ed0 = 0, tireInitializeFreeFall for the four tires (+0x1a90, +0x1b80, +0x1c70, +0x1d60) and
// collisSlideVehicle(this, +0xe0, 0, 0.08). In state 3 (+0x580) also the first tire again, +0x1b48 = +0x1ef4 =
// +0x1ef8 = +0x1edc = +0x43c = 0, +0x474 = 0, +0x1f0 = 0 vector and the 0x12 bytes at +0x584 cleared (0x21d0b8).
// s0 this, s2 the drop count, s1/s4/s5/s6/s7/fp/s3 the copy targets, the other tires at sp+0x10..0x1c, f20 heading
// then 0; the ground result at sp+0.
TMB_ROUTINE(0x1a3c68, "vehicleSetToPosition__7VehicleP8_fvectorf", calls, none)
{
    uint32_t positionZ2;
    uint32_t bottomZ;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisSlideVehicle = 0x11a260, kTireInitializeFreeFall = 0x18ace0, kTireUpdateRotationFromPlane = 0x18b570, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kClear = 0x21d0b8, kPositionSet = 0x1a3cb0, kAnglesSet = 0x1a3cc8, kMatrixMade = 0x1a3cd8, kGroundFound = 0x1a3d54, kTiresTurned = 0x1a3db4, kReparented = 0x1a3dbc, kCopied1d0 = 0x1a3dcc, kCopiedD0 = 0x1a3ddc, kCopied250 = 0x1a3de8, kCopied260 = 0x1a3df8, kCopied50 = 0x1a3e08, kZeroed1e0 = 0x1a3e24, kTire1 = 0x1a3e34, kTire2 = 0x1a3e40, kTire3 = 0x1a3e4c, kTire4 = 0x1a3e58, kSlid = 0x1a3e6c, kTire1Again = 0x1a3e88, kZeroed1f0 = 0x1a3eb4, kCleared = 0x1a3ec4, kRaise = 0x1a3d30
    };
    const RegVar carCs{call, a3}; // a3, role 5
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar targetPosition{call, s1}; // s1, role 1
    const RegVar tireIndex{call, s2}; // s2, role 1,2
    const RegVar firstTireAt{call, s3}; // s3, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &defaultGround = f[0]; // f0, role 7
    uint32_t &heightAbove = f[1]; // f1, role 6
    uint32_t &heading = f[12]; // f12, role 0
    uint32_t &modelZ = f[2]; // f2
    uint32_t &hatHeight = f[3]; // f3
    switch (call.from)
    {
    case 0:
        break;
    case kPositionSet:
        goto positionSet;
    case kAnglesSet:
        goto anglesSet;
    case kMatrixMade:
        goto matrixMade;
    case kRaise:
        goto raise;
    case kGroundFound:
        goto groundFound;
    case kTiresTurned:
        goto tiresTurned;
    case kReparented:
        goto reparented;
    case kCopied1d0:
        goto copied1d0;
    case kCopiedD0:
        goto copiedD0;
    case kCopied250:
        goto copied250;
    case kCopied260:
        goto copied260;
    case kCopied50:
        goto copied50;
    case kZeroed1e0:
        goto zeroed1e0;
    case kTire1:
        goto tire1;
    case kTire2:
        goto tire2;
    case kTire3:
        goto tire3;
    case kTire4:
        goto tire4;
    case kSlid:
        goto slid;
    case kTire1Again:
        goto tire1Again;
    case kZeroed1f0:
        goto zeroed1f0;
    case kCleared:
        goto cleared;
    default:
        return;
    }
    call.open64(0xd0, {{fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0xb0}});
    {
        as<VehicleVehicleSetToPositionFrame>(call.sp())->savedF20 = f[20];
        const uint64_t vehicle = call.reg64(a0);
        f[20] = heading;
        const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle))->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(a0, csPlus16);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        tireIndex = 0;
    }
    if (call.callGuest(8, kMathfCopyVector, kPositionSet)) return;
positionSet:
    {
        f[12] = 0;
        f[14] = f[20];
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = 0u;
        const uint32_t vector = cs2 + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAnglesSet, {argIn(a0, vector)})) return;
    }
anglesSet:
    {
        const uint32_t cs3 = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t angles2 = cs3 + 0x60;
        const uint32_t angles = cs3 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
matrixMade:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t raisedZ = bozo::fadd(ctx, positionZ, 0x41200000u);
            as<HierCsPool>(hierCsPool)->positionZ = raisedZ;
            f[0] = raisedZ;
            f[1] = 0x41200000u;
        }
        const uint32_t positionAt = vehicleSaved + 0x1d0;
        const uint32_t tire12 = vehicleSaved + 0x1b80;
        const uint32_t orientationAt = vehicleSaved + 0xd0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire1 = tire12;
        const uint32_t lastPositionAt = vehicleSaved + 0x250;
        const uint32_t tire22 = vehicleSaved + 0x1c70;
        const uint32_t testPositionAt = vehicleSaved + 0x260;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire2 = tire22;
        const uint32_t matrixCopyAt = vehicleSaved + 0x50;
        const uint32_t tire32 = vehicleSaved + 0x1d60;
        const uint32_t velocityAt = vehicleSaved + 0x1e0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire3 = tire32;
        const uint32_t firstTire = vehicleSaved + 0x1a90;
        const uint32_t slideVector = vehicleSaved + 0xe0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->slideVector = slideVector;
        call.leave(at, 0x41200000);
        call.leave(v0, slideVector);
        call.leave(a0, hierCsPool);
        targetPosition = positionAt;
        firstTireAt = firstTire;
        call.leave(s4, orientationAt);
        call.leave(s5, lastPositionAt);
        call.leave(s6, testPositionAt);
        call.leave(s7, matrixCopyAt);
        call.leave(fp, velocityAt);
    }
    goto drop;
raise:
    call.leave(at, 0x41a00000); // 20.0f
    {
        const uint32_t retryZ = bozo::fadd(ctx, modelZ, 0x41a00000u);
        as<Vehicle>(call.reg(a3) - 0x1eb8)->smoothVelZ = retryZ;
        f[0] = retryZ;
    }
drop:
    if (call.callGuest(8, kHdHatTest, kGroundFound, {argIn(a0, call.reg(a0) + 0x10), argIn64(a1, call.reg64(sp)), argIn(a2, 0)})) return;
groundFound:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool2 HierCsPool
        hatHeight = f[0];
        const uint32_t game = sdata->game;
        positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
        modelZ = positionZ2;
        const uint32_t groundHeightBase = game + 0x1b0000u;
        heightAbove = bozo::fsub(ctx, positionZ2, hatHeight);
        defaultGround = fieldAt<&TheGame::defaultGroundHeight>(groundHeightBase + 0x3d78);
        call.leave(v0, groundHeightBase);
        call.leave(v1, 0x1b0000);
        carCs = hierCsPool2;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(defaultGround, heightAbove));
    call.move(a0, a3);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, static_cast<int64_t>(tireIndex.full()) < 4);
        tireIndex = tireIndex + 1;
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kRaise)) return;
            goto raise;
        }
    }
    bottomZ = as<Vehicle>(vehicleSaved)->bottomZ;
    call.leave(a1, carCs + 0x20);
    call.move(a0, s0);
    call.move(a2, sp);
    {
        const uint32_t groundGap = bozo::fadd(ctx, hatHeight, bottomZ);
        const uint32_t groundedZ = bozo::fsub(ctx, modelZ, groundGap);
        as<HierCsPool>(carCs)->positionZ = groundedZ;
        f[0] = groundedZ;
        f[20] = 0u;
    }
    if (call.callGuest(8, kTireUpdateRotationFromPlane, kTiresTurned)) return;
tiresTurned:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<Vehicle>(vehicleSaved)->cs)})) return;
reparented:
    {
        const uint32_t cs4 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t destination = targetPosition.full();
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kCopied1d0, {argIn64(a0, destination), argIn(a1, cs4Plus16)})) return;
    }
copied1d0:
    {
        const uint32_t cs5 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t destination3 = call.reg64(s4);
        const uint32_t cs5Plus32 = cs5 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kCopiedD0, {argIn64(a0, destination3), argIn(a1, cs5Plus32)})) return;
    }
copiedD0:
    if (call.callGuest(8, kMathfCopyVector, kCopied250, {argIn64(a0, call.reg64(s5)), argIn64(a1, targetPosition.full())})) return;
copied250:
    {
        const uint32_t cs6 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t destination2 = call.reg64(s6);
        const uint32_t cs6Plus16 = cs6 + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kCopied260, {argIn64(a0, destination2), argIn(a1, cs6Plus16)})) return;
    }
copied260:
    {
        const uint32_t cs7 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t destination4 = call.reg64(s7);
        const uint32_t cs7Plus32 = cs7 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kCopied50, {argIn64(a0, destination4), argIn(a1, cs7Plus32)})) return;
    }
copied50:
    {
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        const uint64_t vector2 = call.reg64(fp);
        f[12] = f[20];
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->prevFrameTime = frameTime;
        f[14] = f[20];
        call.leave(v0, frameTime);
        if (call.callGuest(8, kMathfSetFVector, kZeroed1e0, {argIn64(a0, vector2)})) return;
    }
zeroed1e0:
    as<Vehicle>(vehicleSaved)->smoothVelZ = f[20];
    if (call.callGuest(8, kTireInitializeFreeFall, kTire1, {argIn64(a0, thisVehicle.full()), argIn64(a1, firstTireAt.full())})) return;
tire1:
    if (call.callGuest(8, kTireInitializeFreeFall, kTire2, {argIn(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire1), argIn64(a0, thisVehicle.full())})) return;
tire2:
    if (call.callGuest(8, kTireInitializeFreeFall, kTire3, {argIn(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire2), argIn64(a0, thisVehicle.full())})) return;
tire3:
    if (call.callGuest(8, kTireInitializeFreeFall, kTire4, {argIn(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire3), argIn64(a0, thisVehicle.full())})) return;
tire4:
    f[13] = 0x3da3d70au; // 0.08f
    call.move(a0, s0);
    call.leave(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->slideVector);
    f[12] = f[20];
    if (call.callGuest(8, kCollisSlideVehicle, kSlid)) return;
slid:
    state = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state);
    call.leave(v0, 3);
    call.leave64(ra, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedRa);
    if (wide(state) == 3ull)
    {
        if (call.callGuest(8, kTireInitializeFreeFall, kTire1Again, {argIn64(a1, firstTireAt.full()), argIn64(a0, thisVehicle.full())})) return;
    tire1Again:
        f[12] = f[20];
        as<Vehicle>(vehicleSaved)->tires[0].inAir = 0;
        as<Vehicle>(vehicleSaved)->falling = 0;
        call.leave(a0, vehicleSaved + 0x1f0);
        as<Vehicle>(vehicleSaved)->airborne = 0;
        f[13] = f[12];
        as<Vehicle>(vehicleSaved)->tiresInAir = 0;
        f[14] = f[12];
        as<Vehicle>(vehicleSaved)->drifting = 0;
        as<Vehicle>(vehicleSaved)->driftTime = 0;
        if (call.callGuest(8, kMathfSetFVector, kZeroed1f0)) return;
    zeroed1f0:
        if (call.callGuest(8, kClear, kCleared, {argIn(a0, vehicleSaved + 0x584), argIn(a1, 0), argIn(a2, 0x12)})) return;
    cleared:
        call.leave64(ra, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedRa);
    }
    call.leave64(fp, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleSetToPositionFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleSetToPositionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1a3c68, 0x1a3cb0u, 0x1a3cc8u, 0x1a3cd8u, 0x1a3d30u, 0x1a3d54u, 0x1a3db4u, 0x1a3dbcu, 0x1a3dccu, 0x1a3ddcu, 0x1a3de8u, 0x1a3df8u, 0x1a3e08u, 0x1a3e24u, 0x1a3e34u, 0x1a3e40u, 0x1a3e4cu, 0x1a3e58u, 0x1a3e6cu, 0x1a3e88u, 0x1a3eb4u, 0x1a3ec4u);
TMB_WAITS(0x1a3c68);

// void Vehicle::SetCarOnFire(void): a car already on fire (+0x485 == 1) only gets +0x460 = 0. Otherwise, by kind
// (+0x20a8), +0x485 = 1 and the fire effect particleCreateFx(this + 0x1d0, model (+0x2018) + 0x20, 0x3c, offset,
// size, 0, 0, 0) is started and kept at +0x2b14: kinds 0x20, 0x40, 0x80, 0xa0, 0xe0, 0x120, 0x160 no offset, size 1;
// 0x140 no offset, 0.4; 0x60, 0xc0, 0x100, 0x180 offset (0, 0, 3), 1.25; 0x1a0 (0, 0, 6), 1.75; 0x1c0 and 0x220 (0,
// -5, 9), 2.5; 0x1e0 the same, or (0, -15, 15), 3.5 when not a player (+0x580 not 1) in game mode 0xe (the game's
// +0x1b3db0). Other kinds nothing. s0 this, s1 1, f20 0; the offset vector at sp+0.
TMB_ROUTINE(0x1b0560, "SetCarOnFire__7Vehicle", calls, none)
{
    uint32_t state;
    uint32_t game;
    uint64_t vehicle;
    uint32_t level;
    uint64_t onFire;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSetFVector = 0x1dc018, kParticleCreateFx = 0x1e67d0, kOffset3 = 0x1b0718, kOffset6 = 0x1b075c, kOffset9 = 0x1b079c, kOffset9Kind1e0 = 0x1b0808, kOffset15 = 0x1b0844, kFxStarted = 0x1b0874
    };
    const RegVar carKind{call, v1}; // v1, role 1
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kOffset3:
        goto offset3;
    case kOffset6:
        goto offset6;
    case kOffset9:
        goto offset9;
    case kOffset9Kind1e0:
        goto offset9Kind1e0;
    case kOffset15:
        goto offset15;
    case kFxStarted:
        goto fxStarted;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        vehicle = call.reg64(a0);
        as<VehicleSetCarOnFireFrame>(call.sp())->savedF20 = f[20];
        onFire = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->onFire)));
        call.leave64(v0, onFire);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s1, 1);
    }
    if (onFire != 1ull)
    {
        carKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
    }
    else
    {
        as<Vehicle>(vehicleSaved)->fireTime = 0;
        goto burning;
    }
    {
        const bool c = carKind.full() == 0x100ull;
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 257);
        if (c)
            goto fireAt3;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (!c)
        {
            {
                const bool c = carKind.full() == 0x80ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 129);
                if (c)
                    goto plainFire;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x40);
                if (!c)
                {
                    {
                        const bool c = carKind.full() == 0x40ull;
                        call.leave(v0, static_cast<int64_t>(carKind.full()) < 65);
                        if (c)
                            goto plainFire;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x20);
                        if (!c)
                        {
                            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                            if (carKind.full() == 0x20ull)
                                goto plainFire;
                            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                            goto done;
                        }
                    }
                    call.leave(v0, 0x60);
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (carKind.full() == 0x60ull)
                        goto fireAt3;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            {
                const bool c = carKind.full() == 0xc0ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 193);
                if (c)
                    goto fireAt3;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0xa0);
                if (!c)
                {
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (carKind.full() == 0xa0ull)
                        goto plainFire;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            call.leave(v0, 0xe0);
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (carKind.full() == 0xe0ull)
                goto plainFire;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = carKind.full() == 0x180ull;
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 385);
        if (c)
            goto fireAt3;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (!c)
        {
            {
                const bool c = carKind.full() == 0x140ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 321);
                if (c)
                    goto smallFire;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x120);
                if (!c)
                {
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (carKind.full() == 0x120ull)
                        goto plainFire;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            call.leave(v0, 0x160);
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (carKind.full() == 0x160ull)
                goto plainFire;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = carKind.full() == 0x1c0ull;
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 449);
        if (c)
            goto fireAt9;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (!c)
        {
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (carKind.full() == 0x1a0ull)
                goto fireAt6;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = carKind.full() == 0x1e0ull;
        call.leave(v0, 0x220);
        if (c)
            goto kind1e0;
    }
    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
    if (carKind.full() == call.reg64(v0))
        goto fireAt9;
    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
    goto done;
plainFire:
    {
        const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x3f800000u;
        const uint32_t positionAt = vehicleSaved + 0x1d0;
        f[13] = 0;
        const uint32_t csPlus32 = cs + 0x20;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
        call.leave(a0, positionAt);
        call.leave(a1, csPlus32);
        call.leave(a2, 0x3c);
        call.leave(a3, 0);
    }
    goto createFx;
smallFire:
    {
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t positionAt2 = vehicleSaved + 0x1d0;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = 0x3ecccccdu; // 0.4f
        const uint32_t cs2Plus32 = cs2 + 0x20;
        f[13] = 0;
        call.leave(a0, positionAt2);
        call.leave(a1, cs2Plus32);
        call.leave(a2, 0x3c);
        call.leave(a3, 0);
    }
    goto createFx;
fireAt3:
    {
        zero = 0;
        const uint64_t vector2 = call.reg64(sp);
        f[14] = 0x40400000u;
        f[12] = 0u;
        f[13] = 0u;
        f[15] = 0u;
        call.leave(at, 0x40400000);
        if (call.callGuest(8, kMathfSetFVector, kOffset3, {argIn64(a0, vector2)})) return;
    }
offset3:
    {
        const uint32_t cs3 = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x3fa00000u;
        f[13] = zero;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t cs3Plus32 = cs3 + 0x20;
        const uint32_t positionAt3 = vehicleSaved + 0x1d0;
        call.leave(at, 0x3fa00000);
        call.leave(v0, 1);
        call.leave(a0, positionAt3);
        call.leave(a1, cs3Plus32);
    }
    goto withOffset;
fireAt6:
    {
        zero = 0;
        const uint64_t vector3 = call.reg64(sp);
        f[14] = 0x40c00000u;
        f[12] = 0u;
        f[13] = 0u;
        f[15] = 0u;
        call.leave(at, 0x40c00000);
        if (call.callGuest(8, kMathfSetFVector, kOffset6, {argIn64(a0, vector3)})) return;
    }
offset6:
    {
        const uint32_t cs4 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = zero;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = 0x3fe00000u;
        const uint32_t positionAt4 = vehicleSaved + 0x1d0;
        call.leave(at, 0x3fe00000);
        call.leave(a0, positionAt4);
        call.leave(a1, cs4);
    }
    goto modelMatrix;
fireAt9:
    {
        zero = 0;
        const uint64_t vector4 = call.reg64(sp);
        f[13] = 0xc0a00000u;
        f[14] = 0x41100000u;
        f[12] = 0u;
        f[15] = 0u;
        call.leave(at, 0x41100000);
        if (call.callGuest(8, kMathfSetFVector, kOffset9, {argIn64(a0, vector4)})) return;
    }
offset9:
    {
        const uint32_t cs5 = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x40200000u;
        f[13] = zero;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t cs5Plus32 = cs5 + 0x20;
        const uint32_t positionAt5 = vehicleSaved + 0x1d0;
        call.leave(at, 0x40200000);
        call.leave(v0, 1);
        call.leave(a0, positionAt5);
        call.leave(a1, cs5Plus32);
    }
    goto withOffset;
kind1e0:
    state = as<Vehicle>(vehicleSaved)->state;
    {
        const bool c = wide(state) == call.reg64(s1);
        game = sdata->game;
        call.leave(v0, game);
        if (!c)
        {
            {
                const uint32_t levelBase = game + 0x1b0000u;
                level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
                call.leave(v0, levelBase);
                call.leave(v1, level);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 0xe);
            }
            if (wide(level) == 0xeull)
            {
                call.move(a0, sp);
                goto fireAt15;
            }
        }
    }
    {
        zero = 0;
        const uint64_t vector = call.reg64(sp);
        f[13] = 0xc0a00000u;
        f[14] = 0x41100000u;
        f[12] = 0u;
        f[15] = 0u;
        call.leave(at, 0x41100000);
        if (call.callGuest(8, kMathfSetFVector, kOffset9Kind1e0, {argIn64(a0, vector)})) return;
    }
offset9Kind1e0:
    {
        const uint32_t cs6 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = zero;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = 0x40200000u;
        const uint32_t positionAt6 = vehicleSaved + 0x1d0;
        call.leave(at, 0x40200000);
        call.leave(a0, positionAt6);
        call.leave(a1, cs6);
    }
    goto modelMatrix;
fireAt15:
    {
        zero = 0;
        f[13] = 0xc1700000u;
        f[14] = 0x41700000u;
        f[12] = 0u;
        f[15] = 0u;
        call.leave(at, 0x41700000);
    }
    if (call.callGuest(8, kMathfSetFVector, kOffset15)) return;
offset15:
    {
        const uint32_t cs7 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = zero;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        const uint32_t positionAt7 = vehicleSaved + 0x1d0;
        f[12] = 0x40600000u;
        call.leave(at, 0x40600000);
        call.leave(a0, positionAt7);
        call.leave(a1, cs7);
    }
modelMatrix:
    call.leave(a1, call.reg(a1) + 0x20);
withOffset:
    call.leave(a2, 0x3c);
    call.move(a3, sp);
createFx:
    if (call.callGuest(8, kParticleCreateFx, kFxStarted, {argIn(t0, 0), argIn(t1, 0)})) return;
fxStarted:
    as<Vehicle>(vehicleSaved)->fireFx = call.reg(v0);
burning:
    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
done:
    call.leave64(s0, as<VehicleSetCarOnFireFrame>(call.sp())->savedS0);
    f[20] = as<VehicleSetCarOnFireFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1b0560, 0x1b0718u, 0x1b075cu, 0x1b079cu, 0x1b0808u, 0x1b0844u, 0x1b0874u);

// void Vehicle::vehicleUpdateFrozenPlayer(void): a frozen player breaks the ice by pressing buttons. The twelve
// buttons 0x400, 0x100, 0x800, 0x200, 0x4000, 0x8000, 0x2000, 0x1000, 0x80, 0x20, 0x10, 0x40 are read in turn
// (inputGetInput(button, pad), the pad +0x2000's +0x7b4). Armed (+0x486 set), the first one pressed disarms it
// (+0x486 = 0) and chops: vehicleInitJump(this, 3), the frozen counts +0x448 and +0x44c up by 13 and
// playIceChopSound(this + 0x2b20). Not armed, it arms (+0x486 = 1) once none of them is held. Then the 0x12 bytes
// at +0x584 are cleared (0x21d0b8) keeping +0x591 / +0x592 (also copied to +0x5a3 / +0x5a4), +0x591 = button 0x400,
// +0x592 = button 0x800, and with under 2 players (the game's +0x1b3db8) +0x595 = button 0x1000, which, the first
// time (+0x5a7 clear), toggles the split screen (viewToggleSplitScreen(1, 0)) and sets +0x5a7.
// s2 this, s1/s0 the kept +0x591/+0x592 bytes.
TMB_ROUTINE(0x1a90b8, "vehicleUpdateFrozenPlayer__7Vehicle", calls, none)
{
    uint32_t padButtonsByte22;
    uint32_t prevMask1000;
    uint64_t iceChopArmed;
    uint32_t fewPlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayIceChopSound = 0x16ceb0, kVehicleInitJump = 0x1abd80, kInputGetInput = 0x1d8770, kViewToggleSplitScreen = 0x1fe348, kClear = 0x21d0b8, kArmedButton1 = 0x1a90e8, kArmedButton2 = 0x1a9100, kArmedButton3 = 0x1a9118, kArmedButton4 = 0x1a9130, kArmedButton5 = 0x1a9148, kArmedButton6 = 0x1a9160, kArmedButton7 = 0x1a9178, kArmedButton8 = 0x1a9190, kArmedButton9 = 0x1a91a8, kArmedButton10 = 0x1a91c0, kArmedButton11 = 0x1a91d8, kArmedButton12 = 0x1a91f0, kJumped = 0x1a9208, kChopSounded = 0x1a9228, kHeldButton1 = 0x1a923c, kHeldButton2 = 0x1a9254, kHeldButton3 = 0x1a926c, kHeldButton4 = 0x1a9284, kHeldButton5 = 0x1a929c, kHeldButton6 = 0x1a92b4, kHeldButton7 = 0x1a92cc, kHeldButton8 = 0x1a92e4, kHeldButton9 = 0x1a92fc, kHeldButton10 = 0x1a9314, kHeldButton11 = 0x1a932c, kHeldButton12 = 0x1a9344, kCleared = 0x1a936c, kRead400 = 0x1a938c, kRead800 = 0x1a93a0, kRead1000 = 0x1a93cc, kToggled = 0x1a93f0
    };
    const RegVar inputState{call, v0}; // v0, role 3,5,7,9,11,13,15,17,19,21,23,25,30,32,34,36,38,40,42,44,46,48,50,52,56,58,61
    const RegVar padButtonBits{call, s0}; // s0, role 1
    const RegVar thisVehicle{call, s2}; // s2, role 1
    const RegVar keptButtonByte{call, s1}; // s1
    uint32_t keptPadByte1 = keptButtonByte; // what s1 holds (a resume re-enters here)
    uint32_t padButtonsByte2 = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kArmedButton1:
        goto armedButton1;
    case kArmedButton2:
        goto armedButton2;
    case kArmedButton3:
        goto armedButton3;
    case kArmedButton4:
        goto armedButton4;
    case kArmedButton5:
        goto armedButton5;
    case kArmedButton6:
        goto armedButton6;
    case kArmedButton7:
        goto armedButton7;
    case kArmedButton8:
        goto armedButton8;
    case kArmedButton9:
        goto armedButton9;
    case kArmedButton10:
        goto armedButton10;
    case kArmedButton11:
        goto armedButton11;
    case kArmedButton12:
        goto armedButton12;
    case kJumped:
        goto jumped;
    case kChopSounded:
        goto chopSounded;
    case kHeldButton1:
        goto heldButton1;
    case kHeldButton2:
        goto heldButton2;
    case kHeldButton3:
        goto heldButton3;
    case kHeldButton4:
        goto heldButton4;
    case kHeldButton5:
        goto heldButton5;
    case kHeldButton6:
        goto heldButton6;
    case kHeldButton7:
        goto heldButton7;
    case kHeldButton8:
        goto heldButton8;
    case kHeldButton9:
        goto heldButton9;
    case kHeldButton10:
        goto heldButton10;
    case kHeldButton11:
        goto heldButton11;
    case kHeldButton12:
        goto heldButton12;
    case kCleared:
        goto cleared;
    case kRead400:
        goto read400;
    case kRead800:
        goto read800;
    case kRead1000:
        goto read1000;
    case kToggled:
        goto toggled;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t vehicle = call.reg64(a0);
        iceChopArmed = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->iceChopArmed));
        call.leave64(v0, iceChopArmed);
        call.leave(a0, 0x400);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (iceChopArmed == 0)
        goto notArmed;
    {
        const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
        // type: combo Combo
        const uint32_t padPort = as<Combo>(combo)->padPort;
        call.leave(v0, combo);
        if (call.callGuest(8, kInputGetInput, kArmedButton1, {argIn(a1, padPort)})) return;
    }
armedButton1:
    if (inputState.full() != 0)
    {
        as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
    }
    else
    {
        {
            const uint32_t combo2 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo2 Combo
            const uint32_t padPort2 = as<Combo>(combo2)->padPort;
            call.leave(v0, combo2);
            if (call.callGuest(8, kInputGetInput, kArmedButton2, {argIn(a0, 0x100), argIn(a1, padPort2)})) return;
        }
    armedButton2:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo3 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo3 Combo
            const uint32_t padPort3 = as<Combo>(combo3)->padPort;
            call.leave(v0, combo3);
            if (call.callGuest(8, kInputGetInput, kArmedButton3, {argIn(a0, 0x800), argIn(a1, padPort3)})) return;
        }
    armedButton3:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo4 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo4 Combo
            const uint32_t padPort4 = as<Combo>(combo4)->padPort;
            call.leave(v0, combo4);
            if (call.callGuest(8, kInputGetInput, kArmedButton4, {argIn(a0, 0x200), argIn(a1, padPort4)})) return;
        }
    armedButton4:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo5 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo5 Combo
            const uint32_t padPort5 = as<Combo>(combo5)->padPort;
            call.leave(v0, combo5);
            if (call.callGuest(8, kInputGetInput, kArmedButton5, {argIn(a0, 0x4000), argIn(a1, padPort5)})) return;
        }
    armedButton5:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo6 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo6 Combo
            const uint32_t padPort6 = as<Combo>(combo6)->padPort;
            call.leave(v0, combo6);
            if (call.callGuest(8, kInputGetInput, kArmedButton6, {argIn64(a0, 0x8000ull), argIn(a1, padPort6)})) return;
        }
    armedButton6:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo7 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo7 Combo
            const uint32_t padPort7 = as<Combo>(combo7)->padPort;
            call.leave(v0, combo7);
            if (call.callGuest(8, kInputGetInput, kArmedButton7, {argIn(a0, 0x2000), argIn(a1, padPort7)})) return;
        }
    armedButton7:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo8 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo8 Combo
            const uint32_t padPort8 = as<Combo>(combo8)->padPort;
            call.leave(v0, combo8);
            if (call.callGuest(8, kInputGetInput, kArmedButton8, {argIn(a0, 0x1000), argIn(a1, padPort8)})) return;
        }
    armedButton8:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo9 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo9 Combo
            const uint32_t padPort9 = as<Combo>(combo9)->padPort;
            call.leave(v0, combo9);
            if (call.callGuest(8, kInputGetInput, kArmedButton9, {argIn(a0, 0x80), argIn(a1, padPort9)})) return;
        }
    armedButton9:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo10 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo10 Combo
            const uint32_t padPort10 = as<Combo>(combo10)->padPort;
            call.leave(v0, combo10);
            if (call.callGuest(8, kInputGetInput, kArmedButton10, {argIn(a0, 0x20), argIn(a1, padPort10)})) return;
        }
    armedButton10:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo11 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo11 Combo
            const uint32_t padPort11 = as<Combo>(combo11)->padPort;
            call.leave(v0, combo11);
            if (call.callGuest(8, kInputGetInput, kArmedButton11, {argIn(a0, 0x10), argIn(a1, padPort11)})) return;
        }
    armedButton11:
        if (inputState.full() != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo12 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo12 Combo
            const uint32_t padPort12 = as<Combo>(combo12)->padPort;
            call.leave(v0, combo12);
            if (call.callGuest(8, kInputGetInput, kArmedButton12, {argIn(a0, 0x40), argIn(a1, padPort12)})) return;
        }
    armedButton12:
        if (inputState.full() == 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
    }
chop:
    if (call.callGuest(8, kVehicleInitJump, kJumped, {argIn64(a0, thisVehicle.full()), argIn(a1, 3)})) return;
jumped:
    {
        const uint32_t frozenTime = as<Vehicle>(vehicleSaved)->frozenTime;
        const uint32_t iceChopSound = vehicleSaved + 0x2b20;
        const uint32_t freezeFrame = as<Vehicle>(vehicleSaved)->freezeFrame;
        const uint32_t frozenTime2 = frozenTime + 0xd;
        const uint32_t freezeFrame2 = freezeFrame + 0xd;
        as<Vehicle>(vehicleSaved)->frozenTime = frozenTime2;
        as<Vehicle>(vehicleSaved)->freezeFrame = freezeFrame2;
        call.leave(v0, freezeFrame2);
        call.leave(v1, frozenTime2);
        if (call.callGuest(8, kPlayIceChopSound, kChopSounded, {argIn(a0, iceChopSound)})) return;
    }
chopSounded:
    keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
    keptPadByte1 = keptButtonByte;
    goto clearInputs;
notArmed:
    {
        const uint32_t combo13 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo13 Combo
        const uint32_t padPort13 = as<Combo>(combo13)->padPort;
        call.leave(v0, combo13);
        if (call.callGuest(8, kInputGetInput, kHeldButton1, {argIn(a1, padPort13)})) return;
    }
heldButton1:
    if (inputState.full() != 0)
    {
        keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
        keptPadByte1 = keptButtonByte;
    }
    else
    {
        {
            const uint32_t combo14 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo14 Combo
            const uint32_t padPort14 = as<Combo>(combo14)->padPort;
            call.leave(v0, combo14);
            if (call.callGuest(8, kInputGetInput, kHeldButton2, {argIn(a0, 0x100), argIn(a1, padPort14)})) return;
        }
    heldButton2:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo15 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo15 Combo
            const uint32_t padPort15 = as<Combo>(combo15)->padPort;
            call.leave(v0, combo15);
            if (call.callGuest(8, kInputGetInput, kHeldButton3, {argIn(a0, 0x800), argIn(a1, padPort15)})) return;
        }
    heldButton3:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo16 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo16 Combo
            const uint32_t padPort16 = as<Combo>(combo16)->padPort;
            call.leave(v0, combo16);
            if (call.callGuest(8, kInputGetInput, kHeldButton4, {argIn(a0, 0x200), argIn(a1, padPort16)})) return;
        }
    heldButton4:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo17 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo17 Combo
            const uint32_t padPort17 = as<Combo>(combo17)->padPort;
            call.leave(v0, combo17);
            if (call.callGuest(8, kInputGetInput, kHeldButton5, {argIn(a0, 0x4000), argIn(a1, padPort17)})) return;
        }
    heldButton5:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo18 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo18 Combo
            const uint32_t padPort18 = as<Combo>(combo18)->padPort;
            call.leave(v0, combo18);
            if (call.callGuest(8, kInputGetInput, kHeldButton6, {argIn64(a0, 0x8000ull), argIn(a1, padPort18)})) return;
        }
    heldButton6:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo19 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo19 Combo
            const uint32_t padPort19 = as<Combo>(combo19)->padPort;
            call.leave(v0, combo19);
            if (call.callGuest(8, kInputGetInput, kHeldButton7, {argIn(a0, 0x2000), argIn(a1, padPort19)})) return;
        }
    heldButton7:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo20 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo20 Combo
            const uint32_t padPort20 = as<Combo>(combo20)->padPort;
            call.leave(v0, combo20);
            if (call.callGuest(8, kInputGetInput, kHeldButton8, {argIn(a0, 0x1000), argIn(a1, padPort20)})) return;
        }
    heldButton8:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo21 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo21 Combo
            const uint32_t padPort21 = as<Combo>(combo21)->padPort;
            call.leave(v0, combo21);
            if (call.callGuest(8, kInputGetInput, kHeldButton9, {argIn(a0, 0x80), argIn(a1, padPort21)})) return;
        }
    heldButton9:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo22 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo22 Combo
            const uint32_t padPort22 = as<Combo>(combo22)->padPort;
            call.leave(v0, combo22);
            if (call.callGuest(8, kInputGetInput, kHeldButton10, {argIn(a0, 0x20), argIn(a1, padPort22)})) return;
        }
    heldButton10:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo23 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo23 Combo
            const uint32_t padPort23 = as<Combo>(combo23)->padPort;
            call.leave(v0, combo23);
            if (call.callGuest(8, kInputGetInput, kHeldButton11, {argIn(a0, 0x10), argIn(a1, padPort23)})) return;
        }
    heldButton11:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            const uint32_t combo24 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo24 Combo
            const uint32_t padPort24 = as<Combo>(combo24)->padPort;
            call.leave(v0, combo24);
            if (call.callGuest(8, kInputGetInput, kHeldButton12, {argIn(a0, 0x40), argIn(a1, padPort24)})) return;
        }
    heldButton12:
        if (inputState.full() != 0)
        {
            keptButtonByte = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            keptPadByte1 = keptButtonByte;
            goto clearInputs;
        }
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 1u;
            const uint32_t padButtonsByte1 = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            call.leave(v0, 1);
            keptButtonByte = padButtonsByte1;
            keptPadByte1 = keptButtonByte;
        }
    }
clearInputs:
    call.leave(a0, vehicleSaved + 0x584);
    padButtonsByte22 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
    padButtonBits = padButtonsByte22;
    padButtonsByte2 = padButtonBits;
    if (call.callGuest(8, kClear, kCleared, {argIn(a1, 0), argIn(a2, 0x12)})) return;
cleared:
    {
        as<Vehicle>(vehicleSaved)->prevMask400 = keptPadByte1;
        as<Vehicle>(vehicleSaved)->prevMask800 = padButtonsByte2;
        as<Vehicle>(vehicleSaved)->padButtonsByte1 = keptPadByte1;
        as<Vehicle>(vehicleSaved)->padButtonsByte2 = padButtonsByte2;
        const uint32_t combo25 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo25 Combo
        const uint32_t padPort25 = as<Combo>(combo25)->padPort;
        call.leave(v0, combo25);
        if (call.callGuest(8, kInputGetInput, kRead400, {argIn(a0, 0x400), argIn(a1, padPort25)})) return;
    }
read400:
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte1 = inputState;
        const uint32_t combo26 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo26 Combo
        const uint32_t padPort26 = as<Combo>(combo26)->padPort;
        call.leave(v0, combo26);
        if (call.callGuest(8, kInputGetInput, kRead800, {argIn(a0, 0x800), argIn(a1, padPort26)})) return;
    }
read800:
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte2 = inputState;
        const uint32_t game = sdata->game;
        const uint32_t playerCountBase = game + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        fewPlayers = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v0, playerCountBase);
        call.leave(v1, fewPlayers);
        call.leave(a0, 0x1000);
    }
    if (wide(fewPlayers) != 0)
    {
        {
            const uint32_t combo27 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo27 Combo
            const uint32_t padPort27 = as<Combo>(combo27)->padPort;
            call.leave(v0, combo27);
            if (call.callGuest(8, kInputGetInput, kRead1000, {argIn(a1, padPort27)})) return;
        }
    read1000:
        call.leave64(v1, inputState.full() & 0xffull);
        as<Vehicle>(vehicleSaved)->padButtonsByte5 = std::bit_cast<int8_t>(static_cast<uint8_t>(inputState));
        if (call.reg64(v1) == 0)
            goto noToggle;
        prevMask1000 = as<Vehicle>(vehicleSaved)->prevMask1000;
        call.leave(v0, prevMask1000);
        call.leave64(ra, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedRa);
        if (wide(prevMask1000) != 0)
            goto done;
        if (call.callGuest(8, kViewToggleSplitScreen, kToggled, {argIn(a0, 1), argIn(a1, 0)})) return;
    toggled:
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->prevMask1000 = 1u;
    }
noToggle:
    call.leave64(ra, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedS2);
    keptButtonByte.setFull(as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1a90b8, 0x1a90e8u, 0x1a9100u, 0x1a9118u, 0x1a9130u, 0x1a9148u, 0x1a9160u, 0x1a9178u, 0x1a9190u, 0x1a91a8u, 0x1a91c0u, 0x1a91d8u, 0x1a91f0u, 0x1a9208u, 0x1a9228u, 0x1a923cu, 0x1a9254u, 0x1a926cu, 0x1a9284u, 0x1a929cu, 0x1a92b4u, 0x1a92ccu, 0x1a92e4u, 0x1a92fcu, 0x1a9314u, 0x1a932cu, 0x1a9344u, 0x1a936cu, 0x1a938cu, 0x1a93a0u, 0x1a93ccu, 0x1a93f0u);
TMB_WAITS(0x1a90b8);

// void Vehicle::vehicleInit(void): resets a car for play. Clears 0x174 bytes at +0x300 and 0x23 at +0x474 (the
// routine at 0x21d0b8), then sets +0x2014 = +0x210c = +0x1ecc = 0, +0x48e = 0, +0x48b = 1, the five scales
// +0x560..+0x570 = 1.0, +0x1ef4 = +0x1a44 = +0x2110 = 1, +0x1e08 = +0x1ee4 = -1 and the tires' +0x1b38 / +0x1c28 /
// +0x1d18 = -1, +0x20f8 = 0x69, +0x20fc = 0x708; vehicleInitDynamics(this). Then speeds +0x2c4 / +0x2cc / +0x2ec /
// +0x2f0 = 0, +0x1f0 and +0x220 zero vectors, unit matrices for the model's +0x20, +0xd0 and +0x190, +0x280 = (0, 1,
// 0), vehicleRecomputeDeltas(this, 1), +0x20d4 = 0x1a4, the two words +0x2cf0..+0x2cf4 = -1;
// setInteractive(interactives, +0x20b0, this, this + 0x1d0); the model's +0xd = 1 and drawn (hierSetCsDrawMe), and a
// shadow +0x201c drawn with shadow2ndOnOff(this, 1). vehicleTakeHit (0x125430) is called with (+0x2068, the 16 bytes
// at sp (cleared when +0x2068 is set, sp+4 = 1.0), ceil(+0x3f4), 0, +0x20a4, this + 0x1d0, this + 0x220), then
// collisInitPoints(this); unless in state 3 (+0x580) initLauncher(this + 0x2140, this). A player or AI (state 1 or 2)
// with no light (+0x2024) in a one-player game (the game's +0x1b3db8) gets a light: plightCreatePlayerLight(model) in
// state 1, plightCreateCarLight(model) in state 2, kept at +0x2024. Sounds: initVehicleSound(this + 0x2b20, this),
// initFlameSound(this + 0x2b18), initShieldSound(this + 0x2b1c). Kind (+0x20a8) 0x180 gets tankCarInit, 0x140
// grimInit, 0x160 axleInit. Last carLightP = carLightOffY = -15 and carLightOffZ = 28. s0 this, s1 this + 0x1d0, s2
// this + 0x220, s3/s4/s5 the sounds at +0x2b20/+0x2b18/+0x2b1c, f20 0, f21 1.0.
TMB_ROUTINE(0x1a3ef8, "vehicleInit__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t healthInt;
    uint32_t shadowCs;
    uint32_t state;
    uint32_t carLight;
    uint32_t vehicleKind;
    uint32_t playerCount;
    uint32_t isPlayerOrAi;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleInit = 0x10e0d0, kCollisInitPoints = 0x115b78, kVehicleTakeHit = 0x125430, kGrimInit = 0x136468, kSetInteractive = 0x142d70, kInitLauncher = 0x144ff0, kShadow2ndOnOff = 0x15e598, kInitVehicleSound = 0x16a868, kInitShieldSound = 0x172310, kInitFlameSound = 0x17a068, kTankCarInit = 0x188bb0, kVehicleInitDynamics = 0x1a4238, kVehicleRecomputeDeltas = 0x1a8228, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kMathfSetFVector = 0x1dc008, kPlightCreatePlayerLight = 0x1eb7f0, kPlightCreateCarLight = 0x1eb878, kCeilf = 0x2137d8, kClear = 0x21d0b8, kCleared300 = 0x1a3f48, kCleared474 = 0x1a3f60, kDynamicsInit = 0x1a3fcc, kZeroed1f0 = 0x1a3ff4, kModelUnit = 0x1a4000, kUnitD0 = 0x1a4008, kZeroed220 = 0x1a401c, kUnit190 = 0x1a4024, kUp280 = 0x1a4038, kDeltasDone = 0x1a4044, kInteractiveSet = 0x1a4088, kModelDrawn = 0x1a40a0, kShadowDrawn = 0x1a40b4, kShadowOn = 0x1a40c0, kHitCleared = 0x1a40d8, kCeiled = 0x1a40ec, kHitTaken = 0x1a4110, kPointsInit = 0x1a4118, kLauncherInit = 0x1a4130, kPlayerLit = 0x1a4178, kCarLit = 0x1a4188, kSoundInit = 0x1a4198, kFlameSoundInit = 0x1a41a0, kShieldSoundInit = 0x1a41a8, kTankInit = 0x1a41c0, kGrimInitDone = 0x1a41d8, kKindInit = 0x1a41f0, kResetWord = 0x1a4058
    };
    const RegVar vehicleState{call, a1}; // a1, role 22
    const RegVar fxIdCursor{call, v0}; // v0, role 12
    const RegVar fxSlotsLeft{call, v1}; // v1, role 13
    const RegVar vehiclePosition{call, s1}; // s1, role 1
    const RegVar car{call, s0}; // s0
    uint32_t self = car; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    uint32_t &one = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kCleared300:
        goto cleared300;
    case kCleared474:
        goto cleared474;
    case kDynamicsInit:
        goto dynamicsInit;
    case kZeroed1f0:
        goto zeroed1f0;
    case kModelUnit:
        goto modelUnit;
    case kUnitD0:
        goto unitD0;
    case kZeroed220:
        goto zeroed220;
    case kUnit190:
        goto unit190;
    case kUp280:
        goto up280;
    case kDeltasDone:
        goto deltasDone;
    case kResetWord:
        goto resetWord;
    case kInteractiveSet:
        goto interactiveSet;
    case kModelDrawn:
        goto modelDrawn;
    case kShadowDrawn:
        goto shadowDrawn;
    case kShadowOn:
        goto shadowOn;
    case kHitCleared:
        goto hitCleared;
    case kCeiled:
        goto ceiled;
    case kHitTaken:
        goto hitTaken;
    case kPointsInit:
        goto pointsInit;
    case kLauncherInit:
        goto launcherInit;
    case kPlayerLit:
        goto playerLit;
    case kCarLit:
        goto carLit;
    case kSoundInit:
        goto soundInit;
    case kFlameSoundInit:
        goto flameSoundInit;
    case kShieldSoundInit:
        goto shieldSoundInit;
    case kTankInit:
        goto tankInit;
    case kGrimInitDone:
        goto grimInitDone;
    case kKindInit:
        goto kindInit;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x10}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x70}});
    {
        const uint64_t thisArg = call.reg64(a0);
        const uint32_t clearAt300 = static_cast<uint32_t>(thisArg) + 0x300;
        const uint32_t flameSound = static_cast<uint32_t>(thisArg) + 0x2b18;
        const uint32_t vehicleSound = static_cast<uint32_t>(thisArg) + 0x2b20;
        const uint32_t vectorAt220 = static_cast<uint32_t>(thisArg) + 0x220;
        as<VehicleVehicleInitFrame>(call.sp())->savedF21 = f[21];
        const uint32_t positionAt = static_cast<uint32_t>(thisArg) + 0x1d0;
        as<VehicleVehicleInitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t shieldSound = static_cast<uint32_t>(thisArg) + 0x2b1c;
        call.leave(a0, clearAt300);
        call.leave(a1, 0);
        call.leave(a2, 0x174);
        car.setFull(thisArg);
        self = car;
        vehiclePosition = positionAt;
        call.leave(s2, vectorAt220);
        call.leave(s3, vehicleSound);
        call.leave(s4, flameSound);
        call.leave(s5, shieldSound);
    }
    if (call.callGuest(8, kClear, kCleared300)) return;
cleared300:
    {
        one = 0x3f800000u;
        const uint32_t clearAt474 = self + 0x474;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kClear, kCleared474, {argIn(a0, clearAt474), argIn(a1, 0), argIn(a2, 0x23)})) return;
    }
cleared474:
    {
        as<Vehicle>(self)->nextAtPoint = 0;
        as<Vehicle>(self)->flags488Byte6 = 0;
        const uint64_t vehicle = car.full();
        as<Vehicle>(self)->cheapDriving = 0;
        as<Vehicle>(self)->turretAngle = 0;
        as<Vehicle>(self)->speedCapScale = one;
        as<Vehicle>(self)->brakeScale = one;
        as<Vehicle>(self)->steerScale = one;
        as<Vehicle>(self)->accelScale = one;
        as<Vehicle>(self)->topSpeedScale = one;
        as<Vehicle>(self)->flags488Byte3 = 1u;
        as<Vehicle>(self)->falling = 1u;
        as<Vehicle>(self)->tires[3].sprayFx = 0xffffffffu;
        as<Vehicle>(self)->stickTapThreshold = 0x69u;
        as<Vehicle>(self)->freeHealthTimer = 0x708u;
        as<Vehicle>(self)->fullCollisionTest = 1u;
        as<Vehicle>(self)->nearPlayer = 1u;
        as<Vehicle>(self)->pivotTire = 0xffffffffu;
        as<Vehicle>(self)->tires[0].sprayFx = 0xffffffffu;
        as<Vehicle>(self)->tires[1].sprayFx = 0xffffffffu;
        as<Vehicle>(self)->tires[2].sprayFx = 0xffffffffu;
        call.leave(v0, 1);
        call.leave(v1, 0xffffffffu);
        if (call.callGuest(8, kVehicleInitDynamics, kDynamicsInit, {argIn64(a0, vehicle), argIn(a1, 1), argIn(a2, 0x708), argIn(a3, 0x69)})) return;
    }
dynamicsInit:
    as<Vehicle>(self)->speed = 0;
    call.leave(a0, self + 0x1f0);
    as<Vehicle>(self)->speedRatio = 0;
    speed = as<Vehicle>(self)->speed;
    zero = speed;
    as<Vehicle>(self)->orientationOrthoTimer = 0;
    as<Vehicle>(self)->driveOrthoTimer = 0;
    f[12] = speed;
    f[13] = speed;
    f[14] = speed;
    if (call.callGuest(8, kMathfSetFVector, kZeroed1f0)) return;
zeroed1f0:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kMathfUnitMatrix, kModelUnit, {argIn(a0, csPlus32)})) return;
    }
modelUnit:
    if (call.callGuest(8, kMathfUnitMatrix, kUnitD0, {argIn(a0, self + 0xd0)})) return;
unitD0:
    call.move(a0, s2);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kZeroed220)) return;
zeroed220:
    if (call.callGuest(8, kMathfUnitMatrix, kUnit190, {argIn(a0, self + 0x190)})) return;
unit190:
    f[12] = zero;
    f[13] = one;
    call.leave(a0, self + 0x280);
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kUp280)) return;
up280:
    if (call.callGuest(8, kVehicleRecomputeDeltas, kDeltasDone, {argIn64(a0, car.full()), argIn(a1, 1)})) return;
deltasDone:
    {
        as<Vehicle>(self)->parkedTime = 0x1a4u;
        const uint32_t secondFxIdAt = self + 0x2cf4;
        fxIdCursor = secondFxIdAt;
        call.leave(v1, 1);
        call.leave(a0, 0xffffffffu);
    }
    while (true)
    {
resetWord:
        element<&Vehicle::turboFx>(fxIdCursor) = call.reg(a0);
        fxSlotsLeft = call.reg(v1) - 0x1;
        call.leave(v0, fxIdCursor - 0x4);
        if (static_cast<int64_t>(fxSlotsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kResetWord)) return;
    }
    if (call.callGuest(8, kSetInteractive, kInteractiveSet, {argIn(a0, sdata->interactives), argIn64(a2, car.full()), argIn(a1, as<Vehicle>(self)->ownerId), argIn64(a3, vehiclePosition.full())})) return;
interactiveSet:
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->collideMe = 1u;
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        call.leave(v0, 1);
        call.leave(v1, hierCsPool);
        if (call.callGuest(8, kHierSetCsDrawMe, kModelDrawn, {argIn(a0, cs2), argIn(a1, 1)})) return;
    }
modelDrawn:
    shadowCs = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->destructible0);
    }
    else
    {
        if (call.callGuest(8, kHierSetCsDrawMe, kShadowDrawn, {argIn(a1, 1)})) return;
    shadowDrawn:
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOn, {argIn64(a0, car.full()), argIn(a1, 1)})) return;
    shadowOn:
        call.leave(v0, as<Vehicle>(self)->destructible0);
    }
    call.move(a0, sp);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kClear, kHitCleared, {argIn(a1, 0), argIn(a2, 0x10)})) return;
    hitCleared:
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        f[12] = as<Vehicle>(self)->health;
        as<VehicleVehicleInitFrame>(call.sp())->hitRecordWord4 = 0x3f800000u;
        if (call.callGuest(8, kCeilf, kCeiled)) return;
    ceiled:
        healthInt = bozo::ps2f::toInt(f[0]);
        f[1] = healthInt;
        if (call.callGuest(8, kVehicleTakeHit, kHitTaken, {argIn(a2, healthInt), argIn(a0, as<Vehicle>(self)->destructible0), argIn(t0, as<Vehicle>(self)->carId), argIn64(t1, vehiclePosition.full()), argIn64(t2, call.reg64(s2)), argIn64(a1, call.reg64(sp)), argIn(a3, 0)})) return;
    }
hitTaken:
    if (call.callGuest(8, kCollisInitPoints, kPointsInit, {argIn64(a0, car.full())})) return;
pointsInit:
    state = as<Vehicle>(self)->state;
    call.leave(a1, state);
    call.leave(v0, 3);
    call.leave(a0, self + 0x2140);
    if (wide(state) != 3ull)
    {
        if (call.callGuest(8, kInitLauncher, kLauncherInit, {argIn64(a1, car.full())})) return;
    launcherInit:
        vehicleState = as<Vehicle>(self)->state;
    }
    {
        const uint32_t stateMinus1 = vehicleState - 0x1;
        isPlayerOrAi = wide(stateMinus1) < 0x2ull;
        const uint64_t vehicleSoundSaved = call.reg64(s3);
        call.leave(v0, isPlayerOrAi);
        call.leave64(a0, vehicleSoundSaved);
    }
    if (wide(isPlayerOrAi) != 0)
    {
        carLight = as<Vehicle>(self)->carLight;
        {
            const bool c = wide(carLight) != 0;
            call.leave(v0, sdata->game);
            if (c)
                goto sounds;
        }
        {
            const uint32_t playerCountBase = call.reg(v0) + 0x1b0000u;
            playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
            call.leave(v0, playerCount);
            call.leave(v1, 0x1b0000);
            call.leave(a0, 1);
        }
        if (wide(playerCount) != 1ull)
        {
            call.move(a0, s3);
            goto sounds;
        }
        if (vehicleState.full() == call.reg64(v0))
        {
            if (call.callGuest(8, kPlightCreatePlayerLight, kPlayerLit, {argIn(a0, as<Vehicle>(self)->cs)})) return;
        playerLit:
            as<Vehicle>(self)->carLight = call.reg(v0);
        }
        else
        {
            if (call.callGuest(8, kPlightCreateCarLight, kCarLit, {argIn(a0, as<Vehicle>(self)->cs)})) return;
        carLit:
            as<Vehicle>(self)->carLight = call.reg(v0);
        }
        call.move(a0, s3);
    }
sounds:
    if (call.callGuest(8, kInitVehicleSound, kSoundInit, {argIn64(a1, car.full())})) return;
soundInit:
    if (call.callGuest(8, kInitFlameSound, kFlameSoundInit, {argIn64(a0, call.reg64(s4))})) return;
flameSoundInit:
    if (call.callGuest(8, kInitShieldSound, kShieldSoundInit, {argIn64(a0, call.reg64(s5))})) return;
shieldSoundInit:
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) != 0x180ull;
        call.leave(v0, 0x140);
        if (c)
            goto notTank;
    }
    if (call.callGuest(8, kTankCarInit, kTankInit, {argIn64(a0, car.full())})) return;
tankInit:
     goto kindInit;
notTank:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x160);
        if (c)
            goto notGrim;
    }
    if (call.callGuest(8, kGrimInit, kGrimInitDone, {argIn64(a0, car.full())})) return;
grimInitDone:
     goto kindInit;
notGrim:
    if (call.reg64(v1) == call.reg64(v0))
    {
        if (call.callGuest(8, kAxleInit, kKindInit, {argIn64(a0, car.full())})) return;
    }
kindInit:
    {
        f[1] = 0xc1700000u;
        f[0] = 0x41e00000u;
        const uint64_t savedRa = as<VehicleVehicleInitFrame>(call.sp())->savedRa;
        const uint64_t savedS5 = as<VehicleVehicleInitFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<VehicleVehicleInitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<VehicleVehicleInitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<VehicleVehicleInitFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<VehicleVehicleInitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleVehicleInitFrame>(call.sp())->savedS0;
        f[21] = as<VehicleVehicleInitFrame>(call.sp())->savedF21;
        f[20] = as<VehicleVehicleInitFrame>(call.sp())->savedF20;
        sdata->carLightP = 0xc1700000u;
        sdata->carLightOffZ = 0x41e00000u;
        sdata->carLightOffY = 0xc1700000u;
        call.leave(at, 0x41e00000);
        car.setFull(savedS0);
        self = car;
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1a3ef8, 0x1a3f48u, 0x1a3f60u, 0x1a3fccu, 0x1a3ff4u, 0x1a4000u, 0x1a4008u, 0x1a401cu, 0x1a4024u, 0x1a4038u, 0x1a4044u, 0x1a4058u, 0x1a4088u, 0x1a40a0u, 0x1a40b4u, 0x1a40c0u, 0x1a40d8u, 0x1a40ecu, 0x1a4110u, 0x1a4118u, 0x1a4130u, 0x1a4178u, 0x1a4188u, 0x1a4198u, 0x1a41a0u, 0x1a41a8u, 0x1a41c0u, 0x1a41d8u, 0x1a41f0u);
TMB_WAITS(0x1a3ef8);

// void Vehicle::vehicleUpdate(void): a car's frame. A pending blow-up (+0x476 set, +0x1ef8 0): +0x476 = 0,
// vehicleBlowUpCar(this); with lives left (+0x2108) in shell mode 6 (shell + 0x1835c) with 3 or more players (shell +
// 0x18360) a life is taken and addMessage(game, 0xe7, 1, +0x20c0, 0); +0x2c4 = +0x3f4 = 0 and the count +0x2109 up.
// Dead (+0x475): vehicleUpdateDeathSequence(this) until +0x478 is set, then a fodder car (state 3, +0x580) with
// +0x2010 gets fodderRespawn(this). With +0x478 clear: +0x20cc = +0x20c8, +0x20c8 = timerGetFieldsLastFrame(), the
// clock +0x20e8 counts it (reset while +0x2110 is set), +0x2104 too. Not fodder: vehicleUpdateShields, -Cloaking,
// -Fires, -Animations. Fodder: fodderUpdateCheapMode(this), and when that returns non-0 the tail jump
// highwayFodderSetHeadlights(this). Then +0x444 counts, vehicleCheckSMC(this); dead: vehicleSaveAndClearPadFlags,
// +0x58c = 1, vehicleUpdateControlPadDynamics. Alive after 16 fields (+0x2104): the inputs by state: 1 (player)
// vehicleUpdateFrozenPlayer when frozen (+0x483) else playerUpdateInputs; 2 (AI) aiUpdateFrozenInput when frozen else
// aiUpdateInputs (0x1014a0); 3 highwayFodderUpdateInputs with +0x200c else fodderUpdateInputs; not fodder then
// vehicleCheckForCombos. With +0x3e0 not 0: rolling (+0x490) vehicleUpdateRollingCar, then vehicleDecrementTurbo when
// +0x58b is set; or, +0x1790 >= 3, +0x434 = +0x438 = 0, +0x490 = 1 and vehicleUpdateRollingCar. Otherwise (alive)
// vehicleUpdateControlPadDynamics and vehicleUpdatePeelingOut(this, +0x48f > 0). Last vehicleSetCsKlod(this), +0x42c
// down 0.05 a frame to 0, and +0x470 counts +0x20c8. s0 this, s1 3 (fodder state) then the +0x48f byte.
TMB_ROUTINE(0x1a83a8, "vehicleUpdate__7Vehicle", calls, none)
{
    uint32_t recentDamage;
    uint32_t airborne;
    uint32_t kills2;
    uint32_t shell;
    uint64_t flags478Byte;
    uint32_t fodderDriver;
    uint32_t frameTime5;
    uint32_t state2;
    uint64_t dead2;
    uint32_t state3;
    uint64_t frozen;
    uint64_t frozen2;
    uint32_t highwayDriver;
    uint64_t rolledOver;
    uint32_t padDriveByte3;
    uint64_t frameTime4;
    uint64_t vehicle;
    uint64_t blowUpPending;
    uint32_t nearPlayer;
    uint32_t state;
    uint32_t youngSpawn;
    uint32_t contactBelow3;
    uint32_t itemXBelow3;
    uint32_t menuKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateInputs = 0x1014a0, kAiUpdateFrozenInput = 0x1017e8, kAddMessage = 0x112358, kFodderUpdateCheapMode = 0x12ae20, kHighwayFodderUpdateInputs = 0x12af88, kFodderRespawn = 0x12b418, kFodderUpdateInputs = 0x12b560, kHighwayFodderSetHeadlights = 0x12bc00, kPlayerUpdateInputs = 0x156810, kVehicleUpdateShields = 0x1a89a0, kVehicleUpdateCloaking = 0x1a8a88, kVehicleUpdateFires = 0x1a8c28, kVehicleUpdateAnimations = 0x1a8db8, kVehicleCheckSMC = 0x1a9028, kVehicleUpdateFrozenPlayer = 0x1a90b8, kVehicleUpdateControlPadDynamics = 0x1a9410, kVehicleDecrementTurbo = 0x1aaa58, kVehicleSetCsKlod = 0x1ab2d0, kVehicleUpdatePeelingOut = 0x1abb18, kVehicleUpdateRollingCar = 0x1aca78, kVehicleBlowUpCar = 0x1ae2f0, kVehicleUpdateDeathSequence = 0x1ae4b0, kVehicleSaveAndClearPadFlags = 0x1af010, kVehicleCheckForCombos = 0x1af4c0, kTimerGetFieldsLastFrame = 0x1f6a50, kBlownUp = 0x1a83dc, kMessageAdded = 0x1a8434, kDeathUpdated = 0x1a8468, kRespawned = 0x1a8490, kFieldsRead = 0x1a84a8, kShieldsUpdated = 0x1a84f0, kCloakingUpdated = 0x1a84f8, kFiresUpdated = 0x1a8500, kAnimationsUpdated = 0x1a8508, kCheapModeChecked = 0x1a851c, kSmcChecked = 0x1a8550, kPadFlagsCleared = 0x1a8564, kDeadDynamics = 0x1a8574, kFrozenPlayerInput = 0x1a85b0, kPlayerInput = 0x1a85c0, kFrozenAiInput = 0x1a85e4, kAiInput = 0x1a85f4, kHighwayFodderInput = 0x1a8618, kFodderInput = 0x1a8628, kCombosChecked = 0x1a8640, kRolled = 0x1a8670, kTurboDecremented = 0x1a8684, kRollStarted = 0x1a86bc, kDynamics = 0x1a86d4, kMoved = 0x1a86e0, kKlodSet = 0x1a86e8
    };
    const RegVar cheapMode{call, v0}; // v0, role 29
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kBlownUp:
        goto blownUp;
    case kMessageAdded:
        goto messageAdded;
    case kDeathUpdated:
        goto deathUpdated;
    case kRespawned:
        goto respawned;
    case kFieldsRead:
        goto fieldsRead;
    case kShieldsUpdated:
        goto shieldsUpdated;
    case kCloakingUpdated:
        goto cloakingUpdated;
    case kFiresUpdated:
        goto firesUpdated;
    case kAnimationsUpdated:
        goto animationsUpdated;
    case kCheapModeChecked:
        goto cheapModeChecked;
    case kSmcChecked:
        goto smcChecked;
    case kPadFlagsCleared:
        goto padFlagsCleared;
    case kDeadDynamics:
        goto deadDynamics;
    case kFrozenPlayerInput:
        goto frozenPlayerInput;
    case kPlayerInput:
        goto playerInput;
    case kFrozenAiInput:
        goto frozenAiInput;
    case kAiInput:
        goto aiInput;
    case kHighwayFodderInput:
        goto highwayFodderInput;
    case kFodderInput:
        goto fodderInput;
    case kCombosChecked:
        goto combosChecked;
    case kRolled:
        goto rolled;
    case kTurboDecremented:
        goto turboDecremented;
    case kRollStarted:
        goto rollStarted;
    case kDynamics:
        goto dynamics;
    case kMoved:
        goto moved;
    case kKlodSet:
        goto klodSet;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    {
        vehicle = call.reg64(a0);
        blowUpPending = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->blowUpPending));
        call.leave64(v0, blowUpPending);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (blowUpPending == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->dead)));
        goto checkDead;
    }
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne);
    if (wide(airborne) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead)));
        goto checkDead;
    }
    as<Vehicle>(vehicleSaved)->blowUpPending = 0;
    if (call.callGuest(8, kVehicleBlowUpCar, kBlownUp)) return;
blownUp:
    kills2 = as<Vehicle>(vehicleSaved)->kills;
    call.leave(a2, kills2);
    shell = sdata->shell;
    call.leave(a1, shell);
    if (wide(kills2) != 0)
    {
        {
            const uint32_t shellHigh = shell + 0x18000u;
            menuKind = call.read<uint32_t>(shellHigh + 0x235c);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, menuKind);
            call.leave(a0, 6);
            call.leave(a1, shellHigh);
        }
        if (wide(menuKind) != 6ull)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
            goto countBlowUp;
        }
        {
            const uint32_t firstItemX = as<MenuEntryRow>(call.reg(a1) + 0x2350)->item[0].positionX;
            itemXBelow3 = static_cast<int64_t>(wide(firstItemX)) < 3;
            call.leave(v0, itemXBelow3);
        }
        if (wide(itemXBelow3) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
            goto countBlowUp;
        }
        {
            const uint32_t kills = call.reg(a2) - 0x1;
            const uint32_t viewIndex = as<Vehicle>(vehicleSaved)->viewIndex;
            as<Vehicle>(vehicleSaved)->kills = kills;
            const uint32_t game = sdata->game;
            call.leave(v0, kills);
            if (call.callGuest(8, kAddMessage, kMessageAdded, {argIn(a0, game), argIn(a1, 0xe7), argIn(a2, 1), argIn(a3, viewIndex), argIn(t0, 0)})) return;
        }
    }
messageAdded:
    call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
countBlowUp:
    {
        as<Vehicle>(vehicleSaved)->speed = 0;
        const uint32_t deaths = call.reg(v0) + 1;
        as<Vehicle>(vehicleSaved)->health = 0;
        as<Vehicle>(vehicleSaved)->deaths = deaths;
        const uint64_t dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead));
        call.leave64(v0, dead);
    }
checkDead:
    call.leave(a0, as<Vehicle>(vehicleSaved)->flags478Byte);
    if (call.reg64(v0) != 0)
    {
        flags478Byte = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte));
        call.leave64(v0, flags478Byte);
        if (flags478Byte != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        }
        else
        {
            if (call.callGuest(8, kVehicleUpdateDeathSequence, kDeathUpdated, {argIn64(a0, thisVehicle.full())})) return;
        deathUpdated:
            call.leave(a0, as<Vehicle>(vehicleSaved)->flags478Byte);
            goto checkDeathDone;
        }
        call.leave(v0, 3);
        if (call.reg64(v1) == 3ull)
        {
            fodderDriver = as<Vehicle>(vehicleSaved)->fodderDriver;
            call.leave(v0, fodderDriver);
            if (wide(fodderDriver) == 0)
                goto checkDeathDone;
            if (call.callGuest(8, kFodderRespawn, kRespawned, {argIn64(a0, thisVehicle.full())})) return;
        respawned:
            call.leave(a0, as<Vehicle>(vehicleSaved)->flags478Byte);
        }
    }
checkDeathDone:
    call.leave64(ra, as<VehicleVehicleUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != 0)
        goto done;
    frameTime5 = as<Vehicle>(vehicleSaved)->frameTime;
    call.leave(v0, frameTime5);
    as<Vehicle>(vehicleSaved)->prevFrameTime = frameTime5;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFieldsRead)) return;
fieldsRead:
    {
        frameTime4 = call.reg64(v0);
        nearPlayer = as<Vehicle>(vehicleSaved)->nearPlayer;
        as<Vehicle>(vehicleSaved)->frameTime = static_cast<uint32_t>(frameTime4);
        call.leave(v0, nearPlayer);
        call.leave64(v1, frameTime4);
    }
    if (wide(nearPlayer) != 0)
    {
        as<Vehicle>(vehicleSaved)->unseenTime = 0;
    }
    else
    {
        const uint32_t unseenTime = as<Vehicle>(vehicleSaved)->unseenTime;
        const uint32_t unseenTime2 = unseenTime + static_cast<uint32_t>(frameTime4);
        as<Vehicle>(vehicleSaved)->unseenTime = unseenTime2;
    }
    {
        const uint32_t fieldsSinceSpawn = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        state = as<Vehicle>(vehicleSaved)->state;
        const uint32_t fieldsSinceSpawn3 = fieldsSinceSpawn + frameTime;
        as<Vehicle>(vehicleSaved)->fieldsSinceSpawn = fieldsSinceSpawn3;
        call.leave(v0, fieldsSinceSpawn3);
        call.leave(v1, frameTime);
        call.leave(a0, state);
        call.leave(s1, 3);
    }
    if (wide(state) != 3ull)
    {
        if (call.callGuest(8, kVehicleUpdateShields, kShieldsUpdated, {argIn64(a0, thisVehicle.full())})) return;
    shieldsUpdated:
        if (call.callGuest(8, kVehicleUpdateCloaking, kCloakingUpdated, {argIn64(a0, thisVehicle.full())})) return;
    cloakingUpdated:
        if (call.callGuest(8, kVehicleUpdateFires, kFiresUpdated, {argIn64(a0, thisVehicle.full())})) return;
    firesUpdated:
        if (call.callGuest(8, kVehicleUpdateAnimations, kAnimationsUpdated, {argIn64(a0, thisVehicle.full())})) return;
    animationsUpdated:
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v0, state2);
        if (wide(state2) != call.reg64(s1))
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceHit_444);
            goto checkSmc;
        }
    }
    if (call.callGuest(8, kFodderUpdateCheapMode, kCheapModeChecked, {argIn64(a0, thisVehicle.full())})) return;
cheapModeChecked:
    if (cheapMode.full() == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceHit_444);
    }
    else
    {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kHighwayFodderSetHeadlights);
        return;
    }
checkSmc:
    {
        const uint64_t vehicle2 = thisVehicle.full();
        const uint32_t frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t framesSinceHit_444 = call.reg(v0) + frameTime2;
        as<Vehicle>(vehicleSaved)->framesSinceHit_444 = framesSinceHit_444;
        call.leave(v0, framesSinceHit_444);
        call.leave(v1, frameTime2);
        if (call.callGuest(8, kVehicleCheckSMC, kSmcChecked, {argIn64(a0, vehicle2)})) return;
    }
smcChecked:
    dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead));
    call.leave64(v0, dead2);
    call.leave64(s1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte7)));
    if (dead2 != 0)
    {
        if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kPadFlagsCleared, {argIn64(a0, thisVehicle.full())})) return;
    padFlagsCleared:
        {
            const uint64_t thisSaved = thisVehicle.full();
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kVehicleUpdateControlPadDynamics, kDeadDynamics, {argIn64(a0, thisSaved)})) return;
        }
    deadDynamics:
        f[1] = as<Vehicle>(vehicleSaved)->grip;
        goto checkRoll;
    }
    {
        const uint32_t fieldsSinceSpawn2 = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
        youngSpawn = static_cast<int64_t>(wide(fieldsSinceSpawn2)) < 16;
        call.leave(v0, youngSpawn);
    }
    if (wide(youngSpawn) != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->grip;
        goto checkRoll;
    }
    state3 = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state3);
    {
        const bool c = wide(state3) != 1ull;
        call.leave(v0, 2);
        if (c)
            goto notPlayer;
    }
    frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v0, frozen);
    if (frozen != 0)
    {
        if (call.callGuest(8, kVehicleUpdateFrozenPlayer, kFrozenPlayerInput, {argIn64(a0, thisVehicle.full())})) return;
    frozenPlayerInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto inputDone;
    }
    if (call.callGuest(8, kPlayerUpdateInputs, kPlayerInput, {argIn64(a0, thisVehicle.full())})) return;
playerInput:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    goto inputDone;
notPlayer:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto notAi;
    }
    frozen2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v0, frozen2);
    if (frozen2 != 0)
    {
        if (call.callGuest(8, kAiUpdateFrozenInput, kFrozenAiInput, {argIn64(a0, thisVehicle.full())})) return;
    frozenAiInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto inputDone;
    }
    if (call.callGuest(8, kAiUpdateInputs, kAiInput, {argIn64(a0, thisVehicle.full())})) return;
aiInput:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    goto inputDone;
notAi:
    if (call.reg64(v1) != call.reg64(v0))
        goto combos;
    highwayDriver = as<Vehicle>(vehicleSaved)->highwayDriver;
    call.leave(v0, highwayDriver);
    if (wide(highwayDriver) != 0)
    {
        if (call.callGuest(8, kHighwayFodderUpdateInputs, kHighwayFodderInput, {argIn64(a0, thisVehicle.full())})) return;
    highwayFodderInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    else
    {
        if (call.callGuest(8, kFodderUpdateInputs, kFodderInput, {argIn64(a0, thisVehicle.full())})) return;
    fodderInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
inputDone:
    call.leave(v0, 3);
    if (call.reg64(v1) == 3ull)
    {
        f[1] = as<Vehicle>(vehicleSaved)->grip;
        goto checkRoll;
    }
combos:
    if (call.callGuest(8, kVehicleCheckForCombos, kCombosChecked, {argIn64(a0, thisVehicle.full())})) return;
combosChecked:
    f[1] = as<Vehicle>(vehicleSaved)->grip;
checkRoll:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead)));
    }
    else
    {
        rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
        call.leave64(v0, rolledOver);
        if (rolledOver != 0)
        {
            if (call.callGuest(8, kVehicleUpdateRollingCar, kRolled, {argIn64(a0, thisVehicle.full())})) return;
        rolled:
            padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte3;
            call.leave(v0, padDriveByte3);
            if (wide(padDriveByte3) == 0)
                goto moved;
            if (call.callGuest(8, kVehicleDecrementTurbo, kTurboDecremented, {argIn64(a0, thisVehicle.full())})) return;
        turboDecremented:
             goto moved;
        }
        if (bozo::fcond(ctx))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead)));
            goto drive;
        }
        {
            const uint32_t contactMode = as<Vehicle>(vehicleSaved)->contactMode;
            contactBelow3 = static_cast<int64_t>(wide(contactMode)) < 3;
            call.leave(v0, contactBelow3);
        }
        if (wide(contactBelow3) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead)));
            goto drive;
        }
        {
            as<Vehicle>(vehicleSaved)->rollOverTime = 0;
            as<Vehicle>(vehicleSaved)->rollCounter = 0;
            const uint64_t vehicle3 = thisVehicle.full();
            as<Vehicle>(vehicleSaved)->rolledOver = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kVehicleUpdateRollingCar, kRollStarted, {argIn64(a0, vehicle3)})) return;
        }
    rollStarted:
         goto moved;
    }
drive:
    if (call.reg64(v0) == 0)
    {
        if (call.callGuest(8, kVehicleUpdateControlPadDynamics, kDynamics, {argIn64(a0, thisVehicle.full())})) return;
    dynamics:
        if (call.callGuest(8, kVehicleUpdatePeelingOut, kMoved, {argIn(a1, 0 < call.reg64(s1)), argIn64(a0, thisVehicle.full())})) return;
    }
moved:
    if (call.callGuest(8, kVehicleSetCsKlod, kKlodSet, {argIn64(a0, thisVehicle.full())})) return;
klodSet:
    recentDamage = as<Vehicle>(vehicleSaved)->recentDamage;
    f[1] = recentDamage;
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(recentDamage, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceDamage);
    }
    else
    {
        {
            const uint32_t c0_05 = 0x3d4ccccdu; // 0.05f
            const uint32_t decayedDamage = bozo::fsub(ctx, recentDamage, c0_05);
            bozo::fcompare(ctx, bozo::ps2f::lt(decayedDamage, 0u));
            as<Vehicle>(vehicleSaved)->recentDamage = decayedDamage;
            f[0] = decayedDamage;
        }
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->recentDamage = 0u;
        }
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceDamage);
    }
    {
        const uint32_t frameTime3 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t framesSinceDamage = call.reg(v0) + frameTime3;
        as<Vehicle>(vehicleSaved)->framesSinceDamage = framesSinceDamage;
        const uint64_t savedRa = as<VehicleVehicleUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, framesSinceDamage);
        call.leave(v1, frameTime3);
        call.leave64(ra, savedRa);
    }
done:
    call.leave64(s1, as<VehicleVehicleUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1a83a8, 0x1a83dcu, 0x1a8434u, 0x1a8468u, 0x1a8490u, 0x1a84a8u, 0x1a84f0u, 0x1a84f8u, 0x1a8500u, 0x1a8508u, 0x1a851cu, 0x1a8550u, 0x1a8564u, 0x1a8574u, 0x1a85b0u, 0x1a85c0u, 0x1a85e4u, 0x1a85f4u, 0x1a8618u, 0x1a8628u, 0x1a8640u, 0x1a8670u, 0x1a8684u, 0x1a86bcu, 0x1a86d4u, 0x1a86e0u, 0x1a86e8u);
TMB_WAITS(0x1a83a8);

// void Vehicle::vehicleUpdateTurn(void): the steering. +0x492 = +0x493 = 0. With a steering byte set (+0x58d or
// +0x58e, read as bits 40..55 of the doubleword at +0x588): +0x491 = 1, +0x360 = 0 when +0x5a0 and +0x59f are clear,
// and with +0x58d set +0x492 = 1 if +0x280 is above 0, else +0x493 = 1 for a +0x58d of 1 or 0x6f and up; without it
// +0x492 = 1 if +0x280 is below 0, else the same test on +0x58e. No steering: +0x491 = +0x47a = 0. A steering
// amount (+0x58e, else +0x58d) under 50 clears +0x47a. +0x17c8 under 121 clears +0x360, else +0x360 += +0x1f8.
// Rate f20 = +0x33c * +0x568, ease f21 = +0x414 * +0x568; with +0x586 the rate is scaled (by 1.5 when |+0x586| < 2
// and +0x2d4 < 0.1956, else by +0x420) and +0x58c sets +0x47a. Below the speed 2.689 (+0x2d4) the rate and ease
// blend by speed / 2.689 toward 0.0305 (0.0535 with +0x586) and 0.1. Steering right (+0x58e) eases +0x1f8 toward
// the rate (times amount / 127 when the amount is 2 or more; a player (+0x580 1) on a USB pad (inputUsingUSB(+0x2000's
// +0x7b4)) eases by 0.5 when already past it, else 0.2) with smoothEasyIn(+0x1f8, target, ease, 0.0001); left
// (+0x58d) toward minus the rate. Neither: with +0x1f8 0 or +0x1a3c / +0x1a40 set +0x360 = 0; otherwise
// smoothEasyIn(+0x1f8, 0, ease, 0.001), the ease 0.03 when on the ground (+0x474) with |+0x360| between +0x424 and
// pi - |+0x2dc| * 0.0873, else 0.25, and a result inside +-+0x338 snaps to 0. Frozen (+0x483) for more than 180
// (+0x17c8): +0x1f8 *= 0.05 with +0x1ef8 set, else 0.5. Last +0x2dc = +0x1f8 / +0x33c.
// s0 this, a0 +0x58e, a1/a2 the amount, f20 the rate (then 0), f21 the ease, f4 +0x33c.
TMB_ROUTINE(0x1aa158, "vehicleUpdateTurn__7Vehicle", calls, none)
{
    uint32_t driftVectorX;
    uint32_t steerScale;
    uint32_t yawRate;
    uint32_t steerEase;
    uint32_t c0_195556;
    uint32_t c2_68889;
    uint32_t rightAmountFloat;
    uint32_t c0_00787402;
    uint32_t rightAmountRate;
    uint32_t angularStepWord82;
    uint32_t leftAmountFloat;
    uint32_t c0_007874022;
    uint32_t leftAmountRate;
    uint32_t angularStepWord83;
    uint32_t angularStepWord84;
    uint32_t driftSlipLimit;
    uint32_t angularStepWord85;
    uint32_t yawDeadZone;
    uint32_t yawDeadZone2;
    uint32_t prevSteerLeft;
    uint32_t padDriveByte52;
    uint64_t driftButton;
    uint32_t padDriveByte4;
    uint32_t state;
    uint32_t padDriveByte53;
    uint32_t state2;
    uint32_t wallSpin;
    uint32_t carSpin;
    uint64_t drifting;
    uint64_t frozen;
    uint32_t airborne;
    uint32_t prevSteerRight;
    uint64_t steerBits;
    uint64_t rightSteerByte;
    uint32_t driveBelow2;
    uint32_t recentCarHit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputUsingUSB = 0x1d8d70, kSmoothEasyIn = 0x1ee1c8, kRightUsb = 0x1aa38c, kLeftUsb = 0x1aa410, kSteered = 0x1aa458, kCentred = 0x1aa51c, kSnapCheck = 0x1aa53c
    };
    const RegVar leftInput{call, v1}; // v1, role 9
    const RegVar rightInput{call, a1}; // a1, role 2
    const RegVar usingUsb{call, v0}; // v0, role 25,30
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &leftTurnTarget = f[20]; // f20, role 5
    uint32_t &driftScale = f[0]; // f0, role 7
    uint32_t &easedSteer = f[0]; // f0, role 18
    uint32_t &negDeadZone = f[0]; // f0, role 24
    uint32_t &carAbsSpeed = f[2]; // f2, role 1
    uint32_t &speedBlend = f[2]; // f2, role 3
    uint32_t &fullYawRate = f[4]; // f4
    uint32_t &slowRate = f[5]; // f5
    uint32_t &easeFrom = f[12]; // f12
    uint32_t &easeTo = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &turnEase = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kRightUsb:
        goto rightUsb;
    case kLeftUsb:
        goto leftUsb;
    case kSteered:
        goto steered;
    case kCentred:
        goto centred;
    case kSnapCheck:
        goto snapCheck;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t steerMask = 0xffffull << 40;
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF20 = f[20];
        as<Vehicle>(static_cast<uint32_t>(vehicle))->counterSteer = 0;
        const uint64_t padDrive = as<Vehicle>(static_cast<uint32_t>(vehicle))->padDrive;
        steerBits = padDrive & steerMask;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->fullSteer = 0;
        call.leave64(v0, steerBits);
        call.leave64(v1, steerMask);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (steerBits == 0)
        goto noSteering;
    {
        prevSteerRight = as<Vehicle>(vehicleSaved)->prevSteerRight;
        as<Vehicle>(vehicleSaved)->steering = 1u;
        call.leave(v0, 1);
        call.leave(v1, prevSteerRight);
    }
    if (wide(prevSteerRight) == 0)
    {
        prevSteerLeft = as<Vehicle>(vehicleSaved)->prevSteerLeft;
        call.leave(v0, prevSteerLeft);
        if (wide(prevSteerLeft) == 0)
        {
            as<Vehicle>(vehicleSaved)->driftAngle = 0;
        }
    }
    padDriveByte52 = as<Vehicle>(vehicleSaved)->padDriveByte5;
    call.leave(v0, padDriveByte52);
    driftVectorX = as<Vehicle>(vehicleSaved)->driftVectorX;
    f[1] = driftVectorX;
    if (wide(padDriveByte52) != 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, driftVectorX));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, 1);
            goto tilted;
        }
        call.leave(v1, 1);
        {
            const bool c = call.reg64(v0) == 1ull;
            call.leave(v0, call.reg64(v0) < 0x6full);
            if (!c)
            {
                if (call.reg64(v0) != 0)
                {
                    call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte6);
                    goto readAmount;
                }
            }
        }
        as<Vehicle>(vehicleSaved)->fullSteer = call.reg(v1);
        goto readRight;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0u));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto rightAmount;
tilted:
    call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte6);
    as<Vehicle>(vehicleSaved)->counterSteer = call.reg(v0);
    goto readAmount;
rightAmount:
    {
        const uint32_t padDriveByte6 = as<Vehicle>(vehicleSaved)->padDriveByte6;
        rightSteerByte = wide(padDriveByte6) & 0xffull;
        call.leave(v1, 1);
        call.leave(a0, padDriveByte6);
    }
    {
        const bool c = rightSteerByte == 1ull;
        call.leave(v0, rightSteerByte < 0x6full);
        if (!c)
        {
            if (call.reg64(v0) != 0)
            {
                call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte6);
                goto checkAmount;
            }
        }
    }
    as<Vehicle>(vehicleSaved)->fullSteer = call.reg(v1);
    goto readAmount;
noSteering:
    as<Vehicle>(vehicleSaved)->steering = 0;
    as<Vehicle>(vehicleSaved)->flags478Byte2 = 0;
readRight:
    call.leave(a0, as<Vehicle>(vehicleSaved)->padDriveByte6);
readAmount:
    rightInput = as<Vehicle>(vehicleSaved)->padDriveByte6;
checkAmount:
    call.leave(v0, static_cast<int64_t>(rightInput.full()) < 2);
    call.move(a2, a1);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, rightInput.full() < 0x32ull);
    }
    else
    {
        {
            const uint32_t padDriveByte5 = as<Vehicle>(vehicleSaved)->padDriveByte5;
            driveBelow2 = static_cast<int64_t>(wide(padDriveByte5)) < 2;
            call.leave(v0, driveBelow2);
            call.leave(v1, padDriveByte5);
        }
        if (wide(driveBelow2) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceCarHit);
            goto checkTime;
        }
        call.leave(v0, call.reg64(v1) < 0x32ull);
    }
    if (call.reg64(v0) != 0)
    {
        as<Vehicle>(vehicleSaved)->flags478Byte2 = 0;
    }
    call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceCarHit);
checkTime:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    if (call.reg64(v0) != 0)
    {
        as<Vehicle>(vehicleSaved)->driftAngle = 0;
    }
    else
    {
        {
            const uint32_t driftAngle = as<Vehicle>(vehicleSaved)->driftAngle;
            const uint32_t angularStepWord8 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            const uint32_t newDriftAngle = bozo::fadd(ctx, driftAngle, angularStepWord8);
            as<Vehicle>(vehicleSaved)->driftAngle = newDriftAngle;
            f[0] = newDriftAngle;
            f[1] = angularStepWord8;
        }
    }
    steerScale = as<Vehicle>(vehicleSaved)->steerScale;
    f[1] = steerScale;
    yawRate = as<Vehicle>(vehicleSaved)->yawRate;
    fullYawRate = yawRate;
    steerEase = as<Vehicle>(vehicleSaved)->steerEase;
    f[0] = steerEase;
    driftButton = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->driftButton));
    call.leave64(v0, driftButton);
    f[20] = bozo::fmul(ctx, yawRate, steerScale);
    turnEase = bozo::fmul(ctx, steerEase, steerScale);
    call.leave(v1, as<Vehicle>(vehicleSaved)->driftButton);
    if (driftButton != 0)
    {
        if (static_cast<int64_t>(driftButton) < 0)
        {
            call.leave(v0, 0 - static_cast<uint32_t>(driftButton));
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
        carAbsSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        if (call.reg64(v0) == 0)
        {
            f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x420);
        }
        else
        {
            c0_195556 = 0x3e483fb7u; // 0.195556f
            bozo::fcompare(ctx, bozo::ps2f::lt(carAbsSpeed, c0_195556));
            call.leave(at, 0x3fc00000); // 1.5f
            f[0] = 0x3fc00000u;
            if (!bozo::fcond(ctx))
            {
                driftScale = as<Vehicle>(vehicleSaved)->driftSteerScale;
            }
        }
        padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
        call.leave(v0, padDriveByte4);
        f[20] = bozo::fmul(ctx, f[20], driftScale);
        if (wide(padDriveByte4) == 0)
            goto slowBlend;
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->flags478Byte2 = 1u;
    }
    else
    {
        f[2] = as<Vehicle>(vehicleSaved)->absSpeed;
    }
slowBlend:
    c2_68889 = 0x402c16c1u; // 2.68889f
    f[0] = c2_68889;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], c2_68889));
    call.leave(v0, call.reg(v1) << 24);
    if (bozo::fcond(ctx))
    {
        slowRate = 0x3cfa35ddu; // 0.0305433f
        speedBlend = bozo::fdiv(ctx, f[2], c2_68889);
        if (call.reg64(v0) != 0)
        {
            slowRate = 0x3d5aef21u; // 0.0534507f
        }
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            const uint32_t fastShare = bozo::fsub(ctx, 0x3f800000u, speedBlend);
            const uint32_t easeShare = bozo::fmul(ctx, turnEase, speedBlend);
            const uint32_t rateShare = bozo::fmul(ctx, f[20], speedBlend);
            const uint32_t slowEaseShare = bozo::fmul(ctx, fastShare, c0_1);
            const uint32_t slowRateShare = bozo::fmul(ctx, slowRate, fastShare);
            const uint32_t blendedEase = bozo::fadd(ctx, easeShare, slowEaseShare);
            const uint32_t blendedRate = bozo::fadd(ctx, rateShare, slowRateShare);
            f[0] = slowEaseShare;
            f[1] = slowRateShare;
            f[2] = rateShare;
            f[3] = easeShare;
            f[20] = blendedRate;
            turnEase = blendedEase;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 2);
    if (call.reg64(a0) == 0)
        goto notRight;
    if (call.reg64(v0) != 0)
    {
        easeFrom = as<Vehicle>(vehicleSaved)->angularStepWord8;
    }
    else
    {
        f[0] = rightInput;
        rightAmountFloat = bozo::ps2f::fromInt(f[0]);
        c0_00787402 = 0x3c010204u; // 0.00787402f
        f[1] = c0_00787402;
        state = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state);
        call.leave(v0, 1);
        rightAmountRate = bozo::fmul(ctx, rightAmountFloat, f[20]);
        f[0] = rightAmountRate;
        f[20] = bozo::fmul(ctx, rightAmountRate, c0_00787402);
        if (wide(state) == 1ull)
        {
            {
                const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
                // type: combo Combo
                const uint32_t padPort = as<Combo>(combo)->padPort;
                call.leave(v0, combo);
                if (call.callGuest(8, kInputUsingUSB, kRightUsb, {argIn(a0, padPort)})) return;
            }
        rightUsb:
            if (usingUsb.full() == 0)
            {
                easeFrom = as<Vehicle>(vehicleSaved)->angularStepWord8;
                goto easeRight;
            }
            angularStepWord82 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            f[0] = angularStepWord82;
            turnEase = 0x3e4ccccdu; // 0.2f
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], angularStepWord82));
            if (!bozo::fcond(ctx))
            {
                easeFrom = as<Vehicle>(vehicleSaved)->angularStepWord8;
                goto easeRight;
            }
            call.leave(at, 0x3f000000); // 0.5f
            turnEase = 0x3f000000u;
        }
        easeFrom = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x1f8);
    }
easeRight:
    easeTo = f[20];
    easeEpsilon = 0x38d1b717u; // 0.0001f
    easeRate = turnEase;
    goto ease;
notRight:
    padDriveByte53 = as<Vehicle>(vehicleSaved)->padDriveByte5;
    call.leave(v0, padDriveByte53);
    leftInput.setFull(call.reg64(v0));
    if (wide(padDriveByte53) == 0)
        goto centre;
    call.leave(v0, static_cast<int64_t>(leftInput.full()) < 2);
    if (call.reg64(v0) != 0)
    {
        easeTo = f[20] ^ 0x80000000;
    }
    else
    {
        f[0] = leftInput;
        leftAmountFloat = bozo::ps2f::fromInt(f[0]);
        c0_007874022 = 0x3c010204u; // 0.00787402f
        f[1] = c0_007874022;
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state2);
        call.leave(v0, 1);
        leftAmountRate = bozo::fmul(ctx, leftAmountFloat, f[20]);
        f[0] = leftAmountRate;
        leftTurnTarget = bozo::fmul(ctx, leftAmountRate, c0_007874022);
        if (wide(state2) == 1ull)
        {
            {
                const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
                const uint32_t padPort2 = as<Combo>(controller)->padPort;
                call.leave(v0, controller);
                if (call.callGuest(8, kInputUsingUSB, kLeftUsb, {argIn(a0, padPort2)})) return;
            }
        leftUsb:
            easeTo = leftTurnTarget ^ 0x80000000;
            if (usingUsb.full() == 0)
                goto leftTarget;
            angularStepWord83 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            f[0] = angularStepWord83;
            turnEase = 0x3e4ccccdu; // 0.2f
            bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord83, easeTo));
            easeFrom = as<Vehicle>(vehicleSaved)->angularStepWord8;
            if (!bozo::fcond(ctx))
                goto leftEase;
            call.leave(at, 0x3f000000); // 0.5f
            turnEase = 0x3f000000u;
            easeRate = 0x3f000000u;
            goto leftEpsilon;
        }
        easeTo = leftTurnTarget ^ 0x80000000;
    }
leftTarget:
    easeFrom = as<Vehicle>(vehicleSaved)->angularStepWord8;
leftEase:
    easeRate = turnEase;
leftEpsilon:
    easeEpsilon = 0x38d1b717u; // 0.0001f
ease:
     if (call.callGuest(8, kSmoothEasyIn, kSteered)) return;
steered:
    fullYawRate = as<Vehicle>(vehicleSaved)->yawRate;
    f[1] = easedSteer;
    as<Vehicle>(vehicleSaved)->angularStepWord8 = easedSteer;
    goto checkFrozen;
centre:
    angularStepWord84 = as<Vehicle>(vehicleSaved)->angularStepWord8;
    f[1] = angularStepWord84;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(angularStepWord84, 0u));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->driftAngle = 0;
        goto checkFrozen;
    }
    wallSpin = as<Vehicle>(vehicleSaved)->wallSpin;
    call.leave(v0, wallSpin);
    if (wide(wallSpin) != 0)
    {
        as<Vehicle>(vehicleSaved)->driftAngle = 0;
        goto checkFrozen;
    }
    carSpin = as<Vehicle>(vehicleSaved)->carSpin;
    call.leave(v0, carSpin);
    if (wide(carSpin) != 0)
    {
        as<Vehicle>(vehicleSaved)->driftAngle = 0;
        goto checkFrozen;
    }
    drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting);
    if (drifting != 0)
    {
        {
            const uint32_t steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
            const uint32_t rad5 = 0x3db2b8c3u; // 0.0872665f
            const uint32_t absSteerRatio = steerRatio & 0x7FFFFFFFu;
            const uint32_t piRadians = 0x40490fdbu; // 3.14159f
            const uint32_t driftAngle2 = as<Vehicle>(vehicleSaved)->driftAngle;
            const uint32_t steerAngle = bozo::fmul(ctx, absSteerRatio, rad5);
            const uint32_t absDriftAngle = driftAngle2 & 0x7FFFFFFFu;
            const uint32_t driftAngleLimit = bozo::fsub(ctx, piRadians, steerAngle);
            bozo::fcompare(ctx, bozo::ps2f::lt(driftAngleLimit, absDriftAngle));
            f[0] = steerAngle;
            f[1] = driftAngleLimit;
            f[2] = absDriftAngle;
            f[3] = rad5;
        }
        if (bozo::fcond(ctx))
            goto fastCentre;
        driftSlipLimit = as<Vehicle>(vehicleSaved)->driftSlipLimit;
        f[0] = driftSlipLimit;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], driftSlipLimit));
        if (!bozo::fcond(ctx))
            goto slowCentre;
    }
fastCentre:
    call.leave(at, 0x3e800000); // 0.25f
    turnEase = 0x3e800000u;
     goto easeToZero;
slowCentre:
    turnEase = 0x3cf5c28fu; // 0.03f
easeToZero:
    f[20] = 0;
    easeRate = turnEase;
    easeFrom = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x1f8);
    easeEpsilon = 0x3a83126fu; // 0.001f
    easeTo = 0u;
    if (call.callGuest(8, kSmoothEasyIn, kCentred)) return;
centred:
    angularStepWord85 = f[0];
    f[1] = angularStepWord85;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], angularStepWord85));
    as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord85;
    if (!bozo::fcond(ctx))
        goto negative;
    yawDeadZone = as<Vehicle>(vehicleSaved)->yawDeadZone;
    f[0] = yawDeadZone;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], yawDeadZone));
snapCheck:
    if (!bozo::fcond(ctx))
    {
        fullYawRate = as<Vehicle>(vehicleSaved)->yawRate;
        goto checkFrozen;
    }
    f[1] = f[20];
    as<Vehicle>(vehicleSaved)->angularStepWord8 = f[20];
    goto snapped;
negative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        fullYawRate = as<Vehicle>(vehicleSaved)->yawRate;
        goto checkFrozen;
    }
    yawDeadZone2 = as<Vehicle>(vehicleSaved)->yawDeadZone;
    negDeadZone = yawDeadZone2 ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(negDeadZone, f[1]));
     if (call.checkpoint(32, kSnapCheck)) return;
     goto snapCheck;
snapped:
    fullYawRate = as<Vehicle>(vehicleSaved)->yawRate;
checkFrozen:
    frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v0, frozen);
    if (frozen == 0)
    {
        f[0] = bozo::fdiv(ctx, f[1], fullYawRate);
    }
    else
    {
        {
            const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
            recentCarHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 181;
            call.leave(v0, recentCarHit);
        }
        if (wide(recentCarHit) != 0)
        {
            f[0] = bozo::fdiv(ctx, f[1], fullYawRate);
            goto done;
        }
        airborne = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) != 0)
        {
            {
                const uint32_t c0_05 = 0x3d4ccccdu; // 0.05f
                const uint32_t slowedTurn = bozo::fmul(ctx, f[1], c0_05);
                as<Vehicle>(vehicleSaved)->angularStepWord8 = slowedTurn;
                f[0] = slowedTurn;
                f[1] = slowedTurn;
            }
        }
        else
        {
            call.leave(at, 0x3f000000); // 0.5f
            {
                const uint32_t halvedTurn = bozo::fmul(ctx, f[1], 0x3f000000u);
                as<Vehicle>(vehicleSaved)->angularStepWord8 = halvedTurn;
                f[0] = halvedTurn;
                f[1] = halvedTurn;
            }
        }
        f[0] = bozo::fdiv(ctx, f[1], fullYawRate);
    }
done:
    call.leave64(ra, as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedRa);
    f[21] = as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF20;
    as<Vehicle>(vehicleSaved)->steerRatio = f[0];
    call.leave64(s0, as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1aa158, 0x1aa38cu, 0x1aa410u, 0x1aa458u, 0x1aa51cu, 0x1aa53cu);

// void Vehicle::vehicleCheckFreeHealth(void): a player (+0x580 1) standing still (+0x2c4 0) who has waited more than
// 1800 (+0x20fc) is healed when parked on the level's free-health spot: by game mode (the game's +0x1b3db0, 0..20, a
// jump table at 0x4f1950; modes 4, 13 and above 20 have none) the position x (+0x1d0) and z (+0x1d4) must lie inside
// a box (mode 2 has two, mode 15 a first box and then the one mode 16 also uses: x within +-50, z 2980..3130). Inside:
// +0x20fc = 0 and the tail jump vehicleRestoreHealth(this, 0.35). a1 this, a2 "inside", f1 the coordinate tested.
TMB_ROUTINE(0x1abfd0, "vehicleCheckFreeHealth__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t positionWord;
    uint32_t cminus645;
    uint32_t positionWord4;
    uint32_t positionWord2;
    uint32_t cminus610;
    uint32_t positionWord42;
    uint32_t positionWord3;
    uint32_t positionWord43;
    uint32_t cminus3100;
    uint32_t cminus3050;
    uint32_t positionWord44;
    uint32_t c2980;
    uint32_t positionWord5;
    uint32_t positionWord45;
    uint32_t positionWord6;
    uint32_t positionWord46;
    uint32_t cminus755;
    uint32_t positionWord7;
    uint32_t cminus1450;
    uint32_t cminus1350;
    uint32_t positionWord47;
    uint32_t cminus1780;
    uint32_t positionWord8;
    uint32_t c1420;
    uint32_t c1460;
    uint32_t positionWord48;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t c1500;
    uint32_t c1540;
    uint32_t positionWord49;
    uint32_t c710;
    uint32_t positionWord9;
    uint32_t cminus850;
    uint32_t positionWord410;
    uint32_t c765;
    uint32_t positionWord10;
    uint32_t positionWord411;
    uint32_t positionWord11;
    uint32_t c910;
    uint32_t c950;
    uint32_t positionWord412;
    uint32_t c325;
    uint32_t positionWord12;
    uint32_t positionWord413;
    uint32_t positionWord13;
    uint32_t cminus1455;
    uint32_t cminus1410;
    uint32_t positionWord414;
    uint32_t c2870;
    uint32_t positionWord14;
    uint32_t positionWord415;
    uint32_t positionWord416;
    uint32_t c29802;
    uint32_t positionWord15;
    uint32_t positionWord417;
    uint32_t cminus7552;
    uint32_t positionWord16;
    uint32_t cminus6452;
    uint32_t positionWord418;
    uint32_t positionWord17;
    uint32_t c1370;
    uint32_t positionWord419;
    uint32_t positionWord18;
    uint32_t c1870;
    uint32_t c1930;
    uint32_t positionWord420;
    uint32_t cminus710;
    uint32_t state;
    uint32_t healthTimerShort;
    uint32_t levelBelow21;
    uint32_t vehicleCheckFreeHealthJumps;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29
    };
    enum : uint32_t
    {
        kVehicleRestoreHealth = 0x1ae0c8
    };
    const RegVar car{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &posZ = f[2]; // f2
    {
        const uint64_t vehicle = call.reg64(a0);
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        call.leave(v0, state);
        call.leave(v1, 1);
        car.setFull(vehicle);
    }
    if (wide(state) != 1ull)
        return;
    speed = as<Vehicle>(car)->speed;
    f[1] = speed;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(speed, 0u));
    if (!bozo::fcond(ctx))
        return;
    {
        const uint32_t freeHealthTimer = as<Vehicle>(car)->freeHealthTimer;
        healthTimerShort = static_cast<int64_t>(wide(freeHealthTimer)) < 1801;
    }
    {
        const bool c = wide(healthTimerShort) != 0;
        call.leave(v0, sdata->game);
        if (c)
            return;
    }
    {
        const uint32_t levelBase = call.reg(v0) + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        levelBelow21 = wide(level) < 0x15ull;
        call.leave(v0, levelBase);
        call.leave(v1, levelBelow21);
        call.leave(a0, level);
        call.leave(a2, 0);
    }
    if (wide(levelBelow21) == 0)
        goto judge;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t jumpEntryAt = levelOffset + 0x4f1950u;
        vehicleCheckFreeHealthJumps = element<&GameConst::vehicleCheckFreeHealthJumps>(jumpEntryAt);
        call.leave(v0, 0x4f1950u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, vehicleCheckFreeHealthJumps);
    }
    {
        const uint32_t target = vehicleCheckFreeHealthJumps;
        switch (target) { case 0x1ac044: goto mode0; case 0x1ac0a8: goto mode1; case 0x1ac10c: goto mode2; case 0x1ac1d0: goto mode3; case 0x1ac7c8: goto judge; case 0x1ac238: goto mode5; case 0x1ac29c: goto mode6; case 0x1ac2ec: goto mode7; case 0x1ac348: goto mode8; case 0x1ac398: goto mode9; case 0x1ac3f0: goto mode10; case 0x1ac45c: goto mode11; case 0x1ac4ac: goto mode12; case 0x1ac518: goto mode14; case 0x1ac568: goto mode15; case 0x1ac5e4: goto mode16; case 0x1ac644: goto mode17; case 0x1ac6a8: goto mode18; case 0x1ac70c: goto mode19; case 0x1ac770: goto mode20; default: break; }
        call.jumpGuest(target);
        return;
    }
mode0:
    // type: a1 Vehicle
    positionWord = as<Vehicle>(car)->positionWord;
    f[1] = positionWord;
    cminus645 = 0xc4214000u; // -645.0f
    f[0] = cminus645;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus645, positionWord));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4020000); // -520.0f
    f[0] = 0xc4020000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4020000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord4 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord4;
    call.leave(at, 0xc40c0000); // -560.0f
    f[0] = 0xc40c0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc40c0000u, positionWord4));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc3fa0000); // -500.0f
    f[0] = 0xc3fa0000u;
     goto lastBound;
mode1:
    // type: a1 Vehicle
    positionWord2 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord2;
    call.leave(at, 0xc4250000); // -660.0f
    f[0] = 0xc4250000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc4250000u, positionWord2));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus610 = 0xc4188000u; // -610.0f
    f[0] = cminus610;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus610));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord42 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord42;
    call.leave(at, 0xc35c0000); // -220.0f
    f[0] = 0xc35c0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc35c0000u, positionWord42));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc32a0000); // -170.0f
    f[0] = 0xc32a0000u;
     goto lastBound;
mode2:
    // type: a1 Vehicle
    positionWord3 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord3;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, positionWord3));
    f[3] = positionWord3;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x428c0000); // 70.0f
        f[0] = 0x428c0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(positionWord3, 0x428c0000u));
        if (!bozo::fcond(ctx))
            goto mode2SecondBox;
        positionWord43 = as<Vehicle>(car)->positionWord4;
        posZ = positionWord43;
        cminus3100 = 0xc541c000u; // -3100.0f
        f[0] = cminus3100;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus3100, positionWord43));
        if (!bozo::fcond(ctx))
            goto mode2SecondBox;
        cminus3050 = 0xc53ea000u; // -3050.0f
        f[0] = cminus3050;
        bozo::fcompare(ctx, bozo::ps2f::lt(posZ, cminus3050));
        if (bozo::fcond(ctx))
        {
            call.leave(a2, 1);
            goto judge;
        }
    }
mode2SecondBox:
    call.leave(at, 0xc2480000); // -50.0f
    f[0] = 0xc2480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc2480000u, f[3]));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x42480000); // 50.0f
    f[0] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42480000u));
    if (!bozo::fcond(ctx))
        goto judge;
    // type: a1 Vehicle
    positionWord44 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord44;
    c2980 = 0x453a4000u; // 2980.0f
    f[0] = c2980;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2980, positionWord44));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x4543a000u; // 3130.0f
     goto lastBound;
mode3:
    // type: a1 Vehicle
    positionWord5 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord5;
    call.leave(at, 0xc3520000); // -210.0f
    f[0] = 0xc3520000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc3520000u, positionWord5));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc33e0000); // -190.0f
    f[0] = 0xc33e0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc33e0000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord45 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord45;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, positionWord45));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x42200000); // 40.0f
    f[0] = 0x42200000u;
     goto lastBound;
mode5:
    // type: a1 Vehicle
    positionWord6 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord6;
    call.leave(at, 0x43b40000); // 360.0f
    f[0] = 0x43b40000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x43b40000u, positionWord6));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x43d20000); // 420.0f
    f[0] = 0x43d20000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x43d20000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord46 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord46;
    cminus755 = 0xc43cc000u; // -755.0f
    f[0] = cminus755;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus755, positionWord46));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc42f0000); // -700.0f
    f[0] = 0xc42f0000u;
     goto lastBound;
mode6:
    // type: a1 Vehicle
    positionWord7 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord7;
    cminus1450 = 0xc4b54000u; // -1450.0f
    f[0] = cminus1450;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1450, positionWord7));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus1350 = 0xc4a8c000u; // -1350.0f
    f[0] = cminus1350;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus1350));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord47 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord47;
    cminus1780 = 0xc4de8000u; // -1780.0f
    f[0] = cminus1780;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1780, positionWord47));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0xc4d98000u; // -1740.0f
     goto lastBound;
mode7:
    // type: a1 Vehicle
    positionWord8 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord8;
    c1420 = 0x44b18000u; // 1420.0f
    f[0] = c1420;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1420, positionWord8));
    if (!bozo::fcond(ctx))
        goto judge;
    c1460 = 0x44b68000u; // 1460.0f
    f[0] = c1460;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1460));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord48 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord48;
    call.leave(at, 0xc2700000); // -60.0f
    f[0] = 0xc2700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc2700000u, positionWord48));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc1a00000); // -20.0f
    f[0] = 0xc1a00000u;
     goto lastBound;
mode8:
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(car + 0x1d0);
    f[1] = eXCEPTION_TABLE_4f6e14;
    c1500 = 0x44bb8000u; // 1500.0f
    f[0] = c1500;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1500, eXCEPTION_TABLE_4f6e14));
    if (!bozo::fcond(ctx))
        goto judge;
    c1540 = 0x44c08000u; // 1540.0f
    f[0] = c1540;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1540));
    if (!bozo::fcond(ctx))
        goto judge;
    // type: a1 Vehicle
    positionWord49 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord49;
    c710 = 0x44318000u; // 710.0f
    f[0] = c710;
    bozo::fcompare(ctx, bozo::ps2f::lt(c710, positionWord49));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x443b8000u; // 750.0f
     goto lastBound;
mode9:
    // type: a1 Vehicle
    positionWord9 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord9;
    cminus850 = 0xc4548000u; // -850.0f
    f[0] = cminus850;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus850, positionWord9));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4480000); // -800.0f
    f[0] = 0xc4480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4480000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord410 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord410;
    c765 = 0x443f4000u; // 765.0f
    f[0] = c765;
    bozo::fcompare(ctx, bozo::ps2f::lt(c765, positionWord410));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x44494000u; // 805.0f
     goto lastBound;
mode10:
    // type: a1 Vehicle
    positionWord10 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord10;
    call.leave(at, 0xc3ff0000); // -510.0f
    f[0] = 0xc3ff0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc3ff0000u, positionWord10));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc3eb0000); // -470.0f
    f[0] = 0xc3eb0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc3eb0000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord411 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord411;
    call.leave(at, 0xc1a00000); // -20.0f
    f[0] = 0xc1a00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc1a00000u, positionWord411));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x41a00000); // 20.0f
    f[0] = 0x41a00000u;
     goto lastBound;
mode11:
    // type: a1 Vehicle
    positionWord11 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord11;
    c910 = 0x44638000u; // 910.0f
    f[0] = c910;
    bozo::fcompare(ctx, bozo::ps2f::lt(c910, positionWord11));
    if (!bozo::fcond(ctx))
        goto judge;
    c950 = 0x446d8000u; // 950.0f
    f[0] = c950;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c950));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord412 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord412;
    c325 = 0x43a28000u; // 325.0f
    f[0] = c325;
    bozo::fcompare(ctx, bozo::ps2f::lt(c325, positionWord412));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x43b68000u; // 365.0f
     goto lastBound;
mode12:
    // type: a1 Vehicle
    positionWord12 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord12;
    call.leave(at, 0x42700000); // 60.0f
    f[0] = 0x42700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42700000u, positionWord12));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x42f00000); // 120.0f
    f[0] = 0x42f00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42f00000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord413 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord413;
    call.leave(at, 0xc40c0000); // -560.0f
    f[0] = 0xc40c0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc40c0000u, positionWord413));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc3d70000); // -430.0f
    f[0] = 0xc3d70000u;
     goto lastBound;
mode14:
    // type: a1 Vehicle
    positionWord13 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord13;
    cminus1455 = 0xc4b5e000u; // -1455.0f
    f[0] = cminus1455;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1455, positionWord13));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus1410 = 0xc4b04000u; // -1410.0f
    f[0] = cminus1410;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus1410));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord414 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord414;
    c2870 = 0x45336000u; // 2870.0f
    f[0] = c2870;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2870, positionWord414));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x4537c000u; // 2940.0f
     goto lastBound;
mode15:
    // type: a1 Vehicle
    positionWord14 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord14;
    call.leave(at, 0xc3520000); // -210.0f
    f[0] = 0xc3520000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc3520000u, positionWord14));
    if (!bozo::fcond(ctx))
        goto centreBox;
    call.leave(at, 0xc33e0000); // -190.0f
    f[0] = 0xc33e0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc33e0000u));
    if (!bozo::fcond(ctx))
        goto centreBox;
    positionWord415 = as<Vehicle>(car)->positionWord4;
    posZ = positionWord415;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, positionWord415));
    if (!bozo::fcond(ctx))
        goto centreBox;
    call.leave(at, 0x42200000); // 40.0f
    f[0] = 0x42200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(posZ, 0x42200000u));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, 1);
        goto centreBox;
    }
     goto centreBox;
mode16:
    // type: a1 Vehicle
    f[1] = as<Vehicle>(car)->positionWord;
centreBox:
    call.leave(at, 0xc2480000); // -50.0f
    f[0] = 0xc2480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc2480000u, f[1]));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x42480000); // 50.0f
    f[0] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42480000u));
    if (!bozo::fcond(ctx))
        goto judge;
    // type: a1 Vehicle
    positionWord416 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord416;
    c29802 = 0x453a4000u; // 2980.0f
    f[0] = c29802;
    bozo::fcompare(ctx, bozo::ps2f::lt(c29802, positionWord416));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0x4543a000u; // 3130.0f
     goto lastBound;
mode17:
    // type: a1 Vehicle
    positionWord15 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord15;
    call.leave(at, 0x43b40000); // 360.0f
    f[0] = 0x43b40000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x43b40000u, positionWord15));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x43d20000); // 420.0f
    f[0] = 0x43d20000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x43d20000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord417 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord417;
    cminus7552 = 0xc43cc000u; // -755.0f
    f[0] = cminus7552;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus7552, positionWord417));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc42f0000); // -700.0f
    f[0] = 0xc42f0000u;
     goto lastBound;
mode18:
    // type: a1 Vehicle
    positionWord16 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord16;
    cminus6452 = 0xc4214000u; // -645.0f
    f[0] = cminus6452;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus6452, positionWord16));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4020000); // -520.0f
    f[0] = 0xc4020000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4020000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord418 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord418;
    call.leave(at, 0xc40c0000); // -560.0f
    f[0] = 0xc40c0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc40c0000u, positionWord418));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc3fa0000); // -500.0f
    f[0] = 0xc3fa0000u;
     goto lastBound;
mode19:
    // type: a1 Vehicle
    positionWord17 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord17;
    call.leave(at, 0x449b0000); // 1240.0f
    f[0] = 0x449b0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x449b0000u, positionWord17));
    if (!bozo::fcond(ctx))
        goto judge;
    c1370 = 0x44ab4000u; // 1370.0f
    f[0] = c1370;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1370));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord419 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord419;
    call.leave(at, 0x430c0000); // 140.0f
    f[0] = 0x430c0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x430c0000u, positionWord419));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0x43870000); // 270.0f
    f[0] = 0x43870000u;
     goto lastBound;
mode20:
    // type: a1 Vehicle
    positionWord18 = as<Vehicle>(car)->positionWord;
    f[1] = positionWord18;
    c1870 = 0x44e9c000u; // 1870.0f
    f[0] = c1870;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1870, positionWord18));
    if (!bozo::fcond(ctx))
        goto judge;
    c1930 = 0x44f14000u; // 1930.0f
    f[0] = c1930;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1930));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord420 = as<Vehicle>(car)->positionWord4;
    f[1] = positionWord420;
    cminus710 = 0xc4318000u; // -710.0f
    f[0] = cminus710;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus710, positionWord420));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = 0xc423c000u; // -655.0f
lastBound:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, 1);
    }
judge:
    call.move(a0, a1);
    if (call.reg64(a2) != 0)
    {
        f[12] = 0x3eb33333u; // 0.35f
        // type: a1 Vehicle
        as<Vehicle>(car)->freeHealthTimer = 0;
        call.jumpGuest(kVehicleRestoreHealth);
        return;
    }
    return;
}
TMB_WAITS(0x1abfd0);

// void Vehicle::tankerUpdateDeathSequence(void): the tanker's death, only in the game mode where the game's +0x1b3db0
// is 20. The counter +0x440 counts up each frame: at 1 particle fx 0xc (3.0) at the model's position (+0x2018,
// +0x10), PlayDebris(game + 0x1b37b0, pos, 0x41), PlayDestructibleSound(pos, 0, mathfRand(0, 20) + 3, 250, 0x578) and
// TheGame::AddMessage(game, 0xda, 1, +0x20c0, 1); at 2 fx 0x17 (1.0) 6 below the model; at 3 fx 0x1a (4.0); at 4
// particleCreateFadingFlame(pos, 0x96, 2.0), then for kinds (+0x20a8) other than 0x140 / 0x160 without +0x496 and
// with the speed +0x2d4 under 0.0978: +0x496 = 1 and gameSpawnBurningMan(game, this); with the model under 100 high
// (+0x18) the counter jumps to 0x8ca0. Past 0x8c9f: fx 0x1a, 0xc and 0x17 (15.0), BlowDebris(game, +0x2054, pos,
// model + 0x60, ...) when +0x2054 is set, then by the game's +0x1ab45c: at 3, +0x1ab430 = 3, +0x478 = 1, fx 0x10
// (1.0) and 0x17 (5.0); the model (and +0x201c) hidden (in state 2, +0x580, removed first as the path's occupant:
// driver +0x2008's +0xb8 table entry +0x200), Shadow2ndOnOff(this, 0) and in state 1 with under 3 players (+0x1b3db8)
// ShadowRestoreVp; then +0x580 = 0, model +0xd = 0 and BlowDebris again. Otherwise, once +0x1ab430 is not 3, the
// tanker is revived: +0x475 = +0x478 = 0, +0x394 = -14.418, aiInit, aiSetAggressiveness(100), vehicleEnable(2),
// driverSetDrivingMode(+0x2008, 5) and PlayTankerHornSound(game + 0x1abe04, this + 0x1d0). s1 this, s0 1 (later the
// model's position), f20 / f21 15.0 / 0.
TMB_ROUTINE(0x1ae9c0, "tankerUpdateDeathSequence__7Vehicle", calls, none)
{
    uint32_t absSpeed;
    uint32_t c0_0977778;
    uint32_t positionZ2;
    uint32_t bottomZ;
    uint32_t vehicleKind;
    uint64_t burningManSpawned;
    uint32_t debrisId;
    uint32_t state;
    uint32_t shadowCs;
    uint32_t shadowCs2;
    uint32_t state2;
    uint32_t debrisId2;
    uint32_t level;
    uint32_t shieldHits;
    uint32_t counterPast;
    uint32_t deathCounter2;
    uint32_t bossBase;
    uint32_t fewPlayers;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInit = 0x1000c0, kAiSetAggressiveness = 0x1010b8, kRemoveOccupant = 0x108b08, kBlowDebris = 0x10de38, kAddMessage = 0x112358, kDriverSetDrivingMode = 0x128520, kGameSpawnBurningMan = 0x134bf8, kShadowRestoreVp = 0x15e320, kShadow2ndOnOff = 0x15e598, kPlayTankerHornSound = 0x171c90, kPlayDebris = 0x185968, kPlayDestructibleSound = 0x185f90, kVehicleEnable = 0x1a3b98, kHierSetCsDrawMe = 0x1d4f28, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFadingFlame = 0x1e8e88, kFirstFx = 0x1aea2c, kDebrisPlayed = 0x1aea4c, kRandomPitch = 0x1aea60, kSoundPlayed = 0x1aea78, kMessageAdded = 0x1aea90, kSecondFx = 0x1aeae8, kThirdFx = 0x1aeb18, kFlameMade = 0x1aeb44, kBurningManChecked = 0x1aeb8c, kBlastFx1 = 0x1aebe8, kBlastFx2 = 0x1aec04, kBlastFx3 = 0x1aec20, kDebrisBlown = 0x1aec54, kGoneFx1 = 0x1aeca0, kGoneFx2 = 0x1aecc0, kOccupantRemoved = 0x1aecf0, kModelHidden = 0x1aecfc, kSecondHidden = 0x1aed10, kShadowOff = 0x1aed1c, kModelHiddenB = 0x1aed2c, kSecondHiddenB = 0x1aed40, kShadowOffB = 0x1aed4c, kViewportRestored = 0x1aed80, kDebrisBlownAgain = 0x1aedc0, kAiReset = 0x1aede8, kAggressivenessSet = 0x1aedf4, kEnabled = 0x1aee00, kDrivingModeSet = 0x1aee0c, kDone = 0x1aee24
    };
    const RegVar deathCount{call, v1}; // v1, role 9,18
    const RegVar thisVehicle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bigFxSize = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kFirstFx:
        goto firstFx;
    case kDebrisPlayed:
        goto debrisPlayed;
    case kRandomPitch:
        goto randomPitch;
    case kSoundPlayed:
        goto soundPlayed;
    case kMessageAdded:
        goto messageAdded;
    case kSecondFx:
        goto secondFx;
    case kThirdFx:
        goto thirdFx;
    case kFlameMade:
        goto flameMade;
    case kBurningManChecked:
        goto burningManChecked;
    case kBlastFx1:
        goto blastFx1;
    case kBlastFx2:
        goto blastFx2;
    case kBlastFx3:
        goto blastFx3;
    case kDebrisBlown:
        goto debrisBlown;
    case kGoneFx1:
        goto goneFx1;
    case kGoneFx2:
        goto goneFx2;
    case kOccupantRemoved:
        goto occupantRemoved;
    case kModelHidden:
        goto modelHidden;
    case kSecondHidden:
        goto secondHidden;
    case kShadowOff:
        goto shadowOff;
    case kModelHiddenB:
        goto modelHiddenB;
    case kSecondHiddenB:
        goto secondHiddenB;
    case kShadowOffB:
        goto shadowOffB;
    case kViewportRestored:
        goto viewportRestored;
    case kDebrisBlownAgain:
        goto debrisBlownAgain;
    case kAiReset:
        goto aiReset;
    case kAggressivenessSet:
        goto aggressivenessSet;
    case kEnabled:
        goto enabled;
    case kDrivingModeSet:
        goto drivingModeSet;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
    {
        const uint32_t game = sdata->game;
        const uint32_t levelBase = game + 0x1b0000u;
        const uint64_t thisArg = call.reg64(a0);
        as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF21 = f[21];
        as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        const uint64_t savedRa = as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa;
        call.leave(v0, level);
        call.leave(v1, levelBase);
        call.leave(a0, 0x14);
        call.leave(a1, 0x1b0000);
        thisVehicle.setFull(thisArg);
        self = thisVehicle;
        call.leave64(ra, savedRa);
    }
    if (wide(level) != 0x14ull)
        goto restore;
    {
        const uint32_t deathCounter = as<Vehicle>(self)->deathCounter;
        deathCounter2 = deathCounter + 1;
        as<Vehicle>(self)->deathCounter = deathCounter2;
        call.leave(v0, deathCounter);
        call.leave(v1, deathCounter2);
        call.leave(s0, 1);
    }
    if (wide(deathCounter2) == 1ull)
    {
        {
            const uint32_t cs = as<Vehicle>(self)->cs;
            f[12] = 0x40400000u;
            f[13] = 0;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(at, 0x40400000);
            if (call.callGuest(8, kParticleCreateFx, kFirstFx, {argIn(a0, csPlus16), argIn(a1, 0xc), argIn(a2, 0)})) return;
        }
    firstFx:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t cs2 = as<Vehicle>(self)->cs;
            const uint32_t debrisPlayer = game2 + 0x1b37b0u;
            const uint32_t where = cs2 + 0x10;
            call.leave(v1, game2);
            if (call.callGuest(8, kPlayDebris, kDebrisPlayed, {argIn(a0, debrisPlayer), argIn(a1, where), argIn(a2, 0x41)})) return;
        }
    debrisPlayed:
        {
            const uint32_t cs3 = as<Vehicle>(self)->cs;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, cs3Plus16);
        }
        if (call.callGuest(8, kMathfRand, kRandomPitch)) return;
    randomPitch:
        if (call.callGuest(8, kPlayDestructibleSound, kSoundPlayed, {argIn64(a0, call.reg64(s0)), argIn(a2, call.reg(v0) + 3), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x578)})) return;
    soundPlayed:
        if (call.callGuest(8, kAddMessage, kMessageAdded, {argIn(a0, sdata->game), argIn(a1, 0xda), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
    messageAdded:
        deathCount = as<Vehicle>(self)->deathCounter;
        goto checkCounter;
    }
    {
        const bool c = deathCount.full() != 2ull;
        call.leave(v0, 3);
        if (c)
            goto step3;
    }
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t fxPosition = call.reg64(sp);
        {
            const uint32_t positionX = as<HierCsPool>(hierCsPool)->positionX;
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t fxHeight = bozo::fsub(ctx, positionZ, 0x40c00000u);
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosZ = fxHeight;
            f[0] = fxHeight;
            f[1] = positionY;
            f[2] = 0x40c00000u;
            f[12] = 0x3f800000u;
            f[13] = 0u;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kParticleCreateFx, kSecondFx, {argIn64(a0, fxPosition), argIn(a1, 0x17), argIn(a2, 0)})) return;
    }
secondFx:
    call.leave(v1, as<Vehicle>(self)->deathCounter);
    goto checkCounter;
step3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto step4;
    }
    {
        const uint32_t cs4 = as<Vehicle>(self)->cs;
        f[12] = 0x40800000u;
        f[13] = 0;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        call.leave(at, 0x40800000);
        if (call.callGuest(8, kParticleCreateFx, kThirdFx, {argIn(a0, cs4Plus16), argIn(a1, 0x1a), argIn(a2, 0)})) return;
    }
thirdFx:
    call.leave(v1, as<Vehicle>(self)->deathCounter);
    goto checkCounter;
step4:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, as<Vehicle>(self)->deathCounter);
        goto checkCounter;
    }
    {
        const uint32_t cs5 = as<Vehicle>(self)->cs;
        f[12] = 0x40000000u;
        const uint32_t pos = cs5 + 0x10;
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kParticleCreateFadingFlame, kFlameMade, {argIn(a0, pos), argIn(a1, 0x96), argIn(a2, 0)})) return;
    }
flameMade:
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) == 0x140ull;
        call.leave(v0, 0x160);
        if (!c)
        {
            if (wide(vehicleKind) == 0x160ull)
            {
                call.leave(v0, as<Vehicle>(self)->cs);
                goto checkHeight;
            }
            burningManSpawned = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->burningManSpawned));
            call.leave64(v0, burningManSpawned);
            if (burningManSpawned != 0)
            {
                call.leave(v0, as<Vehicle>(self)->cs);
                goto checkHeight;
            }
            absSpeed = as<Vehicle>(self)->absSpeed;
            f[1] = absSpeed;
            c0_0977778 = 0x3dc83fb7u; // 0.0977778f
            f[0] = c0_0977778;
            bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, c0_0977778));
            call.move(a1, s1);
            if (!bozo::fcond(ctx))
                goto burningManChecked;
            as<Vehicle>(self)->burningManSpawned = call.reg(s0);
            if (call.callGuest(8, kGameSpawnBurningMan, kBurningManChecked, {argIn(a0, sdata->game)})) return;
        }
    }
burningManChecked:
    call.leave(v0, as<Vehicle>(self)->cs);
checkHeight:
    // type: v0 HierCsPool
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    positionZ2 = as<HierCsPool>(call.reg(v0))->positionZ;
    f[0] = positionZ2;
    bozo::fcompare(ctx, bozo::ps2f::lt(positionZ2, 0x42c80000u));
    call.leave64(v0, 0 | 0x8ca0ull);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(self)->deathCounter = call.reg(v0);
    }
    deathCount = as<Vehicle>(self)->deathCounter;
checkCounter:
    {
        counterPast = static_cast<int64_t>(0x8c9full) < static_cast<int64_t>(deathCount.full());
        call.leave(v0, counterPast);
        call.leave(a1, 0x1a);
    }
    if (wide(counterPast) == 0)
        goto done;
    {
        bigFxSize = 0x41700000u;
        zero = 0;
        const uint32_t cs6 = as<Vehicle>(self)->cs;
        f[12] = 0x41700000u;
        f[13] = 0u;
        const uint32_t cs6Plus16 = cs6 + 0x10;
        call.leave(at, 0x41700000);
        if (call.callGuest(8, kParticleCreateFx, kBlastFx1, {argIn(a0, cs6Plus16), argIn(a2, 0)})) return;
    }
blastFx1:
    {
        const uint32_t cs7 = as<Vehicle>(self)->cs;
        f[12] = bigFxSize;
        const uint32_t cs7Plus16 = cs7 + 0x10;
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kBlastFx2, {argIn(a0, cs7Plus16), argIn(a1, 0xc), argIn(a2, 0)})) return;
    }
blastFx2:
    {
        const uint32_t cs8 = as<Vehicle>(self)->cs;
        f[12] = bigFxSize;
        const uint32_t cs8Plus16 = cs8 + 0x10;
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kBlastFx3, {argIn(a0, cs8Plus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
    }
blastFx3:
    debrisId = as<Vehicle>(self)->debrisId;
    call.leave(a1, debrisId);
    f[12] = zero;
    if (wide(debrisId) != 0)
    {
        {
            const uint32_t cs9 = as<Vehicle>(self)->cs;
            const uint32_t game3 = sdata->game;
            const uint32_t rotation = cs9 + 0x60;
            f[13] = 0x3e4ccccdu; // 0.2f
            f[14] = 0x3c23d70au; // 0.01f
            const uint32_t cs9Plus16 = cs9 + 0x10;
            f[15] = 0x3ca3d70au; // 0.02f
            if (call.callGuest(8, kBlowDebris, kDebrisBlown, {argIn(a0, game3), argIn(a2, cs9Plus16), argIn(a3, rotation), argIn(t0, 0), argIn(t1, 0x168)})) return;
        }
    }
debrisBlown:
    {
        const uint32_t game4 = sdata->game;
        bossBase = game4 + 0x1a8000u;
        shieldHits = element<&TheGame::finalBoss>(bossBase + 0x3420).shieldHits;
        call.leave(v0, game4);
        call.leave(v1, bossBase);
        call.leave(a0, shieldHits);
        call.leave(a1, 3);
    }
    if (wide(shieldHits) != 3ull)
    {
        call.leave(v0, fieldAt<&FinalBoss::phase>(bossBase + 0x3430));
        goto checkRevive;
    }
    {
        const uint32_t cs10 = as<Vehicle>(self)->cs;
        fieldAt<&FinalBoss::phase>(call.reg(v1) + 0x3430) = call.reg(a1);
        f[12] = 0x3f800000u;
        const uint32_t cs10Plus16 = cs10 + 0x10;
        as<Vehicle>(self)->flags478Byte = 1u;
        f[13] = zero;
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
        if (call.callGuest(8, kParticleCreateFx, kGoneFx1, {argIn(a0, cs10Plus16), argIn(a1, 0x10), argIn(a2, 0)})) return;
    }
goneFx1:
    {
        const uint32_t cs11 = as<Vehicle>(self)->cs;
        f[13] = zero;
        f[12] = 0x40a00000u;
        const uint32_t cs11Plus16 = cs11 + 0x10;
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kParticleCreateFx, kGoneFx2, {argIn(a0, cs11Plus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
    }
goneFx2:
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 2);
    if (wide(state) != 2ull)
    {
        call.leave(a0, as<Vehicle>(self)->cs);
    }
    else
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            // type: driver Driver
            const uint64_t vehicle = thisVehicle.full();
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver)->currentPoint;
            const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
            const uint32_t pointOffset = currentPoint << 5;
            const uint32_t occupantPoint = points + pointOffset;
            call.leave(v0, driver);
            call.leave(v1, attractorPoints);
            if (call.callGuest(8, kRemoveOccupant, kOccupantRemoved, {argIn(a0, occupantPoint), argIn64(a1, vehicle), argIn(a2, points)})) return;
        }
    occupantRemoved:
        if (call.callGuest(8, kHierSetCsDrawMe, kModelHidden, {argIn(a0, as<Vehicle>(self)->cs), argIn(a1, 0)})) return;
    modelHidden:
        shadowCs = as<Vehicle>(self)->shadowCs;
        call.leave(a0, shadowCs);
        if (wide(shadowCs) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->cs);
            goto gone;
        }
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHidden, {argIn(a1, 0)})) return;
    secondHidden:
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)})) return;
    shadowOff:
        call.leave(v0, as<Vehicle>(self)->cs);
        goto gone;
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kModelHiddenB, {argIn(a1, 0)})) return;
modelHiddenB:
    shadowCs2 = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs2);
    if (wide(shadowCs2) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->cs);
    }
    else
    {
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHiddenB, {argIn(a1, 0)})) return;
    secondHiddenB:
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOffB, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)})) return;
    shadowOffB:
        state2 = as<Vehicle>(self)->state;
        call.leave(v1, state2);
        call.leave(v0, 1);
        if (wide(state2) != 1ull)
        {
            call.leave(v0, as<Vehicle>(self)->cs);
            goto gone;
        }
        {
            const uint32_t game5 = sdata->game;
            const uint32_t playerCountBase = game5 + 0x1b0000u;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
            fewPlayers = static_cast<int64_t>(wide(playerCount)) < 3;
            call.leave(v0, playerCountBase);
            call.leave(v1, fewPlayers);
            call.leave(a0, 0x1b0000);
        }
        if (wide(fewPlayers) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->cs);
            goto gone;
        }
        if (call.callGuest(8, kShadowRestoreVp, kViewportRestored, {argIn64(a0, thisVehicle.full())})) return;
    viewportRestored:
        call.leave(v0, as<Vehicle>(self)->cs);
    }
gone:
    // type: v0 HierCsPool
    as<Vehicle>(self)->state = 0;
    as<HierCsPool>(call.reg(v0))->collideMe = 0;
    debrisId2 = as<Vehicle>(self)->debrisId;
    call.leave(a1, debrisId2);
    call.leave(t0, 0);
    if (wide(debrisId2) == 0)
        goto done;
    {
        const uint32_t cs12 = as<Vehicle>(self)->cs;
        const uint32_t game6 = sdata->game;
        const uint32_t rotation2 = cs12 + 0x60;
        f[12] = 0;
        f[13] = 0x3e4ccccdu; // 0.2f
        f[14] = 0x3c23d70au; // 0.01f
        f[15] = 0x3ca3d70au; // 0.02f
        const uint32_t cs12Plus16 = cs12 + 0x10;
        if (call.callGuest(8, kBlowDebris, kDebrisBlownAgain, {argIn(a0, game6), argIn(a2, cs12Plus16), argIn(a3, rotation2), argIn(t1, 0x168)})) return;
    }
debrisBlownAgain:
    call.leave64(ra, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
checkRevive:
    call.leave64(ra, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == call.reg64(a1))
        goto restore;
    bottomZ = 0xc166b021u; // -14.418f
    f[0] = bottomZ;
    call.move(a0, s1);
    as<Vehicle>(self)->dead = 0;
    as<Vehicle>(self)->flags478Byte = 0;
    as<Vehicle>(self)->bottomZ = bottomZ;
    if (call.callGuest(8, kAiInit, kAiReset)) return;
aiReset:
    if (call.callGuest(8, kAiSetAggressiveness, kAggressivenessSet, {argIn64(a0, thisVehicle.full()), argIn(a1, 0x64)})) return;
aggressivenessSet:
    if (call.callGuest(8, kVehicleEnable, kEnabled, {argIn64(a0, thisVehicle.full()), argIn(a1, 2)})) return;
enabled:
    if (call.callGuest(8, kDriverSetDrivingMode, kDrivingModeSet, {argIn(a0, as<Vehicle>(self)->driver), argIn(a1, 5)})) return;
drivingModeSet:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t position = self + 0x1d0;
        const uint32_t tankerHorn = game7 + 0x1abe04u;
        call.leave(v0, game7);
        if (call.callGuest(8, kPlayTankerHornSound, kDone, {argIn(a0, tankerHorn), argIn(a1, position)})) return;
    }
done:
    call.leave64(ra, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa);
restore:
    call.leave64(s1, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedS0);
    f[21] = as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF21;
    f[20] = as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1ae9c0, 0x1aea2cu, 0x1aea4cu, 0x1aea60u, 0x1aea78u, 0x1aea90u, 0x1aeae8u, 0x1aeb18u, 0x1aeb44u, 0x1aeb8cu, 0x1aebe8u, 0x1aec04u, 0x1aec20u, 0x1aec54u, 0x1aeca0u, 0x1aecc0u, 0x1aecf0u, 0x1aecfcu, 0x1aed10u, 0x1aed1cu, 0x1aed2cu, 0x1aed40u, 0x1aed4cu, 0x1aed80u, 0x1aedc0u, 0x1aede8u, 0x1aedf4u, 0x1aee00u, 0x1aee0cu, 0x1aee24u);
TMB_WAITS(0x1ae9c0);

// void Vehicle::vehicleUpdateDeathSequence(void): one frame of a dead car's death. The tanker (kind +0x20a8 0x220)
// has its own (tankerUpdateDeathSequence). Otherwise the counter +0x440 counts up, the sequence lasting 5 frames (2
// in state 3, +0x580). During it: a car in the water (+0x477) at frame 4 makes particle fx 0x43 (1.0) at +0x1d0 and
// PlayDeathSplashSound(this + 0x2b20). A state-3 car at frame 1: fx 0x17 (1.0) 6 below its model (+0x2018, +0x10), fx
// 0xc (4.0), PlayDebris(game + 0x1b37b0, pos, 0x42), PlayFodderCarDiesScreamSound(this + 0x2b20, pos) and
// PlayDestructibleSound(pos, 0, mathfRand(0, 17) + 24, 200, 0x514). Other cars: frame 1 fx 0xc (3.0), PlayDebris(..,
// 0x41) and PlayDestructibleSound(pos, 0, mathfRand(0, 20) + 3, 250, 0x578); frame 2 fx 0x17 6 below the model, its
// size by kind (0x1a0: 2.0, 0x1c0 / 0x220: 3.0, 0x1e0: 8.0, or 4.0 in state 1; else 1.0); frame 3 fx 0x1a (4.0);
// frame 4 particleCreateFadingFlame(pos, 0x96, 2.0) and, once (+0x496 = 1), for kinds 0x140 / 0x160
// RequestScream(game + 0x1b2a50, kind, pos), for the others gameSpawnBurningMan(game, this). When it ends: +0x478 =
// 1; a state-3 car is disabled (with +0x200c TrafficDirector::fodderDriverDisable(game + 0x154e30, this), else
// FodderDriver::fodderDriverDisable(+0x2010) and its model and +0x201c hidden, Shadow2ndOnOff(this, 0)); the others
// are hidden the same way (state 2 first removed as its path's occupant: driver +0x2008's +0xb8 table entry +0x200;
// state 1 with under 3 players, +0x1b3db8, ShadowRestoreVp), cleaned up (vehicleCleanUp), +0x580 = 0 and model +0xd =
// 0. Then BlowDebris(game, +0x2054, pos, model + 0x60, ...) when +0x2054 is set. s0 this (later the model's
// position), s1 1, a0 the counter, a1 the kind, a2 the state, f20 0.
TMB_ROUTINE(0x1ae4b0, "vehicleUpdateDeathSequence__7Vehicle", calls, none)
{
    uint64_t inWater;
    uint32_t vehicleKind3;
    uint64_t burningManSpawned2;
    uint64_t burningManSpawned3;
    uint32_t highwayDriver;
    uint32_t shadowCs;
    uint32_t shadowCs2;
    uint32_t shadowCs3;
    uint32_t state;
    uint32_t game5;
    uint64_t vehicle;
    uint32_t deathCounter2;
    uint64_t stateNot3;
    uint32_t fewPlayers;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x108b08, kBlowDebris = 0x10de38, kFodderDriverDisable = 0x12bf48, kGameSpawnBurningMan = 0x134bf8, kShadowRestoreVp = 0x15e320, kShadow2ndOnOff = 0x15e598, kPlayFodderCarDiesScreamSound = 0x16a9e8, kPlayDeathSplashSound = 0x16cf68, kRequestScream = 0x184318, kPlayDebris = 0x185968, kPlayDestructibleSound = 0x185f90, kTrafficDirectorDisable = 0x18d008, kVehicleCleanUp = 0x1a8018, kTankerUpdateDeathSequence = 0x1ae9c0, kHierSetCsDrawMe = 0x1d4f28, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFadingFlame = 0x1e8e88, kTankerDone = 0x1ae4e0, kSplashFx = 0x1ae540, kSplashed = 0x1ae548, kFirstFx = 0x1ae580, kDebrisPlayed = 0x1ae5a0, kRandomPitch = 0x1ae5b4, kSoundPlayed = 0x1ae5cc, kSecondFx = 0x1ae678, kThirdFx = 0x1ae6a8, kFlameMade = 0x1ae6d4, kBurningManSpawned = 0x1ae70c, kScreamRequested = 0x1ae758, kFodderFx1 = 0x1ae7b4, kFodderFx2 = 0x1ae7d4, kFodderDebrisPlayed = 0x1ae7f4, kFodderScreamed = 0x1ae804, kFodderRandomPitch = 0x1ae818, kFodderSoundPlayed = 0x1ae830, kTrafficDisabled = 0x1ae864, kFodderDisabled = 0x1ae874, kFodderHidden = 0x1ae880, kFodderSecondHidden = 0x1ae894, kFodderShadowOff = 0x1ae8a0, kOccupantRemoved = 0x1ae8d0, kOccupiedHidden = 0x1ae8dc, kOccupiedSecondHidden = 0x1ae8f0, kOccupiedShadowOff = 0x1ae8fc, kHidden = 0x1ae90c, kSecondHidden = 0x1ae920, kShadowOff = 0x1ae92c, kViewportRestored = 0x1ae95c, kCleanedUp = 0x1ae964, kDebrisBlown = 0x1ae9a4
    };
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTankerDone:
        goto tankerDone;
    case kSplashFx:
        goto splashFx;
    case kSplashed:
        goto splashed;
    case kFirstFx:
        goto firstFx;
    case kDebrisPlayed:
        goto debrisPlayed;
    case kRandomPitch:
        goto randomPitch;
    case kSoundPlayed:
        goto soundPlayed;
    case kSecondFx:
        goto secondFx;
    case kThirdFx:
        goto thirdFx;
    case kFlameMade:
        goto flameMade;
    case kBurningManSpawned:
        goto burningManSpawned;
    case kScreamRequested:
        goto screamRequested;
    case kFodderFx1:
        goto fodderFx1;
    case kFodderFx2:
        goto fodderFx2;
    case kFodderDebrisPlayed:
        goto fodderDebrisPlayed;
    case kFodderScreamed:
        goto fodderScreamed;
    case kFodderRandomPitch:
        goto fodderRandomPitch;
    case kFodderSoundPlayed:
        goto fodderSoundPlayed;
    case kTrafficDisabled:
        goto trafficDisabled;
    case kFodderDisabled:
        goto fodderDisabled;
    case kFodderHidden:
        goto fodderHidden;
    case kFodderSecondHidden:
        goto fodderSecondHidden;
    case kFodderShadowOff:
        goto fodderShadowOff;
    case kOccupantRemoved:
        goto occupantRemoved;
    case kOccupiedHidden:
        goto occupiedHidden;
    case kOccupiedSecondHidden:
        goto occupiedSecondHidden;
    case kOccupiedShadowOff:
        goto occupiedShadowOff;
    case kHidden:
        goto hidden;
    case kSecondHidden:
        goto secondHidden;
    case kShadowOff:
        goto shadowOff;
    case kViewportRestored:
        goto viewportRestored;
    case kCleanedUp:
        goto cleanedUp;
    case kDebrisBlown:
        goto debrisBlown;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
    {
        vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedF20 = f[20];
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        call.leave(a1, vehicleKind);
        call.leave(t1, 0x220);
        thisVehicle.setFull(vehicle);
        self = thisVehicle;
    }
    if (wide(vehicleKind) != 0x220ull)
    {
        call.leave(a2, as<Vehicle>(static_cast<uint32_t>(vehicle))->state);
    }
    else
    {
         if (call.callGuest(8, kTankerUpdateDeathSequence, kTankerDone)) return;
    tankerDone:
        call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
        goto restore;
    }
    {
        const uint32_t deathCounter = as<Vehicle>(self)->deathCounter;
        stateNot3 = call.reg64(a2) ^ 0x3ull;
        deathCounter2 = deathCounter + 1;
        call.leave(v0, 5);
        call.leave64(v1, stateNot3);
        call.leave(a0, deathCounter2);
        call.leave(a3, 3);
        call.leave(t0, 2);
    }
    if (stateNot3 == 0)
        call.leave64(v0, 2ull);
    call.leave(v0, static_cast<int64_t>(wide(deathCounter2)) < static_cast<int64_t>(call.reg64(v0)));
    as<Vehicle>(self)->deathCounter = deathCounter2;
    if (call.reg64(v0) == 0)
        goto ended;
    inWater = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->inWater));
    {
        const bool c = inWater == 0;
        call.leave(v0, 4);
        if (c)
            goto notInWater;
    }
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto restore;
    {
        f[12] = 0x3f800000u;
        const uint32_t positionAt = self + 0x1d0;
        f[13] = 0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kSplashFx, {argIn(a0, positionAt), argIn(a1, 0x43), argIn(a2, 0)})) return;
    }
splashFx:
    if (call.callGuest(8, kPlayDeathSplashSound, kSplashed, {argIn(a0, self + 0x2b20)})) return;
splashed:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
notInWater:
    call.leave(s1, 1);
    if (call.reg64(a2) == call.reg64(a3))
        goto fodderFrames;
    if (call.reg64(a0) == call.reg64(s1))
    {
        {
            const uint32_t cs = as<Vehicle>(self)->cs;
            f[12] = 0x40400000u;
            f[13] = 0;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(at, 0x40400000);
            if (call.callGuest(8, kParticleCreateFx, kFirstFx, {argIn(a0, csPlus16), argIn(a1, 0xc), argIn(a2, 0)})) return;
        }
    firstFx:
        {
            const uint32_t cs2 = as<Vehicle>(self)->cs;
            const uint32_t game = sdata->game;
            const uint32_t where = cs2 + 0x10;
            const uint32_t debrisPlayer = game + 0x1b37b0u;
            call.leave(v1, game);
            if (call.callGuest(8, kPlayDebris, kDebrisPlayed, {argIn(a0, debrisPlayer), argIn(a1, where), argIn(a2, 0x41)})) return;
        }
    debrisPlayed:
        {
            const uint32_t cs3 = as<Vehicle>(self)->cs;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, cs3Plus16);
            self = call.reg(s0);
        }
        if (call.callGuest(8, kMathfRand, kRandomPitch)) return;
    randomPitch:
        if (call.callGuest(8, kPlayDestructibleSound, kSoundPlayed, {argIn64(a0, call.reg64(s0)), argIn(a2, call.reg(v0) + 3), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x578)})) return;
    soundPlayed:
        call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
        goto restore;
    }
    call.leave(v1, 0x1a0);
    if (call.reg64(a0) != call.reg64(t0))
        goto frame3;
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t positionX = as<HierCsPool>(hierCsPool)->positionX;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t fxHeight = bozo::fsub(ctx, positionZ, 0x40c00000u);
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosZ = fxHeight;
            f[0] = fxHeight;
            f[1] = positionY;
            f[2] = 0x40c00000u;
            f[12] = 0x3f800000u;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, hierCsPool);
    }
    if (call.reg64(a1) == call.reg64(v1))
    {
        call.leave(at, 0x40000000); // 2.0f
        f[12] = 0x40000000u;
         goto makeSecondFx;
    }
    call.leave(v0, 0x1c0);
    if (call.reg64(a1) != 0x1c0ull)
    {
        call.leave(v0, 0x1e0);
        if (call.reg64(a1) != call.reg64(t1))
            goto kind1e0;
    }
    call.leave(at, 0x40400000); // 3.0f
    f[12] = 0x40400000u;
     goto makeSecondFx;
kind1e0:
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave(at, 0x41000000); // 8.0f
        f[12] = 0x41000000u;
        if (call.reg64(a2) != call.reg64(s1))
            goto makeSecondFx;
        call.leave(at, 0x40800000); // 4.0f
        f[12] = 0x40800000u;
    }
makeSecondFx:
    f[13] = 0;
    if (call.callGuest(8, kParticleCreateFx, kSecondFx, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x17), argIn(a2, 0)})) return;
secondFx:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
frame3:
    call.leave(v0, 4);
    if (call.reg64(a0) == call.reg64(a3))
    {
        {
            const uint32_t cs4 = as<Vehicle>(self)->cs;
            f[12] = 0x40800000u;
            f[13] = 0;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            call.leave(at, 0x40800000);
            if (call.callGuest(8, kParticleCreateFx, kThirdFx, {argIn(a0, cs4Plus16), argIn(a1, 0x1a), argIn(a2, 0)})) return;
        }
    thirdFx:
        call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
        goto restore;
    }
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto restore;
    {
        const uint32_t cs5 = as<Vehicle>(self)->cs;
        f[12] = 0x40000000u;
        const uint32_t pos = cs5 + 0x10;
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kParticleCreateFadingFlame, kFlameMade, {argIn(a0, pos), argIn(a1, 0x96), argIn(a2, 0)})) return;
    }
flameMade:
    vehicleKind3 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind3);
    call.leave(v0, 0x140);
    call.move(a0, v1);
    if (wide(vehicleKind3) == 0x140ull)
        goto scream;
    {
        const bool c = call.reg64(v1) == 0x160ull;
        call.leave(v0, 0x140);
        if (c)
            goto checkScreamKind;
    }
    burningManSpawned2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->burningManSpawned));
    {
        const bool c = burningManSpawned2 != 0;
        call.leave(v0, 0x140);
        if (c)
            goto checkScreamKind;
    }
    as<Vehicle>(self)->burningManSpawned = call.reg(s1);
    if (call.callGuest(8, kGameSpawnBurningMan, kBurningManSpawned, {argIn64(a1, call.reg64(s0)), argIn(a0, sdata->game)})) return;
burningManSpawned:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
checkScreamKind:
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x160);
        if (!c)
        {
            call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
            if (call.reg64(v1) != 0x160ull)
                goto restore;
        }
    }
scream:
    burningManSpawned3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->burningManSpawned));
    call.leave64(v0, burningManSpawned3);
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (burningManSpawned3 != 0)
        goto restore;
    {
        as<Vehicle>(self)->burningManSpawned = 1u;
        const uint32_t cs6 = as<Vehicle>(self)->cs;
        const uint32_t game2 = sdata->game;
        const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
        const uint32_t where4 = cs6 + 0x10;
        const uint32_t screamer = game2 + 0x1b2a50u;
        call.leave(v0, game2);
        if (call.callGuest(8, kRequestScream, kScreamRequested, {argIn(a0, screamer), argIn(a1, vehicleKind2), argIn(a2, where4)})) return;
    }
screamRequested:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
fodderFrames:
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != 1ull)
        goto restore;
    {
        const uint32_t hierCsPool2 = call.read<uint32_t>(self + 0x2018);
        // type: hierCsPool2 HierCsPool
        const uint64_t fxPosition = call.reg64(sp);
        {
            const uint32_t positionX2 = as<HierCsPool>(hierCsPool2)->positionX;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX2;
            const uint32_t positionY2 = as<HierCsPool>(hierCsPool2)->positionY;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY2;
            const uint32_t positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
            const uint32_t fxHeight2 = bozo::fsub(ctx, positionZ2, 0x40c00000u);
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosZ = fxHeight2;
            f[0] = fxHeight2;
            f[1] = positionY2;
            f[2] = 0x40c00000u;
            f[12] = 0x3f800000u;
            f[13] = 0u;
            f[20] = 0u;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, hierCsPool2);
        if (call.callGuest(8, kParticleCreateFx, kFodderFx1, {argIn64(a0, fxPosition), argIn(a1, 0x17), argIn(a2, 0)})) return;
    }
fodderFx1:
    {
        const uint32_t model = call.read<uint32_t>(self + 0x2018);
        f[13] = f[20];
        f[12] = 0x40800000u;
        const uint32_t modelPosition = model + 0x10;
        call.leave(at, 0x40800000);
        if (call.callGuest(8, kParticleCreateFx, kFodderFx2, {argIn(a0, modelPosition), argIn(a1, 0xc), argIn(a2, 0)})) return;
    }
fodderFx2:
    {
        const uint32_t model2 = call.read<uint32_t>(self + 0x2018);
        const uint32_t game3 = sdata->game;
        const uint32_t where2 = model2 + 0x10;
        const uint32_t debrisPlayer2 = game3 + 0x1b37b0u;
        call.leave(v1, game3);
        if (call.callGuest(8, kPlayDebris, kFodderDebrisPlayed, {argIn(a0, debrisPlayer2), argIn(a1, where2), argIn(a2, 0x42)})) return;
    }
fodderDebrisPlayed:
    {
        const uint32_t model3 = call.read<uint32_t>(self + 0x2018);
        const uint32_t vehicleSound = self + 0x2b20;
        const uint32_t where3 = model3 + 0x10;
        if (call.callGuest(8, kPlayFodderCarDiesScreamSound, kFodderScreamed, {argIn(a0, vehicleSound), argIn(a1, where3)})) return;
    }
fodderScreamed:
    {
        const uint32_t model4 = call.read<uint32_t>(self + 0x2018);
        const uint32_t modelPosition2 = model4 + 0x10;
        call.leave(a0, 0);
        call.leave(a1, 0x11);
        call.leave(s0, modelPosition2);
        self = call.reg(s0);
    }
    if (call.callGuest(8, kMathfRand, kFodderRandomPitch)) return;
fodderRandomPitch:
    if (call.callGuest(8, kPlayDestructibleSound, kFodderSoundPlayed, {argIn64(a0, call.reg64(s0)), argIn(a2, call.reg(v0) + 0x18), argIn(a1, 0), argIn(a3, 0xc8), argIn(t0, 0x514)})) return;
fodderSoundPlayed:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
ended:
    call.leave(v0, 1);
    as<Vehicle>(self)->flags478Byte = 1u;
    if (call.reg64(a2) != call.reg64(a3))
        goto notFodder;
    highwayDriver = as<Vehicle>(self)->highwayDriver;
    {
        const bool c = wide(highwayDriver) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto fodderDriver;
    }
    {
        const uint64_t vehicle2 = call.reg64(s0);
        const uint32_t trafficDirector = call.reg(v0) + 0x154e30u;
        if (call.callGuest(8, kTrafficDirectorDisable, kTrafficDisabled, {argIn(a0, trafficDirector), argIn64(a1, vehicle2)})) return;
    }
trafficDisabled:
    call.leave(a1, as<Vehicle>(self)->debrisId);
    goto blowDebris;
fodderDriver:
    if (call.callGuest(8, kFodderDriverDisable, kFodderDisabled, {argIn(a0, as<Vehicle>(self)->fodderDriver)})) return;
fodderDisabled:
    if (call.callGuest(8, kHierSetCsDrawMe, kFodderHidden, {argIn(a0, as<Vehicle>(self)->cs), argIn(a1, 0)})) return;
fodderHidden:
    shadowCs = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
    {
        call.leave(a1, as<Vehicle>(self)->debrisId);
        goto blowDebris;
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kFodderSecondHidden, {argIn(a1, 0)})) return;
fodderSecondHidden:
    if (call.callGuest(8, kShadow2ndOnOff, kFodderShadowOff, {argIn64(a0, call.reg64(s0)), argIn(a1, 0)})) return;
fodderShadowOff:
    call.leave(a1, as<Vehicle>(self)->debrisId);
    goto blowDebris;
notFodder:
    if (call.reg64(a2) != call.reg64(t0))
    {
        call.leave(a0, as<Vehicle>(self)->cs);
    }
    else
    {
        {
            const uint32_t driver = as<Vehicle>(self)->driver;
            // type: driver Driver
            const uint64_t vehicle3 = call.reg64(s0);
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver)->currentPoint;
            const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
            const uint32_t pointOffset = currentPoint << 5;
            const uint32_t occupantPoint = points + pointOffset;
            call.leave(v0, driver);
            call.leave(v1, attractorPoints);
            if (call.callGuest(8, kRemoveOccupant, kOccupantRemoved, {argIn(a0, occupantPoint), argIn64(a1, vehicle3), argIn(a2, points)})) return;
        }
    occupantRemoved:
        if (call.callGuest(8, kHierSetCsDrawMe, kOccupiedHidden, {argIn(a0, as<Vehicle>(self)->cs), argIn(a1, 0)})) return;
    occupiedHidden:
        shadowCs2 = as<Vehicle>(self)->shadowCs;
        call.leave(a0, shadowCs2);
        if (wide(shadowCs2) == 0)
            goto viewportRestored;
        if (call.callGuest(8, kHierSetCsDrawMe, kOccupiedSecondHidden, {argIn(a1, 0)})) return;
    occupiedSecondHidden:
        if (call.callGuest(8, kShadow2ndOnOff, kOccupiedShadowOff, {argIn64(a0, call.reg64(s0)), argIn(a1, 0)})) return;
    occupiedShadowOff:
         goto viewportRestored;
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kHidden, {argIn(a1, 0)})) return;
hidden:
    shadowCs3 = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs3);
    if (wide(shadowCs3) != 0)
    {
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHidden, {argIn(a1, 0)})) return;
    secondHidden:
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff, {argIn64(a0, call.reg64(s0)), argIn(a1, 0)})) return;
    shadowOff:
        state = as<Vehicle>(self)->state;
        call.leave(v1, state);
        {
            const bool c = wide(state) != 1ull;
            game5 = sdata->game;
            call.leave(v0, game5);
            if (!c)
            {
                {
                    const uint32_t playerCountBase = game5 + 0x1b0000u;
                    const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
                    fewPlayers = static_cast<int64_t>(wide(playerCount)) < 3;
                    call.leave(v0, playerCountBase);
                    call.leave(v1, fewPlayers);
                    call.leave(a0, 0x1b0000);
                }
                if (wide(fewPlayers) == 0)
                    goto viewportRestored;
                if (call.callGuest(8, kShadowRestoreVp, kViewportRestored, {argIn64(a0, call.reg64(s0))})) return;
            }
        }
    }
viewportRestored:
    if (call.callGuest(8, kVehicleCleanUp, kCleanedUp, {argIn64(a0, call.reg64(s0))})) return;
cleanedUp:
    {
        const uint32_t hierCsPool3 = as<Vehicle>(self)->cs;
        // type: hierCsPool3 HierCsPool
        as<Vehicle>(self)->state = 0;
        as<HierCsPool>(hierCsPool3)->collideMe = 0;
        const uint32_t debrisId = as<Vehicle>(self)->debrisId;
        call.leave(v0, hierCsPool3);
        call.leave(a1, debrisId);
    }
blowDebris:
    call.leave(t0, 0);
    if (call.reg64(a1) != 0)
    {
        {
            const uint32_t cs7 = as<Vehicle>(self)->cs;
            const uint32_t game4 = sdata->game;
            const uint32_t rotation = cs7 + 0x60;
            f[12] = 0;
            f[13] = 0x3e4ccccdu; // 0.2f
            f[14] = 0x3c23d70au; // 0.01f
            f[15] = 0x3ca3d70au; // 0.02f
            const uint32_t cs7Plus16 = cs7 + 0x10;
            if (call.callGuest(8, kBlowDebris, kDebrisBlown, {argIn(a0, game4), argIn(a2, cs7Plus16), argIn(a3, rotation), argIn(t1, 0x168)})) return;
        }
    }
debrisBlown:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
restore:
    call.leave64(s1, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1ae4b0, 0x1ae4e0u, 0x1ae540u, 0x1ae548u, 0x1ae580u, 0x1ae5a0u, 0x1ae5b4u, 0x1ae5ccu, 0x1ae678u, 0x1ae6a8u, 0x1ae6d4u, 0x1ae70cu, 0x1ae758u, 0x1ae7b4u, 0x1ae7d4u, 0x1ae7f4u, 0x1ae804u, 0x1ae818u, 0x1ae830u, 0x1ae864u, 0x1ae874u, 0x1ae880u, 0x1ae894u, 0x1ae8a0u, 0x1ae8d0u, 0x1ae8dcu, 0x1ae8f0u, 0x1ae8fcu, 0x1ae90cu, 0x1ae920u, 0x1ae92cu, 0x1ae95cu, 0x1ae964u, 0x1ae9a4u);
TMB_WAITS(0x1ae4b0);

// int Vehicle::minionTakeHit(int damage): Minion's four shields take a hit. Their offsets (four vectors from
// 0x4f1a10..0x4f1a40) are copied to sp+0x10..0x48. A damage of 1000 first zeroes the four strengths +0x3f8, +0x3fc,
// +0x400, +0x404 and calls ForceField::setState(0); then ForceField::takeHit(*(game + 0x150560)). Shield by shield,
// until one is hit: its position is the offset turned by the model's matrix (+0x2018 + 0x20; shields 2-4 also by
// +0x1ec8's + 0x10) plus the model's position (mathfAddVector); within 50 (mathfManhatDist) of the force field and
// with strength left, the strength drops by damage. A shield brought to 0 or below: hierSetSwitch(+0x2058..+0x2064,
// 1), FigureOutForceField(this), particle fx 0x10 and 0x1a (1.0) at +0x1d0, TheGame::AddMessage(game, 0xd6..0xd9, 1,
// +0x20c0, 1) and PlayMinionShieldDamagedSound(this + 0x2b20); one still up: AddMessage(0xd2..0xd5). Returns 1 while
// any shield has strength (PlayShieldImpactSound(this + 0x2b20) when the field's +8 is 1); with all down
// aiSetAggressiveness(this, 100), AddMessage(0xd1) if a shield went down in this hit, and returns 0.
// s1 this, s3 damage, s2 game + 0x150560 (the force field), s4 "a shield was hit", s5 "a shield went down",
// s0 this + 0x1d0, f20 / f21 1.0 / 0, sp+0 the shield's position.
TMB_ROUTINE(0x1ad9a0, "minionTakeHit__7Vehiclei", calls, none)
{
    uint32_t minionShieldStrength;
    uint32_t minionShieldStrength2;
    uint32_t minionShieldStrength3;
    uint32_t minionShieldStrength4;
    uint32_t minionShieldStrength5;
    uint32_t minionShieldStrength6;
    uint32_t minionShieldStrength7;
    uint64_t vehicle;
    uint64_t damage;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetAggressiveness = 0x1010b8, kAddMessage = 0x112358, kForceFieldSetState = 0x12d030, kForceFieldTakeHit = 0x12d038, kPlayMinionShieldDamagedSound = 0x16cf10, kPlayShieldImpactSound = 0x16d200, kFigureOutForceField = 0x1b04d8, kHierSetSwitch = 0x1d4ff8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfManhatDist = 0x1dbb28, kParticleCreateFx = 0x1e6610, kFieldReset = 0x1ada68, kFieldHit = 0x1ada70, kShield1Turned = 0x1ada84, kShield1Placed = 0x1ada98, kShield1Measured = 0x1adaa4, kShield1Switched = 0x1adaf0, kShield1FieldRedone = 0x1adb00, kShield1Fx1 = 0x1adb18, kShield1Fx2 = 0x1adb30, kShield1DownMessage = 0x1adb48, kShield1Sound = 0x1adb50, kShield1Done = 0x1adb70, kShield2Turned = 0x1adb8c, kShield2TurnedAgain = 0x1adba0, kShield2Placed = 0x1adbb4, kShield2Measured = 0x1adbc0, kShield2Switched = 0x1adc0c, kShield2FieldRedone = 0x1adc1c, kShield2Fx1 = 0x1adc34, kShield2Fx2 = 0x1adc4c, kShield2DownMessage = 0x1adc64, kShield2Sound = 0x1adc6c, kShield2Done = 0x1adc8c, kShield3Turned = 0x1adca8, kShield3TurnedAgain = 0x1adcbc, kShield3Placed = 0x1adcd0, kShield3Measured = 0x1adcdc, kShield3Switched = 0x1add28, kShield3FieldRedone = 0x1add38, kShield3Fx1 = 0x1add50, kShield3Fx2 = 0x1add68, kShield3DownMessage = 0x1add80, kShield3Sound = 0x1add88, kShield3Done = 0x1adda8, kShield4Turned = 0x1addc4, kShield4TurnedAgain = 0x1addd8, kShield4Placed = 0x1addec, kShield4Measured = 0x1addf8, kShield4Switched = 0x1ade40, kShield4FieldRedone = 0x1ade50, kShield4Fx1 = 0x1ade68, kShield4Fx2 = 0x1ade80, kShield4DownMessage = 0x1ade98, kShield4Sound = 0x1adea0, kShield4Done = 0x1adec0, kImpactSound = 0x1adf08, kAggressive = 0x1adf18, kAllDownMessage = 0x1adf34
    };
    const RegVar shieldLeft{call, v0}; // v0, role 7,20,33,47
    const RegVar shieldWasHit{call, s4}; // s4, role 1,2,3,4
    const RegVar minionCar{call, s1}; // s1
    const RegVar shieldDamage{call, s3}; // s3
    uint32_t hitDamage = shieldDamage; // what s3 holds (a resume re-enters here)
    uint32_t self = minionCar; // what s1 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &shieldDistance = f[0]; // f0
    uint32_t &hitRange = f[1]; // f1
    uint32_t &fxSize = f[12]; // f12
    uint32_t &unitSize = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kFieldReset:
        goto fieldReset;
    case kFieldHit:
        goto fieldHit;
    case kShield1Turned:
        goto shield1Turned;
    case kShield1Placed:
        goto shield1Placed;
    case kShield1Measured:
        goto shield1Measured;
    case kShield1Switched:
        goto shield1Switched;
    case kShield1FieldRedone:
        goto shield1FieldRedone;
    case kShield1Fx1:
        goto shield1Fx1;
    case kShield1Fx2:
        goto shield1Fx2;
    case kShield1DownMessage:
        goto shield1DownMessage;
    case kShield1Sound:
        goto shield1Sound;
    case kShield1Done:
        goto shield1Done;
    case kShield2Turned:
        goto shield2Turned;
    case kShield2TurnedAgain:
        goto shield2TurnedAgain;
    case kShield2Placed:
        goto shield2Placed;
    case kShield2Measured:
        goto shield2Measured;
    case kShield2Switched:
        goto shield2Switched;
    case kShield2FieldRedone:
        goto shield2FieldRedone;
    case kShield2Fx1:
        goto shield2Fx1;
    case kShield2Fx2:
        goto shield2Fx2;
    case kShield2DownMessage:
        goto shield2DownMessage;
    case kShield2Sound:
        goto shield2Sound;
    case kShield2Done:
        goto shield2Done;
    case kShield3Turned:
        goto shield3Turned;
    case kShield3TurnedAgain:
        goto shield3TurnedAgain;
    case kShield3Placed:
        goto shield3Placed;
    case kShield3Measured:
        goto shield3Measured;
    case kShield3Switched:
        goto shield3Switched;
    case kShield3FieldRedone:
        goto shield3FieldRedone;
    case kShield3Fx1:
        goto shield3Fx1;
    case kShield3Fx2:
        goto shield3Fx2;
    case kShield3DownMessage:
        goto shield3DownMessage;
    case kShield3Sound:
        goto shield3Sound;
    case kShield3Done:
        goto shield3Done;
    case kShield4Turned:
        goto shield4Turned;
    case kShield4TurnedAgain:
        goto shield4TurnedAgain;
    case kShield4Placed:
        goto shield4Placed;
    case kShield4Measured:
        goto shield4Measured;
    case kShield4Switched:
        goto shield4Switched;
    case kShield4FieldRedone:
        goto shield4FieldRedone;
    case kShield4Fx1:
        goto shield4Fx1;
    case kShield4Fx2:
        goto shield4Fx2;
    case kShield4DownMessage:
        goto shield4DownMessage;
    case kShield4Sound:
        goto shield4Sound;
    case kShield4Done:
        goto shield4Done;
    case kImpactSound:
        goto impactSound;
    case kAggressive:
        goto aggressive;
    case kAllDownMessage:
        goto allDownMessage;
    default:
        return;
    }
    call.open64(0xd0, {{s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {ra, 0xb0}, {s0, 0x50}});
    {
        {
            as<VehicleMinionTakeHitFrame>(call.sp())->savedF21 = f[21];
            const uint64_t thisArg = call.reg64(a0);
            as<VehicleMinionTakeHitFrame>(call.sp())->savedF20 = f[20];
            damage = call.reg64(a1);
            const uint64_t minionShieldOffsets = element<&GameConst::minionShieldOffsets>(0x4f0000u + 0x1a10);
            const uint64_t minionShieldOffsets2 = element<&GameConst::minionShieldOffsets>(0x4f1a10u + 0x8);
            const uint64_t minionShieldOffsets3 = element<&GameConst::minionShieldOffsets>(0x4f1a20u + 0x8);
            const uint64_t minionShieldOffsets4 = element<&GameConst::minionShieldOffsets>(0x4f0000u + 0x1a20);
            const uint64_t minionShieldOffsets5 = element<&GameConst::minionShieldOffsets>(0x4f0000u + 0x1a30);
            const uint64_t minionShieldOffsets6 = element<&GameConst::minionShieldOffsets>(0x4f1a30u + 0x8);
            const uint64_t minionShieldOffsets7 = element<&GameConst::minionShieldOffsets>(0x4f0000u + 0x1a40);
            const uint64_t minionShieldOffsets8 = element<&GameConst::minionShieldOffsets>(0x4f1a40u + 0x8);
            const uint32_t game = sdata->game;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield0Offset = minionShieldOffsets;
            const uint32_t takeHitDatAt = game + 0x150560u;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield0OffsetHigh = minionShieldOffsets2;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield1Offset = minionShieldOffsets4;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield1OffsetHigh = minionShieldOffsets3;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield2Offset = minionShieldOffsets5;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield2OffsetHigh = minionShieldOffsets6;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield3Offset = minionShieldOffsets7;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield3OffsetHigh = minionShieldOffsets8;
            const uint64_t shield3HighCopy = minionShieldOffsets8;
            const uint64_t shield3LowCopy = minionShieldOffsets7;
            const uint64_t shield2HighCopy = minionShieldOffsets6;
            const uint64_t shield2LowCopy = minionShieldOffsets5;
            const uint64_t shield1HighCopy = minionShieldOffsets3;
            const uint64_t shield1LowCopy = minionShieldOffsets4;
            const uint64_t shield0LowCopy = minionShieldOffsets;
            const uint64_t shield0HighCopy = minionShieldOffsets2;
            vehicle = thisArg;
            takeHitDat = takeHitDatAt;
            const uint64_t damageSaved = damage;
            call.leave(v0, game);
            call.leave64(v1, 0x150560ull);
            call.leave64(a0, shield3HighCopy);
            call.leave64(a1, shield3LowCopy);
            call.leave64(a2, shield2HighCopy);
            call.leave(a3, 0x3e8);
            call.leave64(t0, shield2LowCopy);
            call.leave(t1, 0x4f0000);
            call.leave(t2, 0x4f0000);
            call.leave(t3, 0x4f1a30u);
            call.leave64(t4, shield1HighCopy);
            call.leave(t5, 0x4f1a40u);
            call.leave64(t6, shield1LowCopy);
            call.leave64(t7, shield0LowCopy);
            call.leave64(s0, shield0HighCopy);
            minionCar.setFull(vehicle);
            self = minionCar;
            call.leave(s2, takeHitDatAt);
            shieldDamage.setFull(damageSaved);
            hitDamage = shieldDamage;
            shieldWasHit = 0;
            call.leave(s5, 0);
        }
    }
    if (damage == 0x3e8ull)
    {
        as<Vehicle>(static_cast<uint32_t>(vehicle))->minionShieldStrength[0] = 0;
        call.leave(a0, 0);
        as<Vehicle>(static_cast<uint32_t>(vehicle))->minionShieldStrength[1] = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->minionShieldStrength[2] = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->minionShieldStrength[3] = 0;
        if (call.callGuest(8, kForceFieldSetState, kFieldReset)) return;
    }
fieldReset:
    // type: s2 TakeHitDat
    if (call.callGuest(8, kForceFieldTakeHit, kFieldHit, {argIn(a0, as<TakeHitDat>(takeHitDat)->point)})) return;
fieldHit:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint32_t vector3 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield0Offset);
        const uint64_t out = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kTransformVector, kShield1Turned, {argIn(a0, csPlus32), argIn(a1, vector3), argIn64(a2, out)})) return;
    }
shield1Turned:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint64_t shield1Pos = call.reg64(sp);
        const uint64_t rhs2 = call.reg64(sp);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kShield1Placed, {argIn64(a0, shield1Pos), argIn(a1, cs2Plus16), argIn64(a2, rhs2)})) return;
    }
shield1Placed:
    // type: s2 TakeHitDat
    if (call.callGuest(8, kMathfManhatDist, kShield1Measured, {argIn(a0, as<TakeHitDat>(takeHitDat)->point), argIn64(a1, call.reg64(sp))})) return;
shield1Measured:
    call.leave(at, 0x42480000); // 50.0f
    hitRange = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(shieldDistance, 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength = as<Vehicle>(self)->minionShieldStrength[0];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength)) <= 0;
            shieldLeft = minionShieldStrength - hitDamage;
            if (c)
                goto shield1Done;
        }
        shieldWasHit = 1;
        as<Vehicle>(self)->minionShieldStrength[0] = shieldLeft;
        if (static_cast<int64_t>(shieldLeft.full()) <= 0)
        {
            {
                const uint32_t minionShieldSwitch = as<Vehicle>(self)->minionShieldSwitch[0];
                unitSize = 0x3f800000u;
                const uint32_t positionAt = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch);
                call.leave(a1, 1);
                call.leave(s0, positionAt);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield1Switched)) return;
        shield1Switched:
            zero = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield1FieldRedone)) return;
        shield1FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            fxSize = unitSize;
            call.leave(a2, 0);
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield1Fx1)) return;
        shield1Fx1:
            call.move(a0, s0);
            fxSize = unitSize;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield1Fx2, {argIn(a1, 0x1a), argIn(a2, 0)})) return;
        shield1Fx2:
            if (call.callGuest(8, kAddMessage, kShield1DownMessage, {argIn(a0, sdata->game), argIn(a1, 0xd6), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
        shield1DownMessage:
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield1Sound, {argIn(a0, self + 0x2b20)})) return;
        shield1Sound:
             goto shield1Done;
        }
        if (call.callGuest(8, kAddMessage, kShield1Done, {argIn(a0, sdata->game), argIn(a1, 0xd2), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
    }
shield1Done:
    if (shieldWasHit.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs3 = as<Vehicle>(self)->cs;
        const uint32_t vector4 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield1Offset);
        const uint64_t out3 = call.reg64(sp);
        const uint32_t cs3Plus32 = cs3 + 0x20;
        if (call.callGuest(8, kTransformVector, kShield2Turned, {argIn(a0, cs3Plus32), argIn(a1, vector4), argIn64(a2, out3)})) return;
    }
shield2Turned:
    {
        const uint32_t turretNode_1ec8 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t vector5 = call.reg64(sp);
        const uint64_t out4 = call.reg64(sp);
        const uint32_t turretNode_1ec8Plus16 = turretNode_1ec8 + 0x10;
        if (call.callGuest(8, kTransformVector, kShield2TurnedAgain, {argIn(a0, turretNode_1ec8Plus16), argIn64(a1, vector5), argIn64(a2, out4)})) return;
    }
shield2TurnedAgain:
    {
        const uint32_t cs4 = as<Vehicle>(self)->cs;
        const uint64_t shield2Pos = call.reg64(sp);
        const uint64_t rhs3 = call.reg64(sp);
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kShield2Placed, {argIn64(a0, shield2Pos), argIn(a1, cs4Plus16), argIn64(a2, rhs3)})) return;
    }
shield2Placed:
    // type: s2 TakeHitDat
    if (call.callGuest(8, kMathfManhatDist, kShield2Measured, {argIn(a0, as<TakeHitDat>(takeHitDat)->point), argIn64(a1, call.reg64(sp))})) return;
shield2Measured:
    call.leave(at, 0x42480000); // 50.0f
    hitRange = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(shieldDistance, 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength2 = as<Vehicle>(self)->minionShieldStrength[1];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength2)) <= 0;
            shieldLeft = minionShieldStrength2 - hitDamage;
            if (c)
                goto shield2Done;
        }
        shieldWasHit = 1;
        as<Vehicle>(self)->minionShieldStrength[1] = shieldLeft;
        if (static_cast<int64_t>(shieldLeft.full()) <= 0)
        {
            {
                const uint32_t minionShieldSwitch2 = as<Vehicle>(self)->minionShieldSwitch[1];
                unitSize = 0x3f800000u;
                const uint32_t positionAt2 = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch2);
                call.leave(a1, 1);
                call.leave(s0, positionAt2);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield2Switched)) return;
        shield2Switched:
            zero = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield2FieldRedone)) return;
        shield2FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            fxSize = unitSize;
            call.leave(a2, 0);
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield2Fx1)) return;
        shield2Fx1:
            call.move(a0, s0);
            fxSize = unitSize;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield2Fx2, {argIn(a1, 0x1a), argIn(a2, 0)})) return;
        shield2Fx2:
            if (call.callGuest(8, kAddMessage, kShield2DownMessage, {argIn(a0, sdata->game), argIn(a1, 0xd7), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
        shield2DownMessage:
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield2Sound, {argIn(a0, self + 0x2b20)})) return;
        shield2Sound:
             goto shield2Done;
        }
        if (call.callGuest(8, kAddMessage, kShield2Done, {argIn(a0, sdata->game), argIn(a1, 0xd3), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
    }
shield2Done:
    if (shieldWasHit.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs5 = as<Vehicle>(self)->cs;
        const uint32_t vector6 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield2Offset);
        const uint64_t out5 = call.reg64(sp);
        const uint32_t cs5Plus32 = cs5 + 0x20;
        if (call.callGuest(8, kTransformVector, kShield3Turned, {argIn(a0, cs5Plus32), argIn(a1, vector6), argIn64(a2, out5)})) return;
    }
shield3Turned:
    {
        const uint32_t turretNode_1ec82 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t vector7 = call.reg64(sp);
        const uint64_t out6 = call.reg64(sp);
        const uint32_t turretNode_1ec82Plus16 = turretNode_1ec82 + 0x10;
        if (call.callGuest(8, kTransformVector, kShield3TurnedAgain, {argIn(a0, turretNode_1ec82Plus16), argIn64(a1, vector7), argIn64(a2, out6)})) return;
    }
shield3TurnedAgain:
    {
        const uint32_t cs6 = as<Vehicle>(self)->cs;
        const uint64_t shield3Pos = call.reg64(sp);
        const uint64_t rhs4 = call.reg64(sp);
        const uint32_t cs6Plus16 = cs6 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kShield3Placed, {argIn64(a0, shield3Pos), argIn(a1, cs6Plus16), argIn64(a2, rhs4)})) return;
    }
shield3Placed:
    // type: s2 TakeHitDat
    if (call.callGuest(8, kMathfManhatDist, kShield3Measured, {argIn(a0, as<TakeHitDat>(takeHitDat)->point), argIn64(a1, call.reg64(sp))})) return;
shield3Measured:
    call.leave(at, 0x42480000); // 50.0f
    hitRange = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(shieldDistance, 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength3 = as<Vehicle>(self)->minionShieldStrength[2];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength3)) <= 0;
            shieldLeft = minionShieldStrength3 - hitDamage;
            if (c)
                goto shield3Done;
        }
        shieldWasHit = 1;
        as<Vehicle>(self)->minionShieldStrength[2] = shieldLeft;
        if (static_cast<int64_t>(shieldLeft.full()) <= 0)
        {
            {
                const uint32_t minionShieldSwitch3 = as<Vehicle>(self)->minionShieldSwitch[2];
                unitSize = 0x3f800000u;
                const uint32_t positionAt3 = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch3);
                call.leave(a1, 1);
                call.leave(s0, positionAt3);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield3Switched)) return;
        shield3Switched:
            zero = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield3FieldRedone)) return;
        shield3FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            fxSize = unitSize;
            call.leave(a2, 0);
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield3Fx1)) return;
        shield3Fx1:
            call.move(a0, s0);
            fxSize = unitSize;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kShield3Fx2, {argIn(a1, 0x1a), argIn(a2, 0)})) return;
        shield3Fx2:
            if (call.callGuest(8, kAddMessage, kShield3DownMessage, {argIn(a0, sdata->game), argIn(a1, 0xd8), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
        shield3DownMessage:
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield3Sound, {argIn(a0, self + 0x2b20)})) return;
        shield3Sound:
             goto shield3Done;
        }
        if (call.callGuest(8, kAddMessage, kShield3Done, {argIn(a0, sdata->game), argIn(a1, 0xd4), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
    }
shield3Done:
    if (shieldWasHit.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs7 = as<Vehicle>(self)->cs;
        const uint32_t vector = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield3Offset);
        const uint64_t out7 = call.reg64(sp);
        const uint32_t cs7Plus32 = cs7 + 0x20;
        if (call.callGuest(8, kTransformVector, kShield4Turned, {argIn(a0, cs7Plus32), argIn(a1, vector), argIn64(a2, out7)})) return;
    }
shield4Turned:
    {
        const uint32_t turretNode_1ec83 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t vector2 = call.reg64(sp);
        const uint64_t out2 = call.reg64(sp);
        const uint32_t turretNode_1ec83Plus16 = turretNode_1ec83 + 0x10;
        if (call.callGuest(8, kTransformVector, kShield4TurnedAgain, {argIn(a0, turretNode_1ec83Plus16), argIn64(a1, vector2), argIn64(a2, out2)})) return;
    }
shield4TurnedAgain:
    {
        const uint32_t cs8 = as<Vehicle>(self)->cs;
        const uint64_t shield4Pos = call.reg64(sp);
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs8Plus16 = cs8 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kShield4Placed, {argIn64(a0, shield4Pos), argIn(a1, cs8Plus16), argIn64(a2, rhs)})) return;
    }
shield4Placed:
    // type: s2 TakeHitDat
    if (call.callGuest(8, kMathfManhatDist, kShield4Measured, {argIn(a0, as<TakeHitDat>(takeHitDat)->point), argIn64(a1, call.reg64(sp))})) return;
shield4Measured:
    call.leave(at, 0x42480000); // 50.0f
    hitRange = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(shieldDistance, 0x42480000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    minionShieldStrength4 = as<Vehicle>(self)->minionShieldStrength[3];
    {
        const bool c = static_cast<int64_t>(wide(minionShieldStrength4)) <= 0;
        shieldLeft = minionShieldStrength4 - hitDamage;
        if (c)
            goto shield4Done;
    }
    as<Vehicle>(self)->minionShieldStrength[3] = shieldLeft;
    if (static_cast<int64_t>(shieldLeft.full()) <= 0)
    {
        {
            const uint32_t minionShieldSwitch4 = as<Vehicle>(self)->minionShieldSwitch[3];
            unitSize = 0x3f800000u;
            const uint32_t positionAt4 = self + 0x1d0;
            call.leave(at, 0x3f800000);
            call.leave(a0, minionShieldSwitch4);
            call.leave(a1, 1);
            call.leave(s0, positionAt4);
        }
        if (call.callGuest(8, kHierSetSwitch, kShield4Switched)) return;
    shield4Switched:
        zero = 0;
        call.move(a0, s1);
        call.leave(s5, 1);
        if (call.callGuest(8, kFigureOutForceField, kShield4FieldRedone)) return;
    shield4FieldRedone:
        call.move(a0, s0);
        call.leave(a1, 0x10);
        fxSize = unitSize;
        call.leave(a2, 0);
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kShield4Fx1)) return;
    shield4Fx1:
        call.move(a0, s0);
        fxSize = unitSize;
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kShield4Fx2, {argIn(a1, 0x1a), argIn(a2, 0)})) return;
    shield4Fx2:
        if (call.callGuest(8, kAddMessage, kShield4DownMessage, {argIn(a0, sdata->game), argIn(a1, 0xd9), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
    shield4DownMessage:
        if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield4Sound, {argIn(a0, self + 0x2b20)})) return;
    shield4Sound:
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    if (call.callGuest(8, kAddMessage, kShield4Done, {argIn(a0, sdata->game), argIn(a1, 0xd5), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 1)})) return;
shield4Done:
    call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
anyLeft:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        // type: s2 TakeHitDat
        call.leave(v1, as<TakeHitDat>(takeHitDat)->special);
    }
    else
    {
        minionShieldStrength5 = as<Vehicle>(self)->minionShieldStrength[1];
        call.leave(v0, minionShieldStrength5);
        if (static_cast<int64_t>(wide(minionShieldStrength5)) > 0)
        {
            call.leave(v1, as<TakeHitDat>(takeHitDat)->special);
            goto shieldsLeft;
        }
        minionShieldStrength6 = as<Vehicle>(self)->minionShieldStrength[2];
        call.leave(v0, minionShieldStrength6);
        if (static_cast<int64_t>(wide(minionShieldStrength6)) > 0)
        {
            call.leave(v1, as<TakeHitDat>(takeHitDat)->special);
            goto shieldsLeft;
        }
        minionShieldStrength7 = as<Vehicle>(self)->minionShieldStrength[3];
        call.leave(v0, minionShieldStrength7);
        call.move(a0, s1);
        if (static_cast<int64_t>(wide(minionShieldStrength7)) <= 0)
            goto allDown;
        call.leave(v1, as<TakeHitDat>(takeHitDat)->special);
    }
shieldsLeft:
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleMinionTakeHitFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 1ull)
        goto restore;
    if (call.callGuest(8, kPlayShieldImpactSound, kImpactSound, {argIn(a0, self + 0x2b20)})) return;
impactSound:
    call.leave(v0, 1);
    goto restoreRa;
allDown:
    if (call.callGuest(8, kAiSetAggressiveness, kAggressive, {argIn(a1, 0x64)})) return;
aggressive:
    call.leave(a1, 0xd1);
    if (call.reg64(s5) != 0)
    {
        if (call.callGuest(8, kAddMessage, kAllDownMessage, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a0, sdata->game), argIn(a2, 1), argIn(t0, 1)})) return;
    }
allDownMessage:
    call.leave(v0, 0);
restoreRa:
    call.leave64(ra, as<VehicleMinionTakeHitFrame>(call.sp())->savedRa);
restore:
    {
        const uint64_t savedS5 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS2;
        takeHitDat = static_cast<uint32_t>(savedS2);
        const uint64_t savedS1 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleMinionTakeHitFrame>(call.sp())->savedS0;
        f[21] = as<VehicleMinionTakeHitFrame>(call.sp())->savedF21;
        f[20] = as<VehicleMinionTakeHitFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        minionCar.setFull(savedS1);
        self = minionCar;
        call.leave64(s2, savedS2);
        shieldDamage.setFull(savedS3);
        hitDamage = shieldDamage;
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
    }
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1ad9a0, 0x1ada68u, 0x1ada70u, 0x1ada84u, 0x1ada98u, 0x1adaa4u, 0x1adaf0u, 0x1adb00u, 0x1adb18u, 0x1adb30u, 0x1adb48u, 0x1adb50u, 0x1adb70u, 0x1adb8cu, 0x1adba0u, 0x1adbb4u, 0x1adbc0u, 0x1adc0cu, 0x1adc1cu, 0x1adc34u, 0x1adc4cu, 0x1adc64u, 0x1adc6cu, 0x1adc8cu, 0x1adca8u, 0x1adcbcu, 0x1adcd0u, 0x1adcdcu, 0x1add28u, 0x1add38u, 0x1add50u, 0x1add68u, 0x1add80u, 0x1add88u, 0x1adda8u, 0x1addc4u, 0x1addd8u, 0x1addecu, 0x1addf8u, 0x1ade40u, 0x1ade50u, 0x1ade68u, 0x1ade80u, 0x1ade98u, 0x1adea0u, 0x1adec0u, 0x1adf08u, 0x1adf18u, 0x1adf34u);
TMB_WAITS(0x1ad9a0);

// void Vehicle::vehicleUpdateRollingCar(void): one frame of a car rolling over. Without +0x1ef8 the timer +0x434
// counts up by the frame step +0x20c8; vehicleUpdateBrakeLight(this). With +0x1790 at 7 or more +0x20e4 = 30; while
// +0x20e4 runs (down by the step, not below 0) the angles +0x1f0 / +0x1f4 / +0x1f8 are brought back
// (vehicleBringBackRotChange by 0.1, 1.5 and 0.1 degrees) and, with +0x1790 under 7, no +0x1ef8 and |+0x1f8| under
// +0x338, +0x1f4 shrinks to a tenth (+0x20e4 = 0 once it is under +0x338 too). Then by speed +0x2d4: under 1.344
// with +0x1790 under 3, +0x1edc under 2 ends the roll (+0x490 = 0, +0x434 = +0x438 = 0) and else all six angles and
// their rates (+0x1f0..+0x1f8, +0x210..+0x218) are brought back; with +0x1790 at 7 or 8 +0x438 counts, +0x1f4 /
// +0x214 are brought back by 1.5 degrees and the rate +0x210 eased to 0 (SmoothEasyIn 0.09) while within 7.5
// degrees; at 3 or 6 the same for +0x1f0 / +0x210 (0.03 degrees), +0x214 eased within 1.5 degrees, and kinds
// (+0x20a8) 0x140, or 0xc0 with +0x243c, ease +0x1f4 toward +0x214; other values: +0x438 counts while any of the
// 16 bits at +0x58d..+0x58e (as a doubleword's bits 40..55) are set, a state-3 car (+0x580) past 120 frames
// (+0x434) dispatches a hit on itself at random (mathfRand(0, 120) is 42, or past 300): InitTakeHitInfo(game) gets
// +0x1d0 and 0, dispatchHit(interactives, this + 0x1a0, 1000, +0x20b0, +0x20b0). Kind 0x140 sets the flags
// +0x58d / +0x58e from the signs of +0x1f4, +0x214 and +0x204. With +0x58d (and +0x20e4 0) +0x1f4 goes down by 4
// degrees (from at most 0, while above -10 degrees) and the tires +0x1b80 / +0x1c70 start falling
// (tireInitializeFreeFall) unless +0x1b48 and +0x1e18 are set; with +0x58e the same upward with +0x1a90 / +0x1d60
// (+0x1c38 / +0x1d28); the rate +0x214 is then clipped at 0 and +0x210 / +0x214 eased toward +0x1f0 / +0x1f4 (0.1).
// At speed: with +0x1ef8 nothing more; else like the slow case's 7/8 branch (or all three angles brought back by
// 0.03 degrees). Finally, with +0x2c4 not 0, the tail jump vehicleSlowDown(this, +0x32c * (+0x1edc + 1) * 0.25,
// times 0.3 in state 3), the product taken in double (__fptodp, __dpmul, __dptofp).
// s0 this, v1 +0x1790, f20 / f21 the rates passed on.
TMB_ROUTINE(0x1aca78, "vehicleUpdateRollingCar__7Vehicle", calls, none)
{
    uint32_t c0_00174533;
    uint32_t c1_34444;
    uint32_t c0_0261799;
    uint32_t rollRateX;
    uint32_t c0_1309;
    uint32_t c0_000523599;
    uint32_t rollRateY;
    uint32_t c0_02617992;
    uint32_t cminus0_0261799;
    uint32_t angularStepWord42;
    uint32_t rollRateY2;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t cminus0_174533;
    uint32_t angularStepWord43;
    uint32_t c0_174533;
    uint32_t c0_12;
    uint32_t c0_001;
    uint32_t c0_001745332;
    uint32_t c0_0005235992;
    uint32_t rollRateX2;
    uint32_t c0_13092;
    uint32_t cminus0_1309;
    uint32_t c0_0005235993;
    uint32_t tiresInAir2;
    uint32_t tiresInAirFloat;
    uint32_t c0_3;
    uint32_t yawDeadZone;
    uint32_t airborne2;
    uint32_t sweetToothArmed;
    uint32_t uprightTimer4;
    uint32_t inAir;
    uint32_t uprightTimer5;
    uint32_t inAir2;
    uint32_t airborne3;
    uint32_t state2;
    uint32_t airborne;
    uint64_t steerBits;
    uint32_t rollTimeShort;
    uint32_t rollTimeMid;
    uint32_t contact7or8b;
    uint32_t contactBelow7;
    uint32_t uprightTimer3;
    uint32_t contactBelow7b;
    uint32_t fewTiresInAir;
    uint32_t contact7or8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTireInitializeFreeFall = 0x18ace0, kVehicleUpdateBrakeLight = 0x1a9460, kVehicleBringBackRotChange = 0x1ad178, kVehicleSlowDown = 0x1ae268, kMathfRand = 0x1dc248, kSmoothEasyIn = 0x1ee1c8, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kBrakeLight = 0x1acab4, kTimedBack1 = 0x1acae8, kTimedBack2 = 0x1acaf8, kTimedBack3 = 0x1acb08, kSlowFlipBack1 = 0x1acbf0, kSlowFlipBack2 = 0x1acc00, kSlowSideBack1 = 0x1acc64, kSlowSideBack2 = 0x1acc74, kSlowSideEased = 0x1accc4, kKindEased = 0x1acd00, kRolledDice = 0x1acd54, kHitInfo = 0x1acd78, kHitDispatched = 0x1acd9c, kDownTire1 = 0x1acea4, kDownTire2 = 0x1aceb0, kUpTire1 = 0x1acf44, kUpTire2 = 0x1acf50, kRateEased1 = 0x1acf88, kRateEased2 = 0x1acfa0, kAllBack1 = 0x1acfc0, kAllBack2 = 0x1acfd0, kAllBack3 = 0x1acfe0, kAllBack4 = 0x1acff0, kAllBack5 = 0x1ad000, kAllBack6 = 0x1ad010, kFastFlipBack1 = 0x1ad044, kFastFlipBack2 = 0x1ad054, kFastEased = 0x1ad0a4, kFastBack1 = 0x1ad0bc, kFastBack2 = 0x1ad0cc, kAnglesDone = 0x1ad0dc, kToDouble = 0x1ad118, kQuartered = 0x1ad128, kToFloat = 0x1ad130
    };
    const RegVar contactState{call, v1}; // v1, role 8
    const RegVar carKind{call, v1}; // v1, role 17
    const RegVar diceRoll{call, v0}; // v0, role 33
    const RegVar takeHitInfo{call, v0}; // v0, role 35
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedRateY = f[0]; // f0, role 14,36
    uint32_t &easedStep = f[0]; // f0, role 15
    uint32_t &easedRateX = f[0]; // f0, role 35,46
    uint32_t &converted = f[0]; // f0, role 54
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    switch (call.from)
    {
    case 0:
        break;
    case kBrakeLight:
        goto brakeLight;
    case kTimedBack1:
        goto timedBack1;
    case kTimedBack2:
        goto timedBack2;
    case kTimedBack3:
        goto timedBack3;
    case kSlowFlipBack1:
        goto slowFlipBack1;
    case kSlowFlipBack2:
        goto slowFlipBack2;
    case kSlowSideBack1:
        goto slowSideBack1;
    case kSlowSideBack2:
        goto slowSideBack2;
    case kSlowSideEased:
        goto slowSideEased;
    case kKindEased:
        goto kindEased;
    case kRolledDice:
        goto rolledDice;
    case kHitInfo:
        goto hitInfo;
    case kHitDispatched:
        goto hitDispatched;
    case kDownTire1:
        goto downTire1;
    case kDownTire2:
        goto downTire2;
    case kUpTire1:
        goto upTire1;
    case kUpTire2:
        goto upTire2;
    case kRateEased1:
        goto rateEased1;
    case kRateEased2:
        goto rateEased2;
    case kAllBack1:
        goto allBack1;
    case kAllBack2:
        goto allBack2;
    case kAllBack3:
        goto allBack3;
    case kAllBack4:
        goto allBack4;
    case kAllBack5:
        goto allBack5;
    case kAllBack6:
        goto allBack6;
    case kFastFlipBack1:
        goto fastFlipBack1;
    case kFastFlipBack2:
        goto fastFlipBack2;
    case kFastEased:
        goto fastEased;
    case kFastBack1:
        goto fastBack1;
    case kFastBack2:
        goto fastBack2;
    case kAnglesDone:
        goto anglesDone;
    case kToDouble:
        goto toDouble;
    case kQuartered:
        goto quartered;
    case kToFloat:
        goto toFloat;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF20 = f[20];
        airborne = as<Vehicle>(static_cast<uint32_t>(vehicle))->airborne;
        call.leave(v0, airborne);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (wide(airborne) == 0)
    {
        const uint32_t rollOverTime = as<Vehicle>(vehicleSaved)->rollOverTime;
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t rollOverTime4 = rollOverTime + frameTime;
        as<Vehicle>(vehicleSaved)->rollOverTime = rollOverTime4;
        call.leave(v0, rollOverTime4);
        call.leave(v1, frameTime);
    }
    if (call.callGuest(8, kVehicleUpdateBrakeLight, kBrakeLight, {argIn64(a0, thisVehicle.full())})) return;
brakeLight:
    {
        const uint32_t contactMode = as<Vehicle>(vehicleSaved)->contactMode;
        contactBelow7 = static_cast<int64_t>(wide(contactMode)) < 7;
        call.leave(v0, contactBelow7);
        call.leave(v1, contactMode);
    }
    if (wide(contactBelow7) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->uprightTimer);
    }
    else
    {
        as<Vehicle>(vehicleSaved)->uprightTimer = 0x1eu;
        const uint32_t uprightTimer = as<Vehicle>(vehicleSaved)->uprightTimer;
        call.leave(v0, uprightTimer);
    }
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
    {
        c0_00174533 = 0x3ae4c389u; // 0.00174533f
        f[20] = c0_00174533;
        call.leave(a1, vehicleSaved + 0x1f0);
        f[12] = c0_00174533;
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack1)) return;
    timedBack1:
        f[12] = 0x3cd67750u; // 0.0261799f
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x1f4)})) return;
    timedBack2:
        f[12] = f[20];
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack3, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x1f8)})) return;
    timedBack3:
        {
            const uint32_t uprightTimer2 = as<Vehicle>(vehicleSaved)->uprightTimer;
            const uint32_t frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
            uprightTimer3 = uprightTimer2 - frameTime2;
            as<Vehicle>(vehicleSaved)->uprightTimer = uprightTimer3;
            call.leave(v0, uprightTimer3);
            call.leave(v1, frameTime2);
        }
        if (static_cast<int64_t>(wide(uprightTimer3)) < 0)
        {
            as<Vehicle>(vehicleSaved)->uprightTimer = 0;
        }
        {
            const uint32_t contactMode2 = as<Vehicle>(vehicleSaved)->contactMode;
            contactBelow7b = static_cast<int64_t>(wide(contactMode2)) < 7;
            call.leave(v0, contactBelow7b);
            contactState = contactMode2;
        }
        if (wide(contactBelow7b) == 0)
        {
            f[1] = as<Vehicle>(vehicleSaved)->absSpeed;
            goto bySpeed;
        }
        airborne2 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne2);
        if (wide(airborne2) != 0)
        {
            f[1] = as<Vehicle>(vehicleSaved)->absSpeed;
            goto bySpeed;
        }
        {
            const uint32_t angularStepWord8 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            const uint32_t angularStepWord4 = as<Vehicle>(vehicleSaved)->angularStepWord4;
            const uint32_t absAngularStep = angularStepWord8 & 0x7FFFFFFFu;
            const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
            yawDeadZone = as<Vehicle>(vehicleSaved)->yawDeadZone;
            const uint32_t shrunkRollRate = bozo::fmul(ctx, angularStepWord4, c0_1);
            bozo::fcompare(ctx, bozo::ps2f::lt(absAngularStep, yawDeadZone));
            as<Vehicle>(vehicleSaved)->angularStepWord4 = shrunkRollRate;
            f[0] = absAngularStep;
            f[1] = c0_1;
            f[2] = shrunkRollRate;
            f[3] = yawDeadZone;
        }
        if (bozo::fcond(ctx))
        {
            f[0] = f[2] & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], yawDeadZone));
            if (bozo::fcond(ctx))
            {
                as<Vehicle>(vehicleSaved)->uprightTimer = 0;
            }
        }
    }
    f[1] = as<Vehicle>(vehicleSaved)->absSpeed;
bySpeed:
    c1_34444 = 0x3fac16c1u; // 1.34444f
    f[0] = c1_34444;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1_34444));
    call.leave(v0, static_cast<int64_t>(contactState.full()) < 3);
    if (!bozo::fcond(ctx))
        goto atSpeed;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
    }
    else
    {
        {
            const uint32_t tiresInAir = as<Vehicle>(vehicleSaved)->tiresInAir;
            fewTiresInAir = static_cast<int64_t>(wide(tiresInAir)) < 2;
            call.leave(v0, fewTiresInAir);
        }
        if (wide(fewTiresInAir) == 0)
            goto allBack;
        as<Vehicle>(vehicleSaved)->rolledOver = 0;
        as<Vehicle>(vehicleSaved)->rollOverTime = 0;
        as<Vehicle>(vehicleSaved)->rollCounter = 0;
        goto anglesDone;
    }
    if (call.reg64(v0) != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->speed;
        goto slowDown;
    }
    {
        const uint32_t contactMinus7 = contactState - 0x7;
        contact7or8 = wide(contactMinus7) < 0x2ull;
        const uint64_t thisSaved = thisVehicle.full();
        call.leave(v0, contact7or8);
        call.leave64(a0, thisSaved);
    }
    if (wide(contact7or8) != 0)
    {
        {
            const uint32_t rollCounter = as<Vehicle>(vehicleSaved)->rollCounter;
            const uint32_t frameTime3 = as<Vehicle>(vehicleSaved)->frameTime;
            const uint32_t rot = vehicleSaved + 0x1f4;
            c0_0261799 = 0x3cd67750u; // 0.0261799f
            f[20] = c0_0261799;
            const uint32_t rollCounter5 = rollCounter + frameTime3;
            as<Vehicle>(vehicleSaved)->rollCounter = rollCounter5;
            f[12] = c0_0261799;
            call.leave(v0, rollCounter5);
            call.leave(v1, frameTime3);
            if (call.callGuest(8, kVehicleBringBackRotChange, kSlowFlipBack1, {argIn(a1, rot)})) return;
        }
    slowFlipBack1:
        f[12] = f[20];
        if (call.callGuest(8, kVehicleBringBackRotChange, kSlowFlipBack2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x214)})) return;
    slowFlipBack2:
        rollRateX = as<Vehicle>(vehicleSaved)->rollRateX;
        f[12] = rollRateX;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateX));
        if (!bozo::fcond(ctx))
            goto flipNegative;
        c0_1309 = 0x3e060a92u; // 0.1309f
        f[13] = c0_1309;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], c0_1309));
         goto flipCompared;
    }
    call.leave(a0, 3);
    call.leave(v0, 6);
    if (call.reg64(v1) != 3ull)
    {
        if (call.reg64(v1) != 6ull)
        {
            call.leave64(v0, as<Vehicle>(vehicleSaved)->padDrive);
            goto otherStage;
        }
    }
    {
        const uint32_t rollCounter2 = as<Vehicle>(vehicleSaved)->rollCounter;
        const uint64_t thisSaved2 = thisVehicle.full();
        const uint32_t frameTime4 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t rot2 = vehicleSaved + 0x1f0;
        c0_000523599 = 0x3a09421fu; // 0.000523599f
        f[20] = c0_000523599;
        const uint32_t rollCounter6 = rollCounter2 + frameTime4;
        as<Vehicle>(vehicleSaved)->rollCounter = rollCounter6;
        f[12] = c0_000523599;
        call.leave(v0, rollCounter6);
        call.leave(v1, frameTime4);
        if (call.callGuest(8, kVehicleBringBackRotChange, kSlowSideBack1, {argIn64(a0, thisSaved2), argIn(a1, rot2)})) return;
    }
slowSideBack1:
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kSlowSideBack2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x210)})) return;
slowSideBack2:
    rollRateY = as<Vehicle>(vehicleSaved)->rollRateY;
    f[12] = rollRateY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateY));
    if (bozo::fcond(ctx))
    {
        c0_02617992 = 0x3cd67750u; // 0.0261799f
        f[13] = c0_02617992;
        bozo::fcompare(ctx, bozo::ps2f::lt(rollRateY, c0_02617992));
         goto sideCompared;
    }
    cminus0_0261799 = 0xbcd67750u; // -0.0261799f
    f[13] = cminus0_0261799;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_0261799, f[12]));
sideCompared:
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    else
    {
        easeRate = 0x3db851ecu; // 0.09f
        easeEpsilon = 0x3a83126fu; // 0.001f
         if (call.callGuest(8, kSmoothEasyIn, kSlowSideEased)) return;
    slowSideEased:
        as<Vehicle>(vehicleSaved)->rollRateY = easedRateY;
        carKind = as<Vehicle>(vehicleSaved)->vehicleKind;
    }
    {
        const bool c = carKind.full() == 0x140ull;
        call.leave(v0, 0xc0);
        if (!c)
        {
            if (carKind.full() != 0xc0ull)
            {
                f[1] = as<Vehicle>(vehicleSaved)->speed;
                goto slowDown;
            }
            sweetToothArmed = as<Vehicle>(vehicleSaved)->sweetToothArmed;
            call.leave(v0, sweetToothArmed);
            if (wide(sweetToothArmed) == 0)
            {
                f[1] = as<Vehicle>(vehicleSaved)->speed;
                goto slowDown;
            }
        }
    }
    f[12] = as<Vehicle>(vehicleSaved)->angularStepWord4;
    easeRate = 0x3d4ccccdu; // 0.05f
    easeEpsilon = 0x3a83126fu; // 0.001f
    f[13] = as<Vehicle>(vehicleSaved)->rollRateY;
    if (call.callGuest(8, kSmoothEasyIn, kKindEased)) return;
kindEased:
    as<Vehicle>(vehicleSaved)->angularStepWord4 = easedStep;
    goto anglesDone;
otherStage:
    {
        const uint64_t steerMask = 0xffffull << 40;
        steerBits = call.reg64(v0) & steerMask;
        call.leave64(v0, steerBits);
        call.leave64(v1, steerMask);
    }
    if (steerBits == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->state);
    }
    else
    {
        const uint32_t rollCounter3 = as<Vehicle>(vehicleSaved)->rollCounter;
        const uint32_t frameTime5 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t rollCounter4 = rollCounter3 + frameTime5;
        as<Vehicle>(vehicleSaved)->rollCounter = rollCounter4;
        const uint32_t state = as<Vehicle>(vehicleSaved)->state;
        call.leave(v0, state);
        call.leave(v1, frameTime5);
    }
    if (call.reg64(v0) != call.reg64(a0))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    else
    {
        {
            const uint32_t rollOverTime2 = as<Vehicle>(vehicleSaved)->rollOverTime;
            rollTimeShort = static_cast<int64_t>(wide(rollOverTime2)) < 121;
            call.leave(v0, rollTimeShort);
        }
        if (wide(rollTimeShort) != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
            goto kind140;
        }
        if (call.callGuest(8, kMathfRand, kRolledDice, {argIn(a0, 0), argIn(a1, 0x78)})) return;
    rolledDice:
        call.leave(v1, 0x2a);
        if (diceRoll.full() != 0x2aull)
        {
            {
                const uint32_t rollOverTime3 = as<Vehicle>(vehicleSaved)->rollOverTime;
                rollTimeMid = static_cast<int64_t>(wide(rollOverTime3)) < 301;
                call.leave(v0, rollTimeMid);
            }
            if (wide(rollTimeMid) != 0)
            {
                call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
                goto kind140;
            }
        }
        if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
    hitInfo:
        // type: v0 TakeHitDat
        {
            const uint32_t ownerId = as<Vehicle>(vehicleSaved)->ownerId;
            const uint32_t point = vehicleSaved + 0x1d0;
            const uint32_t interactives = sdata->interactives;
            const uint32_t position = vehicleSaved + 0x1a0;
            as<TakeHitDat>(takeHitInfo)->point = point;
            as<TakeHitDat>(takeHitInfo)->special = 0;
            call.leave(v1, point);
            if (call.callGuest(8, kDispatchHit, kHitDispatched, {argIn(a0, interactives), argIn(a1, position), argIn(a2, 0x3e8), argIn(a3, ownerId), argIn(t0, ownerId)})) return;
        }
    hitDispatched:
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
kind140:
    call.leave(v0, 0x140);
    if (call.reg64(v1) != 0x140ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
        goto checkDown;
    }
    angularStepWord42 = as<Vehicle>(vehicleSaved)->angularStepWord4;
    f[2] = angularStepWord42;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, angularStepWord42));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
    }
    else
    {
        rollRateY2 = as<Vehicle>(vehicleSaved)->rollRateY;
        f[0] = rollRateY2;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateY2));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord42, 0u));
            if (bozo::fcond(ctx))
                goto clearUp;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            if (bozo::fcond(ctx))
            {
                as<Vehicle>(vehicleSaved)->padDriveByte6 = 0;
                goto setDown;
            }
            f[0] = call.read<uint32_t>(vehicleSaved + 0x204);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (!bozo::fcond(ctx))
            {
                as<Vehicle>(vehicleSaved)->padDriveByte6 = 0;
                goto setDown;
            }
        }
    }
    as<Vehicle>(vehicleSaved)->padDriveByte5 = 0;
    as<Vehicle>(vehicleSaved)->padDriveByte6 = call.reg(v0);
    goto readDown;
clearUp:
    as<Vehicle>(vehicleSaved)->padDriveByte6 = 0;
setDown:
    as<Vehicle>(vehicleSaved)->padDriveByte5 = call.reg(v0);
readDown:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte5);
checkDown:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        goto checkUp;
    }
    uprightTimer4 = as<Vehicle>(vehicleSaved)->uprightTimer;
    call.leave(v0, uprightTimer4);
    if (wide(uprightTimer4) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        goto checkUp;
    }
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x1f4);
    f[1] = eXCEPTION_TABLE_4f6e14;
    cminus0_174533 = 0xbe32b8c2u; // -0.174533f
    f[0] = cminus0_174533;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_174533, eXCEPTION_TABLE_4f6e14));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->tires[0].inAir);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, eXCEPTION_TABLE_4f6e14));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->angularStepWord4 = 0u;
            f[1] = 0u;
        }
        {
            const uint32_t c0_0698132 = 0x3d8efa35u; // 0.0698132f
            const uint32_t loweredRoll = bozo::fsub(ctx, f[1], c0_0698132);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = loweredRoll;
            f[0] = loweredRoll;
        }
        call.leave(v0, as<Vehicle>(vehicleSaved)->tires[0].inAir);
    }
    if (call.reg64(v0) == 0)
    {
        call.move(a0, s0);
    }
    else
    {
        inAir = as<Vehicle>(vehicleSaved)->tires[3].inAir;
        call.leave(v0, inAir);
        if (wide(inAir) != 0)
        {
            f[0] = as<Vehicle>(vehicleSaved)->rollRateY;
            goto clipDownRate;
        }
        call.move(a0, s0);
    }
    if (call.callGuest(8, kTireInitializeFreeFall, kDownTire1, {argIn(a1, vehicleSaved + 0x1b80)})) return;
downTire1:
    if (call.callGuest(8, kTireInitializeFreeFall, kDownTire2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x1c70)})) return;
downTire2:
    f[0] = as<Vehicle>(vehicleSaved)->rollRateY;
clipDownRate:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[0]));
     goto clipRate;
checkUp:
    if (call.reg64(v0) == 0)
        goto allBack;
    uprightTimer5 = as<Vehicle>(vehicleSaved)->uprightTimer;
    call.leave(v0, uprightTimer5);
    if (wide(uprightTimer5) != 0)
        goto allBack;
    angularStepWord43 = as<Vehicle>(vehicleSaved)->angularStepWord4;
    f[1] = angularStepWord43;
    c0_174533 = 0x3e32b8c2u; // 0.174533f
    f[0] = c0_174533;
    bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord43, c0_174533));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->tires[1].inAir);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord43, 0u));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->angularStepWord4 = 0u;
            f[1] = 0u;
        }
        {
            const uint32_t c0_06981322 = 0x3d8efa35u; // 0.0698132f
            const uint32_t raisedRoll = bozo::fadd(ctx, f[1], c0_06981322);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = raisedRoll;
            f[0] = raisedRoll;
        }
        call.leave(v0, as<Vehicle>(vehicleSaved)->tires[1].inAir);
    }
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
    {
        inAir2 = as<Vehicle>(vehicleSaved)->tires[2].inAir;
        call.leave(v0, inAir2);
        if (wide(inAir2) != 0)
        {
            f[0] = as<Vehicle>(vehicleSaved)->rollRateY;
            goto clipUpRate;
        }
        call.move(a0, s0);
    }
    if (call.callGuest(8, kTireInitializeFreeFall, kUpTire1, {argIn(a1, vehicleSaved + 0x1a90)})) return;
upTire1:
    if (call.callGuest(8, kTireInitializeFreeFall, kUpTire2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x1d60)})) return;
upTire2:
    f[0] = as<Vehicle>(vehicleSaved)->rollRateY;
clipUpRate:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0u));
clipRate:
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->rollRateY = f[1];
    }
    c0_12 = 0x3dcccccdu; // 0.1f
    f[20] = c0_12;
    c0_001 = 0x3a83126fu; // 0.001f
    f[21] = c0_001;
    f[12] = as<Vehicle>(vehicleSaved)->rollRateX;
    easeRate = c0_12;
    f[13] = as<Vehicle>(vehicleSaved)->angularStepWord;
    easeEpsilon = c0_001;
    if (call.callGuest(8, kSmoothEasyIn, kRateEased1)) return;
rateEased1:
    f[12] = as<Vehicle>(vehicleSaved)->rollRateY;
    easeRate = f[20];
    f[13] = as<Vehicle>(vehicleSaved)->angularStepWord4;
    easeEpsilon = f[21];
    as<Vehicle>(vehicleSaved)->rollRateX = easedRateX;
    if (call.callGuest(8, kSmoothEasyIn, kRateEased2)) return;
rateEased2:
    as<Vehicle>(vehicleSaved)->rollRateY = easedRateY;
    goto anglesDone;
allBack:
    c0_001745332 = 0x3ae4c389u; // 0.00174533f
    f[20] = c0_001745332;
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f0);
    f[21] = 0x3cd67750u; // 0.0261799f
    f[12] = c0_001745332;
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack1)) return;
allBack1:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x210);
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack2)) return;
allBack2:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f4);
    f[12] = f[21];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack3)) return;
allBack3:
    f[12] = f[21];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack4, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x214)})) return;
allBack4:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f8);
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack5)) return;
allBack5:
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack6, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x218)})) return;
allBack6:
    f[1] = as<Vehicle>(vehicleSaved)->speed;
    goto slowDown;
atSpeed:
    airborne3 = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne3);
    if (wide(airborne3) != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->speed;
        goto slowDown;
    }
    {
        const uint32_t contactMinus7b = call.reg(v1) - 0x7;
        contact7or8b = wide(contactMinus7b) < 0x2ull;
        const uint64_t thisSaved3 = thisVehicle.full();
        call.leave(v0, contact7or8b);
        call.leave64(a0, thisSaved3);
    }
    if (wide(contact7or8b) == 0)
        goto fastOther;
    c0_0005235992 = 0x3a09421fu; // 0.000523599f
    f[20] = c0_0005235992;
    call.leave(a1, vehicleSaved + 0x1f4);
    f[12] = c0_0005235992;
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastFlipBack1)) return;
fastFlipBack1:
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastFlipBack2, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x214)})) return;
fastFlipBack2:
    rollRateX2 = as<Vehicle>(vehicleSaved)->rollRateX;
    f[12] = rollRateX2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateX2));
    if (bozo::fcond(ctx))
    {
        c0_13092 = 0x3e060a92u; // 0.1309f
        f[13] = c0_13092;
        bozo::fcompare(ctx, bozo::ps2f::lt(rollRateX2, c0_13092));
         goto flipCompared;
    }
flipNegative:
    cminus0_1309 = 0xbe060a92u; // -0.1309f
    f[13] = cminus0_1309;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_1309, f[12]));
flipCompared:
    if (!bozo::fcond(ctx))
    {
        f[1] = as<Vehicle>(vehicleSaved)->speed;
        goto slowDown;
    }
    easeRate = 0x3db851ecu; // 0.09f
    easeEpsilon = 0x3a83126fu; // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kFastEased)) return;
fastEased:
    as<Vehicle>(vehicleSaved)->rollRateX = easedRateX;
    goto anglesDone;
fastOther:
    c0_0005235993 = 0x3a09421fu; // 0.000523599f
    f[20] = c0_0005235993;
    call.leave(a1, vehicleSaved + 0x1f0);
    f[12] = c0_0005235993;
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastBack1)) return;
fastBack1:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f4);
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastBack2)) return;
fastBack2:
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAnglesDone, {argIn64(a0, thisVehicle.full()), argIn(a1, vehicleSaved + 0x1f8)})) return;
anglesDone:
    f[1] = as<Vehicle>(vehicleSaved)->speed;
slowDown:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    call.leave64(ra, as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        tiresInAir2 = as<Vehicle>(vehicleSaved)->tiresInAir;
        tiresInAirFloat = bozo::ps2f::fromInt(tiresInAir2);
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t tiresPlusOne = bozo::fadd(ctx, tiresInAirFloat, 0x3f800000u);
            const uint32_t scaledBrake = bozo::fmul(ctx, brakeDecel, tiresPlusOne);
            f[0] = 0x3f800000u;
            f[1] = brakeDecel;
            f[12] = scaledBrake;
        }
        if (call.callGuest(8, kFptodp, kToDouble)) return;
    toDouble:
        {
            const uint64_t rhs = 0xff40ull << 46;
            const uint64_t lhs = call.reg64(v0);
            if (call.callGuest(8, kDpmul, kQuartered, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
        }
    quartered:
        if (call.callGuest(8, kDptofp, kToFloat, {argIn64(a0, call.reg64(v0))})) return;
    toFloat:
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state2);
        call.leave(v0, 3);
        f[12] = converted;
        if (wide(state2) == 3ull)
        {
            c0_3 = 0x3e99999au; // 0.3f
            f[0] = c0_3;
            f[12] = bozo::fmul(ctx, f[12], c0_3);
        }
        call.move(a0, s0);
        call.leave64(ra, as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedRa);
        call.leave64(s0, as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedS0);
        f[21] = as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF21;
        f[20] = as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x30);
        call.jumpGuest(kVehicleSlowDown);
        return;
    }
    call.leave64(s0, as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedS0);
    f[21] = as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1aca78, 0x1acab4u, 0x1acae8u, 0x1acaf8u, 0x1acb08u, 0x1acbf0u, 0x1acc00u, 0x1acc64u, 0x1acc74u, 0x1accc4u, 0x1acd00u, 0x1acd54u, 0x1acd78u, 0x1acd9cu, 0x1acea4u, 0x1aceb0u, 0x1acf44u, 0x1acf50u, 0x1acf88u, 0x1acfa0u, 0x1acfc0u, 0x1acfd0u, 0x1acfe0u, 0x1acff0u, 0x1ad000u, 0x1ad010u, 0x1ad044u, 0x1ad054u, 0x1ad0a4u, 0x1ad0bcu, 0x1ad0ccu, 0x1ad0dcu, 0x1ad118u, 0x1ad128u, 0x1ad130u);
TMB_WAITS(0x1aca78);

// void Vehicle::vehicleUpdateDrift(void): one frame of a drifting car (+0x474 the drift flag). A drifting car with
// +0x1a60 0 slows down (vehicleSlowDown by +0x560 * +0x32c * max(|+0x280|, 0.5)), its speed +0x2d4 = |+0x2c4| and
// +0x2cc = speed / +0x320 (at most 1); under 0.05 the drift ends (+0x474 = 0, the drift vector +0x280 zeroed, +0x1f0
// copied to +0x230, +0x43c = 0). +0x1a60 = 1 once +0x17c8 reaches 16 with any of the bytes +0x58a/+0x58b/+0x58d/
// +0x58f set (a doubleword mask at +0x588); then the drift vector is turned by the matrix +0x190 (0x1da1e8) and
// +0x220 copied to +0x290. Not drifting: +0x1a60 = 1. With the drift flag set (in the byte's top bit) and no
// +0x47e: under speed 0.0733, or with +0x3e0 at 0, the drift ends (matrix +0xd0 copied to +0x190, +0x1f0 to +0x230,
// +0x43c = 0). Otherwise, without +0x1ef8, the drift timer +0x43c counts by +0x20c8; without +0x491 and with
// +0x284 under -0.5, a car braking (+0x588) without reversing (+0x58a) going backward, or reversing with +0x2c4 above
// 0, has +0x2c4 and the matrix's first two rows (+0x190..+0x1b4) negated and its angles recomputed
// (mathfRPHFromMatrix into +0x220). vehicleFullDrift(this) then picks the slow-down: in a full drift 0.032 +
// +0x564 * 0.032 * (|+0x280| + |+0x284| when +0x284 is negative), scaled up over the first 120 frames of +0x43c (0.2
// to 1.0), +0x238 = 0; else +0x564 * 0.032 (1.75 times with +0x58c), times |+0x280| or plus |+0x284| * +0x32c, and
// the yaw rate +0x238 eased (SmoothEasyIn) toward a turn from +0x414 * +0x3e0 * +0x358 * +0x560 and +0x33c * +0x428
// (0 with +0x493, or in state 1 without +0x58c; negated for a negative +0x280); the matrix is turned by it
// (mathfRotMatrixRPH +0x230 into +0x150, mathfMulMatrix, back into +0x190) and, when the turned +0xe0 points against
// the drift with its y above 0.7, the drift ends (+0x280 = (0, 1, 0)). Without +0x1ef8 the tires' contact normals
// (+0x50 of the four tires from +0x1a90, 0xf0 apart, the ones with +0xb8 0) are averaged over 4 - +0x1edc (z = 1
// when that is 0), normalized and given to tireUpdateRotationFromPlane(this, +0x190, n); vehicleSlowDown(this, the
// slow-down, at least 0.008 or 0.008 with +0x490). Every path but the slowing one ends with +0x2d4 / +0x2cc as above,
// the drift vector turned by the matrix (0x1da1e8: +0x190, +0xe0 into +0x280) and +0x220 copied to +0x290.
// s1 this, s3 this + 0x280, s6 the matrix +0x190, s7 this + 0xe0, fp this + 0x290, sp+0x60 this + 0x220, f20 the
// slow-down, s4 / s5 the normal at sp+0x50, s0 the tire, s2 the tires left.
TMB_ROUTINE(0x1ab410, "vehicleUpdateDrift__7Vehicle", calls, none)
{
    uint32_t driftVectorX;
    uint32_t brakeDecel2;
    uint32_t speedCapScale2;
    uint32_t speed;
    uint32_t turboTopSpeed;
    uint32_t absSpeed;
    uint32_t absSpeed2;
    uint32_t c0_05;
    uint32_t absSpeed3;
    uint32_t c0_0733333;
    uint32_t grip2;
    uint32_t driftVectorY2;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t speed4;
    uint32_t driveRightY;
    uint32_t driveRightX;
    uint32_t driveRightZ;
    uint32_t driveRightY2;
    uint32_t driveForwardWord;
    uint32_t driveForwardWord4;
    uint32_t driveRightZ2;
    uint32_t driveForwardWord8;
    uint32_t driveForwardWord2;
    uint32_t driveUpX;
    uint32_t driveForwardWord42;
    uint32_t driveUpY;
    uint32_t driveForwardWord82;
    uint32_t driveUpX2;
    uint32_t driveUpY2;
    uint32_t driftTimeFloat;
    uint32_t c0_8;
    uint32_t speedCapScale3;
    uint32_t c0_0322;
    uint32_t baseSlow;
    uint32_t driftVectorY3;
    uint32_t steerGripCap;
    uint32_t driftTurnScale;
    uint32_t c0_7;
    uint32_t tiresInAir;
    uint32_t tiresInAirFloat;
    uint32_t c0_008;
    uint32_t c0_0082;
    uint32_t turboTopSpeed2;
    uint32_t absSpeed4;
    uint32_t c0_032;
    uint32_t driftVectorY;
    uint32_t normalX2;
    uint32_t one;
    uint32_t speedCapBase;
    uint32_t speedCapScale;
    uint32_t turnedForwardY;
    uint32_t wallReflected;
    uint64_t flags478Byte6;
    uint32_t padDriveByte2;
    uint32_t padDriveByte;
    uint32_t padDriveByte4;
    uint64_t fullSteer;
    uint32_t state;
    uint32_t driftTime2;
    uint64_t drifting2;
    uint64_t steering;
    uint32_t recentCarHit;
    uint64_t driveBits;
    uint32_t driftShort;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTireUpdateRotationFromPlane = 0x18b570, kVehicleFullDrift = 0x1aac08, kVehicleSlowDown = 0x1ae268, kTransformVector = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kDriftSlowed = 0x1ab4a0, kDriftCleared = 0x1ab4fc, kAnglesKept = 0x1ab508, kDriftTurned = 0x1ab558, kAnglesCopied = 0x1ab564, kMatrixReset = 0x1ab5d4, kEndAnglesKept = 0x1ab5e4, kFlipped = 0x1ab710, kFullDriftChecked = 0x1ab72c, kYawEased = 0x1ab8b8, kYawMatrix = 0x1ab8c8, kTurned = 0x1ab8d8, kTurnKept = 0x1ab8e4, kForwardTurned = 0x1ab8f4, kDriftUp = 0x1ab940, kStraightAnglesKept = 0x1ab94c, kNormalCleared = 0x1ab980, kNormalAdded = 0x1ab9a4, kNormalized = 0x1aba18, kTiresTurned = 0x1aba28, kSlowed = 0x1aba60, kEndDriftTurned = 0x1abad4, kDone = 0x1abae0, kTire = 0x1ab988
    };
    const RegVar driftAtFull{call, v0}; // v0, role 27
    const RegVar yawStepMatrix{call, s0}; // s0, role 1
    const RegVar tireAt{call, s0}; // s0, role 2,3
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar turnStep{call, s2}; // s2, role 1
    const RegVar tiresLeft{call, s2}; // s2, role 2,3,4
    const RegVar driftVector{call, s3}; // s3, role 1,2,3,4,5,6,7
    const RegVar groundNormal{call, s4}; // s4, role 1
    const RegVar normalAccum{call, s5}; // s5, role 1
    const RegVar driveMatrix{call, s6}; // s6, role 1,2,3,4,5,6
    const RegVar forwardRow{call, s7}; // s7, role 1,2,3,4,5
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absDriftX = f[0]; // f0, role 1
    uint32_t &easedYaw = f[0]; // f0, role 35
    uint32_t &rightX = f[5]; // f5
    uint32_t &carSpeed = f[8]; // f8
    uint32_t &slowAmount = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kDriftSlowed:
        goto driftSlowed;
    case kDriftCleared:
        goto driftCleared;
    case kAnglesKept:
        goto anglesKept;
    case kDriftTurned:
        goto driftTurned;
    case kAnglesCopied:
        goto anglesCopied;
    case kMatrixReset:
        goto matrixReset;
    case kEndAnglesKept:
        goto endAnglesKept;
    case kFlipped:
        goto flipped;
    case kFullDriftChecked:
        goto fullDriftChecked;
    case kYawEased:
        goto yawEased;
    case kYawMatrix:
        goto yawMatrix;
    case kTurned:
        goto turned;
    case kTurnKept:
        goto turnKept;
    case kForwardTurned:
        goto forwardTurned;
    case kDriftUp:
        goto driftUp;
    case kStraightAnglesKept:
        goto straightAnglesKept;
    case kNormalCleared:
        goto normalCleared;
    case kTire:
        goto tire;
    case kNormalAdded:
        goto normalAdded;
    case kNormalized:
        goto normalized;
    case kTiresTurned:
        goto tiresTurned;
    case kSlowed:
        goto slowed;
    case kEndDriftTurned:
        goto endDriftTurned;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x120, {{s1, 0x80}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s0, 0x70}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedF20 = f[20];
        drifting2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->drifting));
        const uint32_t drifting3 = as<Vehicle>(static_cast<uint32_t>(vehicle))->drifting;
        call.leave64(v0, drifting2);
        call.leave(v1, drifting3);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    if (drifting2 == 0)
        goto notDrifting;
    wallReflected = as<Vehicle>(vehicleSaved)->wallReflected;
    {
        const bool c = wide(wallReflected) != 0;
        call.leave(v0, call.reg(v1) << 24);
        if (c)
            goto checkFlag;
    }
    driftVectorX = as<Vehicle>(vehicleSaved)->driftVectorX;
    brakeDecel2 = as<Vehicle>(vehicleSaved)->brakeDecel;
    f[2] = brakeDecel2;
    absDriftX = driftVectorX & 0x7FFFFFFFu;
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t halfBrake = bozo::fmul(ctx, brakeDecel2, 0x3f000000u);
        const uint32_t driftBrake = bozo::fmul(ctx, brakeDecel2, absDriftX);
        bozo::fcompare(ctx, bozo::ps2f::lt(driftBrake, halfBrake));
        f[0] = driftBrake;
        f[1] = halfBrake;
    }
    if (bozo::fcond(ctx))
    {
        f[0] = f[1];
    }
    speedCapScale2 = as<Vehicle>(vehicleSaved)->speedCapScale;
    call.move(a0, s1);
    f[12] = bozo::fmul(ctx, f[0], speedCapScale2);
    if (call.callGuest(8, kVehicleSlowDown, kDriftSlowed)) return;
driftSlowed:
    speed = as<Vehicle>(vehicleSaved)->speed;
    turboTopSpeed = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    absSpeed = speed & 0x7FFFFFFFu;
    f[0] = absSpeed;
    call.leave(at, 0x3f800000); // 1.0f
    {
        one = 0x3f800000u;
        const uint32_t topSpeedRatio = bozo::fdiv(ctx, absSpeed, turboTopSpeed);
        as<Vehicle>(vehicleSaved)->absSpeed = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(one, topSpeedRatio));
        as<Vehicle>(vehicleSaved)->speedRatio = topSpeedRatio;
        f[1] = topSpeedRatio;
        f[13] = one;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->speedRatio = one;
    }
    absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = absSpeed2;
    c0_05 = 0x3d4ccccdu; // 0.05f
    f[0] = c0_05;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed2, c0_05));
    driftVector = vehicleSaved + 0x280;
    if (bozo::fcond(ctx))
    {
        f[12] = 0;
        as<Vehicle>(vehicleSaved)->drifting = 0;
        call.move(a0, s3);
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kDriftCleared)) return;
    driftCleared:
        if (call.callGuest(8, kMathfCopyVector, kAnglesKept, {argIn(a0, vehicleSaved + 0x230), argIn(a1, vehicleSaved + 0x1f0)})) return;
    anglesKept:
        as<Vehicle>(vehicleSaved)->driftTime = 0;
    }
    {
        const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
        recentCarHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 16;
        const uint64_t vector280Saved = driftVector.full();
        call.leave(v0, recentCarHit);
        call.leave64(a2, vector280Saved);
    }
    if (wide(recentCarHit) == 0)
    {
        {
            const uint64_t padDrive = as<Vehicle>(vehicleSaved)->padDrive;
            const uint64_t driveMask1 = 0xffffffull << 16;
            const uint64_t driveMask2 = driveMask1 | 0xffull;
            const uint64_t driveMask3 = driveMask2 << 16;
            const uint64_t driveMask = driveMask3 | 0xffull;
            driveBits = padDrive & driveMask;
            call.leave64(v1, driveMask);
        }
        {
            const bool c = driveBits == 0;
            call.leave(v0, 1);
            if (c)
                goto turnDrift;
        }
        as<Vehicle>(vehicleSaved)->wallReflected = call.reg(v0);
        call.move(a2, s3);
    }
turnDrift:
    if (call.callGuest(8, kTransformVector, kDriftTurned, {argIn(a0, vehicleSaved + 0x190), argIn(a1, vehicleSaved + 0xe0)})) return;
driftTurned:
    if (call.callGuest(8, kMathfCopyVector, kAnglesCopied, {argIn(a1, vehicleSaved + 0x220), argIn(a0, vehicleSaved + 0x290)})) return;
anglesCopied:
    call.leave64(ra, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedRa);
    goto restore;
notDrifting:
    {
        as<Vehicle>(vehicleSaved)->wallReflected = 1u;
        const uint32_t byteShifted = call.reg(v1) << 24;
        call.leave(v0, byteShifted);
    }
checkFlag:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, vehicleSaved + 0x220);
        if (c)
            goto noDriftFlag;
    }
    flags478Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6));
    call.leave64(v0, flags478Byte6);
    if (flags478Byte6 != 0)
    {
        call.leave(v0, vehicleSaved + 0x220);
        goto noDriftFlag;
    }
    absSpeed3 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = absSpeed3;
    c0_0733333 = 0x3d962fc9u; // 0.0733333f
    f[0] = c0_0733333;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed3, c0_0733333));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->drifting = 0;
    }
    else
    {
        grip2 = as<Vehicle>(vehicleSaved)->grip;
        f[0] = grip2;
        f[2] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip2, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
            goto drifting;
        }
        as<Vehicle>(vehicleSaved)->drifting = 0;
    }
    driveMatrix = vehicleSaved + 0x190;
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixReset, {argIn64(a0, driveMatrix.full()), argIn(a1, vehicleSaved + 0xd0)})) return;
matrixReset:
    driftVector = vehicleSaved + 0x280;
    if (call.callGuest(8, kMathfCopyVector, kEndAnglesKept, {argIn(a0, vehicleSaved + 0x230), argIn(a1, vehicleSaved + 0x1f0)})) return;
endAnglesKept:
    {
        const uint32_t forwardAt = vehicleSaved + 0xe0;
        as<Vehicle>(vehicleSaved)->driftTime = 0;
        const uint32_t driveAnglesPtr2 = vehicleSaved + 0x220;
        const uint32_t anglesAt290 = vehicleSaved + 0x290;
        as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = driveAnglesPtr2;
        call.leave(v0, driveAnglesPtr2);
        forwardRow = forwardAt;
        call.leave(fp, anglesAt290);
    }
    goto readSpeed;
drifting:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, vehicleSaved + 0x220);
        if (c)
            goto frozen;
    }
    {
        const uint32_t driftTime = as<Vehicle>(vehicleSaved)->driftTime;
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        steering = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->steering));
        const uint32_t driftTime3 = driftTime + frameTime;
        as<Vehicle>(vehicleSaved)->driftTime = driftTime3;
        call.leave(v0, driftTime3);
        call.leave(v1, frameTime);
        call.leave64(a0, steering);
    }
    if (steering != 0)
        goto noFlipFlag;
    driftVectorY2 = as<Vehicle>(vehicleSaved)->driftVectorY;
    f[1] = driftVectorY2;
    call.leave(at, 0xbf000000); // -0.5f
    f[0] = 0xbf000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(driftVectorY2, 0xbf000000u));
    call.leave(v0, vehicleSaved + 0x220);
    if (!bozo::fcond(ctx))
        goto noFlip;
    padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
    call.leave(v1, padDriveByte2);
    padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte);
    if (wide(padDriveByte2) != 0)
    {
        if (wide(padDriveByte) != 0)
            goto checkBackward;
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        carSpeed = speed2;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], speed2));
        if (bozo::fcond(ctx))
        {
            rightX = as<Vehicle>(vehicleSaved)->driveRightX;
            goto flip;
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, vehicleSaved + 0x220);
        if (c)
            goto noFlip;
    }
checkBackward:
    call.leave(v0, vehicleSaved + 0x220);
    if (call.reg64(v1) != 0)
        goto noFlip;
    speed3 = as<Vehicle>(vehicleSaved)->speed;
    carSpeed = speed3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed3, 0u));
    driveMatrix = vehicleSaved + 0x190;
    if (!bozo::fcond(ctx))
        goto keepAngles;
    rightX = as<Vehicle>(vehicleSaved)->driveRightX;
flip:
    {
        speed4 = carSpeed ^ 0x80000000;
        carSpeed = speed4;
        driveRightY = as<Vehicle>(vehicleSaved)->driveRightY;
        const uint32_t driveAnglesPtr3 = vehicleSaved + 0x220;
        driveRightX = rightX ^ 0x80000000;
        rightX = driveRightX;
        driveRightZ = as<Vehicle>(vehicleSaved)->driveRightZ;
        driveRightY2 = driveRightY ^ 0x80000000;
        f[6] = driveRightY2;
        driveForwardWord = as<Vehicle>(vehicleSaved)->driveForwardWord;
        driveForwardWord4 = as<Vehicle>(vehicleSaved)->driveForwardWord4;
        driveRightZ2 = driveRightZ ^ 0x80000000;
        f[7] = driveRightZ2;
        driveForwardWord8 = as<Vehicle>(vehicleSaved)->driveForwardWord8;
        driveForwardWord2 = driveForwardWord ^ 0x80000000;
        f[4] = driveForwardWord2;
        driveUpX = as<Vehicle>(vehicleSaved)->driveUpX;
        driveForwardWord42 = driveForwardWord4 ^ 0x80000000;
        f[3] = driveForwardWord42;
        driveUpY = as<Vehicle>(vehicleSaved)->driveUpY;
        driveForwardWord82 = driveForwardWord8 ^ 0x80000000;
        f[2] = driveForwardWord82;
        as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = driveAnglesPtr3;
        driveUpX2 = driveUpX ^ 0x80000000;
        f[1] = driveUpX2;
        driveUpY2 = driveUpY ^ 0x80000000;
        f[0] = driveUpY2;
        as<Vehicle>(vehicleSaved)->speed = speed4;
        as<Vehicle>(vehicleSaved)->driveRightX = driveRightX;
        const uint32_t angles = vehicleSaved + 0x190;
        as<Vehicle>(vehicleSaved)->driveRightY = driveRightY2;
        const uint32_t driveAnglesPtr = as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr;
        as<Vehicle>(vehicleSaved)->driveRightZ = driveRightZ2;
        as<Vehicle>(vehicleSaved)->driveForwardWord = driveForwardWord2;
        as<Vehicle>(vehicleSaved)->driveForwardWord4 = driveForwardWord42;
        as<Vehicle>(vehicleSaved)->driveForwardWord8 = driveForwardWord82;
        as<Vehicle>(vehicleSaved)->driveUpX = driveUpX2;
        as<Vehicle>(vehicleSaved)->driveUpY = driveUpY2;
        call.leave(v0, driveAnglesPtr3);
        call.leave(a0, angles);
        call.leave(a1, driveAnglesPtr);
        driveMatrix = angles;
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kFlipped)) return;
flipped:
     goto fullDrift;
noFlipFlag:
    call.leave(v0, vehicleSaved + 0x220);
noFlip:
    driveMatrix = vehicleSaved + 0x190;
keepAngles:
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
fullDrift:
    if (call.callGuest(8, kVehicleFullDrift, kFullDriftChecked, {argIn64(a0, thisVehicle.full())})) return;
fullDriftChecked:
    if (driftAtFull.full() == 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->brakeScale;
    }
    else
    {
        {
            c0_032 = 0x3d03126fu; // 0.032f
            const uint32_t brakeScale = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t driftVectorX2 = as<Vehicle>(vehicleSaved)->driftVectorX;
            const uint32_t driftSlowScale = bozo::fmul(ctx, brakeScale, c0_032);
            driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
            const uint32_t absDriftVecX = driftVectorX2 & 0x7FFFFFFFu;
            const uint32_t driftSlowX = bozo::fmul(ctx, driftSlowScale, absDriftVecX);
            bozo::fcompare(ctx, bozo::ps2f::lt(driftVectorY, 0u));
            const uint32_t fullSlowX = bozo::fadd(ctx, driftSlowX, c0_032);
            f[0] = 0u;
            f[1] = driftSlowX;
            f[2] = driftVectorY;
            f[3] = driftSlowScale;
            f[4] = c0_032;
            slowAmount = fullSlowX;
        }
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t absDriftY = driftVectorY & 0x7FFFFFFFu;
                const uint32_t driftSlowY = bozo::fmul(ctx, f[3], absDriftY);
                const uint32_t fullSlowY = bozo::fadd(ctx, driftSlowY, c0_032);
                const uint32_t fullSlowTotal = bozo::fadd(ctx, slowAmount, fullSlowY);
                f[0] = fullSlowY;
                slowAmount = fullSlowTotal;
            }
        }
        {
            driftTime2 = as<Vehicle>(vehicleSaved)->driftTime;
            driftShort = static_cast<int64_t>(wide(driftTime2)) < 121;
            f[0] = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave(v0, driftShort);
            call.leave(v1, driftTime2);
        }
        if (wide(driftShort) == 0)
        {
            f[1] = bozo::fmul(ctx, slowAmount, 0x3f800000u);
        }
        else
        {
            driftTimeFloat = bozo::ps2f::fromInt(driftTime2);
            c0_8 = 0x3f4ccccdu; // 0.8f
            call.leave(at, 0x42f00000); // 120.0f
            {
                const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
                const uint32_t driftTimeScaled = bozo::fmul(ctx, driftTimeFloat, c0_8);
                const uint32_t driftTimeShare = bozo::fdiv(ctx, driftTimeScaled, 0x42f00000u);
                const uint32_t rampScale = bozo::fadd(ctx, driftTimeShare, c0_2);
                const uint32_t rampedSlow = bozo::fmul(ctx, slowAmount, rampScale);
                f[0] = rampScale;
                f[1] = rampedSlow;
                f[2] = 0x42f00000u;
                f[3] = c0_2;
            }
        }
        as<Vehicle>(vehicleSaved)->turnStepAnglesWord8 = 0;
        speedCapScale3 = as<Vehicle>(vehicleSaved)->speedCapScale;
        f[0] = speedCapScale3;
        driftVector = vehicleSaved + 0x280;
        forwardRow = vehicleSaved + 0xe0;
        slowAmount = bozo::fmul(ctx, f[1], speedCapScale3);
        goto readFlag1ef8;
    }
    c0_0322 = 0x3d03126fu; // 0.032f
    f[0] = c0_0322;
    padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
    call.leave(a0, padDriveByte4);
    baseSlow = bozo::fmul(ctx, f[1], c0_0322);
    slowAmount = baseSlow;
    if (wide(padDriveByte4) != 0)
    {
        call.leave(at, 0x3fe00000); // 1.75f
        f[0] = 0x3fe00000u;
        slowAmount = bozo::fmul(ctx, baseSlow, 0x3fe00000u);
    }
    driftVectorY3 = as<Vehicle>(vehicleSaved)->driftVectorY;
    f[1] = driftVectorY3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, driftVectorY3));
    if (!bozo::fcond(ctx))
    {
        f[0] = driftVectorY3 & 0x7FFFFFFFu;
    }
    else
    {
        {
            const uint32_t driftVectorX3 = as<Vehicle>(vehicleSaved)->driftVectorX;
            const uint32_t absDriftX2 = driftVectorX3 & 0x7FFFFFFFu;
            const uint32_t slowByDriftX = bozo::fmul(ctx, slowAmount, absDriftX2);
            f[0] = absDriftX2;
            f[3] = driftVectorX3;
            slowAmount = slowByDriftX;
        }
        goto yawTarget;
    }
    {
        const uint32_t driftVectorX4 = as<Vehicle>(vehicleSaved)->driftVectorX;
        const uint32_t brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
        const uint32_t slowByDriftY = bozo::fmul(ctx, f[0], brakeDecel);
        const uint32_t slowPlusDriftY = bozo::fadd(ctx, slowAmount, slowByDriftY);
        f[0] = slowByDriftY;
        f[1] = brakeDecel;
        f[3] = driftVectorX4;
        slowAmount = slowPlusDriftY;
    }
yawTarget:
    {
        const uint32_t steerEase = as<Vehicle>(vehicleSaved)->steerEase;
        const uint32_t grip = as<Vehicle>(vehicleSaved)->grip;
        speedCapBase = as<Vehicle>(vehicleSaved)->speedCapBase;
        const uint32_t steerGrip = bozo::fmul(ctx, steerEase, grip);
        speedCapScale = as<Vehicle>(vehicleSaved)->speedCapScale;
        fullSteer = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->fullSteer));
        f[0] = steerGrip;
        f[1] = grip;
        f[2] = speedCapScale;
        f[4] = speedCapBase;
    }
    call.leave64(v0, fullSteer);
    slowAmount = bozo::fmul(ctx, slowAmount, speedCapScale);
    steerGripCap = bozo::fmul(ctx, f[0], speedCapBase);
    f[0] = steerGripCap;
    f[14] = bozo::fmul(ctx, steerGripCap, speedCapScale);
    if (fullSteer == 0)
    {
        state = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state);
        call.leave(v0, 1);
        if (wide(state) != 1ull)
        {
            f[1] = as<Vehicle>(vehicleSaved)->yawRate;
            goto turnByRate;
        }
        if (call.reg64(a0) == 0)
        {
            f[1] = as<Vehicle>(vehicleSaved)->yawRate;
            goto turnByRate;
        }
    }
    f[13] = 0;
     goto turnSign;
turnByRate:
    driftTurnScale = as<Vehicle>(vehicleSaved)->driftTurnScale;
    f[0] = driftTurnScale;
    f[13] = bozo::fmul(ctx, f[1], driftTurnScale);
turnSign:
    {
        const uint32_t yawTurnBase = bozo::fmul(ctx, f[13], f[4]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], 0u));
        const uint32_t yawTurn = bozo::fmul(ctx, yawTurnBase, f[2]);
        f[0] = yawTurnBase;
        f[13] = yawTurn;
        zero = 0u;
    }
    if (bozo::fcond(ctx))
    {
        f[13] = f[13] ^ 0x80000000;
    }
    f[12] = as<Vehicle>(vehicleSaved)->turnStepAnglesWord8;
    yawStepMatrix = vehicleSaved + 0x150;
    f[15] = 0x3a83126fu; // 0.001f
    turnStep = vehicleSaved + 0x230;
    forwardRow = vehicleSaved + 0xe0;
    if (call.callGuest(8, kSmoothEasyIn, kYawEased)) return;
yawEased:
    as<Vehicle>(vehicleSaved)->turnStepAnglesWord8 = easedYaw;
    if (call.callGuest(8, kMathfRotMatrixRPH, kYawMatrix, {argIn64(a0, yawStepMatrix.full()), argIn64(a1, turnStep.full())})) return;
yawMatrix:
    if (call.callGuest(8, kMathfMulMatrix, kTurned, {argIn64(a1, yawStepMatrix.full()), argIn64(a0, call.reg64(sp)), argIn64(a2, driveMatrix.full())})) return;
turned:
    if (call.callGuest(8, kMathfCopyMatrix, kTurnKept, {argIn64(a0, driveMatrix.full()), argIn64(a1, call.reg64(sp))})) return;
turnKept:
    if (call.callGuest(8, kTransformVector, kForwardTurned, {argIn64(a0, driveMatrix.full()), argIn64(a1, forwardRow.full()), argIn(a2, call.sp() + offsetof(VehicleVehicleUpdateDriftFrame, turnedForwardX))})) return;
forwardTurned:
    {
        const uint32_t driftVectorX5 = as<Vehicle>(vehicleSaved)->driftVectorX;
        const uint32_t turnedForwardX2 = as<VehicleVehicleUpdateDriftFrame>(call.sp())->turnedForwardX;
        const uint32_t driftDotForward = bozo::fmul(ctx, driftVectorX5, turnedForwardX2);
        bozo::fcompare(ctx, bozo::ps2f::le(driftDotForward, zero));
        turnedForwardY = as<VehicleVehicleUpdateDriftFrame>(call.sp())->turnedForwardY;
        f[0] = driftDotForward;
        f[1] = turnedForwardY;
    }
    if (bozo::fcond(ctx))
    {
        c0_7 = 0x3f333333u; // 0.7f
        f[0] = c0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_7, turnedForwardY));
        f[12] = zero;
        if (!bozo::fcond(ctx))
            goto keepDrift;
        {
            as<Vehicle>(vehicleSaved)->drifting = 0;
            const uint32_t vector = vehicleSaved + 0x280;
            f[13] = 0x3f800000u;
            f[14] = f[12];
            call.leave(at, 0x3f800000);
            call.leave(a0, vector);
            driftVector = vector;
        }
        if (call.callGuest(8, kMathfSetFVector, kDriftUp)) return;
    driftUp:
        if (call.callGuest(8, kMathfCopyVector, kStraightAnglesKept, {argIn64(a0, turnStep.full()), argIn(a1, vehicleSaved + 0x1f0)})) return;
    straightAnglesKept:
        call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
        goto checkTires;
    }
keepDrift:
    driftVector = vehicleSaved + 0x280;
readFlag1ef8:
    call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
checkTires:
    call.leave(fp, vehicleSaved + 0x290);
    if (call.reg64(v0) == 0)
    {
        f[12] = 0;
        groundNormal = call.sp() + offsetof(VehicleVehicleUpdateDriftFrame, normalX);
        call.move(a0, s4);
        normalAccum.setFull(call.reg64(s4));
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kNormalCleared)) return;
    normalCleared:
        tireAt = vehicleSaved + 0x1a90;
        tiresLeft = 3;
        while (true)
        {
    tire:
            call.leave(v0, call.read<uint32_t>(tireAt + 0xb8));
            if (call.reg64(v0) != 0)
            {
                tiresLeft = tiresLeft - 0x1;
            }
            else
            {
                if (call.callGuest(8, kMathfAddVector, kNormalAdded, {argIn64(a0, normalAccum.full()), argIn64(a1, normalAccum.full()), argIn(a2, tireAt + 0x50)})) return;
            normalAdded:
                tiresLeft = tiresLeft - 0x1;
            }
            tireAt = tireAt + 0xf0;
            if (static_cast<int64_t>(tiresLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kTire)) return;
        }
        tiresInAir = as<Vehicle>(vehicleSaved)->tiresInAir;
        tiresInAirFloat = bozo::ps2f::fromInt(tiresInAir);
        call.leave(at, 0x40800000); // 4.0f
        {
            const uint32_t groundedTires = bozo::fsub(ctx, 0x40800000u, tiresInAirFloat);
            bozo::fcompare(ctx, bozo::ps2f::eq(groundedTires, 0u));
            normalX2 = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalX;
            f[0] = normalX2;
            f[1] = 0x40800000u;
            f[2] = 0u;
            f[3] = groundedTires;
        }
        if (!bozo::fcond(ctx))
        {
            {
                const uint32_t normalY = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalY;
                const uint32_t normalZ = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ;
                const uint32_t avgNormalX = bozo::fdiv(ctx, normalX2, f[3]);
                const uint32_t avgNormalY = bozo::fdiv(ctx, normalY, f[3]);
                const uint32_t avgNormalZ = bozo::fdiv(ctx, normalZ, f[3]);
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalX = avgNormalX;
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalY = avgNormalY;
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ = avgNormalZ;
                f[0] = avgNormalX;
                f[1] = avgNormalY;
                f[2] = avgNormalZ;
            }
        }
        else
        {
            call.leave(at, 0x3f800000); // 1.0f
            f[0] = 0x3f800000u;
            as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ = 0x3f800000u;
        }
        if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, groundNormal.full()), argIn64(a1, groundNormal.full())})) return;
    normalized:
        if (call.callGuest(8, kTireUpdateRotationFromPlane, kTiresTurned, {argIn64(a2, groundNormal.full()), argIn64(a0, thisVehicle.full()), argIn64(a1, driveMatrix.full())})) return;
    tiresTurned:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    else
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    if (call.reg64(v0) == 0)
    {
        c0_008 = 0x3c03126fu; // 0.008f
        f[0] = c0_008;
        bozo::fcompare(ctx, bozo::ps2f::lt(slowAmount, c0_008));
        f[12] = slowAmount;
        if (!bozo::fcond(ctx))
            goto slowDown;
    }
    c0_0082 = 0x3c03126fu; // 0.008f
    slowAmount = c0_0082;
    f[12] = c0_0082;
slowDown:
    if (call.callGuest(8, kVehicleSlowDown, kSlowed, {argIn64(a0, thisVehicle.full())})) return;
slowed:
    f[0] = as<Vehicle>(vehicleSaved)->speed;
    goto setSpeed;
frozen:
    driftVector = vehicleSaved + 0x280;
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
    driveMatrix = vehicleSaved + 0x190;
    forwardRow = vehicleSaved + 0xe0;
    call.leave(fp, vehicleSaved + 0x290);
readSpeed:
    f[0] = as<Vehicle>(vehicleSaved)->speed;
setSpeed:
    turboTopSpeed2 = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    absSpeed4 = f[0] & 0x7FFFFFFFu;
    f[0] = absSpeed4;
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t finalSpeedRatio = bozo::fdiv(ctx, absSpeed4, turboTopSpeed2);
        as<Vehicle>(vehicleSaved)->absSpeed = absSpeed4;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, finalSpeedRatio));
        as<Vehicle>(vehicleSaved)->speedRatio = finalSpeedRatio;
        f[1] = finalSpeedRatio;
        f[2] = 0x3f800000u;
    }
    if (!bozo::fcond(ctx))
        goto turnEndDrift;
    as<Vehicle>(vehicleSaved)->speedRatio = f[2];
    goto turnEndDrift;
noDriftFlag:
    driftVector = vehicleSaved + 0x280;
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
    driveMatrix = vehicleSaved + 0x190;
    forwardRow = vehicleSaved + 0xe0;
    call.leave(fp, vehicleSaved + 0x290);
turnEndDrift:
    if (call.callGuest(8, kTransformVector, kEndDriftTurned, {argIn64(a0, driveMatrix.full()), argIn64(a1, forwardRow.full()), argIn64(a2, driftVector.full())})) return;
endDriftTurned:
    if (call.callGuest(8, kMathfCopyVector, kDone, {argIn(a1, as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr), argIn64(a0, call.reg64(fp))})) return;
done:
    call.leave64(ra, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedS0);
    f[21] = as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1ab410, 0x1ab4a0u, 0x1ab4fcu, 0x1ab508u, 0x1ab558u, 0x1ab564u, 0x1ab5d4u, 0x1ab5e4u, 0x1ab710u, 0x1ab72cu, 0x1ab8b8u, 0x1ab8c8u, 0x1ab8d8u, 0x1ab8e4u, 0x1ab8f4u, 0x1ab940u, 0x1ab94cu, 0x1ab980u, 0x1ab988u, 0x1ab9a4u, 0x1aba18u, 0x1aba28u, 0x1aba60u, 0x1abad4u, 0x1abae0u);
TMB_WAITS(0x1ab410);

// void Vehicle::takeHit(_fvector *pos, int damage, int attacker): a hit on this car. An unused car (state
// +0x580 0) only prints "Hitting an unused vehicle %d" with its kind (+0x20a8). s0 is the force field (game +
// 0x150560): with +0x484 at 1 and the field's +8 at 1 the damage is 0 (PlayShieldImpactSound(this + 0x2b20)). An
// attacker that is a vehicle (isInteractiveAVehicle(game, attacker, &index): game + index * 0x2d00) in state 2
// hitting a state-2 car does no damage when this car's target (+0x2004) has +0x598 0 or the field's +8 is 0, else
// half. Minion (kind 0x1e0, state 2, game mode +0x1b3db0 14) takes it in minionTakeHit (done when that returns
// non-zero). The tanker (0x220) in mode 20 without an attacker and without +0x475 ignores it; else the field's +0x18
// = 1. With +0x483 the hits count up in +0x450 and past 10 set +0x44c = 240 (the damage only what passed 10, or none
// when 10 was already passed); +0x487 sets +0x458 = 359. Unless +0x475, with the field's +8 at 1: a damage of 3 or
// more sets +0x444 = 0 and makes vehicleReactToWeaponDamage(this, pos, damage, 1) (50 in state 3 and for weapons
// +0x10 of 7, 0x1c, 6, or 0x12 with +0x18); a player's pad (state 1, +0x2000's +0x7b4) rumbles
// (inputSetActuator(pad, 1, 0, 6) and (pad, 0, min(damage * 25, 255), that / 10)); an AI car (state 2) adds the
// damage to its target's +0x48 (driving mode 5, +0x2008's +4) or +0x4c and lowers the target's +0x3f8 by damage /
// +0x3f0 while it is above 0. With +0x48b and neither +0x489 nor +0x48a: a damage of 3 or more clears +0x470 and adds
// to +0x42c; a player hit by a state-2 vehicle with more than game +0x1b3ff0 / 5 + 15 taken (+0x42c) has the damage
// halved plus one, and again past 1.5 times that (printing "Clamped damage" / "DOUBLE Clamped damage" with game
// +0x1b4038); the health +0x3f4 drops by it and, with +0x2068, takeHit(+0x2068, pos, ceilf(health), attacker,
// +0x20a4, this + 0x1d0, this + 0x220). Health at 0 or below: vehicleBlowUpCar(this); with +0x23bc, +0x23c0 = 1
// (not for kind 0x100), +0x220c = 0 and the two fx +0x27fc / +0x2800 killed (particleKillFx, then -1); the attacker
// on another team (+0x20b0) scores (+0x2108 + 1), on this car's own team with a score in game mode 6 of 3 or more
// players (shell + 0x1835c / + 0x18360) this car loses one and TheGame::AddMessage(game, 0xe7, 1, +0x20c0, 0);
// +0x2109 + 1, +0x487 = 0, +0x458 = +0x45c = 0, model (+0x2018) +0xc = 1, +0x201c hidden, Shadow2ndOnOff(this, 0).
// Still alive in state 2: the target's +0x34 += damage, +0x430 = 0, +0x38 = health * its +0x3c. The attacker's
// +0x210a (halfword) adds the damage; with its +0x20bc and this car in state 1 or 2 the game's hit record (game +
// 0x1a8000 + attacker's +0x20c0 * 0xa00 + (+0x20b4, + 4 in state 2) * 8) gets +0x45c4 = 1 and +0x45c8 =
// timerGetFieldCount(). The tanker then takes it too (tankerTakeHit(this, damage)).
// s3 this, s6 pos, s4 damage, s7 attacker, s0 the force field, s5 the attacking vehicle, s1 / s2 the clamp, then the
// record's index / 0xa00.
TMB_ROUTINE(0x1ad208, "vehicleTakeHit__7VehicleP8_fvectorii", calls, none)
{
    uint32_t attackerIndex3;
    uint32_t confidence;
    uint32_t damageF;
    uint32_t health2;
    uint32_t health3;
    uint32_t healthInt;
    uint32_t game6;
    uint32_t state4;
    uint32_t ai;
    uint32_t facedByTarget;
    uint32_t state5;
    uint64_t dead2;
    uint64_t frozen;
    uint64_t dead3;
    uint32_t hitInfoByWeapon;
    uint32_t hitInfoWeaponKind;
    uint32_t hitInfoFlag18;
    uint32_t controller2;
    uint32_t padPort2;
    uint32_t ai2;
    uint32_t driver;
    uint32_t drivingMode;
    uint32_t attackerIndex;
    uint32_t game7;
    uint64_t flags488Byte3;
    uint32_t state6;
    uint64_t lo;
    uint32_t debugPrintDamage2;
    uint32_t destructible0;
    uint32_t specialActive;
    uint32_t vehicleKind2;
    uint32_t attackerIndex2;
    uint32_t game8;
    uint32_t shell;
    uint32_t ai3;
    uint32_t viewIndex2;
    uint32_t game9;
    uint32_t viewIndex3;
    uint32_t game10;
    uint32_t aggressionBase;
    uint32_t frozenHits2;
    uint32_t takeHitDatAt;
    uint32_t damageSign;
    uint32_t vehicle3;
    uint32_t aiAggressiveness;
    uint32_t debugPrintDamage;
    uint32_t hasCamera;
    uint32_t level;
    uint32_t level2;
    uint32_t ownerId;
    uint32_t ownerId2;
    uint64_t shieldUp;
    uint32_t state;
    uint32_t state2;
    uint32_t itemXBelow3;
    uint32_t state3Minus1Below2;
    uint32_t fewFrozenHits;
    uint32_t fewHitsBefore;
    uint64_t flagsBits;
    uint32_t damageBelow256;
    uint32_t halfDamage3;
    uint32_t menuKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kTakeHit = 0x125430, kIsInteractiveAVehicle = 0x133e00, kShadow2ndOnOff = 0x15e598, kPlayShieldImpactSound = 0x16d200, kMinionTakeHit = 0x1ad9a0, kTankerTakeHit = 0x1adf68, kVehicleBlowUpCar = 0x1ae2f0, kVehicleReactToWeaponDamage = 0x1af088, kHierSetCsDrawMe = 0x1d4f28, kInputSetActuator = 0x1d80b8, kParticleKillFx = 0x1e70b0, kTimerGetFieldCount = 0x1f6a48, kCeilf = 0x2137d8, kPrint = 0x21d1c8, kUnusedPrinted = 0x1ad258, kShielded = 0x1ad290, kAttackerChecked = 0x1ad2a0, kMinionHit = 0x1ad350, kReacted50 = 0x1ad450, kReacted = 0x1ad484, kRumbleOn = 0x1ad4b8, kRumbleSet = 0x1ad4f4, kAttackerFound = 0x1ad59c, kClampPrinted = 0x1ad694, kDoubleClampPrinted = 0x1ad6fc, kHealthRounded = 0x1ad738, kOtherHit = 0x1ad75c, kBlownUp = 0x1ad780, kFx1Killed = 0x1ad7a8, kFx2Killed = 0x1ad7b0, kScored = 0x1ad848, kHidden = 0x1ad878, kShadowOff = 0x1ad884, kHitRecorded = 0x1ad93c, kTankerHit = 0x1ad974, kReact50 = 0x1ad43c
    };
    const RegVar rumbleLevel{call, a2}; // a2, role 14
    const RegVar killCount{call, a2}; // a2, role 24
    const RegVar attackerIsVehicle{call, v0}; // v0, role 6,45
    const RegVar aiRecord{call, v0}; // v0, role 10
    const RegVar minionResult{call, v0}; // v0, role 17
    const RegVar fieldCount{call, v0}; // v0, role 90
    const RegVar theGame{call, a0}; // a0, role 17,25,26
    const RegVar hitDat{call, s0}; // s0, role 1
    const RegVar damageSignMask{call, s0}; // s0, role 2,3
    const RegVar gameHighOffset{call, s0}; // s0, role 5
    const RegVar damageClamp{call, s1}; // s1, role 1
    const RegVar radarSlot{call, s1}; // s1, role 3,4
    const RegVar radarSlotOffset{call, s1}; // s1, role 5
    const RegVar thisVehicle{call, s3}; // s3, role 1
    const RegVar hitPosition{call, s6}; // s6, role 1
    const RegVar hitAttacker{call, s7}; // s7, role 1
    const RegVar hitDamage{call, s4}; // s4
    const RegVar attackerCar{call, s5}; // s5
    uint32_t appliedDamage = hitDamage; // what s4 holds (a resume re-enters here)
    uint32_t forceField = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t clamp = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attackingVehicle = attackerCar; // what s5 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &healthCeil = f[0]; // f0, role 22
    uint32_t &damageRecent = f[1]; // f1, role 15,17
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kUnusedPrinted:
        goto unusedPrinted;
    case kShielded:
        goto shielded;
    case kAttackerChecked:
        goto attackerChecked;
    case kMinionHit:
        goto minionHit;
    case kReact50:
        goto react50;
    case kReacted50:
        goto reacted50;
    case kReacted:
        goto reacted;
    case kRumbleOn:
        goto rumbleOn;
    case kRumbleSet:
        goto rumbleSet;
    case kAttackerFound:
        goto attackerFound;
    case kClampPrinted:
        goto clampPrinted;
    case kDoubleClampPrinted:
        goto doubleClampPrinted;
    case kHealthRounded:
        goto healthRounded;
    case kOtherHit:
        goto otherHit;
    case kBlownUp:
        goto blownUp;
    case kFx1Killed:
        goto fx1Killed;
    case kFx2Killed:
        goto fx2Killed;
    case kScored:
        goto scored;
    case kHidden:
        goto hidden;
    case kShadowOff:
        goto shadowOff;
    case kHitRecorded:
        goto hitRecorded;
    case kTankerHit:
        goto tankerHit;
    default:
        return;
    }
    call.open64(0xa0, {{s7, 0x80}, {s6, 0x70}, {s4, 0x50}, {s3, 0x40}, {ra, 0x90}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t attacker = call.reg64(a3);
        const uint64_t pos = call.reg64(a1);
        const uint64_t vehicle = call.reg64(a0);
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        const uint64_t damage = call.reg64(a2);
        call.leave(v0, state);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        hitDamage.setFull(damage);
        appliedDamage = hitDamage;
        hitPosition.setFull(pos);
        hitAttacker.setFull(attacker);
    }
    if (wide(state) == 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
            if (call.callGuest(8, kPrint, kUnusedPrinted, {argIn(a0, 0x4f19a8u), argIn(a1, vehicleKind)})) return;
        }
    unusedPrinted:
        call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
        goto restore;
    }
    {
        const uint32_t game = sdata->game;
        shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->shieldUp)));
        takeHitDatAt = game + 0x150560u;
        call.leave(v0, game);
        call.leave64(v1, 0x150560ull);
        call.leave(a0, 1);
        call.leave64(a1, shieldUp);
        hitDat = takeHitDatAt;
        forceField = hitDat;
    }
    if (shieldUp == 1ull)
    {
        call.leave(v0, call.read<uint32_t>(takeHitDatAt + 8));
        hitDamage = 0;
        appliedDamage = hitDamage;
        if (call.reg64(v0) != shieldUp)
            goto shielded;
        if (call.callGuest(8, kPlayShieldImpactSound, kShielded, {argIn(a0, vehicleSaved + 0x2b20)})) return;
    }
shielded:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAttackerChecked, {argIn(a0, sdata->game), argIn64(a1, hitAttacker.full()), argIn64(a2, call.reg64(sp))})) return;
attackerChecked:
    {
        const bool c = attackerIsVehicle.full() == 0;
        attackerIndex3 = as<VehicleVehicleTakeHitFrame>(call.sp())->attackerIndex;
        call.leave(v0, attackerIndex3);
        if (!c)
        {
            call.leave(v1, 0x2d00);
            game6 = sdata->game;
            call.leave(a0, game6);
            call.leave(a1, 2);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, attackerIndex3, 0x2d00u));
            {
                const uint32_t vehicle2 = game6 + call.reg(v0);
                state2 = as<Vehicle>(vehicle2)->state;
                call.leave(a0, state2);
                attackerCar = vehicle2;
                attackingVehicle = attackerCar;
            }
            if (wide(state2) != 2ull)
            {
                call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
                goto checkMinion;
            }
            state4 = as<Vehicle>(vehicleSaved)->state;
            call.leave(v1, state4);
            if (wide(state4) != call.reg64(a0))
            {
                call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
                goto checkMinion;
            }
            ai = as<Vehicle>(vehicleSaved)->ai;
            call.leave(v0, ai);
            if (wide(ai) == 0)
            {
                aiRecord = call.read<uint32_t>(forceField + 8);
            }
            else
            {
                facedByTarget = as<AiRecord>(aiRecord)->facedByTarget;
                call.leave(v0, facedByTarget);
                if (wide(facedByTarget) == 0)
                {
                    hitDamage = 0;
                    appliedDamage = hitDamage;
                    goto readKind;
                }
                call.leave(v0, fieldAt<&TheGame::hitInfoByWeapon>(forceField + 0x8));
            }
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, appliedDamage >> 31);
                if (!c)
                {
                    hitDamage = 0;
                    appliedDamage = hitDamage;
                    goto readKind;
                }
            }
            {
                const uint32_t damageBiased = appliedDamage + call.reg(v0);
                const uint32_t halfDamage = static_cast<uint32_t>(static_cast<int32_t>(damageBiased) >> 1);
                hitDamage = halfDamage;
                appliedDamage = hitDamage;
            }
        }
    }
readKind:
    call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
checkMinion:
    {
        const bool c = call.reg64(a2) != 0x1e0ull;
        call.leave(v0, 0x220);
        if (c)
            goto checkTanker;
    }
    state5 = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state5);
    {
        const bool c = wide(state5) != 2ull;
        call.leave(v0, 0x220);
        if (c)
            goto checkTanker;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint32_t levelBase = game2 + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 0x220);
        call.leave(v1, level);
        call.leave(a0, 0x1b0000);
        call.leave(a1, 0xe);
    }
    if (wide(level) == 0xeull)
    {
        if (call.callGuest(8, kMinionTakeHit, kMinionHit, {argIn64(a0, thisVehicle.full()), argIn64(a1, hitDamage.full())})) return;
    minionHit:
        call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
        if (minionResult.full() != 0)
            goto restore;
        call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
        call.leave(v0, 0x220);
    }
checkTanker:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 1);
        if (!c)
        {
            {
                const uint32_t game3 = sdata->game;
                const uint32_t levelBase2 = game3 + 0x1b0000u;
                level2 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
                call.leave(v0, 1);
                call.leave(v1, level2);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 0x14);
            }
            if (wide(level2) == 0x14ull)
            {
                if (hitAttacker.full() != 0)
                {
                    as<Vehicle>(forceField)->prevOrientationR0Z = 1u;
                    goto countHits;
                }
                dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead));
                {
                    const bool c = dead2 == 0;
                    call.leave(v0, 1);
                    if (c)
                        goto tankerHit;
                }
            }
        }
    }
    fieldAt<&TheGame::hitInfoFlag18>(forceField + 0x18) = call.reg(v0);
countHits:
    frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v1, frozen);
    if (frozen == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked)));
    }
    else
    {
        {
            const uint32_t frozenHits = as<Vehicle>(vehicleSaved)->frozenHits;
            frozenHits2 = frozenHits + appliedDamage;
            fewFrozenHits = static_cast<int64_t>(wide(frozenHits2)) < 11;
            as<Vehicle>(vehicleSaved)->frozenHits = frozenHits2;
            call.leave(v0, fewFrozenHits);
            call.leave(a0, frozenHits2);
        }
        if (wide(fewFrozenHits) == 0)
        {
            {
                const uint32_t frozenHitsBefore = frozenHits2 - appliedDamage;
                fewHitsBefore = static_cast<int64_t>(wide(frozenHitsBefore)) < 10;
                as<Vehicle>(vehicleSaved)->freezeFrame = 0xf0u;
                call.leave(v0, fewHitsBefore);
                call.leave(v1, 0xf0);
            }
            if (wide(fewHitsBefore) == 0)
                goto tankerHit;
            hitDamage = call.reg(a0) - 0xa;
            appliedDamage = hitDamage;
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked)));
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x167);
        if (!c)
        {
            as<Vehicle>(vehicleSaved)->cloakTime = 0x167u;
        }
    }
    dead3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead));
    {
        const bool c = dead3 != 0;
        call.leave(v0, 0x220);
        if (c)
            goto tankerEnd;
    }
    hitInfoByWeapon = fieldAt<&TheGame::hitInfoByWeapon>(forceField + 0x8);
    call.leave(v1, hitInfoByWeapon);
    call.leave(v0, 1);
    call.leave(a0, sdata->game);
    if (wide(hitInfoByWeapon) != 1ull)
        goto findAttacker;
    call.leave(v0, static_cast<int64_t>(hitDamage.full()) < 3);
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    if (call.reg64(v0) != 0)
        goto rumble;
    call.leave(v0, 3);
    as<Vehicle>(vehicleSaved)->framesSinceHit_444 = 0;
    if (call.reg64(v1) == 3ull)
    {
        hitDamage = 0x32;
        appliedDamage = hitDamage;
        goto rumble;
    }
    hitInfoWeaponKind = fieldAt<&TheGame::hitInfoWeaponKind>(forceField + 0x10);
    call.leave(v1, hitInfoWeaponKind);
    call.leave(v0, 0x12);
    call.move(a0, v1);
    if (wide(hitInfoWeaponKind) != 0x12ull)
        goto notWeapon12;
    hitInfoFlag18 = fieldAt<&TheGame::hitInfoFlag18>(forceField + 0x18);
    {
        const bool c = wide(hitInfoFlag18) == 0;
        call.leave(v0, 7);
        if (c)
            goto checkWeapon7;
    }
react50:
    if (call.callGuest(8, kVehicleReactToWeaponDamage, kReacted50, {argIn64(a0, thisVehicle.full()), argIn64(a1, hitPosition.full()), argIn(a2, 0x32), argIn(a3, 1)})) return;
reacted50:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    goto rumble;
notWeapon12:
    call.leave(v0, 7);
checkWeapon7:
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 0x1c);
        if (c)
        {
            if (call.checkpoint(32, kReact50)) return;
            goto react50;
        }
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 6);
        if (c)
        {
            if (call.checkpoint(32, kReact50)) return;
            goto react50;
        }
    }
    call.move(a0, s3);
    if (call.reg64(v1) == call.reg64(v0))
    {
        if (call.checkpoint(32, kReact50)) return;
        goto react50;
    }
    if (call.callGuest(8, kVehicleReactToWeaponDamage, kReacted, {argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn(a3, 1)})) return;
reacted:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
rumble:
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        call.leave(v0, 2);
    }
    else
    {
        controller2 = as<Vehicle>(vehicleSaved)->controller;
        call.leave(a0, controller2);
        if (wide(controller2) == 0)
        {
            theGame = sdata->game;
            goto findAttacker;
        }
        padPort2 = as<Combo>(theGame)->padPort;
        call.leave(a0, padPort2);
        call.leave(a1, 1);
        if (static_cast<int64_t>(wide(padPort2)) < 0)
            goto readGame;
        if (call.callGuest(8, kInputSetActuator, kRumbleOn, {argIn(a2, 0), argIn(a3, 6)})) return;
    rumbleOn:
        call.leave(a2, 0x19);
        call.leave(t0, 0xff);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, appliedDamage, 0x19u));
        call.leave(a3, 0xa);
        if (0xaull == 0)
        {
            ctx->pc = 0x1ad4cc;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
            damageBelow256 = static_cast<int64_t>(call.reg64(a2)) < 256;
            const uint32_t padPort = as<Combo>(controller)->padPort;
            call.leave(v0, controller);
            call.leave(v1, damageBelow256);
            call.leave(a0, padPort);
            call.leave(a1, 0);
        }
        if (wide(damageBelow256) == 0)
            rumbleLevel.setFull(0xffull);
        bozo::div(ctx->hi, ctx->lo, rumbleLevel, 0xau);
        if (call.callGuest(8, kInputSetActuator, kRumbleSet, {argIn64(a3, ctx->lo), argIn64(a2, rumbleLevel.full() & 0xffull)})) return;
    rumbleSet:
        call.leave(a0, sdata->game);
        goto findAttacker;
    }
    call.leave(a0, sdata->game);
    if (call.reg64(v1) != call.reg64(v0))
        goto findAttacker;
    ai2 = as<Vehicle>(vehicleSaved)->ai;
    call.leave(a0, ai2);
    call.move(a1, a0);
    if (wide(ai2) == 0)
        goto readGame;
    driver = as<Vehicle>(vehicleSaved)->driver;
    call.leave(v0, driver);
    if (wide(driver) == 0)
    {
        theGame = sdata->game;
        goto findAttacker;
    }
    drivingMode = as<Driver>(call.reg(v0))->drivingMode;
    call.leave(v1, drivingMode);
    call.leave(v0, 5);
    if (wide(drivingMode) != 5ull)
    {
        f[0] = as<AiRecord>(theGame)->otherDamageTaken;
    }
    else
    {
        {
            const uint32_t damageInt2 = appliedDamage;
            const uint32_t damageF2 = bozo::ps2f::fromInt(damageInt2);
            const uint32_t prevDamageTaken = call.read<uint32_t>(theGame + 0x48);
            const uint32_t playerDamageTaken = bozo::fadd(ctx, prevDamageTaken, damageF2);
            call.write<uint32_t>(theGame + 0x48, playerDamageTaken);
            f[0] = playerDamageTaken;
            f[1] = damageF2;
        }
        goto targetCourage;
    }
    {
        const uint32_t damageInt3 = appliedDamage;
        const uint32_t damageF3 = bozo::ps2f::fromInt(damageInt3);
        const uint32_t newOtherDamage = bozo::fadd(ctx, f[0], damageF3);
        as<AiRecord>(theGame)->otherDamageTaken = newOtherDamage;
        f[0] = newOtherDamage;
        f[1] = damageF3;
    }
targetCourage:
    confidence = as<AiRecord>(call.reg(a1))->confidence;
    f[2] = confidence;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, confidence));
    if (!bozo::fcond(ctx))
    {
        theGame = sdata->game;
        goto findAttacker;
    }
    {
        const uint32_t maxHealth = as<Vehicle>(vehicleSaved)->maxHealth;
        const uint32_t damageShare = bozo::fdiv(ctx, f[1], maxHealth);
        const uint32_t newConfidence = bozo::fsub(ctx, f[2], damageShare);
        as<AiRecord>(theGame)->confidence = newConfidence;
        f[0] = newConfidence;
    }
readGame:
    call.leave(a0, sdata->game);
findAttacker:
    attackerCar = 0;
    attackingVehicle = attackerCar;
    if (call.callGuest(8, kIsInteractiveAVehicle, kAttackerFound, {argIn64(a1, hitAttacker.full()), argIn64(a2, call.reg64(sp))})) return;
attackerFound:
    {
        const bool c = attackerIsVehicle.full() == 0;
        attackerIndex = as<VehicleVehicleTakeHitFrame>(call.sp())->attackerIndex;
        call.leave(v0, attackerIndex);
        if (!c)
        {
            call.leave(v1, 0x2d00);
            game7 = sdata->game;
            call.leave(a0, game7);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, attackerIndex, 0x2d00u));
            attackerCar = game7 + call.reg(v0);
            attackingVehicle = attackerCar;
        }
    }
    flags488Byte3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte3));
    call.leave64(v0, flags488Byte3);
    if (flags488Byte3 == 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->health;
        goto checkDead;
    }
    {
        const uint64_t flags488 = as<Vehicle>(vehicleSaved)->flags488;
        flagsBits = flags488 & 0xffff00ull;
        call.leave64(v0, flagsBits);
        call.leave64(v1, 0xffff00ull);
    }
    if (flagsBits != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->health;
        goto checkDead;
    }
    call.leave(a0, static_cast<int64_t>(hitDamage.full()) < 3);
    if (call.reg64(a0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    else
    {
        {
            const uint32_t damageInt4 = appliedDamage;
            const uint32_t damageF4 = bozo::ps2f::fromInt(damageInt4);
            const uint32_t recentDamage = as<Vehicle>(vehicleSaved)->recentDamage;
            as<Vehicle>(vehicleSaved)->framesSinceDamage = 0;
            const uint32_t newRecentDamage = bozo::fadd(ctx, recentDamage, damageF4);
            as<Vehicle>(vehicleSaved)->recentDamage = newRecentDamage;
            f[0] = newRecentDamage;
            f[1] = damageF4;
        }
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(v0, 2);
        if (attackerCar.full() == 0)
            goto loseHealth;
        state6 = as<Vehicle>(attackingVehicle)->state;
        call.leave(v1, state6);
        if (wide(state6) != call.reg64(v0))
            goto loseHealth;
        call.leave(v0, sdata->game);
        if (call.reg64(a0) != 0)
            goto loseHealth;
        call.leave(v1, 5);
        call.leave(s2, 0x1b0000);
        clamp = call.reg(s2);
        if (5ull == 0)
        {
            ctx->pc = 0x1ad638;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            aggressionBase = call.reg(v0) + clamp;
            damageRecent = as<Vehicle>(vehicleSaved)->recentDamage;
            aiAggressiveness = fieldAt<&TheGame::aiAggressiveness>(aggressionBase + 0x3ff0);
            call.leave(v0, aiAggressiveness);
            call.leave(a0, aggressionBase);
        }
        bozo::div(ctx->hi, ctx->lo, aiAggressiveness, 5u);
        lo = ctx->lo;
        call.leave64(v0, lo);
        damageClamp = static_cast<uint32_t>(lo) + 0xf;
        {
            const uint32_t damageClampInt = damageClamp;
            const uint32_t damageClampF = bozo::ps2f::fromInt(damageClampInt);
            bozo::fcompare(ctx, bozo::ps2f::lt(damageClampF, damageRecent));
            f[0] = damageClampF;
        }
        if (bozo::fcond(ctx))
        {
            debugPrintDamage2 = fieldAt<&TheGame::debugPrintDamage>(aggressionBase + 0x4038);
            call.leave(v0, debugPrintDamage2);
            damageSignMask = static_cast<uint32_t>(static_cast<int32_t>(appliedDamage) >> 31);
            forceField = damageSignMask;
            if (wide(debugPrintDamage2) != 0)
            {
                {
                    const uint32_t damageBiased2 = appliedDamage - forceField;
                    const uint32_t halfDamage2 = static_cast<uint32_t>(static_cast<int32_t>(damageBiased2) >> 1);
                    const uint64_t damageForPrint = hitDamage.full();
                    if (call.callGuest(8, kPrint, kClampPrinted, {argIn(a0, 0x4f19c8u), argIn64(a1, damageForPrint), argIn(a2, halfDamage2)})) return;
                }
            clampPrinted:
                damageRecent = as<Vehicle>(vehicleSaved)->recentDamage;
            }
            {
                const uint32_t clampDouble = damageClamp << 1;
                const uint32_t damageBiased3 = appliedDamage - forceField;
                const uint32_t clampTriple = clampDouble + damageClamp;
                halfDamage3 = static_cast<uint32_t>(static_cast<int32_t>(damageBiased3) >> 1);
                const uint32_t tripleSign = clampTriple >> 31;
                const uint32_t tripleRounded = clampTriple + tripleSign;
                const uint32_t clampScaled = static_cast<uint32_t>(static_cast<int32_t>(tripleRounded) >> 1);
                f[0] = bozo::ps2f::fromInt(clampScaled);
                call.leave(v0, tripleRounded);
                call.leave(v1, halfDamage3);
                call.leave(a0, tripleSign);
                call.leave(s1, clampScaled);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], damageRecent));
            hitDamage = halfDamage3 + 1;
            appliedDamage = hitDamage;
            if (!bozo::fcond(ctx))
                goto loseHealth;
            {
                const uint32_t game4 = sdata->game;
                const uint32_t game4PlusClamp = game4 + clamp;
                debugPrintDamage = fieldAt<&TheGame::debugPrintDamage>(game4PlusClamp + 0x4038);
                damageSign = static_cast<uint32_t>(static_cast<int32_t>(appliedDamage) >> 31);
                call.leave(v0, game4PlusClamp);
                call.leave(v1, debugPrintDamage);
                damageSignMask = damageSign;
                forceField = damageSignMask;
            }
            if (wide(debugPrintDamage) != 0)
            {
                {
                    const uint32_t damageBiased4 = appliedDamage - damageSign;
                    const uint32_t halfDamage4 = static_cast<uint32_t>(static_cast<int32_t>(damageBiased4) >> 1);
                    const uint64_t damageForPrint2 = hitDamage.full();
                    if (call.callGuest(8, kPrint, kDoubleClampPrinted, {argIn(a0, 0x4f19e8u), argIn64(a1, damageForPrint2), argIn(a2, halfDamage4)})) return;
                }
            doubleClampPrinted:
                call.leave(v0, appliedDamage - forceField);
            }
            else
            {
                call.leave(v0, appliedDamage - forceField);
            }
            {
                const uint32_t halfDamage5 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
                const uint32_t halfDamagePlus1 = halfDamage5 + 1;
                hitDamage = halfDamagePlus1;
                appliedDamage = hitDamage;
            }
        }
    }
loseHealth:
    f[0] = appliedDamage;
    damageF = bozo::ps2f::fromInt(f[0]);
    f[0] = damageF;
    health2 = as<Vehicle>(vehicleSaved)->health;
    f[1] = health2;
    destructible0 = as<Vehicle>(vehicleSaved)->destructible0;
    call.leave(v0, destructible0);
    health3 = bozo::fsub(ctx, health2, damageF);
    f[12] = health3;
    as<Vehicle>(vehicleSaved)->health = health3;
    if (wide(destructible0) != 0)
    {
         if (call.callGuest(8, kCeilf, kHealthRounded)) return;
    healthRounded:
        healthInt = bozo::ps2f::toInt(healthCeil);
        f[1] = healthInt;
        if (call.callGuest(8, kTakeHit, kOtherHit, {argIn(a2, healthInt), argIn(a0, as<Vehicle>(vehicleSaved)->destructible0), argIn(t0, as<Vehicle>(vehicleSaved)->carId), argIn64(a1, hitPosition.full()), argIn64(a3, hitAttacker.full()), argIn(t1, vehicleSaved + 0x1d0), argIn(t2, vehicleSaved + 0x220)})) return;
    }
otherHit:
    f[1] = as<Vehicle>(vehicleSaved)->health;
checkDead:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto alive;
    }
    if (call.callGuest(8, kVehicleBlowUpCar, kBlownUp, {argIn64(a0, thisVehicle.full())})) return;
blownUp:
    specialActive = as<Vehicle>(vehicleSaved)->specialActive;
    {
        const bool c = wide(specialActive) == 0;
        call.leave(v0, 0x100);
        if (c)
            goto score;
    }
    vehicleKind2 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v1, vehicleKind2);
    {
        const bool c = wide(vehicleKind2) == call.reg64(v0);
        call.leave(v0, 1);
        if (!c)
        {
            as<Vehicle>(vehicleSaved)->specialTimer = 1u;
        }
    }
    as<Vehicle>(vehicleSaved)->chargerCharge = 0;
    if (call.callGuest(8, kParticleKillFx, kFx1Killed, {argIn(a0, as<Vehicle>(vehicleSaved)->specialFx)})) return;
fx1Killed:
    if (call.callGuest(8, kParticleKillFx, kFx2Killed, {argIn(a0, as<Vehicle>(vehicleSaved)->specialHitFx)})) return;
fx2Killed:
    call.leave(v0, 0xffffffff);
    as<Vehicle>(vehicleSaved)->specialHitFx = 0xffffffffu;
    as<Vehicle>(vehicleSaved)->specialFx = 0xffffffffu;
score:
    attackerIndex2 = as<VehicleVehicleTakeHitFrame>(call.sp())->attackerIndex;
    call.leave(v1, attackerIndex2);
    if (attackerCar.full() != 0)
    {
        call.leave(v0, 0x2d00);
        game8 = sdata->game;
        call.leave(a0, game8);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, attackerIndex2, 0x2d00u));
        {
            ownerId = as<Vehicle>(vehicleSaved)->ownerId;
            vehicle3 = game8 + call.reg(v1);
            ownerId2 = as<Vehicle>(vehicle3)->ownerId;
            call.leave(v0, ownerId2);
            call.leave(a1, ownerId);
            attackerCar = vehicle3;
            attackingVehicle = attackerCar;
        }
        if (wide(ownerId2) == wide(ownerId))
        {
            killCount = as<Vehicle>(vehicleSaved)->kills;
        }
        else
        {
            {
                const uint32_t kills = as<Vehicle>(vehicle3)->kills;
                const uint32_t kills2 = kills + 1;
                as<Vehicle>(vehicle3)->kills = kills2;
                call.leave(v0, kills2);
            }
            goto scored;
        }
        shell = sdata->shell;
        call.leave(a1, shell);
        if (killCount.full() != 0)
        {
            {
                const uint32_t shellHigh = shell + 0x18000u;
                menuKind = call.read<uint32_t>(shellHigh + 0x235c);
                call.leave64(v0, 0x18000ull);
                call.leave(v1, menuKind);
                call.leave(a0, 6);
                call.leave(a1, shellHigh);
            }
            if (wide(menuKind) != 6ull)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
                goto dead;
            }
            {
                const uint32_t firstItemX = as<MenuEntryRow>(call.reg(a1) + 0x2350)->item[0].positionX;
                itemXBelow3 = static_cast<int64_t>(wide(firstItemX)) < 3;
                call.leave(v0, itemXBelow3);
            }
            if (wide(itemXBelow3) != 0)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
                goto dead;
            }
            {
                const uint32_t kills3 = killCount - 0x1;
                const uint32_t viewIndex = as<Vehicle>(vehicleSaved)->viewIndex;
                as<Vehicle>(vehicleSaved)->kills = kills3;
                const uint32_t game5 = sdata->game;
                call.leave(v0, kills3);
                if (call.callGuest(8, kAddMessage, kScored, {argIn(a0, game5), argIn(a1, 0xe7), argIn(a2, 1), argIn(a3, viewIndex), argIn(t0, 0)})) return;
            }
        }
    }
scored:
    call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
dead:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t deaths = call.reg(v0) + 1;
        as<Vehicle>(vehicleSaved)->cloaked = 0;
        as<Vehicle>(vehicleSaved)->deaths = deaths;
        as<Vehicle>(vehicleSaved)->cloakTime = 0;
        as<Vehicle>(vehicleSaved)->uncloakCountdown = 0;
        as<HierCsPool>(hierCsPool)->drawMe = 1u;
        const uint32_t shadowCs = as<Vehicle>(vehicleSaved)->shadowCs;
        call.leave(v0, deaths);
        call.leave(v1, hierCsPool);
        if (call.callGuest(8, kHierSetCsDrawMe, kHidden, {argIn(a0, shadowCs), argIn(a1, 0)})) return;
    }
hidden:
    if (call.callGuest(8, kShadow2ndOnOff, kShadowOff, {argIn64(a0, thisVehicle.full()), argIn(a1, 0)})) return;
shadowOff:
     goto creditAttacker;
alive:
    call.leave(v0, 2);
    if (call.reg64(v1) == 2ull)
    {
        ai3 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(v0, ai3);
        {
            const uint32_t damageInt5 = appliedDamage;
            const uint32_t damageF5 = bozo::ps2f::fromInt(damageInt5);
            const uint32_t recentDamage2 = as<AiRecord>(ai3)->recentDamage;
            const uint32_t recentDamageLimitScale = as<AiRecord>(ai3)->recentDamageLimitScale;
            const uint32_t aiRecentDamage = bozo::fadd(ctx, recentDamage2, damageF5);
            as<AiRecord>(ai3)->timeSinceHit = 0;
            as<AiRecord>(ai3)->recentDamage = aiRecentDamage;
            const uint32_t health = as<Vehicle>(vehicleSaved)->health;
            const uint32_t damageLimit = bozo::fmul(ctx, health, recentDamageLimitScale);
            as<AiRecord>(ai3)->recentDamageLimit = damageLimit;
            f[0] = damageLimit;
            f[1] = aiRecentDamage;
            f[2] = recentDamageLimitScale;
        }
    }
creditAttacker:
    if (attackerCar.full() == 0)
    {
        call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
        goto checkTankerEnd;
    }
    {
        const uint32_t damageDealt = as<Vehicle>(attackingVehicle)->damageDealt;
        hasCamera = as<Vehicle>(attackingVehicle)->hasCamera;
        const uint32_t damageDealt2 = damageDealt + appliedDamage;
        as<Vehicle>(attackingVehicle)->damageDealt = damageDealt2;
        call.leave(v0, damageDealt2);
        call.leave(v1, hasCamera);
    }
    if (wide(hasCamera) != 0)
    {
        {
            const uint32_t state3 = as<Vehicle>(vehicleSaved)->state;
            const uint32_t state3Minus1 = state3 - 0x1;
            state3Minus1Below2 = wide(state3Minus1) < 0x2ull;
            call.leave(v1, state3);
        }
        {
            const bool c = wide(state3Minus1Below2) == 0;
            call.leave(v0, 2);
            if (c)
                goto readKindEnd;
        }
        if (call.reg64(v1) != call.reg64(v0))
        {
            radarSlot = as<Vehicle>(vehicleSaved)->playerIndex;
        }
        else
        {
            const uint32_t playerIndex = as<Vehicle>(vehicleSaved)->playerIndex;
            const uint32_t attackerSlot = playerIndex + 4;
            radarSlot = attackerSlot;
        }
        viewIndex2 = as<Vehicle>(attackingVehicle)->viewIndex;
        call.leave(v1, viewIndex2);
        call.leave(s2, 0xa00);
        clamp = call.reg(s2);
        game9 = sdata->game;
        call.leave(v0, game9);
        call.leave(s0, 0x1a0000);
        forceField = call.reg(s0);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewIndex2, 0xa00u));
        {
            const uint32_t slotOffset = radarSlot << 3;
            const uint32_t gameHigh = game9 + 0x1a8000u;
            const uint32_t hudOffset = slotOffset + call.reg(v1);
            const uint32_t hud = gameHigh + hudOffset;
            as<Hud>(hud + 0x3e50)->radarBlinks[0].state = 1u;
            call.leave(v0, hud);
            call.leave(v1, hudOffset);
            call.leave(a0, 1);
            gameHighOffset.setFull(0x1a8000ull);
            forceField = gameHighOffset;
            radarSlotOffset = slotOffset;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kHitRecorded)) return;
    hitRecorded:
        viewIndex3 = as<Vehicle>(attackingVehicle)->viewIndex;
        call.leave(a0, viewIndex3);
        game10 = sdata->game;
        call.leave(v1, game10);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, viewIndex3, clamp));
        {
            const uint32_t game10PlusForceField = game10 + forceField;
            // type: game10PlusForceField TheGame 0x1a8000
            const uint32_t hudOffset2 = call.reg(a1) + radarSlotOffset;
            const uint32_t hud2 = game10PlusForceField + hudOffset2;
            as<Hud>(hud2 + 0x3e50)->radarBlinks[0].startField = fieldCount;
            call.leave(v1, hud2);
            call.leave(a0, hudOffset2);
        }
    }
readKindEnd:
    call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
checkTankerEnd:
    call.leave(v0, 0x220);
tankerEnd:
    call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
    if (call.reg64(a2) != call.reg64(v0))
        goto restore;
    if (call.callGuest(8, kTankerTakeHit, kTankerHit, {argIn64(a0, thisVehicle.full()), argIn64(a1, hitDamage.full())})) return;
tankerHit:
    call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
restore:
    call.leave64(s7, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS6);
    attackerCar.setFull(as<VehicleVehicleTakeHitFrame>(call.sp())->savedS5);
    hitDamage.setFull(as<VehicleVehicleTakeHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1ad208, 0x1ad258u, 0x1ad290u, 0x1ad2a0u, 0x1ad350u, 0x1ad43cu, 0x1ad450u, 0x1ad484u, 0x1ad4b8u, 0x1ad4f4u, 0x1ad59cu, 0x1ad694u, 0x1ad6fcu, 0x1ad738u, 0x1ad75cu, 0x1ad780u, 0x1ad7a8u, 0x1ad7b0u, 0x1ad848u, 0x1ad878u, 0x1ad884u, 0x1ad93cu, 0x1ad974u);
TMB_WAITS(0x1ad208);

// void Vehicle::vehicleUpdateSpeed(void): one frame of the car's speed +0x2c4 (the last one kept in +0x2c8) from its
// controls, the bytes +0x588, +0x589, +0x58a, +0x58b and +0x58c (+0x588 / +0x58a / +0x58c as amounts up to 127,
// scaled by 1/127). A car with 3 or more wheels off (+0x1edc) and no grip (+0x3e0 0) only burns turbo: without
// +0x1ef8 the controls +0x58a, +0x588 and +0x58c are cleared; with it +0x48f = 0 and, with +0x58b, turbo +0x410 above
// 0.133 or +0x48e, vehicleDecrementTurbo(this), the tail jump PlayUniversalEmptySound(this) once it is down to 0.133.
// Otherwise: a factor f26 from the slip +0x284 (0.1..0.5 when |+0x2dc| is above 0.8; 1 without grip), a slope factor
// f20 from the matrix's +0xe8 (1 - +0xe8 / 2 clamped to 0.66..1.34 under 0.707, else 0.01; 1 without grip) and f22 =
// 2 - f20 (the two swapped going backward); the top speed f21 = +0x314 * f20 * +0x570, at least 0.1956; the slope's
// pull f24 = -2 * 2.689 * +0xe8 (less 0.1956 toward 0, 0 when it crosses) * +0x570. With +0x58b the target +0x2d0
// is +0x320 * f20 * +0x570 and turbo burns (vehicleDecrementTurbo, PlayUniversalEmptySound once at 0.133; without
// turbo or +0x48e, +0x58b = 0), else +0x2d0 = f21. +0x48f is set by +0x589 unless +0x1ef8 or kind 0x180 (+0x20a8).
// The change f23 then comes from: +0x58c (a pull of +0x32c * f22 * +0x564, scaled by +0x58c / 127 from 2 up, plus
// 0.75 of it with +0x47c, against the motion; no change at speed 0); +0x58a (0.75 of the top speed backward, the
// pull from +0x304 / +0x30c / +0x2cc by f20 and +0x56c, 1.3 times with +0x58b at 2, scaled by +0x58a / 127);
// +0x588 or +0x48f (up to +0x2d0 = max(+0x2d0, +0x320 * f20 * +0x570), the push from +0x308 * +0x56c * f26 or
// +0x304 / +0x30c by f20, at least a quarter of +0x304 with +0x48f, +0x574 / 15 of it over the first 15 frames,
// +0x588 scaled to 4/3 of itself up to 127; past the top speed it slows by the excess, at most +0x304 * +0x570);
// or nothing pressed (a drag of 0.005, 0.0025 with +0x1ef4, toward the slope's pull, and on a turn +0x2e8 without
// +0x1ef8 the speed times cosf((the turn * 10, within 15 degrees) * (1 - +0x2cc))). In a drift (+0x474) the change
// is 0 while |f26| is under 0.97 and builds over the first 180 frames of +0x43c. f23 times f26 squared is added to the
// speed, clipped at the slope's pull (or 0) when braking or coasting; +0x368 = +0x36c * f23 / +0x30c. With +0x483 and
// +0x17c8 past 180 the speed is cut to 0.5 (0.05 with +0x1ef8). Last +0x2d4 = |speed| and +0x2cc = +0x2d4 / +0x320,
// at most 1.
// s0 this, s1 "pulling back" (+0x58c), s2 "coasting", f5 the speed, f6 +0x56c, f20 / f22 the slope factors, f21 the
// top speed, f23 the change, f24 the slope's pull, f25 0.133, f26 the slip factor.
TMB_ROUTINE(0x1a96b0, "vehicleUpdateSpeed__7Vehicle", calls, none)
{
    uint32_t speed2;
    uint32_t grip;
    uint32_t turbo;
    uint32_t c0_133;
    uint32_t turbo2;
    uint32_t c0_82;
    uint32_t driftVectorY;
    uint32_t c0_1;
    uint32_t eXCEPTION_TABLE_4f6e142;
    uint32_t c0_707;
    uint32_t c1_34;
    uint32_t swappedSlope;
    uint32_t reducedPull;
    uint32_t turbo3;
    uint32_t c0_1332;
    uint32_t turbo4;
    uint32_t accelTimes4;
    uint32_t accelScale;
    uint32_t accelPush;
    uint32_t pullBackF;
    uint32_t grip2;
    uint32_t orientationForwardWord8;
    uint32_t c0_01;
    uint32_t swappedSlope2;
    uint32_t slipSq;
    uint32_t c0_97;
    uint32_t driftFramesF;
    uint32_t peelFramesF;
    uint32_t grip3;
    uint32_t eXCEPTION_TABLE_4f6e143;
    uint32_t c0_62;
    uint32_t gripShortfall2;
    uint32_t c1_33;
    uint32_t c0_012;
    uint32_t swappedSlope3;
    uint32_t pushSloped;
    uint32_t accel;
    uint32_t pushScaled;
    uint32_t c0_972;
    uint32_t driftFramesF2;
    uint32_t pitchDelta;
    uint32_t turnSpeed;
    uint32_t turnAngleScaled;
    uint32_t finalChange;
    uint32_t speed3;
    uint32_t c0_05;
    uint32_t boostedInputInt;
    uint32_t brakeDecel;
    uint32_t brakeScale2;
    uint32_t c0_195556;
    uint32_t rad15;
    uint32_t c0_66;
    uint32_t c1_3;
    uint32_t negSlopePullMag;
    uint32_t one2;
    uint32_t targetSpeed;
    uint32_t airborne;
    uint32_t padDriveByte3;
    uint64_t flags488Byte6;
    uint64_t flags488Byte62;
    uint32_t padDriveByte1;
    uint32_t airborne2;
    uint32_t vehicleKind;
    uint32_t padDriveByte4;
    uint64_t flags478Byte4;
    uint32_t padDriveByte32;
    uint64_t drifting;
    uint64_t flags488Byte7;
    uint32_t padDriveByte33;
    uint32_t padDriveByte;
    uint64_t drifting2;
    uint32_t falling;
    uint32_t airborne3;
    uint64_t frozen;
    uint32_t airborne4;
    uint32_t padDriveByte2;
    uint32_t peelFrames;
    uint64_t pullBackAmount;
    uint32_t fewTiresInAir;
    uint32_t pullBackUnder2;
    uint32_t driveBelow2;
    uint32_t shortPeel;
    uint32_t recentCarHit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayUniversalEmptySound = 0x16d078, kVehicleDecrementTurbo = 0x1aaa58, kCosf = 0x2138b0, kStuckTurboBurnt = 0x1a9764, kTurboBurnt = 0x1a99a8, kTurboEmpty = 0x1a99c4, kTurnCosine = 0x1aa024
    };
    const RegVar driftFrames{call, v1}; // v1, role 9,12
    const RegVar driveInput{call, v1}; // v1, role 11
    const RegVar flagsByte7{call, a0}; // a0, role 7
    const RegVar thisVehicle{call, s0}; // s0, role 1
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &slopeScale = f[20]; // f20, role 7,8,13,19
    uint32_t &absSteer = f[0]; // f0, role 8
    uint32_t &turboTop = f[0]; // f0, role 21
    uint32_t &slipSquared = f[0]; // f0, role 65
    uint32_t &turnCos = f[0]; // f0, role 75
    uint32_t &absSlip = f[1]; // f1, role 16
    uint32_t &curSpeed = f[5]; // f5
    uint32_t &frameTopSpeed = f[21]; // f21
    uint32_t &otherSlope = f[22]; // f22
    uint32_t &speedChange = f[23]; // f23
    uint32_t &slopePull = f[24]; // f24
    uint32_t &slipScale = f[26]; // f26
    switch (call.from)
    {
    case 0:
        break;
    case kStuckTurboBurnt:
        goto stuckTurboBurnt;
    case kTurboBurnt:
        goto turboBurnt;
    case kTurboEmpty:
        goto turboEmpty;
    case kTurnCosine:
        goto turnCosine;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF26 = f[26];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF25 = f[25];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF24 = f[24];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF23 = f[23];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF22 = f[22];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF20 = f[20];
        speed2 = as<Vehicle>(static_cast<uint32_t>(vehicle))->speed;
        curSpeed = speed2;
        const uint32_t tiresInAir = as<Vehicle>(static_cast<uint32_t>(vehicle))->tiresInAir;
        f[3] = speed2;
        fewTiresInAir = static_cast<int64_t>(wide(tiresInAir)) < 3;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->lastSpeed = speed2;
        call.leave(v0, fewTiresInAir);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s1, 0);
        call.leave(s2, 0);
    }
    if (wide(fewTiresInAir) == 0)
    {
        grip = as<Vehicle>(vehicleSaved)->grip;
        f[6] = grip;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
        if (bozo::fcond(ctx))
        {
            f[0] = as<Vehicle>(vehicleSaved)->steerRatio;
            goto slipFactor;
        }
        airborne = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) == 0)
        {
            as<Vehicle>(vehicleSaved)->padDriveByte2 = 0;
        }
        else
        {
            padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte3;
            call.leave(v0, padDriveByte3);
            as<Vehicle>(vehicleSaved)->flags488Byte7 = 0;
            if (wide(padDriveByte3) == 0)
                goto done;
            turbo = as<Vehicle>(vehicleSaved)->turbo;
            f[0] = turbo;
            c0_133 = 0x3e083127u; // 0.133f
            f[20] = c0_133;
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_133, turbo));
            if (!bozo::fcond(ctx))
            {
                flags488Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte6));
                call.leave64(v0, flags488Byte6);
                call.leave64(ra, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedRa);
                if (flags488Byte6 == 0)
                    goto restore;
            }
            if (call.callGuest(8, kVehicleDecrementTurbo, kStuckTurboBurnt, {argIn64(a0, thisVehicle.full())})) return;
        stuckTurboBurnt:
            turbo2 = as<Vehicle>(vehicleSaved)->turbo;
            f[0] = turbo2;
            bozo::fcompare(ctx, bozo::ps2f::le(turbo2, f[20]));
            call.leave64(ra, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedRa);
            if (!bozo::fcond(ctx))
                goto restore;
            call.move(a0, s0);
            call.leave64(s2, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS2);
            call.leave64(s1, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS1);
            call.leave64(s0, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS0);
            f[26] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF26;
            f[25] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF25;
            f[24] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF24;
            f[23] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF23;
            f[22] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF22;
            f[21] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF21;
            f[20] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF20;
            call.leave(sp, call.sp() + 0x80);
            call.jumpGuest(kPlayUniversalEmptySound);
            return;
        }
        as<Vehicle>(vehicleSaved - 0x4)->padDriveByte4 = 0;
        as<Vehicle>(vehicleSaved - 0x4)->padButtonsByte = 0;
    }
    else
    {
        f[6] = as<Vehicle>(vehicleSaved)->grip;
    }
    f[0] = as<Vehicle>(vehicleSaved)->steerRatio;
slipFactor:
    c0_82 = 0x3f4ccccdu; // 0.8f
    f[1] = c0_82;
    absSteer = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_82, absSteer));
    driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
    slipScale = driftVectorY;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = 0x3f000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, driftVectorY));
        if (bozo::fcond(ctx))
        {
            slipScale = 0x3f000000u;
            goto checkGrip;
        }
        c0_1 = 0x3dcccccdu; // 0.1f
        f[0] = c0_1;
        bozo::fcompare(ctx, bozo::ps2f::lt(slipScale, c0_1));
        if (bozo::fcond(ctx))
        {
            slipScale = c0_1;
        }
    }
checkGrip:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    speedChange = 0u;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f800000); // 1.0f
        slipScale = 0x3f800000u;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    if (!bozo::fcond(ctx))
    {
        eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xe8);
        f[2] = eXCEPTION_TABLE_4f6e142;
        c0_707 = 0x3f34fdf4u; // 0.707f
        f[0] = c0_707;
        bozo::fcompare(ctx, bozo::ps2f::lt(eXCEPTION_TABLE_4f6e142, c0_707));
        if (bozo::fcond(ctx))
        {
            {
                {
                    const uint32_t slopeHalf = bozo::fmul(ctx, eXCEPTION_TABLE_4f6e142, 0x3f000000u);
                    c0_66 = 0x3f28f5c3u; // 0.66f
                    const uint32_t slopeFactor = bozo::fsub(ctx, 0x3f800000u, slopeHalf);
                    f[0] = slopeHalf;
                    f[1] = 0x3f800000u;
                    f[2] = c0_66;
                    f[20] = slopeFactor;
                }
                call.leave(at, 0x3f800000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_66));
            if (bozo::fcond(ctx))
            {
                f[20] = c0_66;
                goto backward;
            }
            c1_34 = 0x3fab851fu; // 1.34f
            f[0] = c1_34;
            bozo::fcompare(ctx, bozo::ps2f::lt(c1_34, f[20]));
            if (bozo::fcond(ctx))
            {
                f[20] = c1_34;
                goto backward;
            }
             goto backward;
        }
        f[20] = 0x3c23d70au; // 0.01f
         goto backward;
    }
    slopeScale = 0x3f800000u;
backward:
    f[2] = 0;
    call.leave(at, 0x40000000); // 2.0f
    f[0] = 0x40000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], 0u));
    swappedSlope = bozo::fsub(ctx, 0x40000000u, slopeScale);
    otherSlope = swappedSlope;
    if (bozo::fcond(ctx))
    {
        f[0] = slopeScale;
        slopeScale = swappedSlope;
        otherSlope = f[0];
    }
    {
        const uint32_t topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
        const uint32_t topSpeedScale = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t slopedTopSpeed = bozo::fmul(ctx, topSpeed, slopeScale);
        c0_195556 = 0x3e483fb7u; // 0.195556f
        const uint32_t scaledTopSpeed = bozo::fmul(ctx, slopedTopSpeed, topSpeedScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(scaledTopSpeed, c0_195556));
        f[0] = slopedTopSpeed;
        f[3] = c0_195556;
        f[4] = topSpeedScale;
        f[7] = topSpeedScale;
        frameTopSpeed = scaledTopSpeed;
    }
    if (bozo::fcond(ctx))
    {
        frameTopSpeed = c0_195556;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    slopePull = 0u;
    if (bozo::fcond(ctx))
        goto readTurbo;
    {
        const uint32_t eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xe8);
        const uint32_t c2_68889 = 0x402c16c1u; // 2.68889f
        const uint32_t slopeGrade = bozo::fmul(ctx, eXCEPTION_TABLE_4f6e14, c2_68889);
        const uint32_t slopePullMag = bozo::fadd(ctx, slopeGrade, slopeGrade);
        negSlopePullMag = slopePullMag ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], negSlopePullMag));
        f[0] = slopePullMag;
        f[1] = c2_68889;
        slopePull = negSlopePullMag;
    }
    if (!bozo::fcond(ctx))
    {
        slopePull = bozo::fadd(ctx, negSlopePullMag, f[3]);
    }
    else
    {
        reducedPull = bozo::fsub(ctx, slopePull, f[3]);
        slopePull = reducedPull;
        bozo::fcompare(ctx, bozo::ps2f::lt(reducedPull, f[2]));
         goto pullCrossed;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], slopePull));
pullCrossed:
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
        goto checkTurbo;
    }
    slopePull = f[2];
readTurbo:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
checkTurbo:
    slopePull = bozo::fmul(ctx, slopePull, f[7]);
    if (call.reg64(v0) == 0)
        goto normalTarget;
    turbo3 = as<Vehicle>(vehicleSaved)->turbo;
    f[0] = turbo3;
    c0_1332 = 0x3e083127u; // 0.133f
    f[25] = c0_1332;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_1332, turbo3));
    if (bozo::fcond(ctx))
    {
        f[0] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    }
    else
    {
        flags488Byte62 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte6));
        call.leave64(v0, flags488Byte62);
        if (flags488Byte62 == 0)
        {
            as<Vehicle>(vehicleSaved)->targetSpeed = frameTopSpeed;
            goto noTurbo;
        }
        turboTop = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    }
    call.move(a0, s0);
    {
        const uint32_t turboTopSloped = bozo::fmul(ctx, turboTop, slopeScale);
        const uint32_t turboTarget = bozo::fmul(ctx, turboTopSloped, f[4]);
        as<Vehicle>(vehicleSaved)->targetSpeed = turboTarget;
        f[0] = turboTarget;
    }
    if (call.callGuest(8, kVehicleDecrementTurbo, kTurboBurnt)) return;
turboBurnt:
    turbo4 = as<Vehicle>(vehicleSaved)->turbo;
    f[0] = turbo4;
    bozo::fcompare(ctx, bozo::ps2f::le(turbo4, f[25]));
    if (!bozo::fcond(ctx))
    {
        curSpeed = as<Vehicle>(vehicleSaved)->speed;
        goto checkAccel;
    }
    if (call.callGuest(8, kPlayUniversalEmptySound, kTurboEmpty, {argIn64(a0, call.reg64(s0))})) return;
turboEmpty:
    curSpeed = as<Vehicle>(vehicleSaved)->speed;
    goto checkAccel;
noTurbo:
    as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
    goto checkAccel;
normalTarget:
    as<Vehicle>(vehicleSaved)->targetSpeed = frameTopSpeed;
checkAccel:
    accelTimes4 = as<Vehicle>(vehicleSaved)->accelTimes4;
    f[2] = accelTimes4;
    accelScale = as<Vehicle>(vehicleSaved)->accelScale;
    f[6] = accelScale;
    padDriveByte1 = as<Vehicle>(vehicleSaved)->padDriveByte1;
    call.leave(v0, padDriveByte1);
    accelPush = bozo::fmul(ctx, accelTimes4, accelScale);
    f[0] = accelPush;
    f[3] = bozo::fmul(ctx, accelPush, slipScale);
    if (wide(padDriveByte1) != 0)
    {
        airborne2 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne2);
        if (wide(airborne2) != 0)
        {
            as<Vehicle>(vehicleSaved)->flags488Byte7 = 0;
            goto checkPullBack;
        }
        vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
        call.leave(v1, vehicleKind);
        {
            const bool c = wide(vehicleKind) == 0x180ull;
            call.leave(v0, 1);
            if (c)
                goto accelOff;
        }
        as<Vehicle>(vehicleSaved)->flags488Byte7 = call.reg(v0);
        goto checkPullBack;
    }
accelOff:
    as<Vehicle>(vehicleSaved)->flags488Byte7 = 0;
checkPullBack:
    padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
    call.leave(v0, padDriveByte4);
    if (wide(padDriveByte4) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte2);
    }
    else
    {
        f[6] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(curSpeed, 0u));
        if (bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        {
            {
                brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
                pullBackAmount = call.reg64(v0);
                brakeScale2 = as<Vehicle>(vehicleSaved)->brakeScale;
                pullBackUnder2 = static_cast<int64_t>(pullBackAmount) < 2;
                const uint32_t brakeSloped = bozo::fmul(ctx, brakeDecel, otherSlope);
                const uint32_t brakePull = bozo::fmul(ctx, brakeSloped, brakeScale2);
                f[0] = brakeSloped;
                f[2] = brakePull;
                f[3] = brakeDecel;
                f[4] = brakeScale2;
            }
            call.leave(v0, pullBackUnder2);
            call.leave64(v1, pullBackAmount);
        }
        if (wide(pullBackUnder2) == 0)
        {
            f[0] = static_cast<uint32_t>(pullBackAmount);
            pullBackF = bozo::ps2f::fromInt(f[0]);
            call.leave(at, 0x42fe0000); // 127.0f
            {
                const uint32_t brakePullScaled = bozo::fmul(ctx, f[2], pullBackF);
                const uint32_t brakePullAmount = bozo::fdiv(ctx, brakePullScaled, 0x42fe0000u);
                f[0] = brakePullScaled;
                f[1] = 0x42fe0000u;
                f[2] = brakePullAmount;
            }
        }
        flags478Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4));
        call.leave64(v0, flags478Byte4);
        if (flags478Byte4 != 0)
        {
            call.leave(at, 0x3f400000); // 0.75f
            {
                const uint32_t extraBrake = bozo::fmul(ctx, brakeDecel, 0x3f400000u);
                const uint32_t extraBrakeSloped = bozo::fmul(ctx, extraBrake, otherSlope);
                const uint32_t extraBrakePull = bozo::fmul(ctx, extraBrakeSloped, brakeScale2);
                const uint32_t totalBrakePull = bozo::fadd(ctx, f[2], extraBrakePull);
                f[0] = extraBrakePull;
                f[2] = totalBrakePull;
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[6], curSpeed));
        speedChange = f[2];
        if (bozo::fcond(ctx))
        {
            speedChange = speedChange ^ 0x80000000;
        }
        call.leave(s1, 1);
        goto readTopSpeed;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte);
        goto checkBrake;
    }
    call.leave(at, 0x3f400000); // 0.75f
    {
        const uint32_t reverseTopSpeed = bozo::fmul(ctx, frameTopSpeed, 0x3f400000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, curSpeed));
        const uint32_t negReverseTopSpeed = reverseTopSpeed ^ 0x80000000;
        f[0] = reverseTopSpeed;
        f[1] = 0u;
        frameTopSpeed = negReverseTopSpeed;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t brakeDecel2 = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t brakeScale3 = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t negBrakeDecel = brakeDecel2 ^ 0x80000000;
            const uint32_t accelTimes8 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t reverseBrakeSloped = bozo::fmul(ctx, negBrakeDecel, otherSlope);
            const uint32_t reverseBrakePull = bozo::fmul(ctx, reverseBrakeSloped, brakeScale3);
            f[0] = reverseBrakeSloped;
            f[1] = brakeScale3;
            f[2] = accelTimes8;
            speedChange = reverseBrakePull;
        }
        goto reverseSlip;
    }
    grip2 = as<Vehicle>(vehicleSaved)->grip;
    f[0] = grip2;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip2, f[1]));
    if (!bozo::fcond(ctx))
    {
        orientationForwardWord8 = as<Vehicle>(vehicleSaved)->orientationForwardWord8;
        f[0] = orientationForwardWord8;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], orientationForwardWord8));
        if (bozo::fcond(ctx))
            goto reverseFlat;
        {
            const uint32_t c0_6 = 0x3f19999au; // 0.6f
            c1_3 = 0x3fa66666u; // 1.3f
            const uint32_t gripShortfall = bozo::fsub(ctx, c0_6, f[0]);
            const uint32_t gripSlopeFactor = bozo::fdiv(ctx, gripShortfall, c0_6);
            bozo::fcompare(ctx, bozo::ps2f::lt(c1_3, gripSlopeFactor));
            f[0] = gripShortfall;
            f[1] = c0_6;
            f[2] = c1_3;
            f[20] = gripSlopeFactor;
        }
        if (bozo::fcond(ctx))
        {
            f[20] = c1_3;
            goto reverseBackward;
        }
        c0_01 = 0x3c23d70au; // 0.01f
        f[0] = c0_01;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_01));
        if (bozo::fcond(ctx))
        {
            f[20] = c0_01;
            goto reverseBackward;
        }
         goto reverseBackward;
    }
reverseFlat:
    f[20] = 0x3f800000u;
reverseBackward:
    f[0] = 0;
    call.leave(at, 0x40000000); // 2.0f
    f[1] = 0x40000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(curSpeed, 0u));
    swappedSlope2 = bozo::fsub(ctx, 0x40000000u, f[20]);
    otherSlope = swappedSlope2;
    if (bozo::fcond(ctx))
    {
        slopeScale = swappedSlope2;
    }
    padDriveByte32 = as<Vehicle>(vehicleSaved)->padDriveByte3;
    call.leave(v1, padDriveByte32);
    call.leave(v0, 2);
    if (wide(padDriveByte32) != 2ull)
    {
        f[0] = as<Vehicle>(vehicleSaved)->accel;
    }
    else
    {
        {
            const uint32_t accelTimes82 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t c0_8 = 0x3f4ccccdu; // 0.8f
            const uint32_t c1_32 = 0x3fa66666u; // 1.3f
            const uint32_t turboAccel = bozo::fmul(ctx, accelTimes82, c0_8);
            const uint32_t boostedTopSpeed = bozo::fmul(ctx, frameTopSpeed, c1_32);
            const uint32_t turboAccelSloped = bozo::fmul(ctx, turboAccel, slopeScale);
            const uint32_t turboPush = bozo::fmul(ctx, turboAccelSloped, f[6]);
            const uint32_t negTurboPush = turboPush ^ 0x80000000;
            f[0] = turboPush;
            f[1] = c1_32;
            f[2] = accelTimes82;
            f[3] = negTurboPush;
            frameTopSpeed = boostedTopSpeed;
        }
        goto reverseSign;
    }
    {
        {
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t accelSloped = bozo::fmul(ctx, f[0], slopeScale);
            padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
            driveBelow2 = static_cast<int64_t>(wide(padDriveByte2)) < 2;
            const uint32_t accelPush2 = bozo::fmul(ctx, accelSloped, f[6]);
            const uint32_t pushGap = bozo::fsub(ctx, f[3], accelPush2);
            const uint32_t pushGapScaled = bozo::fmul(ctx, pushGap, speedRatio);
            const uint32_t reversePush = bozo::fsub(ctx, f[3], pushGapScaled);
            const uint32_t negReversePush = reversePush ^ 0x80000000;
            f[0] = reversePush;
            f[1] = speedRatio;
            f[3] = negReversePush;
        }
        call.leave(v0, driveBelow2);
        call.leave(v1, padDriveByte2);
    }
    if (wide(driveBelow2) == 0)
    {
        {
            const uint32_t reverseInputInt = padDriveByte2;
            const uint32_t reverseInputF = bozo::ps2f::fromInt(reverseInputInt);
            const uint32_t c0_00787402 = 0x3c010204u; // 0.00787402f
            const uint32_t accelTimes83 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t reverseTopScaled = bozo::fmul(ctx, reverseInputF, frameTopSpeed);
            const uint32_t reverseTopSpeed2 = bozo::fmul(ctx, reverseTopScaled, c0_00787402);
            f[0] = reverseTopScaled;
            f[1] = c0_00787402;
            f[2] = accelTimes83;
            frameTopSpeed = reverseTopSpeed2;
        }
    }
    else
    {
        f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
    }
reverseSign:
    bozo::fcompare(ctx, bozo::ps2f::lt(frameTopSpeed, curSpeed));
    speedChange = f[3];
    if (!bozo::fcond(ctx))
    {
        speedChange = speedChange ^ 0x80000000;
    }
reverseSlip:
    slipSq = bozo::fmul(ctx, slipScale, slipScale);
    f[0] = slipSq;
    drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting);
    speedChange = bozo::fmul(ctx, speedChange, slipSq);
    if (drifting != 0)
    {
        absSlip = slipScale & 0x7FFFFFFFu;
        c0_97 = 0x3f7851ecu; // 0.97f
        f[0] = c0_97;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSlip, c0_97));
        if (!bozo::fcond(ctx))
        {
            driftFrames = as<Vehicle>(vehicleSaved)->driftTime;
            goto reverseDrift;
        }
        speedChange = 0;
    }
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    goto applySlip;
reverseDrift:
    call.leave(v0, static_cast<int64_t>(driftFrames.full()) < 180);
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    if (call.reg64(v0) == 0)
        goto applySlip;
    f[0] = driftFrames;
    driftFramesF = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43340000); // 180.0f
    f[1] = 0x43340000u;
    f[0] = bozo::fmul(ctx, speedChange, driftFramesF);
    goto driftScale;
checkBrake:
    if (call.reg64(v0) == 0)
        goto coast;
    flags488Byte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte7));
    call.leave64(v0, flags488Byte7);
    flagsByte7 = as<Vehicle>(vehicleSaved)->flags488Byte7;
    if (flags488Byte7 != 0)
    {
        {
            peelFrames = as<Vehicle>(vehicleSaved)->peelFrames;
            shortPeel = static_cast<int64_t>(wide(peelFrames)) < 15;
            call.leave(v0, shortPeel);
            call.leave(v1, peelFrames);
        }
        if (wide(shortPeel) == 0)
        {
            f[3] = f[2];
        }
        else
        {
            peelFramesF = bozo::ps2f::fromInt(peelFrames);
            call.leave(at, 0x41700000); // 15.0f
            {
                const uint32_t peelScaled = bozo::fmul(ctx, peelFramesF, f[2]);
                const uint32_t peelPush = bozo::fdiv(ctx, peelScaled, 0x41700000u);
                f[0] = peelScaled;
                f[1] = 0x41700000u;
                f[3] = peelPush;
            }
        }
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        f[3] = bozo::fmul(ctx, f[3], f[6]);
    }
    else
    {
        padDriveByte33 = as<Vehicle>(vehicleSaved)->padDriveByte3;
        call.leave(v0, padDriveByte33);
        if (wide(padDriveByte33) == 0)
        {
            driveInput = as<Vehicle>(vehicleSaved)->padDriveByte;
            goto brakeAmount;
        }
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    }
    {
        const uint32_t topSpeedScale2 = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t turboTopSloped2 = bozo::fmul(ctx, f[4], slopeScale);
        targetSpeed = as<Vehicle>(vehicleSaved)->targetSpeed;
        const uint32_t turboTopTarget = bozo::fmul(ctx, turboTopSloped2, topSpeedScale2);
        bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, turboTopTarget));
        f[0] = turboTopTarget;
        f[1] = topSpeedScale2;
        f[2] = targetSpeed;
        frameTopSpeed = turboTopTarget;
    }
    if (!bozo::fcond(ctx))
    {
        f[0] = targetSpeed;
    }
    as<Vehicle>(vehicleSaved)->targetSpeed = f[0];
    goto belowTop;
brakeAmount:
    call.leave(v0, static_cast<int64_t>(driveInput.full()) < 2);
    if (call.reg64(v0) != 0)
    {
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        goto belowTop;
    }
    call.leave(v0, driveInput.full() < 0x5full);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x7f);
        if (!c)
        {
            {
                const uint32_t accelInputInt = driveInput;
                const uint32_t accelInputF = bozo::ps2f::fromInt(accelInputInt);
                const uint32_t c1_33333 = 0x3faaaaabu; // 1.33333f
                const uint32_t boostedInput = bozo::fmul(ctx, accelInputF, c1_33333);
                boostedInputInt = bozo::ps2f::toInt(boostedInput);
                f[0] = boostedInput;
                f[1] = boostedInputInt;
            }
            call.leave(v0, boostedInputInt);
            as<Vehicle>(vehicleSaved)->padDriveByte = boostedInputInt;
            goto brakeScale;
        }
    }
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
brakeScale:
    padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte);
    {
        const uint32_t c0_007874022 = 0x3c010204u; // 0.00787402f
        const uint32_t accelInputInt2 = padDriveByte;
        const uint32_t accelInputF2 = bozo::ps2f::fromInt(accelInputInt2);
        const uint32_t turboTopSpeed = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        const uint32_t topSpeedByInput = bozo::fmul(ctx, accelInputF2, frameTopSpeed);
        const uint32_t inputTopSpeed = bozo::fmul(ctx, topSpeedByInput, c0_007874022);
        f[0] = topSpeedByInput;
        f[1] = c0_007874022;
        f[4] = turboTopSpeed;
        frameTopSpeed = inputTopSpeed;
    }
belowTop:
    bozo::fcompare(ctx, bozo::ps2f::lt(curSpeed, frameTopSpeed));
    if (!bozo::fcond(ctx))
    {
        f[0] = as<Vehicle>(vehicleSaved)->accel;
        goto aboveTop;
    }
    grip3 = as<Vehicle>(vehicleSaved)->grip;
    f[0] = grip3;
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip3, 0u));
    if (!bozo::fcond(ctx))
    {
        eXCEPTION_TABLE_4f6e143 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xe8);
        f[0] = eXCEPTION_TABLE_4f6e143;
        c0_62 = 0x3f19999au; // 0.6f
        f[1] = c0_62;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_62, eXCEPTION_TABLE_4f6e143));
        f[20] = 0u;
        if (!bozo::fcond(ctx))
        {
            gripShortfall2 = bozo::fsub(ctx, c0_62, eXCEPTION_TABLE_4f6e143);
            f[0] = gripShortfall2;
            f[20] = bozo::fdiv(ctx, gripShortfall2, c0_62);
        }
        c1_33 = 0x3fa66666u; // 1.3f
        f[0] = c1_33;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_33, f[20]));
        if (bozo::fcond(ctx))
        {
            f[20] = c1_33;
            goto brakeBackward;
        }
        c0_012 = 0x3c23d70au; // 0.01f
        f[0] = c0_012;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_012));
        if (!bozo::fcond(ctx))
            goto brakeBackward;
        f[20] = f[0];
    }
    else
    {
        f[20] = 0x3f800000u;
    }
brakeBackward:
    f[1] = 0;
    call.leave(at, 0x40000000); // 2.0f
    f[0] = 0x40000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(curSpeed, 0u));
    swappedSlope3 = bozo::fsub(ctx, 0x40000000u, f[20]);
    otherSlope = swappedSlope3;
    if (bozo::fcond(ctx))
    {
        slopeScale = swappedSlope3;
        bozo::fcompare(ctx, bozo::ps2f::lt(curSpeed, 0u));
    }
    call.leave(v0, flagsByte7 << 24);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t brakeDecel3 = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t brakeScale4 = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t accelBrakeSloped = bozo::fmul(ctx, brakeDecel3, slopeScale);
            const uint32_t accelTimes84 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t accelBrakePull = bozo::fmul(ctx, accelBrakeSloped, brakeScale4);
            f[0] = accelBrakeSloped;
            f[1] = brakeScale4;
            f[2] = accelTimes84;
            f[3] = accelBrakePull;
        }
        goto checkAuto;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
    }
    else
    {
        pushSloped = bozo::fmul(ctx, f[3], slopeScale);
        f[0] = pushSloped;
        f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
        f[3] = bozo::fmul(ctx, pushSloped, f[6]);
        goto readAuto;
    }
    if (call.reg64(v0) == 0)
    {
        f[0] = as<Vehicle>(vehicleSaved)->accel;
    }
    else
    {
        {
            const uint32_t accelTimes85 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t accel8Sloped = bozo::fmul(ctx, accelTimes85, slopeScale);
            const uint32_t accel8Push = bozo::fmul(ctx, accel8Sloped, f[6]);
            f[0] = accel8Sloped;
            f[2] = accelTimes85;
            f[3] = accel8Push;
        }
        goto readAuto;
    }
    {
        const uint32_t pushSlopedB = bozo::fmul(ctx, f[3], slopeScale);
        const uint32_t speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
        const uint32_t accelSlopedB = bozo::fmul(ctx, f[0], slopeScale);
        const uint32_t accelTimes86 = as<Vehicle>(vehicleSaved)->accelTimes8;
        const uint32_t pushGap2 = bozo::fsub(ctx, pushSlopedB, accelSlopedB);
        const uint32_t pushGapScaled2 = bozo::fmul(ctx, pushGap2, speedRatio2);
        const uint32_t forwardPush = bozo::fsub(ctx, pushSlopedB, pushGapScaled2);
        f[0] = pushGapScaled2;
        f[1] = speedRatio2;
        f[2] = accelTimes86;
        f[3] = forwardPush;
    }
readAuto:
    call.leave(v0, flagsByte7 << 24);
checkAuto:
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fmul(ctx, slipScale, slipScale);
    }
    else
    {
        accel = as<Vehicle>(vehicleSaved)->accel;
        pushScaled = bozo::fmul(ctx, f[3], f[6]);
        f[3] = pushScaled;
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t quarterAccel = bozo::fmul(ctx, accel, 0x3e800000u);
            const uint32_t minPush = bozo::fmul(ctx, quarterAccel, f[6]);
            bozo::fcompare(ctx, bozo::ps2f::lt(pushScaled, minPush));
            f[0] = minPush;
            f[1] = 0x3e800000u;
        }
        if (bozo::fcond(ctx))
        {
            f[3] = f[0];
        }
        slipSquared = bozo::fmul(ctx, slipScale, slipScale);
    }
    drifting2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting2);
    speedChange = bozo::fmul(ctx, f[3], slipSquared);
    if (drifting2 == 0)
        goto applySlip;
    c0_972 = 0x3f7851ecu; // 0.97f
    f[0] = c0_972;
    bozo::fcompare(ctx, bozo::ps2f::lt(slipScale, c0_972));
    if (!bozo::fcond(ctx))
    {
        driftFrames = as<Vehicle>(vehicleSaved)->driftTime;
    }
    else
    {
        speedChange = 0;
        f[0] = bozo::fmul(ctx, 0u, slipScale);
        goto applyChange;
    }
    call.leave(v0, static_cast<int64_t>(driftFrames.full()) < 180);
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fmul(ctx, speedChange, slipScale);
        goto applyChange;
    }
    f[0] = driftFrames;
    driftFramesF2 = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43340000); // 180.0f
    f[1] = 0x43340000u;
    f[0] = bozo::fmul(ctx, speedChange, driftFramesF2);
driftScale:
    speedChange = bozo::fdiv(ctx, f[0], f[1]);
    goto applySlip;
aboveTop:
    {
        const uint32_t excessSpeed = bozo::fsub(ctx, curSpeed, frameTopSpeed);
        const uint32_t topSpeedScale3 = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t f0Value9 = f[0] ^ 0x80000000;
        const uint32_t negExcessSpeed = excessSpeed ^ 0x80000000;
        const uint32_t maxSlowdown = bozo::fmul(ctx, f0Value9, topSpeedScale3);
        bozo::fcompare(ctx, bozo::ps2f::lt(negExcessSpeed, maxSlowdown));
        f[0] = maxSlowdown;
        f[1] = excessSpeed;
        f[2] = topSpeedScale3;
        f[3] = negExcessSpeed;
    }
    if (bozo::fcond(ctx))
    {
        f[3] = f[0];
    }
    speedChange = f[3];
    goto readInertia;
coast:
    bozo::fcompare(ctx, bozo::ps2f::eq(curSpeed, slopePull));
    if (bozo::fcond(ctx))
    {
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        goto readInertia;
    }
    falling = as<Vehicle>(vehicleSaved)->falling;
    call.leave(v0, falling);
    speedChange = 0x3ba3d70au; // 0.005f
    if (wide(falling) != 0)
    {
        speedChange = 0x3b23d70au; // 0.0025f
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(slopePull, curSpeed));
    if (bozo::fcond(ctx))
    {
        f[0] = otherSlope ^ 0x80000000;
        speedChange = bozo::fmul(ctx, speedChange, f[0]);
    }
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(curSpeed, 0u));
    call.leave(s2, 1);
    if (!bozo::fcond(ctx))
    {
        airborne3 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne3);
        if (wide(airborne3) != 0)
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        pitchDelta = as<Vehicle>(vehicleSaved)->pitchDelta;
        f[12] = pitchDelta;
        bozo::fcompare(ctx, bozo::ps2f::eq(pitchDelta, f[2]));
        if (bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        turnSpeed = bozo::fmul(ctx, f[12], curSpeed);
        f[0] = turnSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], turnSpeed));
        if (!bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        call.leave(at, 0x41200000); // 10.0f
        {
            rad15 = 0x3e860a92u; // 0.261799f
            const uint32_t turnAngle10 = bozo::fmul(ctx, f[12], 0x41200000u);
            const uint32_t absTurnAngle = turnAngle10 & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(rad15, absTurnAngle));
            f[0] = absTurnAngle;
            f[1] = turnAngle10;
            f[3] = rad15;
        }
        if (!bozo::fcond(ctx))
        {
            f[12] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
            f[1] = 0xbe860a92u; // -0.261799f
            if (bozo::fcond(ctx))
            {
                f[1] = rad15;
            }
            f[12] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        turnAngleScaled = bozo::fmul(ctx, f[1], f[12]);
        f[12] = bozo::fsub(ctx, f[1], turnAngleScaled);
        if (call.callGuest(8, kCosf, kTurnCosine)) return;
    turnCosine:
        {
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t turboTopSpeed2 = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            const uint32_t turnedSpeed = bozo::fmul(ctx, speed, turnCos);
            const uint32_t accelTimes87 = as<Vehicle>(vehicleSaved)->accelTimes8;
            as<Vehicle>(vehicleSaved)->speed = turnedSpeed;
            f[1] = turnedSpeed;
            f[2] = accelTimes87;
            f[4] = turboTopSpeed2;
            curSpeed = turnedSpeed;
        }
        goto applySlip;
    }
readTopSpeed:
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
readInertia:
    f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
applySlip:
    f[0] = bozo::fmul(ctx, speedChange, slipScale);
applyChange:
    finalChange = bozo::fmul(ctx, f[0], slipScale);
    speedChange = finalChange;
    if (call.reg64(s1) == 0)
    {
        if (call.reg64(s2) == 0)
        {
            f[0] = bozo::fadd(ctx, curSpeed, finalChange);
            goto setSpeed;
        }
    }
    f[1] = slopePull;
    if (call.reg64(s1) != 0)
    {
        f[1] = 0;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], curSpeed));
    speed3 = bozo::fadd(ctx, curSpeed, speedChange);
    f[0] = speed3;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(speed3, f[1]));
        as<Vehicle>(vehicleSaved)->speed = speed3;
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], speed3));
        as<Vehicle>(vehicleSaved)->speed = speed3;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->speed = f[1];
        goto readSpin;
    }
    f[0] = as<Vehicle>(vehicleSaved)->maxAccelPitch;
    goto spin;
setSpeed:
    as<Vehicle>(vehicleSaved)->speed = f[0];
readSpin:
    f[0] = as<Vehicle>(vehicleSaved)->maxAccelPitch;
spin:
    frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v0, frozen);
    {
        const uint32_t pitchPush = bozo::fmul(ctx, f[0], speedChange);
        const uint32_t newPitchTarget = bozo::fdiv(ctx, pitchPush, f[2]);
        as<Vehicle>(vehicleSaved)->pitchTarget = newPitchTarget;
        f[0] = newPitchTarget;
    }
    if (frozen != 0)
    {
        {
            const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
            recentCarHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 181;
            f[0] = as<Vehicle>(vehicleSaved)->speed;
            call.leave(v0, recentCarHit);
        }
        if (wide(recentCarHit) != 0)
            goto speedFraction;
        airborne4 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne4);
        if (wide(airborne4) != 0)
        {
            c0_05 = 0x3d4ccccdu; // 0.05f
            f[1] = c0_05;
            f[0] = bozo::fmul(ctx, f[0], c0_05);
        }
        else
        {
            f[1] = 0x3f000000u;
            f[0] = bozo::fmul(ctx, f[0], 0x3f000000u);
        }
        as<Vehicle>(vehicleSaved)->speed = f[0];
    }
    f[0] = as<Vehicle>(vehicleSaved)->speed;
speedFraction:
    call.leave(at, 0x3f800000); // 1.0f
    {
        one2 = 0x3f800000u;
        const uint32_t absSpeed = f[0] & 0x7FFFFFFFu;
        const uint32_t newSpeedRatio = bozo::fdiv(ctx, absSpeed, f[4]);
        as<Vehicle>(vehicleSaved)->absSpeed = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(one2, newSpeedRatio));
        as<Vehicle>(vehicleSaved)->speedRatio = newSpeedRatio;
        f[0] = absSpeed;
        f[1] = newSpeedRatio;
        f[2] = one2;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->speedRatio = one2;
    }
done:
    call.leave64(ra, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedRa);
restore:
    call.leave64(s2, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedS0);
    f[26] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF26;
    f[25] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF25;
    f[24] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF24;
    f[23] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF23;
    f[22] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF22;
    f[21] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF21;
    f[20] = as<VehicleVehicleUpdateSpeedFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1a96b0, 0x1a9764u, 0x1a99a8u, 0x1a99c4u, 0x1aa024u);
TMB_WAITS(0x1a96b0);

// void Vehicle::vehicleCheckForCombos(void): acts on the button combo just entered: a player's (state +0x580 1) is
// the word at its controller +0x2000, an AI car's (state 2) its brain +0x2004's +0x418. No combo: +0x20e0 counts up
// by the frame step +0x20c8; else +0x20e0 = 0 and by the code:
//   1 freeze (FREEZE_ENERGY in +0x2214): +0x2144 = 0, GetLockOn(this + 0x2140, this, &target, &part, 22.5), the
//     launch point (0, 8, 2) turned by the model's matrix (+0x2018 + 0x20) plus +0x1d0 into +0x2760 and
//     CreateWeapon(game, 0xe, this, target, 0); 0x10304 the same (MINION_ENERGY) from (0, 12, 5) with +0x2270 = 1,
//     then CreateWeapon(game, 0x1f, ...) three times. Too little energy: PlayUniversalEmptySound(this).
//   3: +0x2144 = 1 and +0x21e8 = 0 when the selected weapon's (+0x2140) count +0x2148[] is not above +0x21d4.
//   4 / 5 mines: from +0x2620 turned by the matrix +0xd0 plus +0x1d0 (into +0x2760), CreateWeapon(game, 0xf, this,
//     0, 0) for DROP_MINE_ENERGY, or with +0x2274 = 1 for twice that (code 5, or 4 with the controller's charge +0x20
//     past DROP_MINE_CHARGE_UP); a player's charge is then cleared.
//   6: with weapon 4 selected, +0x21e8 = 0 and +0x23b0 = 1. 7 shield (no +0x484, SHIELD_ENERGY): hierSetSwitch on
//     +0x204c and +0x2050, +0x48b = 0, +0x484 = 1. 8 cloak (no +0x487, CLOAK_ENERGY): +0x487 = 1, +0x45c = 60,
//     +0x458 = 0, the model and +0x201c hidden (+0xc = 0), Shadow2ndOnOff(this, 0), +0x2b10 = particleCreateFx(
//     this + 0x1d0, model + 0x20, 0x4b, ...) and PlayCloakingSound(this + 0x2b20).
//   9 (+0x2140 at 1, no +0x23bc, +0x22c8 above 0, +0x21d4 not under +0x214c), by kind +0x20a8: 0xa0 +0x247c = 1 and
//     +0x2480 = 30; 0x160 +0x593 = 1, +0x2478 = 1, +0x5a5 = 0; 0x120 the same with +0x24c4 = 1 and
//     ActivateHearseMachineGunPopupSound(this). 10 / 11 / 12 (kind 0xa0, +0x2140 1, no +0x23bc): +0x247c = 2 / 3 /
//     4, +0x2480 = 30 / 30 / 60. These clear +0x21e8.
//   0x6030701, 0x1020304, 0x10707, 0x2080808, 0x50707 toggle +0x489, +0x48a, +0x48d, +0x48c and +0x2234 (with
//     TheGame::AddMessage 0xbf..0xc4 on, 0xc7..0xcb off; turning +0x489 or +0x48c on also fills turbo +0x410 = 100,
//     +0x22c4 = 30 and the counts +0x22c8..+0x22e4 = 1), 0x4030705 sets MIN_REGEN_COUNT + 0x20 = 5 and
//     MAX_REGEN_COUNT + 0x20 = 10 (message 0xc5), 0x7010701 sets the controller's +0x24 = 1, +0x28 = 0; each then
//     clears the inputs (bytes +0x591..+0x594, +0x5a3..+0x5a6, +0x21d4) and plays PlayUniversalYouDidGoodSound (or
//     PlayFoundGodModeSound for +0x489) on the player's sound record (game + 0x1abe50 + +0x20b4 * 0xa00 + 0x7e4).
//   0x6080705 energy for health: the energy / 100 plus the eight counts +0x22c8.. (cleared), at most 25, restored
//     as health (vehicleRestoreHealth(this, n * 0.01)), ReverseAnimation(this + 0x2140, this, +0x2140, 1, 2.0),
//     message 0xc3, +0x22c4 = +0x410 = +0x2208 = +0x220c = 0 (+0x23c0 = 1 with +0x23bc); kind 0x20 on weapon 1
//     stops its charge-up sound (+0x2820); with +0x243c the animations 0x14, 0x16, 0x17 of kind + 6 run backward at
//     speed 2, +0x243c = 0, +0x2440 = 1 and TriggerSweettoothFoldingInSound; with +0x2394 ClearSatelliteReticle(
//     game + 0x190c20, this); the inputs cleared and PlayEnergyForHealthSound(this).
//   0x50505 (kind 0x120, no +0x23bc, +0x22c8 above 0): +0x24c4 = 2, +0x593 = 1, +0x2140 = 1, +0x5a5 = 0; then the
//     bytes +0x591, +0x592, +0x5a3, +0x5a4 cleared.
//   0x6030603 (controller +0x24 set, +0x28 past 600): the shell's tables at shell + 0x18000 + 0x2220 / 0x2258 /
//     0x2290 (14 words each) and the +0xa8-matched entries at shell + 0x1a220 for 0x20..0x200 (+0x94 below and the
//     word itself when 1) cleared, 21 words down from shell + 0x1a21c cleared, PlayFoundGodModeSound and
//     TheGame::AddMessage(game, 0xe8, 0, +0x20c0, 1).
// s1 this, s0 this + 0x2140 / sp+0x10 (animation handle), sp+0x20 / 0x24 the lock-on's target and part, sp+0 the
// launch point.
TMB_ROUTINE(0x1af4c0, "vehicleCheckForCombos__7Vehicle", calls, none)
{
    uint32_t restoreUnitsF;
    uint32_t energy12;
    uint64_t savedS1;
    uint64_t savedS12;
    uint64_t savedS13;
    uint64_t savedS14;
    uint64_t savedS15;
    uint64_t savedS16;
    uint64_t savedS17;
    uint64_t savedS18;
    uint32_t controller2;
    uint32_t state2;
    uint32_t controller3;
    uint32_t launcherWeapon3;
    uint64_t shieldUp;
    uint64_t cloaked;
    uint64_t savedS19;
    uint32_t vehicleKind4;
    uint32_t specialActive;
    uint32_t launcherWeapon4;
    uint32_t weaponAmmo2;
    uint32_t specialActive2;
    uint32_t launcherWeapon5;
    uint32_t weaponAmmo3;
    uint32_t specialActive3;
    uint32_t launcherWeapon6;
    uint32_t weaponAmmo4;
    uint32_t launcherWeapon7;
    uint32_t weaponAmmo5;
    uint32_t vehicleKind5;
    uint32_t specialActive4;
    uint32_t launcherWeapon8;
    uint32_t weaponAmmo6;
    uint32_t vehicleKind6;
    uint32_t specialActive5;
    uint32_t launcherWeapon9;
    uint32_t weaponAmmo7;
    uint32_t vehicleKind7;
    uint32_t specialActive6;
    uint32_t playerIndex3;
    uint32_t playerIndex4;
    uint32_t playerIndex5;
    uint32_t specialActive7;
    uint32_t vehicleKind8;
    uint32_t launcherWeapon10;
    uint32_t weaponReticle;
    uint32_t game13;
    uint32_t playerIndex6;
    uint32_t vehicleKind9;
    uint32_t specialActive8;
    uint32_t weaponAmmo8;
    uint32_t controller4;
    uint32_t controller5;
    uint32_t unlockCodeArmed;
    uint64_t savedS110;
    uint32_t carSelectId;
    uint64_t savedS111;
    uint32_t stateForA0;
    uint32_t dROP_MINE_ENERGY;
    uint32_t stillCooling;
    uint32_t ammoSlotsLeft;
    uint32_t moreMovies;
    uint32_t game12;
    uint32_t playerIndex;
    uint32_t state;
    uint32_t mineCharging;
    uint32_t doubleMineAffordable;
    uint32_t doubleMineAffordable2;
    uint32_t shieldAffordable;
    uint32_t cloakAffordable;
    uint64_t comboCode1;
    uint32_t stillCooling2;
    uint32_t stillCooling3;
    uint32_t stillCooling4;
    uint64_t flags488Byte12;
    uint64_t flags488Byte22;
    uint64_t flags488Byte52;
    uint64_t comboCode2;
    uint64_t flags488Byte42;
    uint64_t megaGunsCheat2;
    uint32_t recentInit;
    uint64_t comboCode3;
    uint64_t comboCode4;
    uint32_t freezeAffordable;
    uint32_t minionAffordable;
    uint64_t hudBase;
    uint32_t below26;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kGetLockOn = 0x14ba40, kReverseAnimation = 0x14c958, kCreateWeapon = 0x1515b8, kShadow2ndOnOff = 0x15e598, kPlayCloakingSound = 0x16cc70, kPlayEnergyForHealthSound = 0x16d020, kPlayUniversalEmptySound = 0x16d078, kTriggerSweettoothFoldingInSound = 0x17be30, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kActivateHearseMachineGunPopupSound = 0x17d6a8, kPlayUniversalYouDidGoodSound = 0x1867c0, kPlayFoundGodModeSound = 0x186880, kVehicleRestoreHealth = 0x1ae0c8, kClearSatelliteReticle = 0x1bab00, kAnimationGetHandle = 0x1bdc20, kAnimationStartReverse = 0x1bdee0, kAnimationSetSpeed = 0x1be2e0, kHierSetSwitch = 0x1d4ff8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kParticleCreateFx = 0x1e67d0, kFreezeLocked = 0x1af6d0, kFreezePoint = 0x1af6ec, kFreezeTurned = 0x1af700, kFreezePlaced = 0x1af710, kFreezeFired = 0x1af728, kMinionLocked = 0x1af760, kMinionPoint = 0x1af77c, kMinionTurned = 0x1af790, kMinionPlaced = 0x1af7a0, kMinionFired = 0x1af7c0, kMinionFired2 = 0x1af7dc, kMinionFired3 = 0x1af7f4, kMinionFired4 = 0x1af80c, kBigMineTurned = 0x1af890, kBigMinePlaced = 0x1af8a0, kBigMineDropped = 0x1af8c0, kMineTurned = 0x1af8fc, kMinePlaced = 0x1af90c, kMineDropped = 0x1af924, kMineDone = 0x1af940, kBigMine5Turned = 0x1af980, kBigMine5Placed = 0x1af990, kBigMine5Dropped = 0x1af9b0, kShieldOn1 = 0x1afa10, kShieldOn2 = 0x1afa1c, kCloakShadowOff = 0x1afa88, kCloakFx = 0x1afac4, kCloakSound = 0x1afad0, kNoEnergy = 0x1afae0, kHearseGun = 0x1afbf0, kCheat489On = 0x1afcec, kCheat489Off = 0x1afd54, kCheat489Sound = 0x1afdb8, kCheat48aOn = 0x1afde8, kCheat48aOff = 0x1afe08, kCheat48dOn = 0x1afe88, kCheat48dOff = 0x1afea8, kCheat48cOn = 0x1aff24, kCheat48cOff = 0x1aff78, kHealthRestored = 0x1b0050, kAnimationReversed = 0x1b006c, kHealthMessage = 0x1b0084, kChargeStopped = 0x1b00cc, kFold1Handle = 0x1b00f8, kFold1Speed = 0x1b0104, kFold1Started = 0x1b0110, kFold2Handle = 0x1b0128, kFold2Speed = 0x1b0134, kFold2Started = 0x1b0140, kFold3Handle = 0x1b0158, kFold3Speed = 0x1b0164, kFold3Started = 0x1b0170, kFolded = 0x1b0188, kReticleCleared = 0x1b01a8, kHealthSound = 0x1b01d4, kCheat2234On = 0x1b0204, kCheat2234Off = 0x1b0224, kRegenMessage = 0x1b02a0, kCheatSound = 0x1b037c, kGodModeSound = 0x1b04a8, kDone = 0x1b04c0, kCount = 0x1b0008, kShellTable = 0x1b03b8, kShellEntry = 0x1b0418, kShellGroup = 0x1b0400, kShellWord = 0x1b0468
    };
    const RegVar comboState{call, v1}; // v1, role 126,129
    const RegVar entryCursor{call, v1}; // v1, role 131
    const RegVar movieIndex{call, a3}; // a3, role 60
    const RegVar buttonId{call, a3}; // a3, role 62
    const RegVar shellRecord{call, t1}; // t1, role 60
    const RegVar lockedCursor{call, v0}; // v0, role 197
    const RegVar ammoCursor{call, a0}; // a0, role 63
    const RegVar launcherBase{call, s0}; // s0, role 1
    const RegVar foldAnim{call, s0}; // s0, role 2
    const RegVar comboCar{call, s1}; // s1
    uint32_t self = comboCar; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &animSpeed = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kFreezeLocked:
        goto freezeLocked;
    case kFreezePoint:
        goto freezePoint;
    case kFreezeTurned:
        goto freezeTurned;
    case kFreezePlaced:
        goto freezePlaced;
    case kFreezeFired:
        goto freezeFired;
    case kMinionLocked:
        goto minionLocked;
    case kMinionPoint:
        goto minionPoint;
    case kMinionTurned:
        goto minionTurned;
    case kMinionPlaced:
        goto minionPlaced;
    case kMinionFired:
        goto minionFired;
    case kMinionFired2:
        goto minionFired2;
    case kMinionFired3:
        goto minionFired3;
    case kMinionFired4:
        goto minionFired4;
    case kBigMineTurned:
        goto bigMineTurned;
    case kBigMinePlaced:
        goto bigMinePlaced;
    case kBigMineDropped:
        goto bigMineDropped;
    case kMineTurned:
        goto mineTurned;
    case kMinePlaced:
        goto minePlaced;
    case kMineDropped:
        goto mineDropped;
    case kMineDone:
        goto mineDone;
    case kBigMine5Turned:
        goto bigMine5Turned;
    case kBigMine5Placed:
        goto bigMine5Placed;
    case kBigMine5Dropped:
        goto bigMine5Dropped;
    case kShieldOn1:
        goto shieldOn1;
    case kShieldOn2:
        goto shieldOn2;
    case kCloakShadowOff:
        goto cloakShadowOff;
    case kCloakFx:
        goto cloakFx;
    case kCloakSound:
        goto cloakSound;
    case kNoEnergy:
        goto noEnergy;
    case kHearseGun:
        goto hearseGun;
    case kCheat489On:
        goto cheat489On;
    case kCheat489Off:
        goto cheat489Off;
    case kCheat489Sound:
        goto cheat489Sound;
    case kCheat48aOn:
        goto cheat48aOn;
    case kCheat48aOff:
        goto cheat48aOff;
    case kCheat48dOn:
        goto cheat48dOn;
    case kCheat48dOff:
        goto cheat48dOff;
    case kCheat48cOn:
        goto cheat48cOn;
    case kCheat48cOff:
        goto cheat48cOff;
    case kCount:
        goto count;
    case kHealthRestored:
        goto healthRestored;
    case kAnimationReversed:
        goto animationReversed;
    case kHealthMessage:
        goto healthMessage;
    case kChargeStopped:
        goto chargeStopped;
    case kFold1Handle:
        goto fold1Handle;
    case kFold1Speed:
        goto fold1Speed;
    case kFold1Started:
        goto fold1Started;
    case kFold2Handle:
        goto fold2Handle;
    case kFold2Speed:
        goto fold2Speed;
    case kFold2Started:
        goto fold2Started;
    case kFold3Handle:
        goto fold3Handle;
    case kFold3Speed:
        goto fold3Speed;
    case kFold3Started:
        goto fold3Started;
    case kFolded:
        goto folded;
    case kReticleCleared:
        goto reticleCleared;
    case kHealthSound:
        goto healthSound;
    case kCheat2234On:
        goto cheat2234On;
    case kCheat2234Off:
        goto cheat2234Off;
    case kRegenMessage:
        goto regenMessage;
    case kCheatSound:
        goto cheatSound;
    case kShellTable:
        goto shellTable;
    case kShellGroup:
        goto shellGroup;
    case kShellEntry:
        goto shellEntry;
    case kShellWord:
        goto shellWord;
    case kGodModeSound:
        goto godModeSound;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x70, {{s1, 0x40}, {ra, 0x50}, {s0, 0x30}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedF20 = f[20];
            state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
            as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget = 0;
            as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart = 0;
            stateForA0 = state;
            const uint64_t thisSaved = vehicle;
            self = static_cast<uint32_t>(thisSaved);
            call.leave(v0, 1);
            call.leave(v1, 0);
            call.leave(a0, stateForA0);
            comboCar.setFull(thisSaved);
        }
    }
    if (wide(state) == 1ull)
    {
        {
            const uint32_t controller = as<Vehicle>(self)->controller;
            const uint32_t comboCode = as<Combo>(controller)->comboCode;
            call.leave(v0, controller);
            call.leave(v1, comboCode);
        }
    }
    else
    {
        call.leave(v0, 2);
        if (wide(stateForA0) == 2ull)
        {
            const uint32_t ai = as<Vehicle>(self)->ai;
            const uint32_t fireMode = as<AiRecord>(ai)->fireMode;
            call.leave(v1, fireMode);
        }
    }
    call.leave(v0, 0xc);
    if (call.reg64(v1) == 0)
    {
        {
            const uint32_t noComboTime = as<Vehicle>(self)->noComboTime;
            const uint32_t frameTime = as<Vehicle>(self)->frameTime;
            const uint32_t noComboTime2 = noComboTime + frameTime;
            as<Vehicle>(self)->noComboTime = noComboTime2;
            call.leave(v0, noComboTime2);
            call.leave(v1, frameTime);
        }
        goto done;
    }
    as<Vehicle>(self)->noComboTime = 0;
    if (call.reg64(v1) == call.reg64(v0))
        goto combo12;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 13);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 6);
        if (!c)
        {
            {
                const bool c = call.reg64(v1) == 6ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 7);
                if (c)
                    goto weapon4;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 3);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v1) == 3ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 4);
                        if (c)
                            goto checkWeaponCount;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 1);
                        if (!c)
                        {
                            call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
                            if (call.reg64(v1) == 1ull)
                                goto freeze;
                            savedS1 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
                            comboCar.setFull(savedS1);
                            self = comboCar;
                            goto restore;
                        }
                    }
                    {
                        const bool c = call.reg64(v1) == 4ull;
                        call.leave(v0, 5);
                        if (c)
                            goto mine;
                    }
                    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == call.reg64(v0))
                        goto bigMine;
                    savedS12 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
                    comboCar.setFull(savedS12);
                    self = comboCar;
                    goto restore;
                }
            }
            {
                const bool c = call.reg64(v1) == 9ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 10);
                if (c)
                    goto kindSpecial;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 7);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v1) == 7ull;
                        call.leave(v0, 8);
                        if (c)
                            goto shield;
                    }
                    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == call.reg64(v0))
                        goto cloak;
                    savedS13 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
                    comboCar.setFull(savedS13);
                    self = comboCar;
                    goto restore;
                }
            }
            {
                const bool c = call.reg64(v1) == 0xaull;
                call.leave(v0, 0xb);
                if (c)
                    goto combo10;
            }
            call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto combo11;
            savedS14 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
            comboCar.setFull(savedS14);
            self = comboCar;
            goto restore;
        }
    }
    {
        comboCode1 = 0x2080808ull;
    }
    {
        const bool c = call.reg64(v1) == comboCode1;
        call.leave(v0, static_cast<int64_t>(comboCode1) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto cheat48c;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x6030000);
        if (!c)
        {
            {
                comboCode2 = 0x50505ull;
            }
            {
                const bool c = call.reg64(v1) == comboCode2;
                call.leave(v0, static_cast<int64_t>(comboCode2) < static_cast<int64_t>(call.reg64(v1)));
                if (c)
                    goto combo50505;
            }
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x50000);
                if (!c)
                {
                    {
                        comboCode3 = 0x10304ull;
                    }
                    {
                        const bool c = call.reg64(v1) == comboCode3;
                        call.leave(v0, 0x10000);
                        if (c)
                            goto minionSpecial;
                    }
                    call.leave64(v0, call.reg64(v0) | 0x707ull);
                    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == call.reg64(v0))
                        goto cheat48d;
                    savedS15 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
                    comboCar.setFull(savedS15);
                    self = comboCar;
                    goto restore;
                }
            }
            call.leave64(v0, call.reg64(v0) | 0x707ull);
            {
                const bool c = call.reg64(v1) == call.reg64(v0);
                call.leave(v0, 0x1020000);
                if (c)
                    goto cheat2234;
            }
            call.leave64(v0, call.reg64(v0) | 0x304ull);
            call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto cheat48a;
            savedS16 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
            comboCar.setFull(savedS16);
            self = comboCar;
            goto restore;
        }
    }
    call.leave64(v0, call.reg64(v0) | 0x701ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto cheat489;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x6080000);
        if (!c)
        {
            {
                comboCode4 = 0x4030705ull;
            }
            {
                const bool c = call.reg64(v1) == comboCode4;
                call.leave(v0, 0x6030000);
                if (c)
                    goto regen;
            }
            call.leave64(v0, call.reg64(v0) | 0x603ull);
            call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto godMode;
            savedS17 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
            comboCar.setFull(savedS17);
            self = comboCar;
            goto restore;
        }
    }
    call.leave64(v0, call.reg64(v0) | 0x705ull);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x7010000);
        if (c)
            goto energyForHealth;
    }
    call.leave64(v0, call.reg64(v0) | 0x701ull);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
        goto combo7010701;
    savedS18 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
    comboCar.setFull(savedS18);
    self = comboCar;
    goto restore;
freeze:
    {
        const uint32_t energy = as<Vehicle>(self)->energy;
        const uint32_t fREEZE_ENERGY = sdata->FREEZE_ENERGY;
        freezeAffordable = static_cast<int64_t>(wide(fREEZE_ENERGY)) < static_cast<int64_t>(wide(energy));
        const uint32_t launcherAt = self + 0x2140;
        call.leave(v0, freezeAffordable);
        call.leave(v1, energy);
        call.leave(a0, launcherAt);
    }
    if (wide(freezeAffordable) == 0)
        goto emptySound;
    {
        as<Vehicle>(self)->launcherFireBackward = 0;
        f[12] = 0x41b40000u;
        const uint64_t car = comboCar.full();
        const uint32_t target = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnTarget);
        const uint32_t point = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnPart);
        call.leave(at, 0x41b40000);
        if (call.callGuest(8, kGetLockOn, kFreezeLocked, {argIn64(a1, car), argIn(a2, target), argIn(a3, point)})) return;
    }
freezeLocked:
    {
        f[12] = 0;
        f[13] = 0x41000000u;
        f[14] = 0x40000000u;
        const uint64_t vector = call.reg64(sp);
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kMathfSetFVector, kFreezePoint, {argIn64(a0, vector)})) return;
    }
freezePoint:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint64_t vector3 = call.reg64(sp);
        const uint64_t out = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kTransformVector, kFreezeTurned, {argIn(a0, csPlus32), argIn64(a1, vector3), argIn64(a2, out)})) return;
    }
freezeTurned:
    if (call.callGuest(8, kMathfAddVector, kFreezePlaced, {argIn(a0, self + 0x2760), argIn(a1, self + 0x1d0), argIn64(a2, call.reg64(sp))})) return;
freezePlaced:
    if (call.callGuest(8, kCreateWeapon, kFreezeFired, {argIn(a0, sdata->game), argIn(a1, 0xe), argIn(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget), argIn64(a2, comboCar.full()), argIn(t0, 0)})) return;
freezeFired:
    call.leave(v0, as<Vehicle>(self)->energy);
    call.leave(v1, sdata->FREEZE_ENERGY);
    goto spendEnergy;
minionSpecial:
    {
        const uint32_t energy2 = as<Vehicle>(self)->energy;
        const uint32_t mINION_ENERGY = sdata->MINION_ENERGY;
        minionAffordable = static_cast<int64_t>(wide(mINION_ENERGY)) < static_cast<int64_t>(wide(energy2));
        const uint32_t launcherAt2 = self + 0x2140;
        call.leave(v0, minionAffordable);
        call.leave(v1, energy2);
        call.leave(a0, launcherAt2);
    }
    if (wide(minionAffordable) == 0)
        goto emptySound;
    {
        f[12] = 0x41b40000u;
        const uint64_t car3 = comboCar.full();
        const uint32_t target2 = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnTarget);
        const uint32_t point2 = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnPart);
        call.leave(at, 0x41b40000);
        if (call.callGuest(8, kGetLockOn, kMinionLocked, {argIn64(a1, car3), argIn(a2, target2), argIn(a3, point2)})) return;
    }
minionLocked:
    {
        f[12] = 0;
        f[13] = 0x41400000u;
        f[14] = 0x40a00000u;
        const uint64_t vector2 = call.reg64(sp);
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfSetFVector, kMinionPoint, {argIn64(a0, vector2)})) return;
    }
minionPoint:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint64_t vector4 = call.reg64(sp);
        const uint64_t out2 = call.reg64(sp);
        const uint32_t cs2Plus32 = cs2 + 0x20;
        if (call.callGuest(8, kTransformVector, kMinionTurned, {argIn(a0, cs2Plus32), argIn64(a1, vector4), argIn64(a2, out2)})) return;
    }
minionTurned:
    if (call.callGuest(8, kMathfAddVector, kMinionPlaced, {argIn(a0, self + 0x2760), argIn(a1, self + 0x1d0), argIn64(a2, call.reg64(sp))})) return;
minionPlaced:
    {
        const uint32_t lockOnTarget2 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget;
        const uint32_t lockOnPart2 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart;
        const uint32_t game = sdata->game;
        const uint64_t owner = comboCar.full();
        as<Vehicle>(self)->weaponVariant[14] = 1u;
        call.leave(v0, 1);
        if (call.callGuest(8, kCreateWeapon, kMinionFired, {argIn(a0, game), argIn(a1, 0xe), argIn64(a2, owner), argIn(a3, lockOnTarget2), argIn(t0, lockOnPart2)})) return;
    }
minionFired:
    as<Vehicle>(self)->weaponVariant[14] = 0;
    if (call.callGuest(8, kCreateWeapon, kMinionFired2, {argIn(a1, 0x1f), argIn(a0, sdata->game), argIn64(a2, comboCar.full()), argIn(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget), argIn(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart)})) return;
minionFired2:
    if (call.callGuest(8, kCreateWeapon, kMinionFired3, {argIn(a0, sdata->game), argIn(a1, 0x1f), argIn(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget), argIn64(a2, comboCar.full()), argIn(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart)})) return;
minionFired3:
    if (call.callGuest(8, kCreateWeapon, kMinionFired4, {argIn(a0, sdata->game), argIn(a1, 0x1f), argIn(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget), argIn64(a2, comboCar.full()), argIn(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart)})) return;
minionFired4:
    call.leave(v0, as<Vehicle>(self)->energy);
    call.leave(v1, sdata->MINION_ENERGY);
spendEnergy:
    call.leave(v0, call.reg(v0) - call.reg(v1));
    // type: s1 Vehicle
    as<Vehicle>(self)->energy = call.reg(v0);
    goto done;
checkWeaponCount:
    {
        const uint32_t launcherWeapon = as<Vehicle>(self)->launcherWeapon;
        const uint32_t launcherFireTimer = as<Vehicle>(self)->launcherFireTimer;
        const uint32_t launcherOffset = launcherWeapon << 2;
        const uint32_t launcher = self + launcherOffset;
        const uint32_t weaponDelay = as<Launcher>(launcher + 0x213c)->weaponDelay[1];
        stillCooling = static_cast<int64_t>(wide(launcherFireTimer)) < static_cast<int64_t>(wide(weaponDelay));
        const uint64_t savedRa = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa;
        call.leave(v0, launcher);
        call.leave(v1, weaponDelay);
        call.leave(a0, stillCooling);
        call.leave64(ra, savedRa);
    }
    if (wide(stillCooling) != 0)
        goto restoreRa;
    call.leave(v0, 1);
    as<Vehicle>(self)->launcherBackwardTimer = 0;
    as<Vehicle>(self)->launcherFireBackward = 1u;
    goto restoreRa;
mine:
    controller2 = as<Vehicle>(self)->controller;
    call.leave(v0, controller2);
    // type: v0 Combo
    if (wide(controller2) == 0)
    {
        call.leave(a0, as<Vehicle>(self)->energy);
    }
    else
    {
        {
            const uint32_t dropMineCharge = as<Combo>(controller2)->dropMineCharge;
            const uint32_t dROP_MINE_CHARGE_UP = sdata->DROP_MINE_CHARGE_UP;
            mineCharging = static_cast<int64_t>(wide(dROP_MINE_CHARGE_UP)) < static_cast<int64_t>(wide(dropMineCharge));
            dROP_MINE_ENERGY = sdata->DROP_MINE_ENERGY;
            call.leave(v0, mineCharging);
            call.leave(v1, dROP_MINE_ENERGY);
        }
        if (wide(mineCharging) != 0)
        {
            {
                const uint32_t energy3 = as<Vehicle>(self)->energy;
                const uint32_t doubleMineEnergy = dROP_MINE_ENERGY << 1;
                doubleMineAffordable = static_cast<int64_t>(wide(doubleMineEnergy)) < static_cast<int64_t>(wide(energy3));
                const uint32_t mineLaunchOffsetAt = self + 0x2620;
                call.leave(v0, doubleMineAffordable);
                call.leave(a0, energy3);
                call.leave(a1, mineLaunchOffsetAt);
            }
            if (wide(doubleMineAffordable) == 0)
                goto normalMine;
            if (call.callGuest(8, kTransformVector, kBigMineTurned, {argIn(a0, self + 0xd0), argIn64(a2, call.reg64(sp))})) return;
        bigMineTurned:
            if (call.callGuest(8, kMathfAddVector, kBigMinePlaced, {argIn(a0, self + 0x2760), argIn(a1, self + 0x1d0), argIn64(a2, call.reg64(sp))})) return;
        bigMinePlaced:
            {
                const uint32_t game2 = sdata->game;
                as<Vehicle>(self)->weaponVariant[15] = 1u;
                const uint64_t owner2 = comboCar.full();
                call.leave(v0, 1);
                if (call.callGuest(8, kCreateWeapon, kBigMineDropped, {argIn(a0, game2), argIn(a1, 0xf), argIn64(a2, owner2), argIn(a3, 0), argIn(t0, 0)})) return;
            }
        bigMineDropped:
            {
                const uint32_t dROP_MINE_ENERGY2 = sdata->DROP_MINE_ENERGY;
                const uint32_t energy4 = as<Vehicle>(self)->energy;
                const uint32_t doubleMineEnergy2 = dROP_MINE_ENERGY2 << 1;
                as<Vehicle>(self)->weaponVariant[15] = 0;
                const uint32_t energy15 = energy4 - doubleMineEnergy2;
                as<Vehicle>(self)->energy = energy15;
                call.leave(v0, doubleMineEnergy2);
                call.leave(v1, energy15);
            }
            goto mineDone;
        }
        call.leave(a0, as<Vehicle>(self)->energy);
    }
    call.leave(v1, sdata->DROP_MINE_ENERGY);
normalMine:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(a0, self + 0xd0);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTransformVector, kMineTurned, {argIn(a1, self + 0x2620), argIn64(a2, call.reg64(sp))})) return;
    mineTurned:
        if (call.callGuest(8, kMathfAddVector, kMinePlaced, {argIn(a0, self + 0x2760), argIn(a1, self + 0x1d0), argIn64(a2, call.reg64(sp))})) return;
    minePlaced:
        if (call.callGuest(8, kCreateWeapon, kMineDropped, {argIn(a0, sdata->game), argIn(a1, 0xf), argIn64(a2, comboCar.full()), argIn(a3, 0), argIn(t0, 0)})) return;
    mineDropped:
        {
            const uint32_t energy5 = as<Vehicle>(self)->energy;
            const uint32_t dROP_MINE_ENERGY3 = sdata->DROP_MINE_ENERGY;
            const uint32_t energy13 = energy5 - dROP_MINE_ENERGY3;
            as<Vehicle>(self)->energy = energy13;
            call.leave(v0, energy13);
            call.leave(v1, dROP_MINE_ENERGY3);
        }
    }
    else
    {
        if (call.callGuest(8, kPlayUniversalEmptySound, kMineDone, {argIn64(a0, comboCar.full())})) return;
    }
mineDone:
    state2 = as<Vehicle>(self)->state;
    call.leave(v1, state2);
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (wide(state2) != 1ull)
        goto restoreRa;
    controller3 = as<Vehicle>(self)->controller;
    call.leave(v0, controller3);
    // type: v0 Combo
    as<Combo>(controller3)->dropMineCharge = 0;
    goto restoreRa;
bigMine:
    {
        const uint32_t dROP_MINE_ENERGY4 = sdata->DROP_MINE_ENERGY;
        const uint32_t energy6 = as<Vehicle>(self)->energy;
        const uint32_t doubleMineEnergy3 = dROP_MINE_ENERGY4 << 1;
        doubleMineAffordable2 = static_cast<int64_t>(wide(doubleMineEnergy3)) < static_cast<int64_t>(wide(energy6));
        const uint32_t orientationAt = self + 0xd0;
        call.leave(v0, doubleMineAffordable2);
        call.leave(v1, energy6);
        call.leave(a0, orientationAt);
    }
    if (wide(doubleMineAffordable2) == 0)
        goto done;
    if (call.callGuest(8, kTransformVector, kBigMine5Turned, {argIn(a1, self + 0x2620), argIn64(a2, call.reg64(sp))})) return;
bigMine5Turned:
    if (call.callGuest(8, kMathfAddVector, kBigMine5Placed, {argIn(a0, self + 0x2760), argIn(a1, self + 0x1d0), argIn64(a2, call.reg64(sp))})) return;
bigMine5Placed:
    {
        const uint32_t game3 = sdata->game;
        as<Vehicle>(self)->weaponVariant[15] = 1u;
        const uint64_t owner3 = comboCar.full();
        call.leave(v0, 1);
        if (call.callGuest(8, kCreateWeapon, kBigMine5Dropped, {argIn(a0, game3), argIn(a1, 0xf), argIn64(a2, owner3), argIn(a3, 0), argIn(t0, 0)})) return;
    }
bigMine5Dropped:
    {
        const uint32_t dROP_MINE_ENERGY5 = sdata->DROP_MINE_ENERGY;
        const uint32_t energy7 = as<Vehicle>(self)->energy;
        const uint32_t doubleMineEnergy4 = dROP_MINE_ENERGY5 << 1;
        as<Vehicle>(self)->weaponVariant[15] = 0;
        call.leave(v0, doubleMineEnergy4);
        call.leave(v1, energy7);
    }
    goto spendEnergyBig;
weapon4:
    // type: s1 Vehicle
    launcherWeapon3 = as<Vehicle>(self)->launcherWeapon;
    call.leave(v1, launcherWeapon3);
    call.leave(v0, 4);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (wide(launcherWeapon3) != 4ull)
        goto restoreRa;
    call.leave(v0, 1);
    as<Vehicle>(self)->launcherBackwardTimer = 0;
    as<Vehicle>(self)->gasCanDrop = 1u;
    goto restoreRa;
shield:
    // type: s1 Vehicle
    shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(self)->shieldUp)));
    call.leave64(v0, shieldUp);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (shieldUp != 0)
        goto restoreRa;
    {
        const uint32_t energy8 = as<Vehicle>(self)->energy;
        const uint32_t sHIELD_ENERGY = sdata->SHIELD_ENERGY;
        shieldAffordable = static_cast<int64_t>(wide(sHIELD_ENERGY)) < static_cast<int64_t>(wide(energy8));
        call.leave(v0, shieldAffordable);
        call.leave(v1, energy8);
    }
    if (wide(shieldAffordable) == 0)
        goto emptySound;
    if (call.callGuest(8, kHierSetSwitch, kShieldOn1, {argIn(a0, as<Vehicle>(self)->shieldSwitch), argIn(a1, 1)})) return;
shieldOn1:
    // type: s1 Vehicle
    if (call.callGuest(8, kHierSetSwitch, kShieldOn2, {argIn(a0, as<Vehicle>(self)->shieldSwitch2), argIn(a1, 1)})) return;
shieldOn2:
    {
        // type: s1 Vehicle
        as<Vehicle>(self)->flags488Byte3 = 0;
        as<Vehicle>(self)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t energy9 = as<Vehicle>(self)->energy;
        const uint32_t sHIELD_ENERGY2 = sdata->SHIELD_ENERGY;
        call.leave(v0, sHIELD_ENERGY2);
        call.leave(v1, energy9);
    }
spendEnergyBig:
    call.leave(v1, call.reg(v1) - call.reg(v0));
    // type: s1 Vehicle
    as<Vehicle>(self)->energy = call.reg(v1);
    goto done;
cloak:
    // type: s1 Vehicle
    cloaked = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->cloaked));
    call.leave64(v0, cloaked);
    if (cloaked != 0)
    {
        savedS19 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
        comboCar.setFull(savedS19);
        self = comboCar;
        goto restore;
    }
    {
        const uint32_t energy10 = as<Vehicle>(self)->energy;
        const uint32_t cLOAK_ENERGY = sdata->CLOAK_ENERGY;
        cloakAffordable = static_cast<int64_t>(wide(cLOAK_ENERGY)) < static_cast<int64_t>(wide(energy10));
        call.leave(v1, energy10);
    }
    {
        const bool c = wide(cloakAffordable) == 0;
        call.leave(v0, 1);
        if (c)
            goto emptySound;
    }
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        as<Vehicle>(self)->cloaked = call.reg(v0);
        as<Vehicle>(self)->uncloakCountdown = 0x3cu;
        const uint64_t thisSaved2 = comboCar.full();
        as<Vehicle>(self)->cloakTime = 0;
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        const uint32_t shadowCs = as<Vehicle>(self)->shadowCs;
        as<HierCsPool>(shadowCs)->drawMe = 0;
        call.leave(v0, shadowCs);
        call.leave(v1, 0x3c);
        if (call.callGuest(8, kShadow2ndOnOff, kCloakShadowOff, {argIn64(a0, thisSaved2), argIn(a1, 0), argIn(a2, hierCsPool)})) return;
    }
cloakShadowOff:
    {
        const uint32_t energy11 = as<Vehicle>(self)->energy;
        const uint32_t cLOAK_ENERGY2 = sdata->CLOAK_ENERGY;
        const uint32_t position = self + 0x1d0;
        const uint32_t cs3 = as<Vehicle>(self)->cs;
        const uint32_t energy14 = energy11 - cLOAK_ENERGY2;
        f[12] = 0x3f800000u;
        f[13] = 0;
        const uint32_t cs3Plus32 = cs3 + 0x20;
        as<Vehicle>(self)->energy = energy14;
        call.leave(at, 0x3f800000);
        call.leave(v0, energy14);
        call.leave(v1, cLOAK_ENERGY2);
        if (call.callGuest(8, kParticleCreateFx, kCloakFx, {argIn(a0, position), argIn(a1, cs3Plus32), argIn(a2, 0x4b), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
    }
cloakFx:
    as<Vehicle>(self)->cloakFx = call.reg(v0);
    if (call.callGuest(8, kPlayCloakingSound, kCloakSound, {argIn(a0, self + 0x2b20)})) return;
cloakSound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
emptySound:
    if (call.callGuest(8, kPlayUniversalEmptySound, kNoEnergy, {argIn64(a0, comboCar.full())})) return;
noEnergy:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
kindSpecial:
    vehicleKind4 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind4);
    {
        const bool c = wide(vehicleKind4) != 0xa0ull;
        call.leave(v0, 0x160);
        if (!c)
        {
            specialActive = as<Vehicle>(self)->specialActive;
            call.leave(v0, specialActive);
            if (wide(specialActive) != 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            launcherWeapon4 = as<Vehicle>(self)->launcherWeapon;
            call.leave(a0, launcherWeapon4);
            call.leave(v0, 1);
            if (wide(launcherWeapon4) != 1ull)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            weaponAmmo2 = as<Vehicle>(self)->weaponAmmo[1];
            call.leave(v0, weaponAmmo2);
            if (static_cast<int64_t>(wide(weaponAmmo2)) <= 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            {
                const uint32_t launcherFireTimer2 = as<Vehicle>(self)->launcherFireTimer;
                const uint32_t launcherDelaySpecial = as<Vehicle>(self)->launcherDelaySpecial;
                stillCooling2 = static_cast<int64_t>(wide(launcherFireTimer2)) < static_cast<int64_t>(wide(launcherDelaySpecial));
                call.leave(v0, stillCooling2);
                call.leave(v1, launcherDelaySpecial);
            }
            if (wide(stillCooling2) != 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            call.leave(v0, 0x1e);
            as<Vehicle>(self)->derbyArcSide = call.reg(a0);
            as<Vehicle>(self)->derbyArcTimer = 0x1eu;
            goto clearSpecial;
        }
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x120);
        if (!c)
        {
            specialActive2 = as<Vehicle>(self)->specialActive;
            call.leave(v0, specialActive2);
            if (wide(specialActive2) != 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            launcherWeapon5 = as<Vehicle>(self)->launcherWeapon;
            call.leave(a0, launcherWeapon5);
            call.leave(v0, 1);
            if (wide(launcherWeapon5) != 1ull)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            weaponAmmo3 = as<Vehicle>(self)->weaponAmmo[1];
            call.leave(v0, weaponAmmo3);
            if (static_cast<int64_t>(wide(weaponAmmo3)) <= 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            {
                const uint32_t launcherFireTimer3 = as<Vehicle>(self)->launcherFireTimer;
                const uint32_t launcherDelaySpecial2 = as<Vehicle>(self)->launcherDelaySpecial;
                stillCooling3 = static_cast<int64_t>(wide(launcherFireTimer3)) < static_cast<int64_t>(wide(launcherDelaySpecial2));
                call.leave(v0, stillCooling3);
                call.leave(v1, launcherDelaySpecial2);
            }
            if (wide(stillCooling3) != 0)
            {
                as<Vehicle>(self)->launcherBackwardTimer = 0;
                goto done;
            }
            as<Vehicle>(self)->padButtonsByte3 = call.reg(a0);
            as<Vehicle>(self)->axleSmashArmed = call.reg(a0);
            as<Vehicle>(self)->prevMask100 = 0;
            goto clearSpecial;
        }
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    specialActive3 = as<Vehicle>(self)->specialActive;
    call.leave(v0, specialActive3);
    if (wide(specialActive3) != 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    launcherWeapon6 = as<Vehicle>(self)->launcherWeapon;
    call.leave(a1, launcherWeapon6);
    call.leave(v0, 1);
    if (wide(launcherWeapon6) != 1ull)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    weaponAmmo4 = as<Vehicle>(self)->weaponAmmo[1];
    call.leave(v0, weaponAmmo4);
    if (static_cast<int64_t>(wide(weaponAmmo4)) <= 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    {
        const uint32_t launcherFireTimer4 = as<Vehicle>(self)->launcherFireTimer;
        const uint32_t launcherDelaySpecial3 = as<Vehicle>(self)->launcherDelaySpecial;
        stillCooling4 = static_cast<int64_t>(wide(launcherFireTimer4)) < static_cast<int64_t>(wide(launcherDelaySpecial3));
        call.leave(v0, stillCooling4);
        call.leave(v1, launcherDelaySpecial3);
    }
    if (wide(stillCooling4) != 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    as<Vehicle>(self)->prevMask100 = 0;
    call.move(a0, s1);
    as<Vehicle>(self)->padButtonsByte3 = call.reg(a1);
    as<Vehicle>(self)->hearseGunPopup = call.reg(a1);
    if (call.callGuest(8, kActivateHearseMachineGunPopupSound, kHearseGun)) return;
hearseGun:
    as<Vehicle>(self)->launcherBackwardTimer = 0;
    goto done;
combo10:
    // type: s1 Vehicle
    launcherWeapon7 = as<Vehicle>(self)->launcherWeapon;
    call.leave(v1, launcherWeapon7);
    call.leave(v0, 1);
    if (wide(launcherWeapon7) != 1ull)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    weaponAmmo5 = as<Vehicle>(self)->weaponAmmo[1];
    {
        const bool c = static_cast<int64_t>(wide(weaponAmmo5)) <= 0;
        call.leave(v0, 0xa0);
        if (c)
            goto clearSpecial;
    }
    vehicleKind5 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind5);
    if (wide(vehicleKind5) != call.reg64(v0))
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    specialActive4 = as<Vehicle>(self)->specialActive;
    call.leave(v0, specialActive4);
    if (wide(specialActive4) != 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    call.leave(v0, 2);
    call.leave(v1, 0x1e);
    goto setSpecial;
combo11:
    // type: s1 Vehicle
    launcherWeapon8 = as<Vehicle>(self)->launcherWeapon;
    call.leave(v1, launcherWeapon8);
    call.leave(v0, 1);
    if (wide(launcherWeapon8) != 1ull)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    weaponAmmo6 = as<Vehicle>(self)->weaponAmmo[1];
    {
        const bool c = static_cast<int64_t>(wide(weaponAmmo6)) <= 0;
        call.leave(v0, 0xa0);
        if (c)
            goto clearSpecial;
    }
    vehicleKind6 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind6);
    if (wide(vehicleKind6) != call.reg64(v0))
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    specialActive5 = as<Vehicle>(self)->specialActive;
    call.leave(v0, specialActive5);
    if (wide(specialActive5) != 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    call.leave(v0, 3);
    call.leave(v1, 0x1e);
    goto setSpecial;
combo12:
    // type: s1 Vehicle
    launcherWeapon9 = as<Vehicle>(self)->launcherWeapon;
    call.leave(v1, launcherWeapon9);
    call.leave(v0, 1);
    if (wide(launcherWeapon9) != 1ull)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    weaponAmmo7 = as<Vehicle>(self)->weaponAmmo[1];
    {
        const bool c = static_cast<int64_t>(wide(weaponAmmo7)) <= 0;
        call.leave(v0, 0xa0);
        if (c)
            goto clearSpecial;
    }
    vehicleKind7 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind7);
    if (wide(vehicleKind7) != call.reg64(v0))
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    specialActive6 = as<Vehicle>(self)->specialActive;
    call.leave(v0, specialActive6);
    if (wide(specialActive6) != 0)
    {
        as<Vehicle>(self)->launcherBackwardTimer = 0;
        goto done;
    }
    call.leave(v0, 4);
    call.leave(v1, 0x3c);
setSpecial:
    // type: s1 Vehicle
    as<Vehicle>(self)->derbyArcSide = call.reg(v0);
    as<Vehicle>(self)->derbyArcTimer = call.reg(v1);
clearSpecial:
    // type: s1 Vehicle
    as<Vehicle>(self)->launcherBackwardTimer = 0;
    goto done;
cheat489:
    {
        const uint32_t flags488Byte1 = as<Vehicle>(self)->flags488Byte1;
        flags488Byte12 = wide(flags488Byte1) ^ 0x1ull;
        as<Vehicle>(self)->flags488Byte1 = static_cast<uint32_t>(flags488Byte12);
        call.leave64(v0, flags488Byte12);
    }
    if (flags488Byte12 != 0)
    {
        if (call.callGuest(8, kAddMessage, kCheat489On, {argIn(a0, sdata->game), argIn(a1, 0xbf), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat489On:
        {
            f[0] = 0x42c80000u;
            as<Vehicle>(self)->flags488Byte6 = 1u;
            as<Vehicle>(self)->turbo = 0x42c80000u;
            as<Vehicle>(self)->weaponAmmo[0] = 0x1eu;
            as<Vehicle>(self)->weaponAmmo[5] = 1u;
            as<Vehicle>(self)->flags488Byte4 = 1u;
            as<Vehicle>(self)->flags488Byte2 = 1u;
            as<Vehicle>(self)->flags488Byte3 = 0;
            as<Vehicle>(self)->weaponAmmo[1] = 1u;
            as<Vehicle>(self)->weaponAmmo[2] = 1u;
            as<Vehicle>(self)->weaponAmmo[3] = 1u;
            as<Vehicle>(self)->weaponAmmo[6] = 1u;
            as<Vehicle>(self)->weaponAmmo[4] = 1u;
            as<Vehicle>(self)->weaponAmmo[7] = 1u;
            as<Vehicle>(self)->weaponAmmo[8] = 1u;
            call.leave(at, 0x42c80000);
            call.leave(v0, 1);
            call.leave(v1, 1);
            call.leave(a0, 0x1e);
        }
    }
    else
    {
        if (call.callGuest(8, kAddMessage, kCheat489Off, {argIn(a0, sdata->game), argIn(a1, 0xc7), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat489Off:
        as<Vehicle>(self)->flags488Byte4 = 0;
        as<Vehicle>(self)->flags488Byte3 = 1u;
        as<Vehicle>(self)->flags488Byte2 = 0;
        as<Vehicle>(self)->flags488Byte6 = 0;
    }
    playerIndex3 = as<Vehicle>(self)->playerIndex;
    call.leave(v1, playerIndex3);
    call.leave(a0, 0xa00);
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerIndex3, 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t vehicle3 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game4 = sdata->game;
        const uint32_t playerHud = game4 + hudOffset;
        const uint32_t hudSound = playerHud + 0x7e4;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset);
        if (call.callGuest(8, kPlayFoundGodModeSound, kCheat489Sound, {argIn(a0, hudSound), argIn64(a1, vehicle3)})) return;
    }
cheat489Sound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
cheat48a:
    // type: s1 Vehicle
    {
        const uint32_t flags488Byte2 = as<Vehicle>(self)->flags488Byte2;
        flags488Byte22 = wide(flags488Byte2) ^ 0x1ull;
        as<Vehicle>(self)->flags488Byte2 = static_cast<uint32_t>(flags488Byte22);
        call.leave64(v0, flags488Byte22);
    }
    if (flags488Byte22 != 0)
    {
        if (call.callGuest(8, kAddMessage, kCheat48aOn, {argIn(a0, sdata->game), argIn(a1, 0xc1), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat48aOn:
        // type: s1 Vehicle
        as<Vehicle>(self)->flags488Byte3 = 0;
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc9);
        // type: s1 Vehicle
        if (call.callGuest(8, kAddMessage, kCheat48aOff, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat48aOff:
        // type: s1 Vehicle
        as<Vehicle>(self)->flags488Byte1 = 0;
        as<Vehicle>(self)->flags488Byte3 = 1u;
    }
    // type: s1 Vehicle
    playerIndex4 = as<Vehicle>(self)->playerIndex;
    call.leave(v1, playerIndex4);
    call.leave(a0, 0xa00);
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerIndex4, 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t thisSaved3 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset2 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game5 = sdata->game;
        const uint32_t playerHud2 = game5 + hudOffset2;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset2);
        call.leave(a0, playerHud2);
        call.leave64(a1, thisSaved3);
    }
    goto playCheatSound;
cheat48d:
    // type: s1 Vehicle
    {
        const uint32_t flags488Byte5 = as<Vehicle>(self)->flags488Byte5;
        flags488Byte52 = wide(flags488Byte5) ^ 0x1ull;
        as<Vehicle>(self)->flags488Byte5 = static_cast<uint32_t>(flags488Byte52);
        call.leave64(v0, flags488Byte52);
    }
    if (flags488Byte52 != 0)
    {
        if (call.callGuest(8, kAddMessage, kCheat48dOn, {argIn(a0, sdata->game), argIn(a1, 0xc2), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat48dOn:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xca);
        // type: s1 Vehicle
        if (call.callGuest(8, kAddMessage, kCheat48dOff, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat48dOff:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    call.leave(a0, 0xa00);
    // type: s1 Vehicle
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t thisSaved4 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset3 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game6 = sdata->game;
        const uint32_t playerHud3 = game6 + hudOffset3;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset3);
        call.leave(a0, playerHud3);
        call.leave64(a1, thisSaved4);
    }
    goto playCheatSound;
cheat48c:
    // type: s1 Vehicle
    {
        const uint32_t flags488Byte4 = as<Vehicle>(self)->flags488Byte4;
        flags488Byte42 = wide(flags488Byte4) ^ 0x1ull;
        as<Vehicle>(self)->flags488Byte4 = static_cast<uint32_t>(flags488Byte42);
        call.leave64(v0, flags488Byte42);
    }
    if (flags488Byte42 != 0)
    {
        {
            const uint32_t viewIndex = as<Vehicle>(self)->viewIndex;
            as<Vehicle>(self)->flags488Byte6 = 1u;
            const uint32_t game7 = sdata->game;
            call.leave(v0, 1);
            if (call.callGuest(8, kAddMessage, kCheat48cOn, {argIn(a0, game7), argIn(a1, 0xc0), argIn(a2, 1), argIn(a3, viewIndex), argIn(t0, 0)})) return;
        }
    cheat48cOn:
        {
            f[0] = 0x42c80000u;
            // type: s1 Vehicle
            as<Vehicle>(self)->weaponAmmo[5] = 1u;
            as<Vehicle>(self)->turbo = 0x42c80000u;
            as<Vehicle>(self)->weaponAmmo[0] = 0x1eu;
            as<Vehicle>(self)->weaponAmmo[1] = 1u;
            as<Vehicle>(self)->weaponAmmo[2] = 1u;
            as<Vehicle>(self)->weaponAmmo[3] = 1u;
            as<Vehicle>(self)->weaponAmmo[6] = 1u;
            as<Vehicle>(self)->weaponAmmo[4] = 1u;
            as<Vehicle>(self)->weaponAmmo[7] = 1u;
            as<Vehicle>(self)->weaponAmmo[8] = 1u;
            call.leave(at, 0x42c80000);
            call.leave(v0, 1);
            call.leave(v1, 0x1e);
        }
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc8);
        // type: s1 Vehicle
        if (call.callGuest(8, kAddMessage, kCheat48cOff, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat48cOff:
        // type: s1 Vehicle
        as<Vehicle>(self)->flags488Byte1 = 0;
        as<Vehicle>(self)->flags488Byte6 = 0;
    }
    // type: s1 Vehicle
    playerIndex5 = as<Vehicle>(self)->playerIndex;
    call.leave(v1, playerIndex5);
    call.leave(a0, 0xa00);
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerIndex5, 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t thisSaved5 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset4 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game8 = sdata->game;
        const uint32_t playerHud4 = game8 + hudOffset4;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset4);
        call.leave(a0, playerHud4);
        call.leave64(a1, thisSaved5);
    }
    goto playCheatSound;
energyForHealth:
    {
        energy12 = as<Vehicle>(self)->energy;
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x64);
        call.leave(v1, energy12);
    }
    if (0x64ull == 0)
    {
        ctx->pc = 0x1affe0;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, energy12, 0x64u);
    as<Vehicle>(self)->energy = 0;
    as<Vehicle>(self)->turbo = 0x3f800000u;
    call.leave(v1, 0);
    as<Vehicle>(self)->weaponAmmo[0] = 0;
    launcherBase = self + 0x2140;
    ammoCursor = self + 0x22c8;
    call.leave(a1, 7);
    call.leave64(a2, ctx->lo);
    while (true)
    {
count:
        {
            const uint32_t weaponAmmo = element<&Vehicle::weaponAmmo>(ammoCursor);
            ammoSlotsLeft = call.reg(a1) - 0x1;
            element<&Vehicle::weaponAmmo>(ammoCursor) = 0;
            const uint32_t ammoTotal = call.reg(v1) + weaponAmmo;
            const uint32_t nextAmmoAt = ammoCursor + 4;
            call.leave(v0, weaponAmmo);
            call.leave(v1, ammoTotal);
            call.leave(a0, nextAmmoAt);
            call.leave(a1, ammoSlotsLeft);
        }
        if (static_cast<int64_t>(wide(ammoSlotsLeft)) < 0)
            break;
        if (call.checkpoint(32, kCount)) return;
    }
    {
        const uint32_t healthUnits = call.reg(a2) + call.reg(v1);
        below26 = static_cast<int64_t>(wide(healthUnits)) < 26;
        f[0] = 0x3c23d70au; // 0.01f
        call.leave(v0, healthUnits);
        call.leave(v1, below26);
        call.leave(a0, 0x19);
    }
    if (wide(below26) == 0)
        call.leave64(v0, 0x19ull);
    f[12] = call.reg(v0);
    restoreUnitsF = bozo::ps2f::fromInt(f[12]);
    call.move(a0, s1);
    f[12] = bozo::fmul(ctx, restoreUnitsF, 0x3c23d70au);
    if (call.callGuest(8, kVehicleRestoreHealth, kHealthRestored)) return;
healthRestored:
    {
        const uint32_t launcherWeapon2 = as<Vehicle>(self)->launcherWeapon;
        const uint64_t launcherSaved = launcherBase.full();
        f[12] = 0x40000000u;
        const uint64_t car2 = comboCar.full();
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kReverseAnimation, kAnimationReversed, {argIn64(a0, launcherSaved), argIn64(a1, car2), argIn(a2, launcherWeapon2), argIn(a3, 1)})) return;
    }
animationReversed:
    if (call.callGuest(8, kAddMessage, kHealthMessage, {argIn(a0, sdata->game), argIn(a1, 0xc3), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
healthMessage:
    specialActive7 = as<Vehicle>(self)->specialActive;
    call.leave(v0, specialActive7);
    as<Vehicle>(self)->weaponAmmo[0] = 0;
    as<Vehicle>(self)->turbo = 0;
    as<Vehicle>(self)->chargerCharging = 0;
    as<Vehicle>(self)->chargerCharge = 0;
    if (wide(specialActive7) != 0)
    {
        as<Vehicle>(self)->specialTimer = 1u;
    }
    vehicleKind8 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind8);
    call.leave(v0, 0x20);
    if (wide(vehicleKind8) != 0x20ull)
    {
        call.leave(v0, as<Vehicle>(self)->sweetToothArmed);
    }
    else
    {
        launcherWeapon10 = as<Vehicle>(self)->launcherWeapon;
        call.leave(v1, launcherWeapon10);
        call.leave(v0, 1);
        if (wide(launcherWeapon10) != 1ull)
        {
            call.leave(v0, as<Vehicle>(self)->sweetToothArmed);
            goto checkSweettooth;
        }
        if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kChargeStopped, {argIn(a0, self + 0x2820)})) return;
    chargeStopped:
        call.leave(v0, as<Vehicle>(self)->sweetToothArmed);
    }
checkSweettooth:
    foldAnim = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, foldAnimHandle);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(self)->vehicleKind;
            const uint32_t carId = as<Vehicle>(self)->carId;
            const uint64_t animHandle = foldAnim.full();
            animSpeed = 0x40000000u;
            const uint32_t kind = vehicleKind + 6;
            call.leave(at, 0x40000000);
            if (call.callGuest(8, kAnimationGetHandle, kFold1Handle, {argIn64(a0, animHandle), argIn(a1, kind), argIn(a2, carId), argIn(a3, 0x14)})) return;
        }
    fold1Handle:
        call.move(a0, s0);
        f[12] = animSpeed;
        if (call.callGuest(8, kAnimationSetSpeed, kFold1Speed)) return;
    fold1Speed:
        if (call.callGuest(8, kAnimationStartReverse, kFold1Started, {argIn64(a0, foldAnim.full()), argIn(a1, 0)})) return;
    fold1Started:
        {
            const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
            const uint64_t animHandle2 = foldAnim.full();
            const uint32_t carId2 = as<Vehicle>(self)->carId;
            const uint32_t kind2 = vehicleKind2 + 6;
            if (call.callGuest(8, kAnimationGetHandle, kFold2Handle, {argIn64(a0, animHandle2), argIn(a1, kind2), argIn(a2, carId2), argIn(a3, 0x16)})) return;
        }
    fold2Handle:
        call.move(a0, s0);
        f[12] = animSpeed;
        if (call.callGuest(8, kAnimationSetSpeed, kFold2Speed)) return;
    fold2Speed:
        if (call.callGuest(8, kAnimationStartReverse, kFold2Started, {argIn64(a0, foldAnim.full()), argIn(a1, 0)})) return;
    fold2Started:
        {
            const uint32_t vehicleKind3 = as<Vehicle>(self)->vehicleKind;
            const uint64_t animHandle3 = foldAnim.full();
            const uint32_t carId3 = as<Vehicle>(self)->carId;
            const uint32_t kind3 = vehicleKind3 + 6;
            if (call.callGuest(8, kAnimationGetHandle, kFold3Handle, {argIn64(a0, animHandle3), argIn(a1, kind3), argIn(a2, carId3), argIn(a3, 0x17)})) return;
        }
    fold3Handle:
        f[12] = animSpeed;
        if (call.callGuest(8, kAnimationSetSpeed, kFold3Speed, {argIn64(a0, foldAnim.full())})) return;
    fold3Speed:
        if (call.callGuest(8, kAnimationStartReverse, kFold3Started, {argIn64(a0, foldAnim.full()), argIn(a1, 0)})) return;
    fold3Started:
        {
            as<Vehicle>(self)->sweetToothArmed = 0;
            as<Vehicle>(self)->sweetToothFolding = 1u;
            const uint32_t sweettoothSound = self + 0x2820;
            const uint64_t vehicle4 = comboCar.full();
            call.leave(v0, 1);
            if (call.callGuest(8, kTriggerSweettoothFoldingInSound, kFolded, {argIn(a0, sweettoothSound), argIn64(a1, vehicle4)})) return;
        }
    }
folded:
    weaponReticle = as<Vehicle>(self)->weaponReticle;
    {
        const bool c = wide(weaponReticle) == 0;
        game13 = sdata->game;
        call.leave(v0, game13);
        if (!c)
        {
            {
                const uint64_t vehicle5 = comboCar.full();
                const uint32_t satelliteReticle = game13 + 0x190c20u;
                if (call.callGuest(8, kClearSatelliteReticle, kReticleCleared, {argIn(a0, satelliteReticle), argIn64(a1, vehicle5)})) return;
            }
        }
    }
reticleCleared:
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.move(a0, s1);
    as<Vehicle>(self)->prevMask100 = 0;
    as<Vehicle>(self)->padButtonsByte4 = 0;
    as<Vehicle>(self)->prevMask200 = 0;
    as<Vehicle>(self)->padButtonsByte1 = 0;
    as<Vehicle>(self)->prevMask400 = 0;
    as<Vehicle>(self)->padButtonsByte2 = 0;
    as<Vehicle>(self)->prevMask800 = 0;
    as<Vehicle>(self)->launcherFireTimer = 0;
    if (call.callGuest(8, kPlayEnergyForHealthSound, kHealthSound)) return;
healthSound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
cheat2234:
    // type: s1 Vehicle
    {
        const uint32_t megaGunsCheat = as<Vehicle>(self)->megaGunsCheat;
        megaGunsCheat2 = wide(megaGunsCheat) ^ 0x1ull;
        as<Vehicle>(self)->megaGunsCheat = static_cast<uint32_t>(megaGunsCheat2);
        call.leave64(v0, megaGunsCheat2);
    }
    if (megaGunsCheat2 != 0)
    {
        if (call.callGuest(8, kAddMessage, kCheat2234On, {argIn(a0, sdata->game), argIn(a1, 0xc4), argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat2234On:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xcb);
        // type: s1 Vehicle
        if (call.callGuest(8, kAddMessage, kCheat2234Off, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    cheat2234Off:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    call.leave(a0, 0xa00);
    // type: s1 Vehicle
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t thisSaved6 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset5 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game9 = sdata->game;
        const uint32_t playerHud5 = game9 + hudOffset5;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset5);
        call.leave(a0, playerHud5);
        call.leave64(a1, thisSaved6);
    }
    goto playCheatSound;
regen:
    {
        call.write<uint32_t>(0x250000u - 0x3840, 5u);
        // MIN_REGEN_COUNT+0x20;
        call.write<uint32_t>(0x250000u - 0x37f8, 0xau);
        // MAX_REGEN_COUNT+0x20;
        const uint32_t game10 = sdata->game;
        // type: s1 Vehicle
        const uint32_t viewIndex2 = as<Vehicle>(self)->viewIndex;
        call.leave(v0, 5);
        call.leave(v1, 0xa);
        if (call.callGuest(8, kAddMessage, kRegenMessage, {argIn(a0, game10), argIn(a1, 0xc5), argIn(a2, 1), argIn(a3, viewIndex2), argIn(t0, 0)})) return;
    }
regenMessage:
    // type: s1 Vehicle
    playerIndex6 = as<Vehicle>(self)->playerIndex;
    call.leave(v1, playerIndex6);
    call.leave(a0, 0xa00);
    as<Vehicle>(self)->padButtonsByte3 = 0;
    call.leave(v0, 0x1a0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerIndex6, 0xa00u));
    {
        as<Vehicle>(self)->prevMask100 = 0;
        as<Vehicle>(self)->padButtonsByte4 = 0;
        as<Vehicle>(self)->prevMask200 = 0;
        const uint64_t thisSaved7 = comboCar.full();
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t hudOffset6 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game11 = sdata->game;
        const uint32_t playerHud6 = game11 + hudOffset6;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, hudOffset6);
        call.leave(a0, playerHud6);
        call.leave64(a1, thisSaved7);
    }
    goto playCheatSound;
combo50505:
    // type: s1 Vehicle
    vehicleKind9 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind9);
    call.leave(v0, 0x120);
    if (wide(vehicleKind9) != 0x120ull)
    {
        as<Vehicle>(self)->prevMask800 = 0;
    }
    else
    {
        specialActive8 = as<Vehicle>(self)->specialActive;
        call.leave(v0, specialActive8);
        if (wide(specialActive8) != 0)
        {
            as<Vehicle>(self)->prevMask800 = 0;
            goto clearInputs50505;
        }
        weaponAmmo8 = as<Vehicle>(self)->weaponAmmo[1];
        call.leave(v0, weaponAmmo8);
        call.leave(v1, 1);
        if (static_cast<int64_t>(wide(weaponAmmo8)) > 0)
        {
            call.leave(v0, 2);
            as<Vehicle>(self)->hearseGunPopup = 2u;
            as<Vehicle>(self)->padButtonsByte3 = 1u;
            as<Vehicle>(self)->launcherWeapon = 1u;
            as<Vehicle>(self)->prevMask100 = 0;
        }
        // type: s1 Vehicle
        as<Vehicle>(self)->prevMask800 = 0;
    }
clearInputs50505:
    // type: s1 Vehicle
    as<Vehicle>(self)->padButtonsByte1 = 0;
    as<Vehicle>(self)->prevMask400 = 0;
    as<Vehicle>(self)->padButtonsByte2 = 0;
    goto done;
combo7010701:
    // type: s1 Vehicle
    controller4 = as<Vehicle>(self)->controller;
    comboState = controller4;
    // type: v1 Combo
    call.leave(v0, 1);
    if (wide(controller4) == 0)
        goto done;
    {
        as<Combo>(comboState)->framesSinceInit = 0;
        as<Combo>(comboState)->unlockCodeArmed = call.reg(v0);
        game12 = sdata->game;
        playerIndex = as<Vehicle>(self)->playerIndex;
        hudBase = 0x1abe50ull;
        const uint64_t thisSaved8 = comboCar.full();
        call.leave(v0, playerIndex);
        call.leave64(v1, hudBase);
        call.leave(a0, game12);
        call.leave64(a1, thisSaved8);
        call.leave(a2, 0xa00);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, playerIndex, 0xa00u));
    {
        const uint32_t hudOffset7 = call.reg(v0) + static_cast<uint32_t>(hudBase);
        const uint32_t playerHud7 = game12 + hudOffset7;
        call.leave(v0, hudOffset7);
        call.leave(a0, playerHud7);
    }
playCheatSound:
    if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheatSound, {argIn(a0, call.reg(a0) + 0x7e4)})) return;
cheatSound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
godMode:
    // type: s1 Vehicle
    controller5 = as<Vehicle>(self)->controller;
    comboState = controller5;
    // type: v1 Combo
    movieIndex = 0;
    if (wide(controller5) == 0)
        goto done;
    unlockCodeArmed = as<Combo>(comboState)->unlockCodeArmed;
    call.leave(v0, unlockCodeArmed);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (wide(unlockCodeArmed) == 0)
        goto restoreRa;
    {
        const uint32_t framesSinceInit = as<Combo>(comboState)->framesSinceInit;
        recentInit = static_cast<int64_t>(wide(framesSinceInit)) < 601;
        call.leave(v0, recentInit);
    }
    if (wide(recentInit) != 0)
    {
        savedS110 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
        comboCar.setFull(savedS110);
        self = comboCar;
        goto restore;
    }
    call.leave(t3, sdata->game);
    shellRecord = sdata->shell;
    while (true)
    {
shellTable:
        {
            const uint32_t movieOffset = movieIndex << 2;
            const uint32_t nextMovie = movieIndex + 1;
            const uint32_t shellHigh = shellRecord + 0x18000u;
            // type: movieStateAt ShellInfo 0x18000
            moreMovies = static_cast<int64_t>(wide(nextMovie)) < 14;
            const uint32_t movieStateAt = shellHigh + movieOffset;
            element<&ShellInfo::storyMovie1State>(movieStateAt + 0x2220) = 0;
            element<&ShellInfo::storyMovie2State>(movieStateAt + 0x2258) = 0;
            element<&ShellInfo::storyMovie3State>(movieStateAt + 0x2290) = 0;
            call.leave(v0, movieStateAt);
            call.leave(v1, movieStateAt);
            call.leave(a0, movieOffset);
            call.leave(a1, movieStateAt);
            call.leave(a2, moreMovies);
            call.leave(a3, nextMovie);
        }
        if (wide(moreMovies) == 0)
            break;
        if (call.checkpoint(32, kShellTable)) return;
    }
    {
        call.leave64(a2, 0x1a220ull);
        buttonId = 0x20;
        call.leave(t2, 0x200);
    }
shellGroup:
    call.leave(a1, buttonId + 0x20);
    if (buttonId.full() != call.reg64(t2))
    {
        call.leave(t0, 1);
        entryCursor = shellRecord + call.reg(a2);
        call.leave(a0, 0xf);
        while (true)
        {
    shellEntry:
            carSelectId = element<&ShellInfo::carSelectId>(entryCursor + 0xa8);
            call.leave(v0, carSelectId);
            if (wide(carSelectId) != buttonId.full())
            {
                call.leave(a0, call.reg(a0) - 0x1);
            }
            else
            {
                call.leave(v0, call.read<uint32_t>(entryCursor));
                call.write<uint32_t>(entryCursor - 0x94, 0);
                if (call.reg64(v0) == call.reg64(t0))
                {
                    element<&ShellInfo::storyMovie1State>(entryCursor) = 0;
                }
                call.leave(a0, call.reg(a0) - 0x1);
            }
            call.leave(v1, entryCursor + 4);
            if (static_cast<int64_t>(call.reg64(a0)) < 0)
                break;
            if (call.checkpoint(32, kShellEntry)) return;
        }
        call.move(a3, a1);
    }
    else
    {
        call.move(a3, a1);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 513);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x10000);
        if (c)
        {
            if (call.checkpoint(32, kShellGroup)) return;
            goto shellGroup;
        }
    }
    {
        const uint32_t playerIndex2 = as<Vehicle>(self)->playerIndex;
        const uint64_t lockedOffset = call.reg64(v0) | 0xa21cull;
        const uint32_t lastLockedAt = shellRecord + static_cast<uint32_t>(lockedOffset);
        lockedCursor = lastLockedAt;
        call.leave(v1, 0x14);
        call.leave(a1, playerIndex2);
    }
    // type: v0 ShellInfo 0x1a21c
    while (true)
    {
shellWord:
        element<&ShellInfo::levelLocked>(lockedCursor) = 0;
        call.leave(v1, call.reg(v1) - 0x1);
        call.leave(v0, lockedCursor - 0x4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kShellWord)) return;
    }
    call.leave(a0, 0xa00);
    call.leave(v0, 0x1a0000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0xa00u));
    {
        const uint64_t vehicle2 = comboCar.full();
        const uint32_t hudOffset8 = call.reg(a0) + 0x1abe50u;
        const uint32_t playerHud8 = call.reg(t3) + hudOffset8;
        const uint32_t hudSound2 = playerHud8 + 0x7e4;
        call.leave64(v0, 0x1abe50ull);
        if (call.callGuest(8, kPlayFoundGodModeSound, kGodModeSound, {argIn(a0, hudSound2), argIn64(a1, vehicle2)})) return;
    }
godModeSound:
    if (call.callGuest(8, kAddMessage, kDone, {argIn(a3, as<Vehicle>(self)->viewIndex), argIn(a1, 0xe8), argIn(a0, sdata->game), argIn(a2, 0), argIn(t0, 1)})) return;
done:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
restoreRa:
    savedS111 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
    comboCar.setFull(savedS111);
    self = comboCar;
restore:
    call.leave64(s0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1af4c0, 0x1af6d0u, 0x1af6ecu, 0x1af700u, 0x1af710u, 0x1af728u, 0x1af760u, 0x1af77cu, 0x1af790u, 0x1af7a0u, 0x1af7c0u, 0x1af7dcu, 0x1af7f4u, 0x1af80cu, 0x1af890u, 0x1af8a0u, 0x1af8c0u, 0x1af8fcu, 0x1af90cu, 0x1af924u, 0x1af940u, 0x1af980u, 0x1af990u, 0x1af9b0u, 0x1afa10u, 0x1afa1cu, 0x1afa88u, 0x1afac4u, 0x1afad0u, 0x1afae0u, 0x1afbf0u, 0x1afcecu, 0x1afd54u, 0x1afdb8u, 0x1afde8u, 0x1afe08u, 0x1afe88u, 0x1afea8u, 0x1aff24u, 0x1aff78u, 0x1b0008u, 0x1b0050u, 0x1b006cu, 0x1b0084u, 0x1b00ccu, 0x1b00f8u, 0x1b0104u, 0x1b0110u, 0x1b0128u, 0x1b0134u, 0x1b0140u, 0x1b0158u, 0x1b0164u, 0x1b0170u, 0x1b0188u, 0x1b01a8u, 0x1b01d4u, 0x1b0204u, 0x1b0224u, 0x1b02a0u, 0x1b037cu, 0x1b03b8u, 0x1b0400u, 0x1b0418u, 0x1b0468u, 0x1b04a8u, 0x1b04c0u);
TMB_WAITS(0x1af4c0);
// void Vehicle::vehicleSetCsMat(void): sets the vehicle's collision-space matrix and position. A 3x3 product in a
// 0x40-byte scratch at sp: vu0MulMatrix3x3(sp, this + 0x4a0, this + 0xd0); then vu0MulMatrix3x3(cs + 0x20, this +
// 0x4e0, sp) with cs = this +0x2018. cs + 0x10 gets the position (this + 0x1d0, a quad copied through v0), then on
// VU0 its xyz = position + this + 0x520 (each op through the native-instruction hook); cs + 0x18 (its z) += this +
// 0x55c. self = this.
TMB_ROUTINE(0x1ab250, "vehicleSetCsMat__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, self = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVu0MulMatrix3x3 = 0x1dcc08, kAfterFirstProduct = 0x1ab270, kAfterSecondProduct = 0x1ab284
    };
    const RegVar carCs{call, a1}; // a1, role 9
    const RegVar car{call, self}; // self
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    const auto finish = [&] { call.close64(0x60, {{self, 0x40}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFirstProduct:
        goto afterFirstProduct;
    case kAfterSecondProduct:
        goto afterSecondProduct;
    default:
        return;
    }
    call.open64(0x60, {{self, 0x40}, {ra, 0x50}});
    call.move(self, a0);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterFirstProduct, {argIn(a1, car + 0x4a0), argIn(a2, car + 0xd0), argIn64(a0, call.reg64(sp))})) return;
afterFirstProduct:
    call.leave(a0, as<Vehicle>(car)->cs);
    call.leave(a1, car + 0x4e0);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterSecondProduct)) return;
afterSecondProduct:
    call.leave(a1, as<Vehicle>(car)->cs); // cs
    // type: a1 HierCsPool
    call.leave(a2, car + 0x1d0);
    call.leave(a0, call.reg(a1) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    call.leave(v1, car + 0x520);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab29c))
        tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a0))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a8))
        tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
    {
        const uint32_t suspHeight = as<Vehicle>(car)->suspHeight;
        const uint32_t positionZ = as<HierCsPool>(carCs)->positionZ;
        const uint32_t raisedZ = bozo::fadd(ctx, positionZ, suspHeight);
        as<HierCsPool>(carCs)->positionZ = raisedZ;
        f[0] = raisedZ;
        f[1] = suspHeight;
    }
    return finish();
}
TMB_RESUMES(0x1ab250, 0x1ab270u, 0x1ab284u);
// void Vehicle::vehicleInitDynamics(void): sets the driving dynamics of the vehicle by its model (+0x20a8:
// 0x20, 0x40, .. 0x220, 0x930, 0x950; anything else gets the generic set, picked further by +0x20a8 below 2065,
// 2161, 2257). Common values first (+0x468 = 2, +0x424 2.00713, +0x428 10, +0x3e0/+0x3e4/+0x390 1, +0x410 100,
// +0x420 2.5, +0x3d8 2.3, +0x3dc 3, +0x364 0.174533, byte +0x494 0); then each model writes its own masses,
// gears, grip, steering, suspension and tyre tables (+0x364..+0x4a0, +0x1f40..+0x1fcc). The 0x1e0 model also
// switches its body nodes (hierSetSwitch on +0x2058.., value 0x23 in +0x3f8) and creates its force field
// (forceFieldCreate, forceFieldSetState(2)). Every model but 0x140 scales both tyre sprites (+0x2068, +0x206c:
// +0x10 -> halfword +0xa) by +0x3b8; at last it tail-calls smoothInit(+0x2a0, +0xe8, +0x1f0, 0, 1.0).
// f20..f31 saved at sp+0x30..sp+0x88.
TMB_ROUTINE(0x1a4238, "vehicleInitDynamics__7Vehicle", calls, none)
{
    uint32_t driftSlipLimit;
    uint32_t groundStepTolerance;
    uint32_t peelSwingMax;
    uint32_t yawRateBase;
    uint32_t topHeightRear;
    uint32_t pitchDeadZoneBase;
    uint32_t pitchRateBase;
    uint32_t driftSteerScale;
    uint32_t brakeBase;
    uint32_t accelBase;
    uint32_t accelPitchRise;
    uint32_t maxBodyRoll;
    uint32_t suspTravelMax;
    uint32_t bumpDecay;
    uint32_t bumpFrequency;
    uint32_t steerEase;
    uint32_t pitchEase;
    uint32_t baseMass;
    uint32_t bottomZ;
    uint32_t tireOffsetX2;
    uint32_t frontAxleY2;
    uint32_t rearAxleY2;
    uint32_t tireWidth;
    uint32_t tireRadius;
    uint32_t bodyFrontY2;
    uint32_t bodyRearY2;
    uint32_t camFull3pPov1Height;
    uint32_t camFull3pPov1Angle;
    uint32_t bodyWidth;
    uint32_t camFull3pPov3Angle;
    uint32_t degToRad;
    uint32_t camFullPovOtherAngle;
    uint32_t camFull3pPov2Height;
    uint32_t camFull3pPov3Height;
    uint32_t c7_7;
    uint32_t yawRateBase2;
    uint32_t topHeightRear2;
    uint32_t pitchDeadZoneBase2;
    uint32_t pitchRateBase2;
    uint32_t brakeBase2;
    uint32_t accelBase2;
    uint32_t accelPitchRise2;
    uint32_t maxBodyRoll2;
    uint32_t suspTravelMax2;
    uint32_t bumpScale;
    uint32_t bumpDecay2;
    uint32_t bumpFrequency2;
    uint32_t steerEase2;
    uint32_t pitchEase2;
    uint32_t baseMass2;
    uint32_t bottomZ2;
    uint32_t tireOffsetX3;
    uint32_t frontAxleY3;
    uint32_t rearAxleY3;
    uint32_t tireWidth2;
    uint32_t tireRadius2;
    uint32_t bodyFrontY3;
    uint32_t bodyRearY3;
    uint32_t bodyWidth2;
    uint32_t camFull3pPov3Angle2;
    uint32_t camFull3pPov1Height2;
    uint32_t camFull3pPov2Height2;
    uint32_t camLayout2Pov1Angle;
    uint32_t camFull3pPov3Height2;
    uint32_t c10_4;
    uint32_t camFullPovOtherAngle2;
    uint32_t camLayout2Pov3Angle;
    uint32_t topHeightRear3;
    uint32_t yawRateBase3;
    uint32_t brakeBase3;
    uint32_t accelBase3;
    uint32_t maxBodyRoll3;
    uint32_t suspTravelMax3;
    uint32_t bumpDecay3;
    uint32_t bumpFrequency3;
    uint32_t peelSwingMax2;
    uint32_t pitchRateBase3;
    uint32_t pitchDeadZoneBase3;
    uint32_t steerEase3;
    uint32_t pitchEase3;
    uint32_t baseMass3;
    uint32_t bottomZ3;
    uint32_t tireOffsetX4;
    uint32_t frontAxleY4;
    uint32_t rearAxleY4;
    uint32_t tireWidth3;
    uint32_t tireRadius3;
    uint32_t bodyFrontY4;
    uint32_t bodyRearY4;
    uint32_t bodyWidth3;
    uint32_t camFull3pPov2Height3;
    uint32_t camFull3pPov2Angle;
    uint32_t camFull3pPov3Height3;
    uint32_t camFull3pPov3Angle3;
    uint32_t c16_1;
    uint32_t camFullPovOtherAngle3;
    uint32_t camLayout2Pov1Angle2;
    uint32_t camLayout1Pov3Angle;
    uint32_t camLayout2Pov3Angle2;
    uint32_t yawRateBase4;
    uint32_t pitchRateBase4;
    uint32_t brakeBase4;
    uint32_t accelBase4;
    uint32_t maxBodyRoll4;
    uint32_t suspTravelMax4;
    uint32_t bumpDecay4;
    uint32_t bumpFrequency4;
    uint32_t peelSwingMax3;
    uint32_t speedCapBase;
    uint32_t yawDeadZoneBase;
    uint32_t pitchDeadZoneBase4;
    uint32_t steerEase4;
    uint32_t pitchEase4;
    uint32_t baseMass4;
    uint32_t bottomZ4;
    uint32_t tireOffsetX5;
    uint32_t frontAxleY5;
    uint32_t rearAxleY5;
    uint32_t tireWidth4;
    uint32_t tireRadius4;
    uint32_t bodyFrontY5;
    uint32_t bodyRearY5;
    uint32_t bodyWidth4;
    uint32_t camLayout2Pov1Angle3;
    uint32_t camFull3pPov3Angle4;
    uint32_t cminus0_0174533;
    uint32_t c8_3;
    uint32_t camFullPovOtherAngle4;
    uint32_t camLayout2Pov1Height;
    uint32_t brakeBase5;
    uint32_t yawRateBase5;
    uint32_t topHeightRear4;
    uint32_t pitchRateBase5;
    uint32_t pitchDeadZoneBase5;
    uint32_t accelBase5;
    uint32_t maxBodyRoll5;
    uint32_t suspTravelMax5;
    uint32_t bumpDecay5;
    uint32_t bumpFrequency5;
    uint32_t peelSwingMax4;
    uint32_t steerEase5;
    uint32_t pitchEase5;
    uint32_t baseMass5;
    uint32_t bottomZ5;
    uint32_t tireOffsetX6;
    uint32_t frontAxleY6;
    uint32_t rearAxleY6;
    uint32_t tireWidth5;
    uint32_t tireRadius5;
    uint32_t bodyFrontY6;
    uint32_t bodyRearY6;
    uint32_t camFull3pPov3Angle5;
    uint32_t camLayout2Pov1Angle4;
    uint32_t degToRad2;
    uint32_t bodyWidth5;
    uint32_t camFull3pPov1Height3;
    uint32_t c0_0523599;
    uint32_t camFullPovOtherAngle5;
    uint32_t steerEase6;
    uint32_t speedCapBase2;
    uint32_t bodyFrontY7;
    uint32_t yawRateBase6;
    uint32_t driftSteerScale2;
    uint32_t brakeBase6;
    uint32_t accelBase6;
    uint32_t maxBodyRoll6;
    uint32_t suspTravelMax6;
    uint32_t bumpDecay6;
    uint32_t bumpFrequency6;
    uint32_t peelSwingMax5;
    uint32_t yawDeadZoneBase2;
    uint32_t pitchDeadZoneBase6;
    uint32_t pitchEase6;
    uint32_t bottomZ6;
    uint32_t tireOffsetX7;
    uint32_t frontAxleY7;
    uint32_t rearAxleY7;
    uint32_t tireWidth6;
    uint32_t tireRadius6;
    uint32_t bodyRearY7;
    uint32_t bodyWidth6;
    uint32_t degToRad3;
    uint32_t bodyHeight;
    uint32_t camFull3pPov1Angle2;
    uint32_t camFullPovOtherAngle6;
    uint32_t camLayout2Pov1Height2;
    uint32_t camLayout2Pov1Angle5;
    uint32_t camLayout2Pov2Height;
    uint32_t camLayout2Pov3Angle3;
    uint32_t yawRateBase7;
    uint32_t pitchDeadZoneBase7;
    uint32_t pitchRateBase6;
    uint32_t brakeBase7;
    uint32_t accelBase7;
    uint32_t maxBodyRoll7;
    uint32_t suspTravelMax7;
    uint32_t bumpDecay7;
    uint32_t bumpFrequency7;
    uint32_t peelSwingMax6;
    uint32_t steerEase7;
    uint32_t pitchEase7;
    uint32_t baseMass6;
    uint32_t bottomZ7;
    uint32_t frontAxleY8;
    uint32_t rearAxleY8;
    uint32_t tireWidth7;
    uint32_t tireRadius7;
    uint32_t bodyFrontY8;
    uint32_t bodyRearY8;
    uint32_t bodyWidth7;
    uint32_t camFull3pPov1Angle3;
    uint32_t camFull3pPov2Angle2;
    uint32_t camLayout1Pov1Angle;
    uint32_t camFullPovOtherAngle7;
    uint32_t camLayout2Pov1Angle6;
    uint32_t topHeightRear5;
    uint32_t yawRateBase8;
    uint32_t driftSteerScale3;
    uint32_t brakeBase8;
    uint32_t accelBase8;
    uint32_t maxBodyRoll8;
    uint32_t suspTravelMax8;
    uint32_t bumpScale2;
    uint32_t bumpDecay8;
    uint32_t peelSwingMax7;
    uint32_t pitchRateBase7;
    uint32_t bumpFrequency8;
    uint32_t speedCapBase3;
    uint32_t yawDeadZoneBase3;
    uint32_t pitchDeadZoneBase8;
    uint32_t steerEase8;
    uint32_t pitchEase8;
    uint32_t baseMass7;
    uint32_t bottomZ8;
    uint32_t tireOffsetX8;
    uint32_t frontAxleY9;
    uint32_t rearAxleY9;
    uint32_t tireWidth8;
    uint32_t tireRadius8;
    uint32_t bodyFrontY9;
    uint32_t bodyRearY9;
    uint32_t camFull3pPov3Angle6;
    uint32_t c0_0261799;
    uint32_t bodyWidth8;
    uint32_t bodyHeight2;
    uint32_t groundStepTolerance2;
    uint32_t camFullPovOtherAngle8;
    uint32_t camLayout2Pov1Angle7;
    uint32_t camLayout1Pov3Angle2;
    uint32_t steerEase9;
    uint32_t topHeightRear6;
    uint32_t yawRateBase9;
    uint32_t brakeBase9;
    uint32_t accelBase9;
    uint32_t accelPitchRise3;
    uint32_t maxBodyRoll9;
    uint32_t suspTravelMax9;
    uint32_t bumpDecay9;
    uint32_t bumpFrequency9;
    uint32_t peelSwingMax8;
    uint32_t pitchDeadZoneBase9;
    uint32_t pitchEase9;
    uint32_t baseMass8;
    uint32_t bottomZ9;
    uint32_t tireOffsetX9;
    uint32_t frontAxleY10;
    uint32_t rearAxleY10;
    uint32_t tireWidth9;
    uint32_t tireRadius9;
    uint32_t bodyFrontY10;
    uint32_t bodyRearY10;
    uint32_t bodyWidth9;
    uint32_t camFull3pPov3Angle7;
    uint32_t camLayout2Pov1Angle8;
    uint32_t degToRad4;
    uint32_t c5_3;
    uint32_t c7_4;
    uint32_t camFullPovOtherAngle9;
    uint32_t camLayout1Pov1Dist;
    uint32_t yawRateBase10;
    uint32_t peelSwingMax9;
    uint32_t topHeightRear7;
    uint32_t pitchDeadZoneBase10;
    uint32_t pitchRateBase8;
    uint32_t driftSteerScale4;
    uint32_t brakeBase10;
    uint32_t accelBase10;
    uint32_t driftSlipLimit2;
    uint32_t maxBodyRoll10;
    uint32_t suspTravelMax10;
    uint32_t bumpScale3;
    uint32_t bumpDecay10;
    uint32_t bumpFrequency10;
    uint32_t steerEase10;
    uint32_t pitchEase10;
    uint32_t baseMass9;
    uint32_t bottomZ10;
    uint32_t tireOffsetX10;
    uint32_t tireWidth10;
    uint32_t tireRadius10;
    uint32_t bodyRearY11;
    uint32_t bodyWidth10;
    uint32_t camLayout1PovOtherHeight;
    uint32_t camFull3pPov2Angle3;
    uint32_t bodyHeight3;
    uint32_t camFull3pPov3Angle8;
    uint32_t c0_0698132;
    uint32_t camLayout2Pov1Angle9;
    uint32_t camLayout1Pov3Angle3;
    uint32_t yawRateBase11;
    uint32_t pitchRateBase9;
    uint32_t pitchDeadZoneBase11;
    uint32_t brakeBase11;
    uint32_t accelBase11;
    uint32_t maxBodyRoll11;
    uint32_t suspTravelMax11;
    uint32_t bumpDecay11;
    uint32_t bumpFrequency11;
    uint32_t peelSwingMax10;
    uint32_t speedCapBase4;
    uint32_t steerEase11;
    uint32_t pitchEase11;
    uint32_t baseMass10;
    uint32_t bottomZ11;
    uint32_t tireOffsetX11;
    uint32_t tireWidth11;
    uint32_t tireRadius11;
    uint32_t bodyFrontY11;
    uint32_t bodyRearY12;
    uint32_t bodyHeight4;
    uint32_t bodyWidth11;
    uint32_t groundStepTolerance3;
    uint32_t camFull3pPov1Angle4;
    uint32_t camFull3pPov3Angle9;
    uint32_t cminus0_0349066;
    uint32_t camFullPovOtherAngle10;
    uint32_t camLayout1Pov3Angle4;
    uint32_t camLayout2Pov3Angle4;
    uint32_t camLayout2Pov1Angle10;
    uint32_t yawRateBase12;
    uint32_t brakeBase12;
    uint32_t topHeightFront;
    uint32_t pitchDeadZoneBase12;
    uint32_t pitchRateBase10;
    uint32_t accelBase12;
    uint32_t maxBodyRoll12;
    uint32_t suspTravelMax12;
    uint32_t bumpDecay12;
    uint32_t bumpFrequency12;
    uint32_t steerEase12;
    uint32_t pitchEase12;
    uint32_t baseMass11;
    uint32_t bottomZ12;
    uint32_t tireOffsetX12;
    uint32_t tireWidth12;
    uint32_t tireRadius12;
    uint32_t bodyFrontY12;
    uint32_t camLayout1PovOtherHeight2;
    uint32_t bodyRearY13;
    uint32_t bodyWidth12;
    uint32_t camFullPovOtherAngle11;
    uint32_t camFull3pPov1Angle5;
    uint32_t camFull3pPov3Angle10;
    uint32_t camLayout1Pov3Angle5;
    uint32_t camLayout2Pov3Height;
    uint32_t bottomZ13;
    uint32_t pitchRateBase11;
    uint32_t yawRateBase13;
    uint32_t driftSteerScale5;
    uint32_t brakeBase13;
    uint32_t accelBase13;
    uint32_t accelPitchRise4;
    uint32_t maxBodyRoll13;
    uint32_t suspTravelMax13;
    uint32_t bumpScale4;
    uint32_t bumpDecay13;
    uint32_t bumpFrequency13;
    uint32_t peelSwingMax11;
    uint32_t speedCapBase5;
    uint32_t yawDeadZoneBase4;
    uint32_t pitchDeadZoneBase13;
    uint32_t steerEase13;
    uint32_t pitchEase13;
    uint32_t tireOffsetX13;
    uint32_t frontAxleY11;
    uint32_t rearAxleY11;
    uint32_t tireWidth13;
    uint32_t tireRadius13;
    uint32_t bodyFrontY13;
    uint32_t bodyRearY14;
    uint32_t camFull3pPov3Angle11;
    uint32_t c0_02617992;
    uint32_t bodyWidth13;
    uint32_t bodyHeight5;
    uint32_t groundStepTolerance4;
    uint32_t camFull3pPov1Angle6;
    uint32_t camFull3pPov2Height4;
    uint32_t camLayout1PovOtherHeight3;
    uint32_t camFull3pPov3Height4;
    uint32_t c0_0959931;
    uint32_t camFullPovOtherAngle12;
    uint32_t camLayout2Pov1Angle11;
    uint32_t yawRateBase14;
    uint32_t bodyFrontY14;
    uint32_t topHeightRear8;
    uint32_t pitchDeadZoneBase14;
    uint32_t pitchRateBase12;
    uint32_t brakeBase14;
    uint32_t accelBase14;
    uint32_t maxBodyRoll14;
    uint32_t suspTravelMax14;
    uint32_t bumpScale5;
    uint32_t bumpDecay14;
    uint32_t bumpFrequency14;
    uint32_t peelSwingMax12;
    uint32_t steerEase14;
    uint32_t pitchEase14;
    uint32_t frontAxleY12;
    uint32_t rearAxleY12;
    uint32_t tireWidth14;
    uint32_t tireRadius14;
    uint32_t bodyRearY15;
    uint32_t c0_02617993;
    uint32_t bodyHeight6;
    uint32_t groundStepTolerance5;
    uint32_t camFull3pPov1Angle7;
    uint32_t camFull3pPov2Angle4;
    uint32_t camFullPovOtherAngle13;
    uint32_t camFull3pPov3Angle12;
    uint32_t camLayout1Pov3Angle6;
    uint32_t camLayout2Pov3Height2;
    uint32_t camLayout1Pov2Dist;
    uint32_t suspTravelMax15;
    uint32_t pitchDeadZoneBase15;
    uint32_t pitchRateBase13;
    uint32_t yawRateBase15;
    uint32_t driftSteerScale6;
    uint32_t brakeBase15;
    uint32_t accelBase15;
    uint32_t driftSlipLimit3;
    uint32_t maxBodyRoll15;
    uint32_t bumpDecay15;
    uint32_t bumpFrequency15;
    uint32_t peelSwingMax13;
    uint32_t steerEase15;
    uint32_t pitchEase15;
    uint32_t topHeightRear9;
    uint32_t bottomZ14;
    uint32_t tireOffsetX14;
    uint32_t frontAxleY13;
    uint32_t tireWidth15;
    uint32_t tireRadius15;
    uint32_t bodyWidth14;
    uint32_t topHeightRear10;
    uint32_t bottomZ15;
    uint32_t tireOffsetX15;
    uint32_t frontAxleY14;
    uint32_t rearAxleY13;
    uint32_t tireWidth16;
    uint32_t tireRadius16;
    uint32_t bodyFrontY15;
    uint32_t bodyRearY16;
    uint32_t bodyWidth15;
    uint32_t c0_02617994;
    uint32_t bodyHeight7;
    uint32_t groundStepTolerance6;
    uint32_t camFull3pPov1Angle8;
    uint32_t camLayout2Pov1Angle12;
    uint32_t camFull3pPov2Angle5;
    uint32_t camFull3pPov3Angle13;
    uint32_t camLayout1Pov3Angle7;
    uint32_t driftSteerScale7;
    uint32_t topHeightRear11;
    uint32_t suspTravelMax16;
    uint32_t pitchDeadZoneBase16;
    uint32_t pitchRateBase14;
    uint32_t yawRateBase16;
    uint32_t brakeBase16;
    uint32_t accelBase16;
    uint32_t driftSlipLimit4;
    uint32_t maxBodyRoll16;
    uint32_t bumpDecay16;
    uint32_t bumpFrequency16;
    uint32_t peelSwingMax14;
    uint32_t steerEase16;
    uint32_t pitchEase16;
    uint32_t bottomZ16;
    uint32_t tireOffsetX16;
    uint32_t frontAxleY15;
    uint32_t tireWidth17;
    uint32_t tireRadius17;
    uint32_t bodyFrontY16;
    uint32_t bodyRearY17;
    uint32_t bodyWidth16;
    uint32_t c0_02617995;
    uint32_t camLayout2Pov1Angle13;
    uint32_t bodyHeight8;
    uint32_t groundStepTolerance7;
    uint32_t camFull3pPov1Angle9;
    uint32_t camFull3pPov2Angle6;
    uint32_t camFull3pPov3Angle14;
    uint32_t camLayout2PovOtherHeight;
    uint32_t camLayout1Pov3Angle8;
    uint32_t baseMass12;
    uint32_t topHeightRear12;
    uint32_t yawRateBase17;
    uint32_t brakeBase17;
    uint32_t accelBase17;
    uint32_t maxBodyRoll17;
    uint32_t pitchDeadZoneBase17;
    uint32_t driftSlipLimit5;
    uint32_t suspTravelMax17;
    uint32_t bumpDecay17;
    uint32_t bumpFrequency17;
    uint32_t peelSwingMax15;
    uint32_t pitchRate;
    uint32_t pitchEase17;
    uint32_t bottomZ17;
    uint32_t tireOffsetX17;
    uint32_t frontAxleY16;
    uint32_t rearAxleY14;
    uint32_t tireWidth18;
    uint32_t tireRadius18;
    uint32_t bodyFrontY17;
    uint32_t bodyRearY18;
    uint32_t bodyWidth17;
    uint32_t camFull3pPov1Angle10;
    uint32_t camLayout1Pov3Angle9;
    uint32_t camFullPovOtherAngle14;
    uint32_t camLayout1Pov1Height;
    uint32_t yawRateBase18;
    uint32_t pitchDeadZoneBase18;
    uint32_t steerEase17;
    uint32_t brakeBase18;
    uint32_t accelBase18;
    uint32_t maxBodyRoll18;
    uint32_t suspTravelMax18;
    uint32_t bumpDecay18;
    uint32_t bumpFrequency18;
    uint32_t pitchRate2;
    uint32_t pitchEase18;
    uint32_t baseMass13;
    uint32_t bottomZ18;
    uint32_t tireOffsetX18;
    uint32_t frontAxleY17;
    uint32_t rearAxleY15;
    uint32_t tireWidth19;
    uint32_t tireRadius19;
    uint32_t bodyFrontY18;
    uint32_t bodyWidth18;
    uint32_t camFull3pPov1Angle11;
    uint32_t camLayout1Pov3Angle10;
    uint32_t camFullPovOtherAngle15;
    uint32_t camLayout1Pov1Height2;
    uint32_t pitchDeadZoneBase19;
    uint32_t pitchRateBase15;
    uint32_t yawRateBase19;
    uint32_t driftSteerScale8;
    uint32_t brakeBase19;
    uint32_t accelBase19;
    uint32_t driftSlipLimit6;
    uint32_t maxBodyRoll19;
    uint32_t suspTravelMax19;
    uint32_t bumpDecay19;
    uint32_t bumpFrequency19;
    uint32_t speedCapBase6;
    uint32_t steerEase18;
    uint32_t pitchEase19;
    uint32_t baseMass14;
    uint32_t bottomZ19;
    uint32_t bottomZ20;
    uint32_t bottomZ21;
    uint32_t camFull3pPov1Angle12;
    uint32_t camLayout1Pov3Angle11;
    uint32_t camModelValue34;
    uint32_t camFullPovOtherAngle16;
    uint32_t camLayout1Pov1Height3;
    uint32_t tireOffsetX19;
    uint32_t frontAxleY18;
    uint32_t rearAxleY16;
    uint32_t maxHealth;
    uint32_t baseMass15;
    uint32_t maxHealthInt;
    uint32_t maxHealthInt2;
    uint32_t tireRadius20;
    uint32_t brakeBase20;
    uint32_t game3;
    uint32_t state;
    uint32_t destructible0;
    uint32_t destructible1;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t level;
    uint32_t level2;
    uint32_t kindUnder2065;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kForceFieldCreate = 0x12ce88, kForceFieldSetState = 0x12d030, kHierSetSwitch = 0x1d4ff8, kSmoothInit = 0x1ee1a8, kAfterHierSetSwitch1 = 0x1a6eb4, kAfterHierSetSwitch2 = 0x1a6ec8, kAfterHierSetSwitch3 = 0x1a6ed8, kAfterHierSetSwitch4 = 0x1a6ee8, kAfterHierSetSwitch5 = 0x1a6f04, kAfterHierSetSwitch6 = 0x1a6f1c, kAfterHierSetSwitch7 = 0x1a6f2c, kAfterHierSetSwitch8 = 0x1a6f3c, kAfterForceFieldCreate = 0x1a705c, kAfterForceFieldSetState = 0x1a7064
    };
    const RegVar carCs{call, a0}; // a0, role 16
    const RegVar gameRecord{call, a1}; // a1, role 1
    const RegVar carKind{call, a2}; // a2, role 1,12
    const RegVar baseStrength{call, s0}; // s0, role 1,2
    const RegVar car{call, s1}; // s1
    uint32_t shieldStrength = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = car; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &slipLimit = f[31]; // f31, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHierSetSwitch1:
        goto afterHierSetSwitch1;
    case kAfterHierSetSwitch2:
        goto afterHierSetSwitch2;
    case kAfterHierSetSwitch3:
        goto afterHierSetSwitch3;
    case kAfterHierSetSwitch4:
        goto afterHierSetSwitch4;
    case kAfterHierSetSwitch5:
        goto afterHierSetSwitch5;
    case kAfterHierSetSwitch6:
        goto afterHierSetSwitch6;
    case kAfterHierSetSwitch7:
        goto afterHierSetSwitch7;
    case kAfterHierSetSwitch8:
        goto afterHierSetSwitch8;
    case kAfterForceFieldCreate:
        goto afterForceFieldCreate;
    case kAfterForceFieldSetState:
        goto afterForceFieldSetState;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        f[0] = 0x41200000u;
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF31 = f[31];
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF30 = f[30];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF28 = f[28];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF26 = f[26];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF25 = f[25];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF29 = f[29];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF27 = f[27];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF24 = f[24];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF23 = f[23];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF22 = f[22];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF20 = f[20];
        f[30] = 0x3f800000u;
        driftSlipLimit = 0x400074ccu; // 2.00713f
        slipLimit = driftSlipLimit;
        f[28] = 0x42c80000u;
        groundStepTolerance = 0x40133333u; // 2.3f
        f[25] = groundStepTolerance;
        peelSwingMax = 0x3e32b8c3u; // 0.174533f
        f[26] = peelSwingMax;
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        f[1] = 0x40200000u;
        f[2] = 0x40400000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->skidTireMode = 2u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->driftSlipLimit = driftSlipLimit;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->driftTurnScale = 0x41200000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->grip = 0x3f800000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->jumpLift = 0x3f800000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->turbo = 0x42c80000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->driftSteerScale = 0x40200000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->bumpFrequencyScale = 0x3f800000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->groundStepTolerance = groundStepTolerance;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->bodyHeight = 0x40400000u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->peelSwingMax = peelSwingMax;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->turnSelectedTiresOnly = 0;
        call.leave(at, 0x40400000);
        call.leave(v0, 2);
        call.leave(v1, 0x160);
        call.leave(a0, vehicleKind);
        carKind = vehicleKind;
        car.setFull(vehicle);
        self = car;
    }
    if (wide(vehicleKind) == 0x160ull)
        goto L1a61ac;
    call.leave(v0, static_cast<int64_t>(carKind.full()) < 353);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (!c)
        {
            {
                const bool c = carKind.full() == 0xa0ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 161);
                if (c)
                    goto L1a4fbc;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x40);
                if (!c)
                {
                    {
                        const bool c = carKind.full() == 0x40ull;
                        call.leave(v0, static_cast<int64_t>(carKind.full()) < 65);
                        if (c)
                            goto L1a46e4;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x20);
                        if (!c)
                        {
                            if (carKind.full() == 0x20ull)
                                goto L1a442c;
                             goto L1a7b84;
                        }
                    }
                    {
                        const bool c = carKind.full() == 0x60ull;
                        call.leave(v0, 0x80);
                        if (c)
                            goto L1a49a8;
                    }
                    if (carKind.full() == call.reg64(v0))
                        goto L1a4cb4;
                     goto L1a7b84;
                }
            }
            {
                const bool c = carKind.full() == 0x100ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 257);
                if (c)
                    goto L1a5888;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0xc0);
                if (!c)
                {
                    {
                        const bool c = carKind.full() == 0xc0ull;
                        call.leave(v0, 0xe0);
                        if (c)
                            goto L1a52a0;
                    }
                    if (carKind.full() == call.reg64(v0))
                        goto L1a5588;
                     goto L1a7b84;
                }
            }
            {
                const bool c = carKind.full() == 0x120ull;
                call.leave(v0, 0x140);
                if (c)
                    goto L1a5b7c;
            }
            gameRecord = sdata->game;
            if (carKind.full() == call.reg64(v0))
                goto L1a5e54;
             goto L1a7b84;
        }
    }
    {
        const bool c = carKind.full() == 0x200ull;
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 513);
        if (c)
            goto L1a725c;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (!c)
        {
            {
                const bool c = carKind.full() == 0x1a0ull;
                call.leave(v0, static_cast<int64_t>(carKind.full()) < 417);
                if (c)
                    goto L1a6794;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x180);
                if (!c)
                {
                    {
                        const bool c = carKind.full() == 0x180ull;
                        call.leave(v0, 1);
                        if (c)
                            goto L1a64ac;
                    }
                     goto L1a7b84;
                }
            }
            {
                const bool c = carKind.full() == 0x1c0ull;
                call.leave(v0, 0x1e0);
                if (c)
                    goto L1a6a9c;
            }
            if (carKind.full() == call.reg64(v0))
            {
                call.leave(v1, as<Vehicle>(self)->state);
                goto L1a6da8;
            }
             goto L1a7b84;
        }
    }
    {
        const bool c = carKind.full() == 0x910ull;
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 2321);
        if (c)
            goto L1a75cc;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x220);
        if (!c)
        {
            {
                const bool c = carKind.full() == 0x220ull;
                call.leave(v0, 0x8f0);
                if (c)
                    goto L1a729c;
            }
            if (carKind.full() == call.reg64(v0))
                goto L1a75cc;
             goto L1a7b84;
        }
    }
    {
        const bool c = carKind.full() == 0x930ull;
        call.leave(v0, 0x950);
        if (c)
            goto L1a75cc;
    }
    if (carKind.full() == call.reg64(v0))
        goto L1a78a8;
     goto L1a7b84;
L1a442c:
    {
        yawRateBase = 0x3d439581u; // 0.04775f
        topHeightRear = 0x4019999au; // 2.4f
        f[22] = 0x3f400000u;
        pitchDeadZoneBase = 0x3a03126fu; // 0.0005f
        f[23] = pitchDeadZoneBase;
        pitchRateBase = 0x3ca3d70au; // 0.02f
        f[24] = pitchRateBase;
        driftSteerScale = 0x40166666u; // 2.35f
        brakeBase = 0x3e0f5c29u; // 0.14f
        accelBase = 0x3d5bc01bu; // 0.05365f
        accelPitchRise = 0x40266666u; // 2.6f
        maxBodyRoll = 0x3e060a92u; // 0.1309f
        suspTravelMax = 0x3eb33333u; // 0.35f
        bumpDecay = 0x3a4fe154u; // 0.000793f
        bumpFrequency = 0x3e39dedeu; // 0.181514f
        steerEase = 0x3cf5c28fu; // 0.03f
        pitchEase = 0x3ccccccdu; // 0.025f
        baseMass = 0x3df5c28fu; // 0.12f
        bottomZ = 0xc02a7efau; // -2.664f
        tireOffsetX2 = 0x404ccccdu; // 3.2f
        frontAxleY2 = 0x40ac4189u; // 5.383f
        rearAxleY2 = 0xc0a645a2u; // -5.196f
        tireWidth = 0x3f8ccccdu; // 1.1f
        tireRadius = 0x3f9b645au; // 1.214f
        bodyFrontY2 = 0x4114c49cu; // 9.298f
        as<Vehicle>(self)->yawRateBase = yawRateBase;
        bodyRearY2 = 0xc114c49cu; // -9.298f
        f[27] = bodyRearY2;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale;
        as<Vehicle>(self)->brakeBase = brakeBase;
        as<Vehicle>(self)->topSpeedBase = 0x43390000u;
        as<Vehicle>(self)->accelBase = accelBase;
        as<Vehicle>(self)->driftTurnScale = 0x41000000u;
        as<Vehicle>(self)->accelPitchRise = accelPitchRise;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax;
        as<Vehicle>(self)->bumpDecay = bumpDecay;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency;
        as<Vehicle>(self)->peelSwingMax = f[26];
        as<Vehicle>(self)->steerEase = steerEase;
        as<Vehicle>(self)->pitchEase = pitchEase;
        as<Vehicle>(self)->baseMass = baseMass;
        as<Vehicle>(self)->bottomZ = bottomZ;
        as<Vehicle>(self)->topHeightRear = topHeightRear;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX2;
        as<Vehicle>(self)->frontAxleY = frontAxleY2;
        as<Vehicle>(self)->rearAxleY = rearAxleY2;
        as<Vehicle>(self)->tireWidth = tireWidth;
        as<Vehicle>(self)->tireRadius = tireRadius;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY2;
        as<Vehicle>(self)->topHeightFront = topHeightRear;
        as<Vehicle>(self)->topHeightMid = topHeightRear;
        as<Vehicle>(self)->maxHealth = f[28];
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase;
        as<Vehicle>(self)->bumpScale = 0x3f400000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase;
        as<Vehicle>(self)->pitchRate = pitchRateBase;
        as<Vehicle>(self)->bodyRearY = bodyRearY2;
        camFull3pPov1Height = 0x40933333u; // 4.6f
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        camFull3pPov1Angle = 0x3c0efa35u; // 0.00872665f
        f[7] = camFull3pPov1Angle;
        bodyWidth = 0x40f33333u; // 7.6f
        f[25] = bodyWidth;
        f[13] = 0xc1500000u;
        f[14] = 0xc1c00000u;
        f[15] = 0xc2180000u;
        camFull3pPov3Angle = 0x3d8efa35u; // 0.0698132f
        f[16] = camFull3pPov3Angle;
        f[26] = 0x425c0000u;
        degToRad = 0x3c8efa35u; // 0.0174533f
        f[17] = degToRad;
        camFullPovOtherAngle = 0x3d0efa35u; // 0.0349066f
        f[18] = camFullPovOtherAngle;
        f[20] = 0xc30c0000u;
        f[21] = 0x42340000u;
        camFull3pPov2Height = 0x40b33333u; // 5.6f
        camFull3pPov3Height = 0x4119999au; // 9.6f
        f[9] = 0xc2890000u;
        c7_7 = 0x40f66666u; // 7.7f
        f[10] = c7_7;
        f[11] = 0xc2aa0000u;
        f[12] = 0x41800000u;
        as<Vehicle>(self)->camFull3pPov1Height = camFull3pPov1Height;
        f[19] = 0xc2580000u;
        as<Vehicle>(self)->camFull3pPov2Height = camFull3pPov2Height;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc27c0000u;
        as<Vehicle>(self)->camFull3pPov3Height = camFull3pPov3Height;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc21c0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2890000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = c7_7;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = degToRad;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41800000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2180000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2180000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = degToRad;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = camFullPovOtherAngle;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = 0;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2580000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc29a0000u;
        f[0] = 0x40b00000u;
        f[2] = 0x41300000u;
        f[3] = 0xc1c80000u;
        f[4] = 0x40a00000u;
        f[5] = 0xc20c0000u;
        f[6] = 0xc25c0000u;
        f[8] = 0xc2700000u;
        f[1] = 0x41200000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40b00000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41300000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40a00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = bodyWidth;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc25c0000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41200000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camFull3pPov1Angle;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFull3pPov1Angle;
        as<Vehicle>(self)->camLayout2Pov3Angle = camFull3pPov1Angle;
        call.leave(at, 0x41200000);
    }
    goto L1a7eac;
L1a46e4:
    {
        yawRateBase2 = 0x3d20902eu; // 0.0392f
        topHeightRear2 = 0x4004cccdu; // 2.075f
        f[30] = 0x40c00000u;
        pitchDeadZoneBase2 = 0x3a03126fu; // 0.0005f
        f[23] = pitchDeadZoneBase2;
        pitchRateBase2 = 0x3ca3d70au; // 0.02f
        f[24] = pitchRateBase2;
        brakeBase2 = 0x3e0f5c29u; // 0.14f
        accelBase2 = 0x3d73b645u; // 0.0595f
        accelPitchRise2 = 0x406ccccdu; // 3.7f
        maxBodyRoll2 = 0x3e90c3bcu; // 0.282743f
        suspTravelMax2 = 0x3f066666u; // 0.525f
        bumpScale = 0x3f39999au; // 0.725f
        bumpDecay2 = 0x3a35ed8du; // 0.000694f
        bumpFrequency2 = 0x3e3edff2u; // 0.186401f
        steerEase2 = 0x3cf5c28fu; // 0.03f
        pitchEase2 = 0x3ccccccdu; // 0.025f
        baseMass2 = 0x3df5c28fu; // 0.12f
        bottomZ2 = 0xc02a7efau; // -2.664f
        tireOffsetX3 = 0x40466666u; // 3.1f
        frontAxleY3 = 0x408a5e35u; // 4.324f
        rearAxleY3 = 0xc09ff7cfu; // -4.999f
        tireWidth2 = 0x3f99999au; // 1.2f
        tireRadius2 = 0x3f8c0831u; // 1.094f
        bodyFrontY3 = 0x4114c49cu; // 9.298f
        as<Vehicle>(self)->yawRateBase = yawRateBase2;
        bodyRearY3 = 0xc114c49cu; // -9.298f
        f[28] = bodyRearY3;
        as<Vehicle>(self)->maxHealth = 0x42dc0000u;
        as<Vehicle>(self)->driftSteerScale = f[25];
        as<Vehicle>(self)->brakeBase = brakeBase2;
        as<Vehicle>(self)->topSpeedBase = 0x43390000u;
        as<Vehicle>(self)->accelBase = accelBase2;
        as<Vehicle>(self)->accelPitchRise = accelPitchRise2;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll2;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax2;
        as<Vehicle>(self)->bumpScale = bumpScale;
        as<Vehicle>(self)->bumpDecay = bumpDecay2;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency2;
        as<Vehicle>(self)->peelSwingMax = f[26];
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->steerEase = steerEase2;
        as<Vehicle>(self)->pitchEase = pitchEase2;
        as<Vehicle>(self)->baseMass = baseMass2;
        as<Vehicle>(self)->bottomZ = bottomZ2;
        as<Vehicle>(self)->topHeightRear = topHeightRear2;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX3;
        as<Vehicle>(self)->frontAxleY = frontAxleY3;
        as<Vehicle>(self)->rearAxleY = rearAxleY3;
        as<Vehicle>(self)->tireWidth = tireWidth2;
        as<Vehicle>(self)->tireRadius = tireRadius2;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY3;
        as<Vehicle>(self)->topHeightFront = topHeightRear2;
        as<Vehicle>(self)->topHeightMid = topHeightRear2;
        bodyWidth2 = 0x40f33333u; // 7.6f
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase2;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase2;
        as<Vehicle>(self)->driftTurnScale = 0x40c00000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase2;
        as<Vehicle>(self)->pitchRate = pitchRateBase2;
        as<Vehicle>(self)->bodyRearY = bodyRearY3;
        as<Vehicle>(self)->bodyWidth = bodyWidth2;
        camFull3pPov3Angle2 = 0x3d8efa35u; // 0.0698132f
        camFull3pPov1Height2 = 0x40c9999au; // 6.3f
        camFull3pPov2Height2 = 0x40e33333u; // 7.1f
        camLayout2Pov1Angle = 0x3c0efa35u; // 0.00872665f
        f[7] = camLayout2Pov1Angle;
        f[19] = 0xc1500000u;
        f[27] = 0xc2700000u;
        f[21] = 0xc2a00000u;
        f[26] = 0x425c0000u;
        f[22] = 0xc30c0000u;
        f[25] = 0x42340000u;
        camFull3pPov3Height2 = 0x41366666u; // 11.4f
        f[9] = camFull3pPov3Height2;
        f[10] = 0xc2280000u;
        f[11] = 0x40900000u;
        f[12] = 0xc2ac0000u;
        c10_4 = 0x41266666u; // 10.4f
        f[13] = c10_4;
        f[14] = 0xc2a20000u;
        f[15] = 0x41680000u;
        camFullPovOtherAngle2 = 0x3d0efa35u; // 0.0349066f
        f[16] = camFullPovOtherAngle2;
        f[17] = 0xc1f80000u;
        f[18] = 0x40600000u;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1e80000u;
        as<Vehicle>(self)->camFull3pPov1Height = camFull3pPov1Height2;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2200000u;
        as<Vehicle>(self)->camFull3pPov2Height = camFull3pPov2Height2;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle2;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov3Angle2;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle2;
        f[20] = 0xc2780000u;
        camLayout2Pov3Angle = 0x3c9d466eu; // 0.0191986f
        f[8] = camLayout2Pov3Angle;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov3Height = camFull3pPov3Height2;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2280000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2ac0000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = c10_4;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2a20000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41680000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle2;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc1f80000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40600000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2700000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle;
        f[0] = 0x40f00000u;
        f[1] = 0x41380000u;
        f[2] = 0xc1c80000u;
        f[3] = 0xc21c0000u;
        f[4] = 0x41000000u;
        f[5] = 0xc2500000u;
        f[6] = 0x41400000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2780000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40f00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2a00000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41380000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov3Angle;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc21c0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2500000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41400000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout2Pov1Angle;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov3Angle;
        call.leave(at, 0x41400000);
    }
    goto L1a7eac;
L1a49a8:
    {
        topHeightRear3 = 0x40933333u; // 4.6f
        as<Vehicle>(self)->maxHealth = 0x42dc0000u;
        yawRateBase3 = 0x3d3404eau; // 0.04395f
        brakeBase3 = 0x3e0f5c29u; // 0.14f
        accelBase3 = 0x3d8dd2f2u; // 0.06925f
        maxBodyRoll3 = 0x3ea0d97cu; // 0.314159f
        suspTravelMax3 = 0x3f71eb85u; // 0.945f
        bumpDecay3 = 0x3a69d51bu; // 0.000892f
        bumpFrequency3 = 0x3e20d97cu; // 0.15708f
        peelSwingMax2 = 0x3e0efa35u; // 0.139626f
        pitchRateBase3 = 0x3ca3d70au; // 0.02f
        f[27] = 0x40000000u;
        pitchDeadZoneBase3 = 0x3a03126fu; // 0.0005f
        f[24] = pitchDeadZoneBase3;
        steerEase3 = 0x3cf5c28fu; // 0.03f
        pitchEase3 = 0x3ccccccdu; // 0.025f
        baseMass3 = 0x3e99999au; // 0.3f
        bottomZ3 = 0xc09578d5u; // -4.671f
        tireOffsetX4 = 0x406ced91u; // 3.702f
        frontAxleY4 = 0x40b9374cu; // 5.788f
        rearAxleY4 = 0xc0a3020cu; // -5.094f
        tireWidth3 = 0x3ff28f5cu; // 1.895f
        tireRadius3 = 0x3fff2b02u; // 1.9935f
        bodyFrontY4 = 0x4120624eu; // 10.024f
        as<Vehicle>(self)->yawRateBase = yawRateBase3;
        as<Vehicle>(self)->brakeBase = brakeBase3;
        as<Vehicle>(self)->topSpeedBase = 0x432f0000u;
        as<Vehicle>(self)->accelBase = accelBase3;
        as<Vehicle>(self)->driftTurnScale = 0x40c00000u;
        as<Vehicle>(self)->accelPitchRise = 0x40200000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll3;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax3;
        as<Vehicle>(self)->bumpScale = 0x3f200000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay3;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency3;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax2;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->topHeightRear = topHeightRear3;
        as<Vehicle>(self)->topHeightFront = topHeightRear3;
        as<Vehicle>(self)->topHeightMid = topHeightRear3;
        bodyRearY4 = 0xc12126e9u; // -10.072f
        f[26] = bodyRearY4;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase3;
        as<Vehicle>(self)->steerEase = steerEase3;
        as<Vehicle>(self)->pitchEase = pitchEase3;
        as<Vehicle>(self)->baseMass = baseMass3;
        as<Vehicle>(self)->bottomZ = bottomZ3;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX4;
        as<Vehicle>(self)->frontAxleY = frontAxleY4;
        as<Vehicle>(self)->rearAxleY = rearAxleY4;
        as<Vehicle>(self)->tireWidth = tireWidth3;
        as<Vehicle>(self)->tireRadius = tireRadius3;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY4;
        as<Vehicle>(self)->pitchRate = pitchRateBase3;
        bodyWidth3 = 0x4115be77u; // 9.359f
        camFull3pPov2Height3 = 0x40c66666u; // 6.2f
        camFull3pPov2Angle = 0x3da0d97cu; // 0.0785398f
        camFull3pPov3Height3 = 0x41333333u; // 11.2f
        camFull3pPov3Angle3 = 0x3dc49809u; // 0.0959931f
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase3;
        as<Vehicle>(self)->driftSteerScale = 0x40000000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase3;
        as<Vehicle>(self)->bodyRearY = bodyRearY4;
        f[21] = 0xc1500000u;
        f[22] = 0xc2be0000u;
        f[28] = 0x425c0000u;
        f[23] = 0x42340000u;
        f[14] = 0x41000000u;
        c16_1 = 0x4180cccdu; // 16.1f
        f[15] = c16_1;
        f[16] = 0xc30c0000u;
        camFullPovOtherAngle3 = 0x3d0efa35u; // 0.0349066f
        f[17] = camFullPovOtherAngle3;
        f[18] = 0xc2400000u;
        f[19] = 0x40d00000u;
        f[25] = 0x40400000u;
        camLayout2Pov1Angle2 = 0x3c2b92a6u; // 0.010472f
        f[20] = camLayout2Pov1Angle2;
        as<Vehicle>(self)->bodyWidth = bodyWidth3;
        as<Vehicle>(self)->bodyHeight = 0x40800000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1dc0000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40600000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2340000u;
        as<Vehicle>(self)->camFull3pPov2Height = camFull3pPov2Height3;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc29e0000u;
        as<Vehicle>(self)->camFull3pPov3Height = camFull3pPov3Height3;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle3;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41100000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2c20000u;
        camLayout1Pov3Angle = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle;
        as<Vehicle>(self)->groundStepTolerance = 0x40400000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41000000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2be0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = c16_1;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle3;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2400000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40d00000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov1Angle = 0;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2be0000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        f[1] = 0xc2b40000u;
        f[2] = 0x41280000u;
        f[3] = 0xc2f40000u;
        f[4] = 0x41580000u;
        camLayout2Pov3Angle2 = 0x3ce4c389u; // 0.0279253f
        f[5] = camLayout2Pov3Angle2;
        f[6] = 0xc3220000u;
        f[7] = 0xc2200000u;
        f[8] = 0x40e00000u;
        f[9] = 0xc25c0000u;
        f[10] = 0x41180000u;
        f[11] = 0xc28a0000u;
        f[12] = 0x41680000u;
        f[13] = 0xc2960000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle2;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2b40000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41280000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle2;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2f40000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41580000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov3Angle2;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3220000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2200000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40e00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc25c0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc28a0000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41680000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle;
        call.leave(at, 0xc2960000u);
    }
    goto L1a7eb8;
L1a4cb4:
    {
        yawRateBase4 = 0x3d570a3du; // 0.0525f
        pitchRateBase4 = 0x3ca3d70au; // 0.02f
        f[27] = pitchRateBase4;
        as<Vehicle>(self)->yawRateBase = yawRateBase4;
        brakeBase4 = 0x3e0f5c29u; // 0.14f
        accelBase4 = 0x3d63bcd3u; // 0.0556f
        maxBodyRoll4 = 0x3e00adfdu; // 0.125664f
        suspTravelMax4 = 0x3eb33333u; // 0.35f
        bumpDecay4 = 0x39d02470u; // 0.000397f
        bumpFrequency4 = 0x3e57e555u; // 0.210836f
        peelSwingMax3 = 0x3dd67750u; // 0.10472f
        speedCapBase = 0x3f733333u; // 0.95f
        yawDeadZoneBase = 0x3a378034u; // 0.0007f
        pitchDeadZoneBase4 = 0x3a03126fu; // 0.0005f
        steerEase4 = 0x3cf5c28fu; // 0.03f
        pitchEase4 = 0x3ccccccdu; // 0.025f
        baseMass4 = 0x3da3d70au; // 0.08f
        bottomZ4 = 0xbfb33333u; // -1.4f
        tireOffsetX5 = 0x404ccccdu; // 3.2f
        frontAxleY5 = 0x40a0a3d7u; // 5.02f
        rearAxleY5 = 0xc06c28f6u; // -3.69f
        tireWidth4 = 0x3f90a3d7u; // 1.13f
        tireRadius4 = 0x3f9ac083u; // 1.209f
        bodyFrontY5 = 0x4107ae14u; // 8.48f
        f[26] = bodyFrontY5;
        as<Vehicle>(self)->topHeightFront = 0x40200000u;
        as<Vehicle>(self)->topHeightMid = 0x40200000u;
        as<Vehicle>(self)->topHeightRear = 0x40200000u;
        bodyRearY5 = 0xc0f7ae14u; // -7.74f
        f[28] = bodyRearY5;
        as<Vehicle>(self)->maxHealth = 0x42be0000u;
        as<Vehicle>(self)->driftSteerScale = 0x3fc00000u;
        as<Vehicle>(self)->brakeBase = brakeBase4;
        as<Vehicle>(self)->topSpeedBase = 0x433e0000u;
        as<Vehicle>(self)->accelBase = accelBase4;
        as<Vehicle>(self)->driftTurnScale = 0x41300000u;
        as<Vehicle>(self)->accelPitchRise = 0x40600000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll4;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax4;
        as<Vehicle>(self)->bumpScale = 0x3ec00000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay4;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency4;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax3;
        as<Vehicle>(self)->speedCapBase = speedCapBase;
        as<Vehicle>(self)->yawDeadZoneBase = yawDeadZoneBase;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase4;
        as<Vehicle>(self)->steerEase = steerEase4;
        as<Vehicle>(self)->pitchEase = pitchEase4;
        as<Vehicle>(self)->baseMass = baseMass4;
        as<Vehicle>(self)->bottomZ = bottomZ4;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX5;
        as<Vehicle>(self)->frontAxleY = frontAxleY5;
        as<Vehicle>(self)->rearAxleY = rearAxleY5;
        as<Vehicle>(self)->tireWidth = tireWidth4;
        as<Vehicle>(self)->tireRadius = tireRadius4;
        bodyWidth4 = 0x40fccccdu; // 7.9f
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase4;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY5;
        as<Vehicle>(self)->pitchRate = pitchRateBase4;
        as<Vehicle>(self)->bodyRearY = bodyRearY5;
        as<Vehicle>(self)->bodyWidth = bodyWidth4;
        camLayout2Pov1Angle3 = 0x3c0efa35u; // 0.00872665f
        f[9] = camLayout2Pov1Angle3;
        camFull3pPov3Angle4 = 0x3d8efa35u; // 0.0698132f
        f[21] = 0xc1500000u;
        f[22] = 0xc2100000u;
        f[25] = 0x425c0000u;
        f[24] = 0x42340000u;
        f[11] = 0xc24a0000u;
        f[12] = 0x40f00000u;
        cminus0_0174533 = 0xbc8efa35u; // -0.0174533f
        f[13] = cminus0_0174533;
        f[14] = 0xc2850000u;
        c8_3 = 0x4104cccdu; // 8.3f
        f[15] = c8_3;
        f[16] = 0xc2b50000u;
        f[17] = 0x41940000u;
        f[18] = 0xc30c0000u;
        camFullPovOtherAngle4 = 0x3d0efa35u; // 0.0349066f
        f[19] = camFullPovOtherAngle4;
        camLayout2Pov1Height = 0x40866666u; // 4.2f
        f[20] = camLayout2Pov1Height;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        f[23] = 0xc2500000u;
        as<Vehicle>(self)->bodyHeight = 0x40200000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1b80000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc24c0000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41280000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle4;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov3Angle4;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle4;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc24a0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = cminus0_0174533;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2850000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = c8_3;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2b50000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41940000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle4;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2100000u;
        as<Vehicle>(self)->camLayout2Pov1Height = camLayout2Pov1Height;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2100000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle3;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2500000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41100000u;
        f[0] = 0x40c00000u;
        f[1] = 0xc2820000u;
        f[3] = 0xc3070000u;
        f[4] = 0xc1b00000u;
        f[5] = 0x40800000u;
        f[6] = 0xc2080000u;
        f[7] = 0x41000000u;
        f[8] = 0xc2340000u;
        f[10] = 0xc25c0000u;
        f[2] = 0x41200000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3070000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1b00000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40800000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2080000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2340000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41200000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout2Pov1Angle3;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc25c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle3;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov1Angle3;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout2Pov1Angle3;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout2Pov1Angle3;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a4fbc:
    {
        brakeBase5 = 0x3e0f5c29u; // 0.14f
        yawRateBase5 = 0x3d247453u; // 0.04015f
        as<Vehicle>(self)->brakeBase = brakeBase5;
        topHeightRear4 = 0x3fcccccdu; // 1.6f
        f[23] = 0x41000000u;
        pitchRateBase5 = 0x3ca3d70au; // 0.02f
        pitchDeadZoneBase5 = 0x3a03126fu; // 0.0005f
        f[24] = pitchDeadZoneBase5;
        accelBase5 = 0x3d5bc01bu; // 0.05365f
        maxBodyRoll5 = 0x3e00adfdu; // 0.125664f
        suspTravelMax5 = 0x3eb33333u; // 0.35f
        bumpDecay5 = 0x39d02470u; // 0.000397f
        bumpFrequency5 = 0x3e57e555u; // 0.210836f
        peelSwingMax4 = 0x3e567750u; // 0.20944f
        steerEase5 = 0x3cf5c28fu; // 0.03f
        pitchEase5 = 0x3ccccccdu; // 0.025f
        baseMass5 = 0x3da3d70au; // 0.08f
        bottomZ5 = 0xc03ae148u; // -2.92f
        tireOffsetX6 = 0x4033851fu; // 2.805f
        frontAxleY6 = 0x40b5c28fu; // 5.68f
        rearAxleY6 = 0xc09e4dd3u; // -4.947f
        tireWidth5 = 0x3f866666u; // 1.05f
        tireRadius5 = 0x3fb3d70au; // 1.405f
        bodyFrontY6 = 0x410f851fu; // 8.97f
        as<Vehicle>(self)->yawRateBase = yawRateBase5;
        bodyRearY6 = 0xc10add2fu; // -8.679f
        f[26] = bodyRearY6;
        camFull3pPov3Angle5 = 0x3d8efa35u; // 0.0698132f
        as<Vehicle>(self)->topSpeedBase = 0x43390000u;
        as<Vehicle>(self)->accelBase = accelBase5;
        as<Vehicle>(self)->accelPitchRise = 0x40600000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll5;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax5;
        as<Vehicle>(self)->bumpScale = 0x3ec00000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay5;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency5;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax4;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase5;
        as<Vehicle>(self)->steerEase = steerEase5;
        as<Vehicle>(self)->pitchEase = pitchEase5;
        as<Vehicle>(self)->baseMass = baseMass5;
        as<Vehicle>(self)->bottomZ = bottomZ5;
        as<Vehicle>(self)->topHeightRear = topHeightRear4;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX6;
        as<Vehicle>(self)->frontAxleY = frontAxleY6;
        as<Vehicle>(self)->rearAxleY = rearAxleY6;
        as<Vehicle>(self)->tireWidth = tireWidth5;
        as<Vehicle>(self)->tireRadius = tireRadius5;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY6;
        as<Vehicle>(self)->driftSteerScale = 0x40200000u;
        as<Vehicle>(self)->pitchRate = pitchRateBase5;
        as<Vehicle>(self)->topHeightFront = topHeightRear4;
        as<Vehicle>(self)->topHeightMid = topHeightRear4;
        as<Vehicle>(self)->maxHealth = f[28];
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase5;
        as<Vehicle>(self)->driftTurnScale = 0x41000000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase5;
        as<Vehicle>(self)->bodyRearY = bodyRearY6;
        camLayout2Pov1Angle4 = 0x3c0efa35u; // 0.00872665f
        f[6] = camLayout2Pov1Angle4;
        f[15] = 0xc1500000u;
        f[16] = 0xc2140000u;
        f[20] = 0xc25c0000u;
        f[17] = 0xc2a00000u;
        f[22] = 0x425c0000u;
        f[18] = 0x40a00000u;
        degToRad2 = 0x3c8efa35u; // 0.0174533f
        f[19] = degToRad2;
        f[21] = 0x42340000u;
        bodyWidth5 = 0x4100f5c3u; // 8.06f
        camFull3pPov1Height3 = 0x408ccccdu; // 4.4f
        c0_0523599 = 0x3d567750u; // 0.0523599f
        f[10] = c0_0523599;
        f[11] = 0xc28c0000u;
        f[12] = 0x41900000u;
        f[13] = 0xc30c0000u;
        camFullPovOtherAngle5 = 0x3d0efa35u; // 0.0349066f
        f[14] = camFullPovOtherAngle5;
        f[25] = 0x40200000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle5;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov3Angle5;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle5;
        as<Vehicle>(self)->bodyWidth = bodyWidth5;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1ac0000u;
        as<Vehicle>(self)->camFull3pPov1Height = camFull3pPov1Height3;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41280000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc21c0000u;
        as<Vehicle>(self)->bodyHeight = 0x40200000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_0523599;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41900000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = degToRad2;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle5;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2140000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40a00000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2140000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc25c0000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40a00000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41000000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = degToRad2;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle4;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc25c0000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40f00000u;
        f[1] = 0xc2960000u;
        f[2] = 0xc3110000u;
        f[3] = 0xc1c80000u;
        f[4] = 0x40b00000u;
        f[5] = 0xc2100000u;
        f[7] = 0xc2480000u;
        f[8] = 0x41800000u;
        f[9] = 0xc2700000u;
        f[0] = 0x41200000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2960000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41200000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3110000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40b00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2100000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2480000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41800000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout2Pov1Angle4;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle4;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov1Angle4;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout2Pov1Angle4;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout2Pov1Angle4;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a52a0:
    {
        steerEase6 = 0x3ca3d70au; // 0.02f
        speedCapBase2 = 0x3f266666u; // 0.65f
        f[25] = speedCapBase2;
        bodyFrontY7 = 0x4124cccdu; // 10.3f
        f[27] = bodyFrontY7;
        yawRateBase6 = 0x3d3fb15bu; // 0.0468f
        driftSteerScale2 = 0x4019999au; // 2.4f
        brakeBase6 = 0x3e0f5c29u; // 0.14f
        accelBase6 = 0x3d23d70au; // 0.04f
        maxBodyRoll6 = 0x3eaeca33u; // 0.341386f
        suspTravelMax6 = 0x3f9ccccdu; // 1.225f
        bumpDecay6 = 0x3a8ede54u; // 0.00109f
        bumpFrequency6 = 0x3e07d419u; // 0.132645f
        peelSwingMax5 = 0x3e7a35deu; // 0.244346f
        yawDeadZoneBase2 = 0x39d1b717u; // 0.0004f
        pitchDeadZoneBase6 = 0x3a03126fu; // 0.0005f
        pitchEase6 = 0x3cbc6a7fu; // 0.023f
        bottomZ6 = 0xc0a6147bu; // -5.19f
        tireOffsetX7 = 0x40666666u; // 3.6f
        frontAxleY7 = 0x40cf5c29u; // 6.48f
        rearAxleY7 = 0xc0b33333u; // -5.6f
        tireWidth6 = 0x40533333u; // 3.3f
        tireRadius6 = 0x4021eb85u; // 2.53f
        f[24] = tireRadius6;
        as<Vehicle>(self)->steerEase = steerEase6;
        as<Vehicle>(self)->pitchRate = steerEase6;
        as<Vehicle>(self)->pitchRateBase = steerEase6;
        bodyRearY7 = 0xc11d6042u; // -9.836f
        f[26] = bodyRearY7;
        as<Vehicle>(self)->maxHealth = 0x43070000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase6;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale2;
        as<Vehicle>(self)->brakeBase = brakeBase6;
        as<Vehicle>(self)->topSpeedBase = 0x432a0000u;
        as<Vehicle>(self)->accelBase = accelBase6;
        as<Vehicle>(self)->driftTurnScale = 0x41700000u;
        as<Vehicle>(self)->accelPitchRise = 0x40a00000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll6;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax6;
        as<Vehicle>(self)->bumpDecay = bumpDecay6;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency6;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax5;
        as<Vehicle>(self)->yawDeadZoneBase = yawDeadZoneBase2;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase6;
        as<Vehicle>(self)->pitchEase = pitchEase6;
        as<Vehicle>(self)->baseMass = 0x3e800000u;
        as<Vehicle>(self)->bottomZ = bottomZ6;
        as<Vehicle>(self)->topHeightRear = 0x40800000u;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX7;
        as<Vehicle>(self)->frontAxleY = frontAxleY7;
        as<Vehicle>(self)->rearAxleY = rearAxleY7;
        as<Vehicle>(self)->tireWidth = tireWidth6;
        as<Vehicle>(self)->topHeightFront = 0x40800000u;
        as<Vehicle>(self)->topHeightMid = 0x40800000u;
        bodyWidth6 = 0x413428f6u; // 11.26f
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->speedCapBase = speedCapBase2;
        as<Vehicle>(self)->tireRadius = tireRadius6;
        as<Vehicle>(self)->bumpScale = speedCapBase2;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY7;
        as<Vehicle>(self)->bodyRearY = bodyRearY7;
        as<Vehicle>(self)->bodyWidth = bodyWidth6;
        degToRad3 = 0x3c8efa35u; // 0.0174533f
        bodyHeight = 0x40733333u; // 3.8f
        camFull3pPov1Angle2 = 0x3c0efa35u; // 0.00872665f
        f[5] = camFull3pPov1Angle2;
        f[18] = 0xc1500000u;
        f[19] = 0xc1f00000u;
        f[22] = 0x41000000u;
        f[23] = 0x425c0000u;
        f[21] = 0x42340000u;
        f[12] = 0xc2dc0000u;
        f[13] = 0x41b00000u;
        f[14] = 0xc30c0000u;
        camFullPovOtherAngle6 = 0x3d0efa35u; // 0.0349066f
        f[15] = camFullPovOtherAngle6;
        f[16] = 0xc2200000u;
        camLayout2Pov1Height2 = 0x40c9999au; // 6.3f
        f[17] = camLayout2Pov1Height2;
        as<Vehicle>(self)->bodyHeight = bodyHeight;
        as<Vehicle>(self)->groundStepTolerance = 0x40400000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2400000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2ae0000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2b40000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2820000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41300000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3090000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41880000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = degToRad3;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41300000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41300000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = degToRad3;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = degToRad3;
        camLayout2Pov1Angle5 = 0x3cd67750u; // 0.0261799f
        f[20] = camLayout2Pov1Angle5;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1f00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41b00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle6;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2200000u;
        as<Vehicle>(self)->camLayout2Pov1Height = camLayout2Pov1Height2;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1f00000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x41000000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle2;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov1Angle2;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov1Angle2;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        f[0] = 0xc2a80000u;
        camLayout2Pov2Height = 0x4104cccdu; // 8.3f
        f[1] = camLayout2Pov2Height;
        f[2] = 0xc2c40000u;
        camLayout2Pov3Angle3 = 0xbc8efa35u; // -0.0174533f
        f[3] = camLayout2Pov3Angle3;
        f[4] = 0xc31b0000u;
        f[6] = 0xc2700000u;
        f[7] = 0xc28c0000u;
        f[8] = 0x41100000u;
        f[9] = 0xc2c00000u;
        f[10] = 0x41500000u;
        f[11] = 0xc2d20000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle5;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2a80000u;
        as<Vehicle>(self)->camLayout2Pov2Height = camLayout2Pov2Height;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2c40000u;
        as<Vehicle>(self)->camLayout2Pov3Height = bodyFrontY7;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov3Angle3;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc31b0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2700000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc28c0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41100000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2c00000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41500000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camFull3pPov1Angle2;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2d20000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = 0;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camFull3pPov1Angle2;
        as<Vehicle>(self)->camLayout1Pov2Angle = camFull3pPov1Angle2;
        call.leave(at, 0xc2d20000u);
    }
    goto L1a7eb8;
L1a5588:
    {
        yawRateBase7 = 0x3d439581u; // 0.04775f
        f[30] = 0x40000000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase7;
        pitchDeadZoneBase7 = 0x3a03126fu; // 0.0005f
        f[23] = pitchDeadZoneBase7;
        pitchRateBase6 = 0x3ca3d70au; // 0.02f
        f[24] = pitchRateBase6;
        brakeBase7 = 0x3e0f5c29u; // 0.14f
        accelBase7 = 0x3d6bb98du; // 0.05755f
        maxBodyRoll7 = 0x3dab92a6u; // 0.0837758f
        suspTravelMax7 = 0x3ed70a3du; // 0.42f
        bumpDecay7 = 0x3a69d51bu; // 0.000892f
        bumpFrequency7 = 0x3de79f94u; // 0.113097f
        peelSwingMax6 = 0x3dd67750u; // 0.10472f
        steerEase7 = 0x3cf5c28fu; // 0.03f
        pitchEase7 = 0x3ccccccdu; // 0.025f
        baseMass6 = 0x3df5c28fu; // 0.12f
        bottomZ7 = 0xc03b126fu; // -2.923f
        frontAxleY8 = 0x40c570a4u; // 6.17f
        rearAxleY8 = 0xc097be77u; // -4.742f
        tireWidth7 = 0x4000a3d7u; // 2.01f
        tireRadius7 = 0x3f9b645au; // 1.214f
        bodyFrontY8 = 0x4114a3d7u; // 9.29f
        bodyRearY8 = 0xc11547aeu; // -9.33f
        as<Vehicle>(self)->maxHealth = f[28];
        as<Vehicle>(self)->bodyRearY = bodyRearY8;
        as<Vehicle>(self)->brakeBase = brakeBase7;
        as<Vehicle>(self)->topSpeedBase = 0x43390000u;
        as<Vehicle>(self)->accelBase = accelBase7;
        as<Vehicle>(self)->driftTurnScale = 0x41000000u;
        as<Vehicle>(self)->accelPitchRise = 0x40a00000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll7;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax7;
        as<Vehicle>(self)->bumpScale = 0x3f900000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay7;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency7;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax6;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->steerEase = steerEase7;
        as<Vehicle>(self)->pitchEase = pitchEase7;
        as<Vehicle>(self)->baseMass = baseMass6;
        as<Vehicle>(self)->bottomZ = bottomZ7;
        as<Vehicle>(self)->topHeightRear = 0x40200000u;
        as<Vehicle>(self)->tireOffsetX = 0x40300000u;
        as<Vehicle>(self)->frontAxleY = frontAxleY8;
        as<Vehicle>(self)->rearAxleY = rearAxleY8;
        as<Vehicle>(self)->tireWidth = tireWidth7;
        as<Vehicle>(self)->tireRadius = tireRadius7;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY8;
        as<Vehicle>(self)->topHeightFront = 0x40200000u;
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase7;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase6;
        as<Vehicle>(self)->driftSteerScale = 0x40000000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase7;
        as<Vehicle>(self)->pitchRate = pitchRateBase6;
        as<Vehicle>(self)->topHeightMid = 0x40200000u;
        bodyWidth7 = 0x40e9999au; // 7.3f
        as<Vehicle>(self)->bodyWidth = bodyWidth7;
        camFull3pPov1Angle3 = 0x3c0efa35u; // 0.00872665f
        camFull3pPov2Angle2 = 0x3d8efa35u; // 0.0698132f
        f[9] = camFull3pPov2Angle2;
        camLayout1Pov1Angle = 0x3c8efa35u; // 0.0174533f
        f[8] = camLayout1Pov1Angle;
        camFullPovOtherAngle7 = 0x3d0efa35u; // 0.0349066f
        f[19] = camFullPovOtherAngle7;
        f[20] = 0xc1500000u;
        f[27] = 0xc20c0000u;
        f[22] = 0x40e00000u;
        f[28] = 0x425c0000u;
        f[25] = 0xc30c0000u;
        f[26] = 0x42340000u;
        f[10] = 0xc2480000u;
        f[11] = 0x40f00000u;
        f[12] = 0xc29d0000u;
        f[13] = 0x41080000u;
        f[14] = 0xc2c90000u;
        f[15] = 0x41840000u;
        f[16] = 0xc2140000u;
        f[17] = 0x40800000u;
        camLayout2Pov1Angle6 = 0x3d32b8c3u; // 0.0436332f
        f[18] = camLayout2Pov1Angle6;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1c80000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle3;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2500000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        f[21] = 0xc2680000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc29d0000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41080000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2c90000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41840000u;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2140000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40800000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle6;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc20c0000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle2;
        as<Vehicle>(self)->camFull3pPov3Height = 0x40e00000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov2Angle2;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle7;
        f[0] = 0xc2a20000u;
        f[1] = 0x41180000u;
        f[2] = 0x40d00000u;
        f[3] = 0xc2340000u;
        f[4] = 0x41380000u;
        f[5] = 0xc2700000u;
        f[6] = 0x41680000u;
        f[7] = 0xc28c0000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2680000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40e00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2a20000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41180000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camFullPovOtherAngle7;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40d00000u;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov1Angle;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2340000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41380000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2700000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41680000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camFull3pPov2Angle2;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFullPovOtherAngle7;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov2Angle = camFull3pPov2Angle2;
        call.leave(at, 0xc28c0000u);
    }
    goto L1a7eb8;
L1a5888:
    {
        topHeightRear5 = 0x40a9999au; // 5.3f
        as<Vehicle>(self)->maxHealth = 0x42f00000u;
        yawRateBase8 = 0x3d14e3bdu; // 0.03635f
        driftSteerScale3 = 0x3fd9999au; // 1.7f
        brakeBase8 = 0x3e0f5c29u; // 0.14f
        accelBase8 = 0x3d23d70au; // 0.04f
        maxBodyRoll8 = 0x3e860a92u; // 0.261799f
        suspTravelMax8 = 0x3f333333u; // 0.7f
        bumpScale2 = 0x3f466666u; // 0.775f
        bumpDecay8 = 0x3a4fe154u; // 0.000793f
        peelSwingMax7 = 0x3e0efa35u; // 0.139626f
        f[28] = 0x41700000u;
        pitchRateBase7 = 0x3ca3d70au; // 0.02f
        f[26] = pitchRateBase7;
        bumpFrequency8 = 0x3de79f94u; // 0.113097f
        speedCapBase3 = 0x3f266666u; // 0.65f
        yawDeadZoneBase3 = 0x39d1b717u; // 0.0004f
        pitchDeadZoneBase8 = 0x3a03126fu; // 0.0005f
        steerEase8 = 0x3cf5c28fu; // 0.03f
        pitchEase8 = 0x3ccccccdu; // 0.025f
        baseMass7 = 0x3e99999au; // 0.3f
        bottomZ8 = 0xc0bb851fu; // -5.86f
        tireOffsetX8 = 0x40833333u; // 4.1f
        frontAxleY9 = 0x40f820c5u; // 7.754f
        rearAxleY9 = 0xc0eb4bc7u; // -7.353f
        tireWidth8 = 0x40366666u; // 2.85f
        tireRadius8 = 0x402b851fu; // 2.68f
        bodyFrontY9 = 0x41547ae1u; // 13.28f
        f[25] = bodyFrontY9;
        as<Vehicle>(self)->yawRateBase = yawRateBase8;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale3;
        as<Vehicle>(self)->brakeBase = brakeBase8;
        as<Vehicle>(self)->topSpeedBase = 0x432a0000u;
        as<Vehicle>(self)->accelBase = accelBase8;
        as<Vehicle>(self)->accelPitchRise = 0x40200000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll8;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax8;
        as<Vehicle>(self)->bumpScale = bumpScale2;
        as<Vehicle>(self)->bumpDecay = bumpDecay8;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax7;
        as<Vehicle>(self)->topHeightRear = topHeightRear5;
        as<Vehicle>(self)->topHeightFront = topHeightRear5;
        as<Vehicle>(self)->topHeightMid = topHeightRear5;
        bodyRearY9 = 0xc159eb85u; // -13.62f
        f[27] = bodyRearY9;
        camFull3pPov3Angle6 = 0x3d8efa35u; // 0.0698132f
        c0_0261799 = 0x3cd67750u; // 0.0261799f
        as<Vehicle>(self)->bumpFrequency = bumpFrequency8;
        as<Vehicle>(self)->speedCapBase = speedCapBase3;
        as<Vehicle>(self)->yawDeadZoneBase = yawDeadZoneBase3;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase8;
        as<Vehicle>(self)->steerEase = steerEase8;
        as<Vehicle>(self)->pitchEase = pitchEase8;
        as<Vehicle>(self)->baseMass = baseMass7;
        as<Vehicle>(self)->bottomZ = bottomZ8;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX8;
        as<Vehicle>(self)->frontAxleY = frontAxleY9;
        as<Vehicle>(self)->rearAxleY = rearAxleY9;
        as<Vehicle>(self)->tireWidth = tireWidth8;
        as<Vehicle>(self)->tireRadius = tireRadius8;
        bodyWidth8 = 0x412deb85u; // 10.87f
        bodyHeight2 = 0x40733333u; // 3.8f
        groundStepTolerance2 = 0x40466666u; // 3.1f
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase7;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY9;
        as<Vehicle>(self)->driftTurnScale = 0x41700000u;
        as<Vehicle>(self)->pitchRate = pitchRateBase7;
        as<Vehicle>(self)->bodyRearY = bodyRearY9;
        f[21] = 0xc1500000u;
        f[24] = 0x425c0000u;
        f[22] = 0xc2fa0000u;
        f[23] = 0x42340000u;
        f[13] = 0xc2f00000u;
        f[14] = 0xc2aa0000u;
        f[15] = 0x41300000u;
        f[16] = 0x41500000u;
        f[17] = 0x41980000u;
        f[18] = 0xc30c0000u;
        camFullPovOtherAngle8 = 0x3d0efa35u; // 0.0349066f
        f[19] = camFullPovOtherAngle8;
        f[20] = 0xc2840000u;
        camLayout2Pov1Angle7 = 0xbd0efa35u; // -0.0349066f
        f[11] = camLayout2Pov1Angle7;
        as<Vehicle>(self)->bodyWidth = bodyWidth8;
        as<Vehicle>(self)->bodyHeight = bodyHeight2;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance2;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1f00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc2440000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc27c0000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2c80000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41400000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle6;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = c0_0261799;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x41080000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x41080000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov3Angle6;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41080000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle6;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_0261799;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = c0_0261799;
        camLayout1Pov3Angle2 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle2;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2f00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41300000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41500000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2fa0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41980000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle8;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2840000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2fa0000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        f[1] = 0xc2be0000u;
        f[2] = 0x41100000u;
        f[3] = 0xc2e20000u;
        f[4] = 0x41380000u;
        f[5] = 0xc3200000u;
        f[6] = 0xc20c0000u;
        f[7] = 0x40d00000u;
        f[8] = 0xc2800000u;
        f[9] = 0x41800000u;
        f[10] = 0xc2a60000u;
        f[12] = 0xc2a00000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle7;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2be0000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41100000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2e20000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41380000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov1Angle7;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3200000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40d00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2800000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2a60000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41700000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle2;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle7;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle2;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle2;
        call.leave(at, 0xc2a00000u);
    }
    goto L1a7eb8;
L1a5b7c:
    {
        steerEase9 = 0x3ca3d70au; // 0.02f
        topHeightRear6 = 0x402ccccdu; // 2.7f
        f[26] = 0x40c00000u;
        f[27] = 0x40000000u;
        yawRateBase9 = 0x3d6a7ef9u; // 0.05725f
        brakeBase9 = 0x3e0f5c29u; // 0.14f
        accelBase9 = 0x3d8dd2f2u; // 0.06925f
        accelPitchRise3 = 0x408b3333u; // 4.35f
        maxBodyRoll9 = 0x3e9b7ce7u; // 0.303687f
        suspTravelMax9 = 0x3f066666u; // 0.525f
        bumpDecay9 = 0x3a35ed8du; // 0.000694f
        bumpFrequency9 = 0x3e07d419u; // 0.132645f
        peelSwingMax8 = 0x3e44980au; // 0.191986f
        pitchDeadZoneBase9 = 0x3a03126fu; // 0.0005f
        pitchEase9 = 0x3ccccccdu; // 0.025f
        baseMass8 = 0x3e051eb8u; // 0.13f
        bottomZ9 = 0xc038f5c3u; // -2.89f
        tireOffsetX9 = 0x405978d5u; // 3.398f
        frontAxleY10 = 0x40a6e979u; // 5.216f
        rearAxleY10 = 0xc0bd0e56u; // -5.908f
        tireWidth9 = 0x3f6ccccdu; // 0.925f
        tireRadius9 = 0x3fb47ae1u; // 1.41f
        bodyFrontY10 = 0x410d70a4u; // 8.84f
        bodyRearY10 = 0xc124c083u; // -10.297f
        as<Vehicle>(self)->maxHealth = 0x42dc0000u;
        bodyWidth9 = 0x410fae14u; // 8.98f
        f[28] = bodyWidth9;
        camFull3pPov3Angle7 = 0x3d8efa35u; // 0.0698132f
        as<Vehicle>(self)->yawRateBase = yawRateBase9;
        as<Vehicle>(self)->brakeBase = brakeBase9;
        as<Vehicle>(self)->topSpeedBase = 0x432f0000u;
        as<Vehicle>(self)->accelBase = accelBase9;
        as<Vehicle>(self)->accelPitchRise = accelPitchRise3;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll9;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax9;
        as<Vehicle>(self)->bumpScale = 0x3f600000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay9;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency9;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax8;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase9;
        as<Vehicle>(self)->steerEase = steerEase9;
        as<Vehicle>(self)->pitchEase = pitchEase9;
        as<Vehicle>(self)->baseMass = baseMass8;
        as<Vehicle>(self)->bottomZ = bottomZ9;
        as<Vehicle>(self)->topHeightRear = topHeightRear6;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX9;
        as<Vehicle>(self)->frontAxleY = frontAxleY10;
        as<Vehicle>(self)->rearAxleY = rearAxleY10;
        as<Vehicle>(self)->tireWidth = tireWidth9;
        as<Vehicle>(self)->tireRadius = tireRadius9;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY10;
        as<Vehicle>(self)->bodyRearY = bodyRearY10;
        as<Vehicle>(self)->pitchRate = steerEase9;
        as<Vehicle>(self)->pitchRateBase = steerEase9;
        as<Vehicle>(self)->topHeightFront = topHeightRear6;
        as<Vehicle>(self)->topHeightMid = topHeightRear6;
        as<Vehicle>(self)->driftSlipLimit = slipLimit;
        as<Vehicle>(self)->driftSteerScale = 0x40000000u;
        as<Vehicle>(self)->driftTurnScale = 0x40c00000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth9;
        camLayout2Pov1Angle8 = 0x3c0efa35u; // 0.00872665f
        f[6] = camLayout2Pov1Angle8;
        degToRad4 = 0x3c8efa35u; // 0.0174533f
        f[21] = 0xc1500000u;
        f[24] = 0x425c0000u;
        f[22] = 0x42340000u;
        f[23] = 0xc2700000u;
        f[7] = 0xc2640000u;
        f[8] = 0x40e00000u;
        f[9] = 0xc28c0000u;
        f[10] = 0xc24c0000u;
        c5_3 = 0x40a9999au; // 5.3f
        f[11] = c5_3;
        f[12] = 0xc2aa0000u;
        c7_4 = 0x40eccccdu; // 7.4f
        f[13] = c7_4;
        f[14] = 0xc2ca0000u;
        f[15] = 0x41a00000u;
        f[16] = 0xc30c0000u;
        camFullPovOtherAngle9 = 0x3d0efa35u; // 0.0349066f
        f[17] = camFullPovOtherAngle9;
        f[18] = 0xc2220000u;
        f[19] = 0x40600000u;
        f[25] = 0x40400000u;
        f[20] = 0x40a00000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle7;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov3Angle7;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle7;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1f00000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc21c0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = degToRad4;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = degToRad4;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = degToRad4;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2640000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x40e00000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc24c0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = c5_3;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = c7_4;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2ca0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle9;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2220000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40600000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle8;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2700000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40a00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc29e0000u;
        f[1] = 0xc3160000u;
        camLayout1Pov1Dist = 0xc1d1999au; // -26.2f
        f[2] = camLayout1Pov1Dist;
        f[3] = 0xc2280000u;
        f[4] = 0xc2500000u;
        f[5] = 0x41000000u;
        f[0] = 0x41200000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3160000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41200000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = camLayout1Pov1Dist;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40a00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2280000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2500000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout2Pov1Angle8;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle8;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov1Angle8;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout2Pov1Angle8;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout2Pov1Angle8;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a5e54:
    {
        const uint32_t levelBase = gameRecord + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 0x1a0000);
        call.leave(v1, level);
        call.leave(a0, 0x14);
    }
    if (wide(level) == 0x14ull)
    {
        {
            const uint32_t gameModeBase = gameRecord + 0x1a8000u;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, 4);
            call.leave(v1, 1);
            call.leave(a0, gameMode);
        }
        if (wide(gameMode) != 1ull)
        {
            if (wide(gameMode) != 4ull)
                goto L1a5e9c;
        }
        call.leave(at, 0x43070000); // 135.0f
        f[0] = 0x43070000u;
        as<Vehicle>(self)->maxHealth = 0x43070000u;
        goto L1a5eac;
    }
L1a5e9c:
    f[0] = 0x42be0000u;
    as<Vehicle>(self)->maxHealth = 0x42be0000u;
L1a5eac:
    {
        yawRateBase10 = 0x3d532617u; // 0.05155f
        peelSwingMax9 = 0x3d0efa35u; // 0.0349066f
        f[17] = peelSwingMax9;
        as<Vehicle>(self)->yawRateBase = yawRateBase10;
        topHeightRear7 = 0x40666666u; // 3.6f
        f[31] = 0x41000000u;
        f[24] = 0x40a00000u;
        pitchDeadZoneBase10 = 0x3a03126fu; // 0.0005f
        f[25] = pitchDeadZoneBase10;
        pitchRateBase8 = 0x3ca3d70au; // 0.02f
        f[26] = pitchRateBase8;
        driftSteerScale4 = 0x4009999au; // 2.15f
        brakeBase10 = 0x3e0f5c29u; // 0.14f
        accelBase10 = 0x3d2bd3c4u; // 0.04195f
        driftSlipLimit2 = 0x400074ccu; // 2.00713f
        maxBodyRoll10 = 0x3e76a2cfu; // 0.240855f
        suspTravelMax10 = 0x3f570a3du; // 0.84f
        bumpScale3 = 0x3eb33333u; // 0.35f
        bumpDecay10 = 0x3a35ed8du; // 0.000694f
        bumpFrequency10 = 0x3e34ddcau; // 0.176627f
        steerEase10 = 0x3cf5c28fu; // 0.03f
        pitchEase10 = 0x3ccccccdu; // 0.025f
        baseMass9 = 0x3d4ccccdu; // 0.05f
        bottomZ10 = 0xc028e560u; // -2.639f
        tireOffsetX10 = 0x40133333u; // 2.3f
        tireWidth10 = 0x3f4ccccdu; // 0.8f
        tireRadius10 = 0x3fb33333u; // 1.4f
        bodyRearY11 = 0xc099999au; // -4.8f
        as<Vehicle>(self)->driftSteerScale = driftSteerScale4;
        as<Vehicle>(self)->brakeBase = brakeBase10;
        as<Vehicle>(self)->topSpeedBase = 0x43430000u;
        as<Vehicle>(self)->accelBase = accelBase10;
        as<Vehicle>(self)->driftSlipLimit = driftSlipLimit2;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll10;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax10;
        as<Vehicle>(self)->bumpScale = bumpScale3;
        as<Vehicle>(self)->bumpDecay = bumpDecay10;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency10;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->steerEase = steerEase10;
        as<Vehicle>(self)->pitchEase = pitchEase10;
        as<Vehicle>(self)->baseMass = baseMass9;
        as<Vehicle>(self)->bottomZ = bottomZ10;
        as<Vehicle>(self)->topHeightRear = topHeightRear7;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX10;
        as<Vehicle>(self)->frontAxleY = 0x40600000u;
        as<Vehicle>(self)->rearAxleY = 0xc0400000u;
        as<Vehicle>(self)->tireWidth = tireWidth10;
        as<Vehicle>(self)->tireRadius = tireRadius10;
        as<Vehicle>(self)->bodyRearY = bodyRearY11;
        as<Vehicle>(self)->topHeightFront = topHeightRear7;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase10;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase8;
        as<Vehicle>(self)->bodyFrontY = 0x40a00000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->driftTurnScale = 0x41000000u;
        as<Vehicle>(self)->accelPitchRise = 0x40a00000u;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax9;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase10;
        as<Vehicle>(self)->pitchRate = pitchRateBase8;
        bodyWidth10 = 0x40d66666u; // 6.7f
        f[30] = bodyWidth10;
        as<Vehicle>(self)->topHeightMid = topHeightRear7;
        as<Vehicle>(self)->bodyWidth = bodyWidth10;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1a00000u;
        camLayout1PovOtherHeight = as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight;
        f[20] = 0x40200000u;
        f[21] = 0xc1200000u;
        camFull3pPov2Angle3 = 0x3dd67750u; // 0.10472f
        f[22] = camFull3pPov2Angle3;
        f[28] = 0x41200000u;
        bodyHeight3 = 0x402ccccdu; // 2.7f
        camFull3pPov3Angle8 = 0x3e20d97cu; // 0.15708f
        c0_0698132 = 0x3d8efa35u; // 0.0698132f
        f[11] = c0_0698132;
        f[12] = 0xc2890000u;
        f[13] = 0x40d00000u;
        f[14] = 0xc2a90000u;
        f[15] = 0x41680000u;
        f[16] = 0xc30c0000u;
        f[18] = 0xc2000000u;
        camLayout2Pov1Angle9 = 0x3dcbbe26u; // 0.0994838f
        f[19] = camLayout2Pov1Angle9;
        as<Vehicle>(self)->bodyHeight = bodyHeight3;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1a80000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2140000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2640000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle8;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2040000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = camLayout1PovOtherHeight;
        f[27] = 0x42340000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1200000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41000000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle3;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_0698132;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2890000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x40d00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2a90000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41680000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = peelSwingMax9;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2000000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40200000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle9;
        as<Vehicle>(self)->groundStepTolerance = 0x40200000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1200000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov2Angle3;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41200000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = peelSwingMax9;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = peelSwingMax9;
        f[23] = 0xc2400000u;
        camLayout1Pov3Angle3 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle3;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        f[1] = 0x40400000u;
        f[2] = 0xc2840000u;
        f[3] = 0x40e00000u;
        f[4] = 0xc3110000u;
        f[5] = 0xc1c00000u;
        f[6] = 0x40c00000u;
        f[7] = 0xc2080000u;
        f[8] = 0xc2340000u;
        f[9] = 0x41400000u;
        f[10] = 0xc2700000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2400000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40400000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2840000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x40e00000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3110000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1c00000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2080000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41200000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2340000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41400000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle3;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout1Pov3Angle3;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout1Pov3Angle3;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle3;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle3;
        call.leave(at, 0xc2700000u);
    }
    goto L1a7eb8;
L1a61ac:
    {
        yawRateBase11 = 0x3d439581u; // 0.04775f
        as<Vehicle>(self)->maxHealth = 0x42dc0000u;
        f[10] = 0x40c00000u;
        f[23] = 0x40000000u;
        pitchRateBase9 = 0x3ca3d70au; // 0.02f
        pitchDeadZoneBase11 = 0x3a03126fu; // 0.0005f
        f[24] = pitchDeadZoneBase11;
        f[27] = 0x40a00000u;
        brakeBase11 = 0x3e0f5c29u; // 0.14f
        accelBase11 = 0x3d8dd2f2u; // 0.06925f
        maxBodyRoll11 = 0x3cc54f0cu; // 0.0240855f
        suspTravelMax11 = 0x40066666u; // 2.1f
        bumpDecay11 = 0x3950aaa8u; // 0.000199f
        bumpFrequency11 = 0x3df1a1bau; // 0.117984f
        peelSwingMax10 = 0x3d567750u; // 0.0523599f
        speedCapBase4 = 0x3f733333u; // 0.95f
        steerEase11 = 0x3cf5c28fu; // 0.03f
        pitchEase11 = 0x3ccccccdu; // 0.025f
        baseMass10 = 0x3e4ccccdu; // 0.2f
        bottomZ11 = 0xc0be8f5cu; // -5.955f
        tireOffsetX11 = 0x40af4bc7u; // 5.478f
        tireWidth11 = 0x40433333u; // 3.05f
        tireRadius11 = 0x410f6c8bu; // 8.964f
        bodyFrontY11 = 0x40c66666u; // 6.2f
        as<Vehicle>(self)->yawRateBase = yawRateBase11;
        bodyRearY12 = 0xc0c66666u; // -6.2f
        f[26] = bodyRearY12;
        as<Vehicle>(self)->brakeBase = brakeBase11;
        as<Vehicle>(self)->topSpeedBase = 0x432f0000u;
        as<Vehicle>(self)->accelBase = accelBase11;
        as<Vehicle>(self)->accelPitchRise = 0x40900000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll11;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax11;
        as<Vehicle>(self)->bumpScale = 0x3fa00000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay11;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency11;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax10;
        as<Vehicle>(self)->speedCapBase = speedCapBase4;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase9;
        as<Vehicle>(self)->steerEase = steerEase11;
        as<Vehicle>(self)->pitchEase = pitchEase11;
        as<Vehicle>(self)->baseMass = baseMass10;
        as<Vehicle>(self)->bottomZ = bottomZ11;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX11;
        as<Vehicle>(self)->rearAxleY = 0xc0a00000u;
        as<Vehicle>(self)->tireWidth = tireWidth11;
        as<Vehicle>(self)->tireRadius = tireRadius11;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY11;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->pitchRate = pitchRateBase9;
        bodyHeight4 = 0x404ccccdu; // 3.2f
        as<Vehicle>(self)->driftSlipLimit = f[31];
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase11;
        as<Vehicle>(self)->driftSteerScale = 0x40000000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase11;
        as<Vehicle>(self)->topHeightFront = 0x40c00000u;
        as<Vehicle>(self)->topHeightMid = 0x40c00000u;
        as<Vehicle>(self)->topHeightRear = 0x40c00000u;
        as<Vehicle>(self)->frontAxleY = 0x40a00000u;
        as<Vehicle>(self)->bodyRearY = bodyRearY12;
        as<Vehicle>(self)->bodyHeight = bodyHeight4;
        bodyWidth11 = 0x4162147bu; // 14.13f
        groundStepTolerance3 = 0x40733333u; // 3.8f
        camFull3pPov1Angle4 = 0x3d32b8c3u; // 0.0436332f
        f[18] = 0xc1500000u;
        camFull3pPov3Angle9 = 0x3e060a92u; // 0.1309f
        f[19] = camFull3pPov3Angle9;
        f[22] = 0x425c0000u;
        cminus0_0349066 = 0xbd0efa35u; // -0.0349066f
        f[20] = cminus0_0349066;
        f[21] = 0x42340000u;
        f[25] = 0x40400000u;
        f[13] = 0xc2f40000u;
        f[14] = 0x41500000u;
        f[15] = 0xc30c0000u;
        camFullPovOtherAngle10 = 0x3d0efa35u; // 0.0349066f
        f[16] = camFullPovOtherAngle10;
        f[17] = 0xc2300000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth11;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance3;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc20a0000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle4;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc23a0000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc28f0000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41200000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3080000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41400000u;
        camLayout1Pov3Angle4 = 0x3c8efa35u; // 0.0174533f
        f[2] = camLayout1Pov3Angle4;
        camLayout2Pov3Angle4 = 0xbc0efa35u; // -0.00872665f
        f[11] = camLayout2Pov3Angle4;
        f[12] = 0x41080000u;
        as<Vehicle>(self)->skidTireMode = 1u;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40a00000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle9;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = cminus0_0349066;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2f40000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41500000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle10;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2300000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40400000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle9;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40c00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = cminus0_0349066;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        camLayout2Pov1Angle10 = 0xbcd67750u; // -0.0261799f
        f[0] = camLayout2Pov1Angle10;
        f[1] = 0xc2a20000u;
        f[3] = 0xc2b60000u;
        f[4] = 0xc3250000u;
        f[5] = 0xc2180000u;
        f[6] = 0xc2440000u;
        f[7] = 0x41480000u;
        f[8] = 0xc2880000u;
        f[9] = 0xc2960000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40000000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle10;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2a20000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40400000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2b60000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov3Angle4;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3250000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2180000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2440000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41480000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2880000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41080000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle4;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov3Angle4;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41080000u;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle4;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle4;
        call.leave(at, 0xc2960000u);
        call.leave(v0, 1);
    }
    goto L1a7eb8;
L1a64ac:
    {
        yawRateBase12 = 0x3d09374bu; // 0.0335f
        brakeBase12 = 0x3e0f5c29u; // 0.14f
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40c00000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase12;
        topHeightFront = 0x40866666u; // 4.2f
        f[16] = topHeightFront;
        as<Vehicle>(self)->brakeBase = brakeBase12;
        pitchDeadZoneBase12 = 0x3a03126fu; // 0.0005f
        f[21] = pitchDeadZoneBase12;
        pitchRateBase10 = 0x3ca3d70au; // 0.02f
        f[22] = pitchRateBase10;
        accelBase12 = 0x3d23d70au; // 0.04f
        maxBodyRoll12 = 0x3dd6774fu; // 0.10472f
        suspTravelMax12 = 0x3ec51eb8u; // 0.385f
        bumpDecay12 = 0x3a1bf9c6u; // 0.000595f
        bumpFrequency12 = 0x3e25da90u; // 0.161967f
        steerEase12 = 0x3cf5c28fu; // 0.03f
        pitchEase12 = 0x3ccccccdu; // 0.025f
        baseMass11 = 0x3f333333u; // 0.7f
        bottomZ12 = 0xc0a3d70au; // -5.12f
        tireOffsetX12 = 0x4079999au; // 3.9f
        tireWidth12 = 0x40666666u; // 3.6f
        tireRadius12 = 0x40733333u; // 3.8f
        bodyFrontY12 = 0x411ccccdu; // 9.8f
        camLayout1PovOtherHeight2 = as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight;
        as<Vehicle>(self)->maxHealth = 0x43070000u;
        as<Vehicle>(self)->driftSteerScale = 0x40400000u;
        as<Vehicle>(self)->topSpeedBase = 0x432a0000u;
        as<Vehicle>(self)->accelBase = accelBase12;
        as<Vehicle>(self)->driftTurnScale = 0x41600000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll12;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax12;
        as<Vehicle>(self)->bumpScale = 0x3e800000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay12;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency12;
        as<Vehicle>(self)->steerEase = steerEase12;
        as<Vehicle>(self)->pitchEase = pitchEase12;
        as<Vehicle>(self)->baseMass = baseMass11;
        as<Vehicle>(self)->bottomZ = bottomZ12;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX12;
        as<Vehicle>(self)->rearAxleY = 0xc0c00000u;
        as<Vehicle>(self)->tireWidth = tireWidth12;
        as<Vehicle>(self)->tireRadius = tireRadius12;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY12;
        as<Vehicle>(self)->driftSlipLimit = f[31];
        as<Vehicle>(self)->speedCapBase = f[30];
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase12;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase10;
        as<Vehicle>(self)->accelPitchRise = f[30];
        as<Vehicle>(self)->peelSwingMax = 0;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase12;
        as<Vehicle>(self)->pitchRate = pitchRateBase10;
        as<Vehicle>(self)->topHeightFront = topHeightFront;
        as<Vehicle>(self)->topHeightMid = topHeightFront;
        as<Vehicle>(self)->topHeightRear = topHeightFront;
        as<Vehicle>(self)->frontAxleY = camLayout1PovOtherHeight2;
        bodyRearY13 = 0xc11ccccdu; // -9.8f
        f[28] = bodyRearY13;
        bodyWidth12 = 0x41566666u; // 13.4f
        as<Vehicle>(self)->bodyRearY = bodyRearY13;
        camFullPovOtherAngle11 = 0x3d0efa35u; // 0.0349066f
        f[7] = camFullPovOtherAngle11;
        f[17] = 0xc1500000u;
        f[26] = 0xc20c0000u;
        camFull3pPov1Angle5 = 0x3c8efa35u; // 0.0174533f
        f[25] = camFull3pPov1Angle5;
        f[18] = 0x40d00000u;
        camFull3pPov3Angle10 = 0x3dd67750u; // 0.10472f
        f[19] = camFull3pPov3Angle10;
        f[23] = 0xc28e0000u;
        f[27] = 0x425c0000u;
        f[24] = 0x42340000u;
        f[10] = 0xc2e20000u;
        f[11] = 0x41100000u;
        f[12] = 0xc2fc0000u;
        f[13] = 0x41a00000u;
        f[14] = 0xc30c0000u;
        f[15] = 0xc22c0000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth12;
        as<Vehicle>(self)->bodyHeight = 0x40800000u;
        as<Vehicle>(self)->groundStepTolerance = 0x40600000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1d80000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2400000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        f[20] = 0x3fc00000u;
        camLayout1Pov3Angle5 = 0x3d8efa35u; // 0.0698132f
        f[0] = camLayout1Pov3Angle5;
        f[9] = 0x41000000u;
        as<Vehicle>(self)->skidTireMode = call.reg(v0);
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x40d00000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle10;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2e20000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41100000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2fc0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc22c0000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle5;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle10;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc28e0000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = camFullPovOtherAngle11;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = camFullPovOtherAngle11;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle11;
        f[1] = 0xc2a80000u;
        camLayout2Pov3Height = 0x40c66666u; // 6.2f
        f[2] = camLayout2Pov3Height;
        f[3] = 0xc3200000u;
        f[4] = 0xc24c0000u;
        f[5] = 0xc2780000u;
        f[6] = 0x41300000u;
        f[8] = 0xc28c0000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x3fc00000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camFullPovOtherAngle11;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc28e0000u;
        as<Vehicle>(self)->camLayout2Pov2Height = topHeightFront;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFull3pPov1Angle5;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2a80000u;
        as<Vehicle>(self)->camLayout2Pov3Height = camLayout2Pov3Height;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3200000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc24c0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2780000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle5;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = 0;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41000000u;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle5;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle5;
        call.leave(at, 0xc28c0000u);
    }
    goto L1a7eb8;
L1a6794:
    {
        bottomZ13 = 0xc0a98106u; // -5.297f
        as<Vehicle>(self)->bottomZ = bottomZ13;
        pitchRateBase11 = 0x3ca3d70au; // 0.02f
        f[28] = pitchRateBase11;
        yawRateBase13 = 0x3d09374bu; // 0.0335f
        driftSteerScale5 = 0x40166666u; // 2.35f
        brakeBase13 = 0x3e0f5c29u; // 0.14f
        accelBase13 = 0x3d4bc6a7u; // 0.04975f
        accelPitchRise4 = 0x409e6666u; // 4.95f
        maxBodyRoll13 = 0x3e4104fbu; // 0.188496f
        suspTravelMax13 = 0x3f2147aeu; // 0.63f
        bumpScale4 = 0x3f39999au; // 0.725f
        bumpDecay13 = 0x3a69d51bu; // 0.000892f
        bumpFrequency13 = 0x3e39dedeu; // 0.181514f
        peelSwingMax11 = 0x3dd67750u; // 0.10472f
        speedCapBase5 = 0x3f0ccccdu; // 0.55f
        yawDeadZoneBase4 = 0x3951b717u; // 0.0002f
        pitchDeadZoneBase13 = 0x3a03126fu; // 0.0005f
        steerEase13 = 0x3cf5c28fu; // 0.03f
        pitchEase13 = 0x3ccccccdu; // 0.025f
        tireOffsetX13 = 0x40be2d0eu; // 5.943f
        frontAxleY11 = 0x412f8d50u; // 10.972f
        rearAxleY11 = 0xc181645au; // -16.174f
        tireWidth13 = 0x4055c28fu; // 3.34f
        tireRadius13 = 0x4039999au; // 2.9f
        bodyFrontY13 = 0x41873333u; // 16.9f
        as<Vehicle>(self)->maxHealth = 0x43070000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase13;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale5;
        as<Vehicle>(self)->brakeBase = brakeBase13;
        as<Vehicle>(self)->topSpeedBase = 0x432a0000u;
        as<Vehicle>(self)->accelBase = accelBase13;
        as<Vehicle>(self)->driftTurnScale = 0x41700000u;
        as<Vehicle>(self)->accelPitchRise = accelPitchRise4;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll13;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax13;
        as<Vehicle>(self)->bumpScale = bumpScale4;
        as<Vehicle>(self)->bumpDecay = bumpDecay13;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency13;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax11;
        as<Vehicle>(self)->speedCapBase = speedCapBase5;
        as<Vehicle>(self)->yawDeadZoneBase = yawDeadZoneBase4;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase13;
        as<Vehicle>(self)->steerEase = steerEase13;
        as<Vehicle>(self)->pitchEase = pitchEase13;
        as<Vehicle>(self)->baseMass = 0x3f400000u;
        as<Vehicle>(self)->topHeightRear = 0x41000000u;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX13;
        as<Vehicle>(self)->frontAxleY = frontAxleY11;
        as<Vehicle>(self)->rearAxleY = rearAxleY11;
        as<Vehicle>(self)->tireWidth = tireWidth13;
        as<Vehicle>(self)->tireRadius = tireRadius13;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY13;
        as<Vehicle>(self)->topHeightFront = 0x41000000u;
        as<Vehicle>(self)->driftSlipLimit = f[31];
        as<Vehicle>(self)->pitchRateBase = pitchRateBase11;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->pitchRate = pitchRateBase11;
        bodyRearY14 = 0xc1a551ecu; // -20.665f
        f[30] = bodyRearY14;
        as<Vehicle>(self)->topHeightMid = 0x41000000u;
        camFull3pPov3Angle11 = 0x3d8efa35u; // 0.0698132f
        as<Vehicle>(self)->bodyRearY = bodyRearY14;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle11;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov3Angle11;
        f[23] = 0xc1700000u;
        f[24] = 0x40b00000u;
        c0_02617992 = 0x3cd67750u; // 0.0261799f
        f[26] = c0_02617992;
        bodyWidth13 = 0x4181999au; // 16.2f
        bodyHeight5 = 0x40733333u; // 3.8f
        groundStepTolerance4 = 0x40466666u; // 3.1f
        camFull3pPov1Angle6 = 0xbc8efa35u; // -0.0174533f
        camFull3pPov2Height4 = 0x412b3333u; // 10.7f
        camLayout1PovOtherHeight3 = as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight;
        f[25] = camLayout1PovOtherHeight3;
        camFull3pPov3Height4 = 0x416b3333u; // 14.7f
        f[11] = camFull3pPov3Height4;
        f[12] = 0xc2f00000u;
        f[13] = 0xc2340000u;
        f[14] = 0x40e00000u;
        c0_0959931 = 0x3dc49809u; // 0.0959931f
        f[15] = c0_0959931;
        f[16] = 0xc3200000u;
        f[17] = 0x41600000u;
        f[18] = 0x41b00000u;
        f[19] = 0xc30c0000u;
        f[20] = 0x42340000u;
        camFullPovOtherAngle12 = 0x3d0efa35u; // 0.0349066f
        f[21] = camFullPovOtherAngle12;
        f[22] = 0xc2a00000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth13;
        as<Vehicle>(self)->bodyHeight = bodyHeight5;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance4;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc2100000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc2480000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle6;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2980000u;
        as<Vehicle>(self)->camFull3pPov2Height = camFull3pPov2Height4;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2ea0000u;
        f[27] = 0xc31b0000u;
        as<Vehicle>(self)->camModelValue34 = 0xc1700000u;
        as<Vehicle>(self)->camFull3pPov3Height = camFull3pPov3Height4;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2f00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2340000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40e00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_0959931;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3200000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41600000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41b00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = c0_02617992;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle12;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2a00000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40b00000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1700000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40b00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = camLayout1PovOtherHeight3;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = c0_02617992;
        camLayout2Pov1Angle11 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2f20000u;
        f[1] = 0x41200000u;
        f[2] = 0x41400000u;
        f[3] = 0xc33e0000u;
        f[4] = 0x42480000u;
        f[5] = 0xc2360000u;
        f[6] = 0x41100000u;
        f[7] = 0xc27e0000u;
        f[8] = 0xc2b90000u;
        f[9] = 0x41880000u;
        f[10] = 0xc2c80000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc31b0000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41400000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc33e0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2360000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41100000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc27e0000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41200000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2b90000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41880000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2c80000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41200000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout2Pov1Angle11;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout2Pov1Angle11;
        call.leave(at, 0xc2c80000u);
    }
    goto L1a7eb8;
L1a6a9c:
    {
        yawRateBase14 = 0x3ceb851eu; // 0.02875f
        bodyFrontY14 = 0x4190cccdu; // 18.1f
        as<Vehicle>(self)->yawRateBase = yawRateBase14;
        topHeightRear8 = 0x41333333u; // 11.2f
        pitchDeadZoneBase14 = 0x3a03126fu; // 0.0005f
        pitchRateBase12 = 0x3ca3d70au; // 0.02f
        f[26] = 0x40000000u;
        brakeBase14 = 0x3e0f5c29u; // 0.14f
        accelBase14 = 0x3d23d70au; // 0.04f
        maxBodyRoll14 = 0x3d962052u; // 0.0733038f
        suspTravelMax14 = 0x3fce147bu; // 1.61f
        bumpScale5 = 0x3f933333u; // 1.15f
        bumpDecay14 = 0x3a0205ffu; // 0.000496f
        bumpFrequency14 = 0x3e16d754u; // 0.147306f
        peelSwingMax12 = 0x3d8efa35u; // 0.0698132f
        steerEase14 = 0x3cf5c28fu; // 0.03f
        pitchEase14 = 0x3ccccccdu; // 0.025f
        frontAxleY12 = 0x40cccccdu; // 6.4f
        rearAxleY12 = 0xc1566666u; // -13.4f
        tireWidth14 = 0x406b851fu; // 3.68f
        tireRadius14 = 0x4078f5c3u; // 3.89f
        as<Vehicle>(self)->bodyFrontY = bodyFrontY14;
        bodyRearY15 = 0xc189999au; // -17.2f
        f[27] = bodyRearY15;
        as<Vehicle>(self)->maxHealth = 0x43070000u;
        as<Vehicle>(self)->brakeBase = brakeBase14;
        as<Vehicle>(self)->topSpeedBase = 0x432a0000u;
        as<Vehicle>(self)->accelBase = accelBase14;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll14;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax14;
        as<Vehicle>(self)->bumpScale = bumpScale5;
        as<Vehicle>(self)->bumpDecay = bumpDecay14;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency14;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax12;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase14;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase12;
        as<Vehicle>(self)->steerEase = steerEase14;
        as<Vehicle>(self)->pitchEase = pitchEase14;
        as<Vehicle>(self)->bottomZ = 0xc0900000u;
        as<Vehicle>(self)->topHeightRear = topHeightRear8;
        as<Vehicle>(self)->tireOffsetX = 0x40b00000u;
        as<Vehicle>(self)->frontAxleY = frontAxleY12;
        as<Vehicle>(self)->rearAxleY = rearAxleY12;
        as<Vehicle>(self)->tireWidth = tireWidth14;
        as<Vehicle>(self)->tireRadius = tireRadius14;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase14;
        as<Vehicle>(self)->pitchRate = pitchRateBase12;
        as<Vehicle>(self)->topHeightFront = topHeightRear8;
        as<Vehicle>(self)->topHeightMid = topHeightRear8;
        as<Vehicle>(self)->driftSlipLimit = f[31];
        as<Vehicle>(self)->baseMass = f[30];
        as<Vehicle>(self)->driftSteerScale = 0x40000000u;
        as<Vehicle>(self)->accelPitchRise = f[30];
        as<Vehicle>(self)->bodyRearY = bodyRearY15;
        c0_02617993 = 0x3cd67750u; // 0.0261799f
        bodyHeight6 = 0x40866666u; // 4.2f
        groundStepTolerance5 = 0x40466666u; // 3.1f
        camFull3pPov1Angle7 = 0x3c0efa35u; // 0.00872665f
        camFull3pPov2Angle4 = 0x3d32b8c3u; // 0.0436332f
        as<Vehicle>(self)->camFullPovOtherDist = 0xc3200000u;
        f[24] = 0xc1500000u;
        f[28] = 0x425c0000u;
        camFullPovOtherAngle13 = 0x3d0efa35u; // 0.0349066f
        f[25] = camFullPovOtherAngle13;
        f[21] = 0x41200000u;
        camFull3pPov3Angle12 = 0x3dd67750u; // 0.10472f
        f[13] = camFull3pPov3Angle12;
        f[14] = 0xc3020000u;
        f[15] = 0xc2840000u;
        f[16] = 0x41180000u;
        f[17] = 0xc3430000u;
        f[18] = 0x41a00000u;
        f[19] = 0xc31b0000u;
        f[20] = 0x41940000u;
        f[22] = 0x42480000u;
        f[23] = 0xc2ac0000u;
        as<Vehicle>(self)->bodyWidth = 0x41700000u;
        as<Vehicle>(self)->bodyHeight = bodyHeight6;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance5;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc2280000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40e00000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle7;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc28c0000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41300000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle4;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2fa0000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41800000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = c0_02617993;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_02617993;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = c0_02617993;
        camLayout1Pov3Angle6 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle6;
        as<Vehicle>(self)->camModelValue34 = 0xc1500000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle12;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc3020000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2840000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3430000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41940000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42480000u;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2ac0000u;
        as<Vehicle>(self)->camModelValue30 = 0xc1500000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle13;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x41200000u;
        f[1] = 0xc3070000u;
        f[2] = 0xc3180000u;
        camLayout2Pov3Height2 = 0x4141999au; // 12.1f
        f[3] = camLayout2Pov3Height2;
        f[4] = 0xc3390000u;
        f[5] = 0x42340000u;
        f[6] = 0xc2080000u;
        f[7] = 0x41080000u;
        camLayout1Pov2Dist = 0xc244cccdu; // -49.2f
        f[8] = camLayout1Pov2Dist;
        f[9] = 0x41280000u;
        f[10] = 0xc2820000u;
        f[11] = 0x41580000u;
        f[12] = 0xc2960000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camFullPovOtherAngle13;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc3070000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41200000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc3180000u;
        as<Vehicle>(self)->camLayout2Pov3Height = camLayout2Pov3Height2;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3390000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2080000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41080000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = camLayout1Pov2Dist;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41280000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2820000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41580000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle6;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout1Pov3Angle6;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout1Pov3Angle6;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle6;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle6;
        call.leave(at, 0xc2960000u);
    }
    goto L1a7eb8;
L1a6da8:
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(at, 0x43160000); // 150.0f
        f[0] = 0x43160000u;
        as<Vehicle>(self)->maxHealth = 0x43160000u;
    }
    else
    {
        f[0] = 0x437a0000u;
        as<Vehicle>(self)->maxHealth = 0x437a0000u;
    }
    {
        const uint32_t game = sdata->game;
        suspTravelMax15 = 0x3eb33333u; // 0.35f
        f[17] = suspTravelMax15;
        f[15] = 0x3f400000u;
        const uint32_t gameModeBase2 = game + 0x1a8000u;
        pitchDeadZoneBase15 = 0x3a03126fu; // 0.0005f
        f[16] = pitchDeadZoneBase15;
        pitchRateBase13 = 0x3ca3d70au; // 0.02f
        f[14] = pitchRateBase13;
        yawRateBase15 = 0x3cc49ba6u; // 0.024f
        f[0] = yawRateBase15;
        driftSteerScale6 = 0x40166666u; // 2.35f
        f[1] = driftSteerScale6;
        brakeBase15 = 0x3e0f5c29u; // 0.14f
        f[2] = brakeBase15;
        f[3] = 0x43480000u;
        accelBase15 = 0x3d91d14eu; // 0.0712f
        f[4] = accelBase15;
        f[5] = 0x41200000u;
        driftSlipLimit3 = 0x400074ccu; // 2.00713f
        f[6] = driftSlipLimit3;
        maxBodyRoll15 = 0x3dd6774fu; // 0.10472f
        f[7] = maxBodyRoll15;
        bumpDecay15 = 0x3a81e471u; // 0.000991f
        f[8] = bumpDecay15;
        bumpFrequency15 = 0x3e57e555u; // 0.210836f
        f[9] = bumpFrequency15;
        peelSwingMax13 = 0x3d8efa35u; // 0.0698132f
        f[10] = peelSwingMax13;
        steerEase15 = 0x3cf5c28fu; // 0.03f
        f[11] = steerEase15;
        pitchEase15 = 0x3ccccccdu; // 0.025f
        f[12] = pitchEase15;
        f[13] = 0x3f800000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        as<Vehicle>(self)->yawRateBase = yawRateBase15;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale6;
        as<Vehicle>(self)->brakeBase = brakeBase15;
        as<Vehicle>(self)->topSpeedBase = 0x43480000u;
        as<Vehicle>(self)->accelBase = accelBase15;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->driftSlipLimit = driftSlipLimit3;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll15;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax15;
        as<Vehicle>(self)->bumpDecay = bumpDecay15;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency15;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax13;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase15;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase13;
        as<Vehicle>(self)->steerEase = steerEase15;
        as<Vehicle>(self)->pitchEase = pitchEase15;
        as<Vehicle>(self)->baseMass = 0x3f800000u;
        as<Vehicle>(self)->accelPitchRise = suspTravelMax15;
        as<Vehicle>(self)->bumpScale = 0x3f400000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase15;
        as<Vehicle>(self)->pitchRate = pitchRateBase13;
        call.leave(at, 0x3f800000);
        call.leave(v0, gameMode2);
        call.leave(v1, gameModeBase2);
        call.leave(a0, 4);
    }
    if (wide(gameMode2) == 4ull)
    {
        {
            const uint32_t minionShieldSwitch = as<Vehicle>(self)->minionShieldSwitch[0];
            as<Vehicle>(self)->minionShieldStrength[0] = 0x64u;
            call.leave(v0, 0x64);
            if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch1, {argIn(a0, minionShieldSwitch), argIn(a1, 0)})) return;
        }
    afterHierSetSwitch1:
        {
            as<Vehicle>(self)->minionShieldStrength[1] = 0x4bu;
            const uint32_t minionShieldSwitch2 = as<Vehicle>(self)->minionShieldSwitch[1];
            call.leave(a0, minionShieldSwitch2);
            call.leave(a1, 0);
            baseStrength = 0x4b;
            shieldStrength = baseStrength;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2)) return;
    afterHierSetSwitch2:
        as<Vehicle>(self)->minionShieldStrength[2] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3, {argIn(a1, 0), argIn(a0, as<Vehicle>(self)->minionShieldSwitch[2])})) return;
    afterHierSetSwitch3:
        as<Vehicle>(self)->minionShieldStrength[3] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4, {argIn(a1, 0), argIn(a0, as<Vehicle>(self)->minionShieldSwitch[3])})) return;
    afterHierSetSwitch4:
        call.leave(v1, as<Vehicle>(self)->state);
    }
    else
    {
        {
            const uint32_t minionShieldSwitch3 = as<Vehicle>(self)->minionShieldSwitch[0];
            as<Vehicle>(self)->minionShieldStrength[0] = 0x23u;
            call.leave(v0, 0x23);
            if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch5, {argIn(a0, minionShieldSwitch3), argIn(a1, 0)})) return;
        }
    afterHierSetSwitch5:
        {
            const uint32_t minionShieldSwitch4 = as<Vehicle>(self)->minionShieldSwitch[1];
            as<Vehicle>(self)->minionShieldStrength[1] = 5u;
            call.leave(v0, 5);
            call.leave(a0, minionShieldSwitch4);
            call.leave(a1, 0);
            baseStrength = 0x19;
            shieldStrength = baseStrength;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch6)) return;
    afterHierSetSwitch6:
        as<Vehicle>(self)->minionShieldStrength[2] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch7, {argIn(a1, 0), argIn(a0, as<Vehicle>(self)->minionShieldSwitch[2])})) return;
    afterHierSetSwitch7:
        as<Vehicle>(self)->minionShieldStrength[3] = shieldStrength;
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch8, {argIn(a1, 0), argIn(a0, as<Vehicle>(self)->minionShieldSwitch[3])})) return;
    afterHierSetSwitch8:
        call.leave(v1, as<Vehicle>(self)->state);
    }
    {
        const bool c = call.reg64(v1) == 1ull;
        game3 = sdata->game;
        call.leave(v0, game3);
        if (!c)
        {
            {
                const uint32_t levelBase2 = game3 + 0x1b0000u;
                level2 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
                call.leave(v0, levelBase2);
                call.leave(v1, level2);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 0xe);
            }
            if (wide(level2) == 0xeull)
            {
                carCs = as<Vehicle>(self)->cs;
                goto L1a6fcc;
            }
        }
    }
    {
        topHeightRear9 = 0x41148312u; // 9.282f
        f[0] = topHeightRear9;
        bottomZ14 = 0xc08cd4feu; // -4.401f
        f[1] = bottomZ14;
        tireOffsetX14 = 0x40966666u; // 4.7f
        f[2] = tireOffsetX14;
        frontAxleY13 = 0x40d9999au; // 6.8f
        f[3] = frontAxleY13;
        f[4] = 0xc1b00000u;
        tireWidth15 = 0x40666666u; // 3.6f
        f[5] = tireWidth15;
        tireRadius15 = 0x402ccccdu; // 2.7f
        f[6] = tireRadius15;
        f[7] = 0x41600000u;
        f[8] = 0xc1d80000u;
        bodyWidth14 = 0x417ca3d7u; // 15.79f
        f[9] = bodyWidth14;
        as<Vehicle>(self)->bottomZ = bottomZ14;
        as<Vehicle>(self)->topHeightRear = topHeightRear9;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX14;
        as<Vehicle>(self)->frontAxleY = frontAxleY13;
        as<Vehicle>(self)->rearAxleY = 0xc1b00000u;
        as<Vehicle>(self)->tireWidth = tireWidth15;
        as<Vehicle>(self)->tireRadius = tireRadius15;
        as<Vehicle>(self)->bodyFrontY = 0x41600000u;
        as<Vehicle>(self)->bodyRearY = 0xc1d80000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth14;
        as<Vehicle>(self)->topHeightFront = topHeightRear9;
        as<Vehicle>(self)->topHeightMid = topHeightRear9;
        call.leave(at, 0xc1d80000u);
    }
    goto afterForceFieldSetState;
L1a6fcc:
    {
        topHeightRear10 = 0x41948312u; // 18.564f
        f[0] = topHeightRear10;
        bottomZ15 = 0xc10ae560u; // -8.681f
        f[7] = bottomZ15;
        const uint32_t pos = carCs + 0x10;
        tireOffsetX15 = 0x411a8f5cu; // 9.66f
        f[9] = tireOffsetX15;
        const uint32_t mat = carCs + 0x20;
        frontAxleY14 = 0x416570a4u; // 14.34f
        f[8] = frontAxleY14;
        rearAxleY13 = 0xc23345a2u; // -44.818f
        f[1] = rearAxleY13;
        tireWidth16 = 0x40ae4dd3u; // 5.447f
        f[2] = tireWidth16;
        tireRadius16 = 0x40e66666u; // 7.2f
        f[3] = tireRadius16;
        bodyFrontY15 = 0x41e4d917u; // 28.606f
        f[4] = bodyFrontY15;
        bodyRearY16 = 0xc2593333u; // -54.3f
        f[5] = bodyRearY16;
        bodyWidth15 = 0x4209dedeu; // 34.4676f
        f[6] = bodyWidth15;
        const uint32_t carId = as<Vehicle>(self)->carId;
        f[12] = 0xc1680000u;
        f[13] = 0x40800000u;
        f[14] = 0x41f00000u;
        f[15] = 0x42440000u;
        f[16] = 0x420c0000u;
        as<Vehicle>(self)->bottomZ = bottomZ15;
        as<Vehicle>(self)->topHeightRear = topHeightRear10;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX15;
        as<Vehicle>(self)->frontAxleY = frontAxleY14;
        as<Vehicle>(self)->rearAxleY = rearAxleY13;
        as<Vehicle>(self)->tireWidth = tireWidth16;
        as<Vehicle>(self)->tireRadius = tireRadius16;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY15;
        as<Vehicle>(self)->bodyRearY = bodyRearY16;
        as<Vehicle>(self)->bodyWidth = bodyWidth15;
        as<Vehicle>(self)->topHeightFront = topHeightRear10;
        as<Vehicle>(self)->topHeightMid = topHeightRear10;
        call.leave(at, 0x420c0000);
        if (call.callGuest(8, kForceFieldCreate, kAfterForceFieldCreate, {argIn(a0, mat), argIn(a1, pos), argIn(a2, carId)})) return;
    }
afterForceFieldCreate:
    if (call.callGuest(8, kForceFieldSetState, kAfterForceFieldSetState, {argIn(a0, 2)})) return;
afterForceFieldSetState:
    {
        c0_02617994 = 0x3cd67750u; // 0.0261799f
        bodyHeight7 = 0x40866666u; // 4.2f
        groundStepTolerance6 = 0x40466666u; // 3.1f
        camFull3pPov1Angle8 = 0x3c0efa35u; // 0.00872665f
        f[22] = 0xc1a00000u;
        f[27] = 0x41b00000u;
        f[28] = 0x425c0000u;
        f[25] = 0xc3480000u;
        f[26] = 0x42480000u;
        camLayout2Pov1Angle12 = 0x3d0efa35u; // 0.0349066f
        f[23] = camLayout2Pov1Angle12;
        camFull3pPov2Angle5 = 0x3d32b8c3u; // 0.0436332f
        f[10] = camFull3pPov2Angle5;
        f[11] = 0xc3050000u;
        camFull3pPov3Angle13 = 0x3dd67750u; // 0.10472f
        f[12] = camFull3pPov3Angle13;
        f[13] = 0xc30c0000u;
        f[14] = 0xc2d40000u;
        f[15] = 0x41280000u;
        f[16] = 0x42420000u;
        f[17] = 0xc31b0000u;
        f[18] = 0x41180000u;
        f[19] = 0xc3200000u;
        f[20] = 0xc2aa0000u;
        f[21] = 0x41400000u;
        as<Vehicle>(self)->bodyHeight = bodyHeight7;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance6;
        as<Vehicle>(self)->camModelValue38 = 0x41200000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc2600000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x41a80000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle8;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2b00000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41700000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = c0_02617994;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_02617994;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = c0_02617994;
        f[24] = 0xc2ec0000u;
        camLayout1Pov3Angle7 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camModelValue34 = 0xc1a00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle5;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc3050000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle13;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2d40000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41280000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x42420000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc3200000u;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2aa0000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x41400000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle12;
        as<Vehicle>(self)->camModelValue30 = 0xc1a00000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41b00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3480000u;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x42480000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camLayout2Pov1Angle12;
        f[1] = 0x41a00000u;
        f[2] = 0xc3220000u;
        f[3] = 0x41880000u;
        f[4] = 0xc2400000u;
        f[5] = 0xc2a00000u;
        f[6] = 0x41800000u;
        f[7] = 0xc2cc0000u;
        f[8] = 0x41d00000u;
        f[9] = 0xc2dc0000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2ec0000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41a00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc3220000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41880000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3480000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2400000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41b00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2a00000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2cc0000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41d00000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle7;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherAngle = 0;
        const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
        call.leave(at, 0xc2dc0000u);
        carKind = vehicleKind2;
    }
    goto L1a7ebc;
L1a725c:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t gameModeBase3 = game2 + 0x1a8000u;
        gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase3 + 0x6650);
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, gameMode3);
        call.leave(a0, gameModeBase3);
        call.leave(a1, 4);
    }
    if (wide(gameMode3) == 4ull)
    {
        call.leave(at, 0x43610000); // 225.0f
        f[0] = 0x43610000u;
        as<Vehicle>(self)->maxHealth = 0x43610000u;
        goto L1a7ebc;
    }
    call.leave(at, 0x42fa0000); // 125.0f
    f[0] = 0x42fa0000u;
    as<Vehicle>(self)->maxHealth = 0x42fa0000u;
    goto L1a7ebc;
L1a729c:
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) == 1ull)
    {
        call.leave(at, 0x43160000); // 150.0f
        f[0] = 0x43160000u;
        as<Vehicle>(self)->maxHealth = 0x43160000u;
    }
    else
    {
        f[0] = 0x420c0000u;
        as<Vehicle>(self)->maxHealth = 0x420c0000u;
    }
    {
        driftSteerScale7 = 0x40166666u; // 2.35f
        topHeightRear11 = 0x418a2d0eu; // 17.272f
        as<Vehicle>(self)->driftSteerScale = driftSteerScale7;
        suspTravelMax16 = 0x3eb33333u; // 0.35f
        f[24] = 0x3f400000u;
        pitchDeadZoneBase16 = 0x3a03126fu; // 0.0005f
        f[25] = pitchDeadZoneBase16;
        pitchRateBase14 = 0x3ca3d70au; // 0.02f
        f[26] = pitchRateBase14;
        yawRateBase16 = 0x3cc49ba6u; // 0.024f
        brakeBase16 = 0x3e0f5c29u; // 0.14f
        accelBase16 = 0x3d91d14eu; // 0.0712f
        driftSlipLimit4 = 0x400074ccu; // 2.00713f
        maxBodyRoll16 = 0x3dd6774fu; // 0.10472f
        bumpDecay16 = 0x3a81e471u; // 0.000991f
        bumpFrequency16 = 0x3e57e555u; // 0.210836f
        peelSwingMax14 = 0x3d8efa35u; // 0.0698132f
        steerEase16 = 0x3cf5c28fu; // 0.03f
        pitchEase16 = 0x3ccccccdu; // 0.025f
        bottomZ16 = 0xc166b021u; // -14.418f
        tireOffsetX16 = 0x41466a7fu; // 12.401f
        frontAxleY15 = 0x41cb3b64u; // 25.404f
        tireWidth17 = 0x40b570a4u; // 5.67f
        tireRadius17 = 0x40f98106u; // 7.797f
        bodyFrontY16 = 0x4229ef9eu; // 42.484f
        bodyRearY17 = 0xc217b74cu; // -37.929f
        as<Vehicle>(self)->yawRateBase = yawRateBase16;
        as<Vehicle>(self)->brakeBase = brakeBase16;
        as<Vehicle>(self)->topSpeedBase = 0x437a0000u;
        as<Vehicle>(self)->accelBase = accelBase16;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->driftSlipLimit = driftSlipLimit4;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll16;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax16;
        as<Vehicle>(self)->bumpDecay = bumpDecay16;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency16;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax14;
        as<Vehicle>(self)->steerEase = steerEase16;
        as<Vehicle>(self)->pitchEase = pitchEase16;
        as<Vehicle>(self)->baseMass = 0x3f800000u;
        as<Vehicle>(self)->bottomZ = bottomZ16;
        as<Vehicle>(self)->topHeightRear = topHeightRear11;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX16;
        as<Vehicle>(self)->frontAxleY = frontAxleY15;
        as<Vehicle>(self)->rearAxleY = 0xc1cd0000u;
        as<Vehicle>(self)->tireWidth = tireWidth17;
        as<Vehicle>(self)->tireRadius = tireRadius17;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY16;
        as<Vehicle>(self)->bodyRearY = bodyRearY17;
        as<Vehicle>(self)->accelPitchRise = suspTravelMax16;
        as<Vehicle>(self)->topHeightFront = topHeightRear11;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase16;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase14;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(self)->bumpScale = 0x3f400000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase16;
        as<Vehicle>(self)->pitchRate = pitchRateBase14;
        bodyWidth16 = 0x41f70831u; // 30.879f
        f[29] = bodyWidth16;
        as<Vehicle>(self)->topHeightMid = topHeightRear11;
        as<Vehicle>(self)->bodyWidth = bodyWidth16;
        c0_02617995 = 0x3cd67750u; // 0.0261799f
        as<Vehicle>(self)->camLayout2Pov1Height = 0x41400000u;
        f[22] = 0xc1c00000u;
        f[30] = 0x41b00000u;
        f[31] = 0x425c0000u;
        f[28] = 0xc3480000u;
        camLayout2Pov1Angle13 = 0x3d0efa35u; // 0.0349066f
        f[27] = camLayout2Pov1Angle13;
        bodyHeight8 = 0x40866666u; // 4.2f
        groundStepTolerance7 = 0x40466666u; // 3.1f
        camFull3pPov1Angle9 = 0x3c0efa35u; // 0.00872665f
        camFull3pPov2Angle6 = 0x3d32b8c3u; // 0.0436332f
        f[10] = camFull3pPov2Angle6;
        f[11] = 0xc3050000u;
        camFull3pPov3Angle14 = 0x3dd67750u; // 0.10472f
        f[12] = camFull3pPov3Angle14;
        f[13] = 0xc30c0000u;
        f[14] = 0xc2840000u;
        f[15] = 0x41280000u;
        f[16] = 0x42420000u;
        f[17] = 0xc31b0000u;
        f[18] = 0x41180000u;
        f[19] = 0xc3200000u;
        f[20] = 0xc2aa0000u;
        camLayout2PovOtherHeight = as<Vehicle>(self)->camLayout2PovOtherHeight;
        f[21] = camLayout2PovOtherHeight;
        as<Vehicle>(self)->bodyHeight = bodyHeight8;
        as<Vehicle>(self)->groundStepTolerance = groundStepTolerance7;
        as<Vehicle>(self)->camModelValue38 = 0x40800000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc2600000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x41a80000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle9;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc2b00000u;
        as<Vehicle>(self)->camFull3pPov2Height = 0x41700000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(self)->camModelValue34 = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov2Angle6;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc3050000u;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov3Angle14;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc30c0000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2840000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x41280000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x42420000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc3200000u;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc2aa0000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camLayout2Pov1Angle13;
        as<Vehicle>(self)->camModelValue30 = 0xc1c00000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41b00000u;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc3480000u;
        as<Vehicle>(self)->camFullPovOtherHeight = camLayout2PovOtherHeight;
        f[23] = 0xc2ec0000u;
        camLayout1Pov3Angle8 = 0x3c8efa35u; // 0.0174533f
        f[0] = camLayout1Pov3Angle8;
        as<Vehicle>(self)->camFullPovOtherAngle = camLayout2Pov1Angle13;
        f[1] = 0x41a00000u;
        f[2] = 0xc3220000u;
        f[3] = 0x41880000u;
        f[4] = 0xc2400000u;
        f[5] = 0xc2a00000u;
        f[6] = 0x41800000u;
        f[7] = 0xc2cc0000u;
        f[8] = 0x41d00000u;
        f[9] = 0xc2dc0000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2ec0000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x41a00000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc3220000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x41880000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc3480000u;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc2400000u;
        as<Vehicle>(self)->camLayout1Pov1Height = 0x41b00000u;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc2a00000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2cc0000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41d00000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle8;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camLayout1Pov3Angle8;
        as<Vehicle>(self)->camLayout2Pov3Angle = camLayout1Pov3Angle8;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle8;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle8;
        call.leave(at, 0xc2dc0000u);
    }
    goto L1a7eb8;
L1a75cc:
    {
        baseMass12 = 0x3cf5c28fu; // 0.03f
        topHeightRear12 = 0x406ccccdu; // 3.7f
        yawRateBase17 = 0x3d926e98u; // 0.0715f
        brakeBase17 = 0x3dae147bu; // 0.085f
        accelBase17 = 0x3d73b645u; // 0.0595f
        maxBodyRoll17 = 0x3e10c3bcu; // 0.141372f
        f[28] = 0x40200000u;
        pitchDeadZoneBase17 = 0x3a03126fu; // 0.0005f
        f[26] = pitchDeadZoneBase17;
        driftSlipLimit5 = 0x400074ccu; // 2.00713f
        suspTravelMax17 = 0x3eb33333u; // 0.35f
        bumpDecay17 = 0x3a81e471u; // 0.000991f
        bumpFrequency17 = 0x3e57e555u; // 0.210836f
        peelSwingMax15 = 0x3e32b8c3u; // 0.174533f
        pitchRate = 0x3ca3d70au; // 0.02f
        pitchEase17 = 0x3ccccccdu; // 0.025f
        bottomZ17 = 0xc05cdd2fu; // -3.451f
        tireOffsetX17 = 0x40701893u; // 3.7515f
        frontAxleY16 = 0x40ca0419u; // 6.313f
        rearAxleY14 = 0xc0758106u; // -3.836f
        tireWidth18 = 0x401d999au; // 2.4625f
        tireRadius18 = 0x3fe33333u; // 1.775f
        f[24] = tireRadius18;
        bodyFrontY17 = 0x410f2b02u; // 8.948f
        f[25] = bodyFrontY17;
        as<Vehicle>(self)->maxHealth = 0x42200000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase17;
        as<Vehicle>(self)->brakeBase = brakeBase17;
        as<Vehicle>(self)->topSpeedBase = 0x437a0000u;
        as<Vehicle>(self)->accelBase = accelBase17;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll17;
        as<Vehicle>(self)->baseMass = baseMass12;
        as<Vehicle>(self)->topHeightRear = topHeightRear12;
        as<Vehicle>(self)->pitchRateBase = baseMass12;
        as<Vehicle>(self)->steerEase = baseMass12;
        as<Vehicle>(self)->topHeightFront = topHeightRear12;
        as<Vehicle>(self)->topHeightMid = topHeightRear12;
        bodyRearY18 = 0xc0c624ddu; // -6.192f
        f[27] = bodyRearY18;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->driftSlipLimit = driftSlipLimit5;
        as<Vehicle>(self)->accelPitchRise = 0x3fc00000u;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax17;
        as<Vehicle>(self)->bumpScale = 0x3f800000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay17;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency17;
        as<Vehicle>(self)->peelSwingMax = peelSwingMax15;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchRate = pitchRate;
        as<Vehicle>(self)->pitchEase = pitchEase17;
        as<Vehicle>(self)->bottomZ = bottomZ17;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX17;
        as<Vehicle>(self)->frontAxleY = frontAxleY16;
        as<Vehicle>(self)->rearAxleY = rearAxleY14;
        as<Vehicle>(self)->tireWidth = tireWidth18;
        bodyWidth17 = 0x4123df3bu; // 10.242f
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase17;
        as<Vehicle>(self)->tireRadius = tireRadius18;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY17;
        as<Vehicle>(self)->driftSteerScale = 0x40200000u;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase17;
        as<Vehicle>(self)->bodyRearY = bodyRearY18;
        camFull3pPov1Angle10 = 0x3c0efa35u; // 0.00872665f
        f[7] = camFull3pPov1Angle10;
        camLayout1Pov3Angle9 = 0x3c8efa35u; // 0.0174533f
        f[8] = camLayout1Pov3Angle9;
        f[9] = 0x425c0000u;
        f[19] = 0x40400000u;
        f[20] = 0xc0f00000u;
        f[22] = 0x40800000u;
        f[23] = 0x40c00000u;
        f[11] = 0xc2080000u;
        f[12] = 0xc2640000u;
        f[13] = 0x40b00000u;
        f[14] = 0xc2880000u;
        f[15] = 0x40f00000u;
        f[16] = 0xc2c80000u;
        camFullPovOtherAngle14 = 0x3d0efa35u; // 0.0349066f
        f[17] = camFullPovOtherAngle14;
        f[18] = 0xc20c0000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth17;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1200000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        f[21] = 0xc2480000u;
        f[10] = 0xc28c0000u;
        as<Vehicle>(self)->camModelValue34 = 0xc0f00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle14;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        as<Vehicle>(self)->camModelValue30 = 0xc0f00000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle10;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov1Angle10;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov1Angle10;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camFull3pPov1Angle10;
        f[0] = 0xc2820000u;
        f[1] = 0xc1980000u;
        camLayout1Pov1Height = 0x40d66666u; // 6.7f
        f[2] = camLayout1Pov1Height;
        f[3] = 0xc1e40000u;
        f[4] = 0x41180000u;
        f[5] = 0xc2140000u;
        f[6] = 0x41300000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camFull3pPov1Angle10;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(self)->camLayout1Pov1Height = camLayout1Pov1Height;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle9;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFull3pPov1Angle10;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle9;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle9;
        call.leave(at, 0x41300000);
    }
    goto L1a7eb8;
L1a78a8:
    {
        yawRateBase18 = 0x3d926e98u; // 0.0715f
        as<Vehicle>(self)->maxHealth = 0x41f00000u;
        f[19] = 0x40c00000u;
        pitchDeadZoneBase18 = 0x3a03126fu; // 0.0005f
        f[23] = pitchDeadZoneBase18;
        steerEase17 = 0x3cf5c28fu; // 0.03f
        f[24] = steerEase17;
        brakeBase18 = 0x3e0f5c29u; // 0.14f
        accelBase18 = 0x3d73b645u; // 0.0595f
        maxBodyRoll18 = 0x3e0b6727u; // 0.136136f
        suspTravelMax18 = 0x3eb33333u; // 0.35f
        bumpDecay18 = 0x3a81e471u; // 0.000991f
        bumpFrequency18 = 0x3e57e555u; // 0.210836f
        pitchRate2 = 0x3ca3d70au; // 0.02f
        pitchEase18 = 0x3ccccccdu; // 0.025f
        baseMass13 = 0x3f4ccccdu; // 0.8f
        bottomZ18 = 0xc0c4b439u; // -6.147f
        tireOffsetX18 = 0x40847ae1u; // 4.14f
        frontAxleY17 = 0x41326666u; // 11.15f
        rearAxleY15 = 0xc1212b02u; // -10.073f
        tireWidth19 = 0x400ccccdu; // 2.2f
        tireRadius19 = 0x400ae148u; // 2.17f
        bodyFrontY18 = 0x416ccccdu; // 14.8f
        as<Vehicle>(self)->yawRateBase = yawRateBase18;
        as<Vehicle>(self)->driftSteerScale = 0x40600000u;
        f[25] = 0xc1700000u;
        as<Vehicle>(self)->brakeBase = brakeBase18;
        as<Vehicle>(self)->topSpeedBase = 0x43480000u;
        as<Vehicle>(self)->accelBase = accelBase18;
        as<Vehicle>(self)->driftTurnScale = 0x41200000u;
        as<Vehicle>(self)->accelPitchRise = 0x3fc00000u;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll18;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax18;
        as<Vehicle>(self)->bumpDecay = bumpDecay18;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency18;
        as<Vehicle>(self)->speedCapBase = 0x3f400000u;
        as<Vehicle>(self)->pitchRate = pitchRate2;
        as<Vehicle>(self)->pitchEase = pitchEase18;
        as<Vehicle>(self)->baseMass = baseMass13;
        as<Vehicle>(self)->bottomZ = bottomZ18;
        as<Vehicle>(self)->tireOffsetX = tireOffsetX18;
        as<Vehicle>(self)->frontAxleY = frontAxleY17;
        as<Vehicle>(self)->rearAxleY = rearAxleY15;
        as<Vehicle>(self)->tireWidth = tireWidth19;
        as<Vehicle>(self)->tireRadius = tireRadius19;
        as<Vehicle>(self)->bodyFrontY = bodyFrontY18;
        as<Vehicle>(self)->driftSlipLimit = f[31];
        as<Vehicle>(self)->bumpScale = f[30];
        as<Vehicle>(self)->peelSwingMax = f[26];
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase18;
        as<Vehicle>(self)->steerEase = steerEase17;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase18;
        as<Vehicle>(self)->pitchRateBase = steerEase17;
        as<Vehicle>(self)->topHeightFront = 0x40c00000u;
        as<Vehicle>(self)->topHeightMid = 0x40c00000u;
        as<Vehicle>(self)->topHeightRear = 0x40c00000u;
        as<Vehicle>(self)->bodyRearY = 0xc1700000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->hoodCamOffsetY = 0xc1200000u;
        bodyWidth18 = 0x41438d50u; // 12.222f
        camFull3pPov1Angle11 = 0x3c0efa35u; // 0.00872665f
        f[7] = camFull3pPov1Angle11;
        camLayout1Pov3Angle10 = 0x3c8efa35u; // 0.0174533f
        f[8] = camLayout1Pov3Angle10;
        f[9] = 0x425c0000u;
        f[20] = 0xc0f00000u;
        f[22] = 0x40800000u;
        f[11] = 0xc2080000u;
        f[12] = 0xc2640000u;
        f[13] = 0x40b00000u;
        f[14] = 0xc2880000u;
        f[15] = 0x40f00000u;
        f[16] = 0xc2c80000u;
        camFullPovOtherAngle15 = 0x3d0efa35u; // 0.0349066f
        f[17] = camFullPovOtherAngle15;
        f[18] = 0xc20c0000u;
        as<Vehicle>(self)->bodyWidth = bodyWidth18;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(self)->bodyHeight = 0x40400000u;
        f[21] = 0xc2480000u;
        f[10] = 0xc28c0000u;
        as<Vehicle>(self)->camModelValue34 = 0xc0f00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle15;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camModelValue30 = 0xc0f00000u;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle11;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov1Angle11;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov1Angle11;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camFull3pPov1Angle11;
        f[0] = 0xc2820000u;
        f[1] = 0xc1980000u;
        camLayout1Pov1Height2 = 0x40d66666u; // 6.7f
        f[2] = camLayout1Pov1Height2;
        f[3] = 0xc1e40000u;
        f[4] = 0x41180000u;
        f[5] = 0xc2140000u;
        f[6] = 0x41300000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camFull3pPov1Angle11;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(self)->camLayout1Pov1Height = camLayout1Pov1Height2;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle10;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFull3pPov1Angle11;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
        as<Vehicle>(self)->camLayout1Pov1Angle = camLayout1Pov3Angle10;
        as<Vehicle>(self)->camLayout1Pov2Angle = camLayout1Pov3Angle10;
        call.leave(at, 0x41300000);
    }
    goto L1a7eb8;
L1a7b84:
    {
        f[16] = 0x3f800000u;
        kindUnder2065 = static_cast<int64_t>(call.reg64(a0)) < 2065;
        pitchDeadZoneBase19 = 0x38d1b717u; // 0.0001f
        f[17] = pitchDeadZoneBase19;
        pitchRateBase15 = 0x3ca3d70au; // 0.02f
        f[18] = pitchRateBase15;
        f[0] = 0x41f00000u;
        yawRateBase19 = 0x3d7df3b5u; // 0.062f
        f[1] = yawRateBase19;
        driftSteerScale8 = 0x40166666u; // 2.35f
        f[2] = driftSteerScale8;
        brakeBase19 = 0x3dae147bu; // 0.085f
        f[3] = brakeBase19;
        f[4] = 0x42960000u;
        accelBase19 = 0x3cb7e910u; // 0.02245f
        f[5] = accelBase19;
        f[6] = 0x40000000u;
        driftSlipLimit6 = 0x400074ccu; // 2.00713f
        f[7] = driftSlipLimit6;
        maxBodyRoll19 = 0x3e10c3bcu; // 0.141372f
        f[8] = maxBodyRoll19;
        suspTravelMax19 = 0x3eb33333u; // 0.35f
        f[9] = suspTravelMax19;
        bumpDecay19 = 0x3a81e471u; // 0.000991f
        f[10] = bumpDecay19;
        bumpFrequency19 = 0x3e57e555u; // 0.210836f
        f[11] = bumpFrequency19;
        speedCapBase6 = 0x3f99999au; // 1.2f
        f[12] = speedCapBase6;
        steerEase18 = 0x3c23d70au; // 0.01f
        f[13] = steerEase18;
        pitchEase19 = 0x3ccccccdu; // 0.025f
        f[14] = pitchEase19;
        baseMass14 = 0x3cf5c28fu; // 0.03f
        f[15] = baseMass14;
        as<Vehicle>(self)->maxHealth = 0x41f00000u;
        as<Vehicle>(self)->yawRateBase = yawRateBase19;
        as<Vehicle>(self)->driftSteerScale = driftSteerScale8;
        as<Vehicle>(self)->brakeBase = brakeBase19;
        as<Vehicle>(self)->topSpeedBase = 0x42960000u;
        as<Vehicle>(self)->accelBase = accelBase19;
        as<Vehicle>(self)->driftTurnScale = 0x40000000u;
        as<Vehicle>(self)->driftSlipLimit = driftSlipLimit6;
        as<Vehicle>(self)->maxBodyRoll = maxBodyRoll19;
        as<Vehicle>(self)->suspTravelMax = suspTravelMax19;
        as<Vehicle>(self)->bumpScale = 0x3f800000u;
        as<Vehicle>(self)->bumpDecay = bumpDecay19;
        as<Vehicle>(self)->bumpFrequency = bumpFrequency19;
        as<Vehicle>(self)->speedCapBase = speedCapBase6;
        as<Vehicle>(self)->pitchDeadZoneBase = pitchDeadZoneBase19;
        as<Vehicle>(self)->pitchRateBase = pitchRateBase15;
        as<Vehicle>(self)->steerEase = steerEase18;
        as<Vehicle>(self)->pitchEase = pitchEase19;
        as<Vehicle>(self)->baseMass = baseMass14;
        as<Vehicle>(self)->accelPitchRise = 0x3f800000u;
        as<Vehicle>(self)->peelSwingMax = 0;
        as<Vehicle>(self)->yawDeadZoneBase = pitchDeadZoneBase19;
        as<Vehicle>(self)->pitchRate = pitchRateBase15;
        call.leave(at, 0x40000000);
        call.leave(v0, kindUnder2065);
    }
    if (wide(kindUnder2065) != 0)
    {
        f[0] = 0x40533333u; // 3.3f
        bottomZ19 = 0xc0996042u; // -4.793f
        f[1] = bottomZ19;
        f[2] = 0x407ab021u; // 3.917f
        f[3] = 0x40cd6873u; // 6.419f
        f[4] = 0xc08b9581u; // -4.362f
        f[5] = 0x3f8ccccdu; // 1.1f
        f[6] = 0x3fd39581u; // 1.653f
        f[7] = 0x41138d50u; // 9.222f
        f[8] = 0xc1068f5cu; // -8.41f
        f[9] = 0x410b3333u; // 8.7f
        as<Vehicle>(self)->bottomZ = bottomZ19;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(carKind.full()) < 2161);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, static_cast<int64_t>(carKind.full()) < 2257);
            if (!c)
            {
                call.leave(at, 0x40400000); // 3.0f
                f[0] = 0x40400000u;
                bottomZ20 = 0xc047ef9eu; // -3.124f
                f[1] = bottomZ20;
                f[2] = 0x4062b021u; // 3.542f
                f[3] = 0x40d9eb85u; // 6.81f
                f[4] = 0xc09e8b44u; // -4.9545f
                f[5] = 0x3f6147aeu; // 0.88f
                f[6] = 0x3fb851ecu; // 1.44f
                f[7] = 0x41223127u; // 10.137f
                f[8] = 0xc12147aeu; // -10.08f
                f[9] = 0x40fe0419u; // 7.938f
                as<Vehicle>(self)->bottomZ = bottomZ20;
                goto L1a7ce0;
            }
        }
        f[0] = 0x400ccccdu; // 2.2f
        bottomZ21 = 0xc05ccccdu; // -3.45f
        f[1] = bottomZ21;
        f[2] = 0x405ab021u; // 3.417f
        f[3] = 0x40c5374cu; // 6.163f
        f[4] = 0xc0920c4au; // -4.564f
        f[5] = 0x3f51eb85u; // 0.82f
        f[6] = 0x3fb3d70au; // 1.405f
        f[7] = 0x411e0419u; // 9.876f
        f[8] = 0xc112fdf4u; // -9.187f
        f[9] = 0x40f88b44u; // 7.767f
        as<Vehicle>(self)->bottomZ = bottomZ21;
    }
L1a7ce0:
    {
        as<Vehicle>(self)->topHeightRear = f[0];
        as<Vehicle>(self)->tireOffsetX = f[2];
        as<Vehicle>(self)->frontAxleY = f[3];
        as<Vehicle>(self)->rearAxleY = f[4];
        as<Vehicle>(self)->tireWidth = f[5];
        as<Vehicle>(self)->tireRadius = f[6];
        as<Vehicle>(self)->bodyFrontY = f[7];
        as<Vehicle>(self)->bodyRearY = f[8];
        as<Vehicle>(self)->bodyWidth = f[9];
        as<Vehicle>(self)->topHeightFront = f[0];
        as<Vehicle>(self)->topHeightMid = f[0];
        camFull3pPov1Angle12 = 0x3c0efa35u; // 0.00872665f
        f[6] = camFull3pPov1Angle12;
        camLayout1Pov3Angle11 = 0x3c8efa35u; // 0.0174533f
        f[7] = camLayout1Pov3Angle11;
        f[8] = 0x425c0000u;
        camModelValue34 = 0xc0d9999au; // -6.8f
        f[20] = camModelValue34;
        f[21] = 0x40800000u;
        f[22] = 0x40c00000u;
        f[10] = 0x40200000u;
        f[11] = 0xc2640000u;
        f[12] = 0x40b00000u;
        f[13] = 0xc2880000u;
        f[14] = 0x40f00000u;
        f[15] = 0xc2c80000u;
        camFullPovOtherAngle16 = 0x3d0efa35u; // 0.0349066f
        f[16] = camFullPovOtherAngle16;
        f[17] = 0xc20c0000u;
        f[18] = 0x40400000u;
        f[19] = 0xc2480000u;
        as<Vehicle>(self)->camModelValue38 = 0x40000000u;
        as<Vehicle>(self)->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(self)->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(self)->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(self)->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(self)->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        f[23] = 0xc2820000u;
        f[9] = 0xc28c0000u;
        as<Vehicle>(self)->camModelValue34 = camModelValue34;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(self)->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(self)->camFullPovOtherAngle = camFullPovOtherAngle16;
        as<Vehicle>(self)->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(self)->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(self)->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(self)->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(self)->camModelValue30 = camModelValue34;
        as<Vehicle>(self)->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(self)->camFull3pPov1Angle = camFull3pPov1Angle12;
        as<Vehicle>(self)->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(self)->camFull3pPov2Angle = camFull3pPov1Angle12;
        as<Vehicle>(self)->camFull3pPov3Angle = camFull3pPov1Angle12;
        as<Vehicle>(self)->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camFull3pPovOtherAngle = 0;
        as<Vehicle>(self)->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(self)->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(self)->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(self)->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2Pov1Angle = camFull3pPov1Angle12;
        as<Vehicle>(self)->camLayout2Pov2Angle = camFull3pPov1Angle12;
        f[0] = 0xc1980000u;
        camLayout1Pov1Height3 = 0x40d66666u; // 6.7f
        f[1] = camLayout1Pov1Height3;
        f[2] = 0xc1e40000u;
        f[3] = 0x41180000u;
        f[4] = 0xc2140000u;
        f[5] = 0x41300000u;
        as<Vehicle>(self)->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(self)->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(self)->camLayout2Pov3Angle = camFull3pPov1Angle12;
        as<Vehicle>(self)->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(self)->camLayout1Pov1Height = camLayout1Pov1Height3;
        as<Vehicle>(self)->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(self)->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(self)->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(self)->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(self)->camLayout1Pov3Angle = camLayout1Pov3Angle11;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(self)->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(self)->camLayout2PovOtherHeight = 0x425c0000u;
        call.leave(at, 0x41300000);
    }
L1a7eac:
    as<Vehicle>(self)->camLayout2PovOtherAngle = 0;
    as<Vehicle>(self)->camLayout1Pov1Angle = f[7];
    as<Vehicle>(self)->camLayout1Pov2Angle = f[7];
L1a7eb8:
    as<Vehicle>(self)->camFullPovs[0].camLayout1PovOtherAngle = 0;
L1a7ebc:
    call.leave(v0, 0x140);
    if (carKind.full() != 0x140ull)
    {
        f[0] = as<Vehicle>(self)->bodyWidth;
    }
    else
    {
        tireOffsetX19 = as<Vehicle>(self)->tireOffsetX;
        f[0] = tireOffsetX19;
        frontAxleY18 = as<Vehicle>(self)->frontAxleY;
        f[1] = frontAxleY18;
        rearAxleY16 = as<Vehicle>(self)->rearAxleY;
        f[2] = rearAxleY16;
        as<Vehicle>(self)->cornerX = tireOffsetX19;
        as<Vehicle>(self)->cornerFrontY = frontAxleY18;
        as<Vehicle>(self)->cornerRearY = rearAxleY16;
        goto L1a7f34;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t tireOffsetX = as<Vehicle>(self)->tireOffsetX;
        const uint32_t halfBodyWidth = bozo::fmul(ctx, f[0], 0x3f000000u);
        const uint32_t frontAxleY = as<Vehicle>(self)->frontAxleY;
        const uint32_t rearAxleY = as<Vehicle>(self)->rearAxleY;
        const uint32_t bodyFrontY = as<Vehicle>(self)->bodyFrontY;
        const uint32_t bodyRearY = as<Vehicle>(self)->bodyRearY;
        const uint32_t sideGap = bozo::fsub(ctx, halfBodyWidth, tireOffsetX);
        const uint32_t frontOverhang = bozo::fsub(ctx, bodyFrontY, frontAxleY);
        const uint32_t rearOverhang = bozo::fsub(ctx, bodyRearY, rearAxleY);
        const uint32_t halfSideGap = bozo::fmul(ctx, sideGap, 0x3f000000u);
        const uint32_t halfFrontOverhang = bozo::fmul(ctx, frontOverhang, 0x3f000000u);
        const uint32_t halfRearOverhang = bozo::fmul(ctx, rearOverhang, 0x3f000000u);
        const uint32_t newCornerX = bozo::fadd(ctx, tireOffsetX, halfSideGap);
        const uint32_t newCornerFrontY = bozo::fadd(ctx, frontAxleY, halfFrontOverhang);
        const uint32_t newCornerRearY = bozo::fadd(ctx, rearAxleY, halfRearOverhang);
        as<Vehicle>(self)->cornerX = newCornerX;
        as<Vehicle>(self)->cornerFrontY = newCornerFrontY;
        as<Vehicle>(self)->cornerRearY = newCornerRearY;
        f[0] = halfSideGap;
        f[1] = halfFrontOverhang;
        f[2] = halfRearOverhang;
        f[3] = 0x3f000000u;
        f[4] = newCornerFrontY;
        f[5] = newCornerRearY;
        f[6] = newCornerX;
    }
L1a7f34:
    maxHealth = as<Vehicle>(self)->maxHealth;
    f[1] = maxHealth;
    baseMass15 = as<Vehicle>(self)->baseMass;
    f[0] = baseMass15;
    destructible0 = as<Vehicle>(self)->destructible0;
    call.leave(v0, destructible0);
    // type: v0 Destructible
    as<Vehicle>(self)->mass = std::bit_cast<float>(static_cast<uint32_t>(baseMass15));
    as<Vehicle>(self)->health = maxHealth;
    if (wide(destructible0) != 0)
    {
        maxHealthInt = bozo::ps2f::toInt(maxHealth);
        f[0] = maxHealthInt;
        const uint32_t damagePerStage = maxHealthInt;
        const uint32_t node = as<Destructible>(destructible0)->node;
        as<DestructNode>(node)->damagePerStage = damagePerStage;
        call.leave(v1, damagePerStage);
    }
    destructible1 = as<Vehicle>(self)->destructible1;
    call.leave(v0, destructible1);
    // type: v0 Destructible
    if (wide(destructible1) != 0)
    {
        maxHealthInt2 = bozo::ps2f::toInt(maxHealth);
        f[0] = maxHealthInt2;
        const uint32_t damagePerStage2 = maxHealthInt2;
        const uint32_t destructNode = as<Destructible>(destructible1)->node;
        // type: destructNode DestructNode
        as<DestructNode>(destructNode)->damagePerStage = damagePerStage2;
        call.leave(v0, destructNode);
        call.leave(v1, damagePerStage2);
    }
    {
        f[5] = 0x3f800000u;
        const uint32_t angularStepAt = self + 0x1f0;
        tireRadius20 = as<Vehicle>(self)->tireRadius;
        const uint32_t smoothDat = self + 0x2a0;
        brakeBase20 = as<Vehicle>(self)->brakeBase;
        const uint32_t smoothedValueAt = self + 0xe8;
        {
            const uint32_t invRadius = bozo::fdiv(ctx, 0x3f800000u, tireRadius20);
            const uint32_t brakeScale = as<Vehicle>(self)->brakeScale;
            const uint32_t cornerFrontY = as<Vehicle>(self)->cornerFrontY;
            const uint32_t cornerRearY = as<Vehicle>(self)->cornerRearY;
            const uint32_t newBrakeDecel = bozo::fmul(ctx, brakeBase20, brakeScale);
            as<Vehicle>(self)->deltaScale = 0x3f800000u;
            const uint32_t newCornerLength = bozo::fsub(ctx, cornerFrontY, cornerRearY);
            const uint32_t c0_0005106 = 0x3a03126fu; // 0.0005f
            as<Vehicle>(self)->brakeDecel = newBrakeDecel;
            as<Vehicle>(self)->invTireRadius = invRadius;
            as<Vehicle>(self)->cornerLength = newCornerLength;
            const uint32_t c0_003 = 0x3b449ba6u; // 0.003f
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
            f[0] = newCornerLength;
            f[1] = cornerRearY;
            f[2] = newBrakeDecel;
            f[3] = brakeScale;
            f[4] = invRadius;
            f[12] = 0u;
            f[13] = c0_0005106;
            f[14] = c0_003;
            f[15] = c0_01;
        }
        const uint64_t savedRa = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedRa;
        const uint64_t savedS1 = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedS0;
        f[31] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF31;
        f[30] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF30;
        f[29] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF29;
        f[28] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF28;
        f[27] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF27;
        f[26] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF26;
        f[25] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF25;
        f[24] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF24;
        f[23] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF23;
        f[22] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF22;
        f[21] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF21;
        f[20] = as<VehicleVehicleInitDynamicsFrame>(call.sp())->savedF20;
        call.leave(at, 0x3f800000);
        call.leave(a0, smoothDat);
        call.leave(a1, smoothedValueAt);
        call.leave(a2, angularStepAt);
        call.leave(a3, 0);
        call.leave64(s0, savedS0);
        shieldStrength = call.reg(s0);
        car.setFull(savedS1);
        self = car;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kSmoothInit);
    return;
}
TMB_RESUMES(0x1a4238, 0x1a6eb4u, 0x1a6ec8u, 0x1a6ed8u, 0x1a6ee8u, 0x1a6f04u, 0x1a6f1cu, 0x1a6f2cu, 0x1a6f3cu, 0x1a705cu, 0x1a7064u);
// void Vehicle::vehicleUpdatePosition(void): moves and turns the vehicle by its velocities for the frames of this
// tick (+0x20c8), keeps its collision space (cs = +0x2018) and headlight in step. - Drive reset: with +0x1ef8 set and
// both +0x3e0 and +0x1a8 non-zero, the speed (+0x2c4) is scaled by cosf(+0x1a8), the drive angles (+0x220) recomputed
// from the vector +0x1a0 (mathfRotationFromVector) with their x zeroed, the drive matrix (+0x190) rebuilt from them
// (mathfRotMatrixRPH) and +0x2f4 = 1. - Attachment (+0x1ee4, -1 none): its entry (this +0x1a90 + 0xf0 * index) has a
// local point at +0x20; its world place, position (+0x1d0) + orientation (+0xd0, 3x3 on VU0) * point, is stored at
// entry +0x30 (before moving). - Turning: the angular step (+0x1f0) times the frame count (at least 1; summed on VU0
// in a loop, and the speed in f20 likewise) is made a matrix at +0x110 (mathfRotMatrixRPH), applied to the
// orientation (vu0MulMatrix3x3 into a 0x40-byte scratch at sp, copied back to +0xd0), which is re-orthonormalized
// (timer +0x2ec). The heading: +0x2e4 = cs +0x60 before mathfRPHFromMatrix(orientation, cs +0x60), +0x2e8 = its
// change. - With byte +0x474 set the drive matrix is orthonormalized too (timer +0x2f0) and the drive angles
// recomputed; else the drive angles are cs +0x60's quad, the drive matrix the orientation, and +0x230 the summed
// step. - With an attachment its point is turned again and the vehicle moved so that the point stays where it was. -
// Moving: travel (+0x1e0) = drive matrix * (0, speed, 0); position += travel; then travel = position - the last
// position (+0x250), which becomes the position. cs +0x10 = position, cs +0x20.. = the orientation (4 quads). -
// +0x20d4 (a time) is zeroed when pad bytes +0x588 / +0x58a are pressed (mask 0xff00ff) with the slip (+0x2d4) over
// 0.855556, else counts on by the frame count. - Headlights, while game +0x1b4160 is set and +0x580 is 1 or 2:
// switches +0x202c / +0x2030 on (hierSetSwitch 1), the light (+0x2024) on (+0x34 = 1), placed at position +
// orientation * (0, carLightOffY, carLightOffZ) (plightSetPosition) and aimed along row 1 of the matrix of (cs +0x60
// + carLightP * pi / 180, cs +0x64, cs +0x68) (plightSetDirection). With game +0x1b4160 clear: the switches off and
// the light's +0x34 = 0. - Then hdReparentCsGrid(cs), and with +0x20bc set hierSetCameraVehiclePos(&position,
// +0x20c0). Frame 0x190: sp the rotated matrix, +0x40 an offset vector, +0x50 the attachment's place / the light
// position, +0x60 the summed step, +0x80 / +0xc0 the light matrix / angles, +0xd0 / +0xd4 pointers kept, f20 at
// +0x180. Registers: self (self) = this, orientation = +0xd0, position = +0x1d0, driveMatrix = +0x190, driveAngles =
// +0x220, offset = sp +0x40, orthoTimer = +0x2ec, fp = the travel (+0x1e0), s0 = the step matrix (+0x110), later the
// light position (sp +0x50); f20 = the speed. The entry saves only self and ra before taking this; the other saves
// follow the resume point 0x1aace0.
TMB_ROUTINE(0x1aacd0, "vehicleUpdatePosition__7Vehicle", calls, none)
{
    uint64_t pressedBytes;
    uint32_t moreSteps;
    uint32_t isPlayerOrAi;
    uint32_t vehicleLightsOn;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, self = 17, orthoTimer = 18, offset = 19, driveAngles = 20, orientation = 21, position = 22, driveMatrix = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kHierSetSwitch = 0x1d4ff8, kHierSetCameraVehiclePos = 0x1d5028, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromVector = 0x1dbd98, kMathfSetFVector = 0x1dc008, kMathfOrthonormalizeOverTime = 0x1dc0b8, kVu0MulMatrix3x3 = 0x1dcc08, kPlightSetPosition = 0x1eb180, kPlightSetDirection = 0x1eb1a0, kCosf = 0x2138b0, kAfterCosf = 0x1aad48, kAfterDriveAngles = 0x1aad60, kAfterDriveMatrix = 0x1aad70, kAfterStepMatrix = 0x1aae84, kAfterRotate = 0x1aae94, kAfterOrthonormalize = 0x1aaec0, kAfterHeading = 0x1aaed8, kAfterDriveOrthonormalize = 0x1aaf00, kAfterDriveAnglesAgain = 0x1aaf0c, kAfterForward = 0x1aafdc, kAfterSwitchOn1 = 0x1ab0e4, kAfterSwitchOn2 = 0x1ab0f8, kAfterLightOffset = 0x1ab120, kAfterPlightSetPosition = 0x1ab168, kAfterLightMatrix = 0x1ab1ac, kAfterPlightSetDirection = 0x1ab1c0, kAfterSwitchOff1 = 0x1ab1d8, kAfterSwitchOff2 = 0x1ab1ec, kAfterHdReparentCsGrid = 0x1ab200, kAfterHierSetCameraVehiclePos = 0x1ab218, kSumSteps = 0x1aae38, kSaveRest = 0x1aace0, kNoDriveReset = 0x1aad7c, kAttachment = 0x1aad80, kAttachmentIndex = 0x1aad84, kAttachmentPlace = 0x1aadd0, kNoAttachment = 0x1aade8, kAngularStep = 0x1aadf8, kSingleStep = 0x1aae68, kTurn = 0x1aae7c, kCopyOrientation = 0x1aaf14, kKeepAttachment = 0x1aaf54, kMove = 0x1aafc8, kCountTime = 0x1ab098, kLights = 0x1ab0a4, kSwitchOn2 = 0x1ab0e8, kHeadlight = 0x1ab0fc, kLightsOff = 0x1ab1c8, kSwitchOff2 = 0x1ab1dc, kHeadlightOff = 0x1ab1f0, kReparent = 0x1ab1f8, kRestore = 0x1ab21c
    };
    const RegVar pivotIndex{call, v1}; // v1, role 5,51
    const RegVar carLamp{call, v1}; // v1, role 98
    const RegVar bodyCs{call, a1}; // a1, role 33
    const RegVar carCs{call, v0}; // v0, role 121
    const RegVar stepMatrix{call, s0}; // s0, role 1,2
    const RegVar lightPos{call, s0}; // s0, role 3
    const RegVar driveMatrixAt{call, driveMatrix}; // driveMatrix
    const RegVar travelAt{call, fp}; // fp
    const RegVar attachOffsetAt{call, offset}; // offset
    const RegVar orientationAt{call, orientation}; // orientation
    const RegVar positionAt{call, position}; // position
    const RegVar car{call, self}; // self
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carGrip = f[0]; // f0, role 1
    uint32_t &cosine = f[0]; // f0, role 2
    uint32_t &currentPitch = f[0]; // f0, role 30
    uint32_t &newPitch = f[0]; // f0, role 32
    uint32_t &pitchChange = f[0]; // f0, role 33
    uint32_t &carSpeed = f[1]; // f1, role 2
    uint32_t &scaledSpeed = f[1]; // f1, role 3
    uint32_t &lastPitch = f[1]; // f1, role 31
    uint32_t &carAbsSpeed = f[1]; // f1, role 84
    uint32_t &lightPhase = f[1]; // f1, role 97
    uint32_t &lightAngle = f[1]; // f1, role 98
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kSaveRest:
        goto saveRest;
    case kAfterCosf:
        goto afterCosf;
    case kAfterDriveAngles:
        goto afterDriveAngles;
    case kAfterDriveMatrix:
        goto afterDriveMatrix;
    case kNoDriveReset:
        goto noDriveReset;
    case kAttachment:
        goto attachment;
    case kAttachmentIndex:
        goto attachmentIndex;
    case kAttachmentPlace:
        goto attachmentPlace;
    case kNoAttachment:
        goto noAttachment;
    case kAngularStep:
        goto angularStep;
    case kSumSteps:
        goto sumSteps;
    case kSingleStep:
        goto singleStep;
    case kTurn:
        goto turn;
    case kAfterStepMatrix:
        goto afterStepMatrix;
    case kAfterRotate:
        goto afterRotate;
    case kAfterOrthonormalize:
        goto afterOrthonormalize;
    case kAfterHeading:
        goto afterHeading;
    case kAfterDriveOrthonormalize:
        goto afterDriveOrthonormalize;
    case kAfterDriveAnglesAgain:
        goto afterDriveAnglesAgain;
    case kCopyOrientation:
        goto copyOrientation;
    case kKeepAttachment:
        goto keepAttachment;
    case kMove:
        goto move;
    case kAfterForward:
        goto afterForward;
    case kCountTime:
        goto countTime;
    case kLights:
        goto lights;
    case kAfterSwitchOn1:
        goto afterSwitchOn1;
    case kSwitchOn2:
        goto switchOn2;
    case kAfterSwitchOn2:
        goto afterSwitchOn2;
    case kHeadlight:
        goto headlight;
    case kAfterLightOffset:
        goto afterLightOffset;
    case kAfterPlightSetPosition:
        goto afterPlightSetPosition;
    case kAfterLightMatrix:
        goto afterLightMatrix;
    case kAfterPlightSetDirection:
        goto afterPlightSetDirection;
    case kLightsOff:
        goto lightsOff;
    case kAfterSwitchOff1:
        goto afterSwitchOff1;
    case kSwitchOff2:
        goto switchOff2;
    case kAfterSwitchOff2:
        goto afterSwitchOff2;
    case kHeadlightOff:
        goto headlightOff;
    case kReparent:
        goto reparent;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterHierSetCameraVehiclePos:
        goto afterHierSetCameraVehiclePos;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x190, {{self, 0xf0}, {ra, 0x170}});
    call.move(self, a0);
saveRest:
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedFp = travelAt.full();
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveMatrix = driveMatrixAt.full();
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedPosition = positionAt.full();
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrientation = orientationAt.full();
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveAngles = call.reg64(driveAngles);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOffset = attachOffsetAt.full();
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrthoTimer = call.reg64(orthoTimer);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedS0 = call.reg64(s0);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, as<Vehicle>(car)->airborne);
    call.leave(driveAngles, car + 0x220);
    if (call.reg64(v0) != 0)
    {
        carGrip = as<Vehicle>(car)->grip;
        f[20] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(carGrip, 0u));
        driveMatrixAt = car + 0x190;
        if (bozo::fcond(ctx))
            goto attachment;
        f[12] = call.read<uint32_t>(car + 0x1a8);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
        if (bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(car)->pivotTire);
            goto attachmentIndex;
        }
        if (call.callGuest(8, kCosf, kAfterCosf)) return; // f12 = +0x1a8
    afterCosf:
        carSpeed = as<Vehicle>(car)->speed;
        call.move(a0, driveAngles);
        call.leave(a1, car + 0x1a0);
        scaledSpeed = bozo::fmul(ctx, carSpeed, cosine);
        as<Vehicle>(car)->speed = scaledSpeed;
        if (call.callGuest(8, kMathfRotationFromVector, kAfterDriveAngles)) return;
    afterDriveAngles:
        call.write<uint32_t>(car + 0x220, f[20]);
        call.move(a0, driveMatrix);
        call.move(a1, driveAngles);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterDriveMatrix)) return;
    afterDriveMatrix:
        call.leave(v0, 1);
        as<Vehicle>(car)->driveMatrixReset = 1u;
    }
    else
    {
    noDriveReset:
        driveMatrixAt = car + 0x190;
    }
attachment:
    pivotIndex = as<Vehicle>(car)->pivotTire;
attachmentIndex:
    {
        const bool c = pivotIndex.full() == 0xffffffffffffffffull;
        call.leave(v0, 0xf0);
        if (c)
            goto noAttachment;
    }
    orientationAt = car + 0xd0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, pivotIndex, call.reg(v0)));
    attachOffsetAt = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, attachOffset);
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(v0, car + call.reg(v0));
    call.leave(v1, call.reg(v0) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aada8))
        tmb::decomp::lifted::ld128(call, orientationAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadac))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb0))
        tmb::decomp::lifted::ld128(call, (orientationAt + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb4))
        tmb::decomp::lifted::ld128(call, (orientationAt + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb8))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadbc))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadc0))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadc4))
        tmb::decomp::lifted::st128(call, attachOffsetAt, &vf[16]);
    call.leave(v0, call.reg(v0) + 0x30);
    positionAt = car + 0x1d0;
attachmentPlace:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd0))
        tmb::decomp::lifted::ld128(call, positionAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd4))
        tmb::decomp::lifted::ld128(call, attachOffsetAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd8))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaddc))
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
    call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, summedStep));
    goto angularStep;
noAttachment:
    orientationAt = car + 0xd0;
    attachOffsetAt = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, attachOffset);
    positionAt = car + 0x1d0;
    call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, summedStep));
angularStep:
    call.leave(a2, car + 0x1f0);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->summedStepPtr = call.reg(v0);
    call.move(a1, v0);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
    call.leave(a0, as<Vehicle>(car)->frameTime);
    call.leave(v1, 1);
    f[20] = as<Vehicle>(car)->speed;
    call.leave(v0, static_cast<int64_t>(1ull) < static_cast<int64_t>(call.reg64(a0)));
    f[0] = f[20];
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, car + 0x250);
        stepMatrix = car + 0x110;
        as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr = call.reg(v0);
        call.leave(orthoTimer, car + 0x2ec);
        travelAt = car + 0x1e0;
        while (true)
        {
    sumSteps:
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aae38))
                tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aae3c))
                tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aae40))
                bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aae44))
                tmb::decomp::lifted::st128(call, call.reg(a1), &vf[13]);
            {
                const uint32_t nextStep = call.reg(v1) + 1;
                f[20] = bozo::fadd(ctx, f[20], f[0]);
                moreSteps = static_cast<int64_t>(wide(nextStep)) < static_cast<int64_t>(call.reg64(a0));
                call.leave(v0, moreSteps);
                call.leave(v1, nextStep);
            }
            if (wide(moreSteps) == 0)
                break;
            if (call.checkpoint(32, kSumSteps)) return;
        }
    }
    else
    {
    singleStep:
        call.leave(v1, car + 0x250);
        stepMatrix = car + 0x110;
        as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr = call.reg(v1);
        call.leave(orthoTimer, car + 0x2ec);
        travelAt = car + 0x1e0;
    }
turn:
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterStepMatrix, {argIn64(a0, stepMatrix.full())})) return;
afterStepMatrix:
    call.move(a2, orientation);
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterRotate)) return;
afterRotate:
    tmb::decomp::lifted::ld128(call, call.sp(), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow1)), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, orientationAt, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (orientationAt + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow2)), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow3)), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (orientationAt + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (orientationAt + 0x30), &call.ctx->r[v1]);
    call.move(a1, orthoTimer);
    call.move(a0, orientation);
    if (call.callGuest(8, kMathfOrthonormalizeOverTime, kAfterOrthonormalize)) return;
afterOrthonormalize:
    bodyCs = as<Vehicle>(car)->cs;
    // type: a1 HierCsPool
    call.move(a0, orientation);
    currentPitch = as<HierCsPool>(bodyCs)->pitch;
    call.leave(a1, bodyCs + 0x60);
    as<Vehicle>(car)->prevPitch = currentPitch;
    if (call.callGuest(8, kMathfRPHFromMatrix, kAfterHeading)) return;
afterHeading:
    call.leave(a0, as<Vehicle>(car)->cs);
    // type: a0 HierCsPool
    lastPitch = as<Vehicle>(car)->prevPitch;
    newPitch = as<HierCsPool>(call.reg(a0))->pitch;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->drifting)));
    pitchChange = bozo::fsub(ctx, newPitch, lastPitch);
    as<Vehicle>(car)->pitchDelta = pitchChange;
    if (call.reg64(v0) != 0)
    {
        call.move(a0, driveMatrix);
        call.leave(a1, car + 0x2f0);
        if (call.callGuest(8, kMathfOrthonormalizeOverTime, kAfterDriveOrthonormalize)) return;
    afterDriveOrthonormalize:
        call.move(a0, driveAngles);
        call.leave(a1, car + 0x1a0);
        if (call.callGuest(8, kMathfRotationFromVector, kAfterDriveAnglesAgain)) return;
    afterDriveAnglesAgain:
        call.leave(v1, as<Vehicle>(car)->pivotTire);
    }
    else
    {
    copyOrientation:
        call.leave(a0, call.reg(a0) + 0x60);
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(driveAngles), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, orientationAt, &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (orientationAt + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, driveMatrixAt, &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (driveMatrixAt + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::ld128(call, (orientationAt + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (orientationAt + 0x30), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, (driveMatrixAt + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (driveMatrixAt + 0x30), &call.ctx->r[v1]);
        call.leave(a0, car + 0x230);
        call.leave(v1, as<VehicleVehicleUpdatePositionFrame>(call.sp())->summedStepPtr);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
        pivotIndex = as<Vehicle>(car)->pivotTire;
    }
keepAttachment:
    {
        const bool c = pivotIndex.full() == 0xffffffffffffffffull;
        call.leave(v0, 0xf0);
        if (!c)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, pivotIndex, 0xf0u));
            call.leave(v0, call.reg(v0) + 0x1a90);
            call.leave(v0, car + call.reg(v0));
            call.leave(v1, call.reg(v0) + 0x20);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf70))
                tmb::decomp::lifted::ld128(call, orientationAt, &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf74))
                tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf78))
                tmb::decomp::lifted::ld128(call, (orientationAt + 0x10), &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf7c))
                tmb::decomp::lifted::ld128(call, (orientationAt + 0x20), &vf[13]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf80))
                bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf84))
                bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf88))
                bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf8c))
                tmb::decomp::lifted::st128(call, attachOffsetAt, &vf[16]);
            call.leave(a0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPosX));
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf94))
                tmb::decomp::lifted::ld128(call, positionAt, &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf98))
                tmb::decomp::lifted::ld128(call, attachOffsetAt, &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf9c))
                bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafa0))
                tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
            call.leave(v0, call.reg(v0) + 0x30);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafa8))
                tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafac))
                tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafb0))
                bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafb4))
                tmb::decomp::lifted::st128(call, attachOffsetAt, &vf[13]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafb8))
                tmb::decomp::lifted::ld128(call, positionAt, &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafbc))
                tmb::decomp::lifted::ld128(call, attachOffsetAt, &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafc0))
                bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafc4))
                tmb::decomp::lifted::st128(call, positionAt, &vf[13]);
        }
    }
move:
    f[12] = 0;
    f[13] = f[20];
    call.move(a0, offset);
    f[14] = 0u;
    if (call.callGuest(8, kMathfSetFVector, kAfterForward)) return;
afterForward:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafdc))
        tmb::decomp::lifted::ld128(call, driveMatrixAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe0))
        tmb::decomp::lifted::ld128(call, attachOffsetAt, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe4))
        tmb::decomp::lifted::ld128(call, (driveMatrixAt + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe8))
        tmb::decomp::lifted::ld128(call, (driveMatrixAt + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafec))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff0))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff4))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff8))
        tmb::decomp::lifted::st128(call, travelAt, &vf[16]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaffc))
        tmb::decomp::lifted::ld128(call, positionAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab000))
        tmb::decomp::lifted::ld128(call, travelAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab004))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab008))
        tmb::decomp::lifted::st128(call, positionAt, &vf[13]);
    call.leave(v0, as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab010))
        tmb::decomp::lifted::ld128(call, positionAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab014))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab018))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab01c))
        tmb::decomp::lifted::st128(call, travelAt, &vf[13]);
    call.move(v1, v0);
    tmb::decomp::lifted::ld128(call, positionAt, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, as<Vehicle>(car)->cs);
    call.leave(v1, call.reg(a1) + 0x10);
    tmb::decomp::lifted::ld128(call, positionAt, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) + 0x20);
    tmb::decomp::lifted::ld128(call, orientationAt, &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (orientationAt + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (orientationAt + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (orientationAt + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x30), &call.ctx->r[v1]);
    call.leave64(a0, as<Vehicle>(car)->padDrive);
    {
        pressedBytes = call.reg64(a0) & 0xff00ffull;
        call.leave64(v0, 0xff00ffull);
        call.leave64(a0, pressedBytes);
    }
    if (pressedBytes == 0)
    {
        call.leave(v0, as<Vehicle>(car)->parkedTime);
    }
    else
    {
        carAbsSpeed = as<Vehicle>(car)->absSpeed;
        f[0] = 0x3f5b05b0u; // 0.855556f
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f5b05b0u, carAbsSpeed));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(car)->parkedTime);
            goto countTime;
        }
        as<Vehicle>(car)->parkedTime = 0;
        goto lights;
    }
countTime:
    call.leave(v1, as<Vehicle>(car)->frameTime);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    as<Vehicle>(car)->parkedTime = call.reg(v0);
lights:
    {
        const uint32_t game = sdata->game;
        const uint32_t lightsBase = game + 0x1b0000u;
        vehicleLightsOn = fieldAt<&TheGame::vehicleLightsOn>(lightsBase + 0x4160);
        call.leave(v0, lightsBase);
        call.leave(v1, 0x1b0000);
        call.leave(a0, vehicleLightsOn);
    }
    if (wide(vehicleLightsOn) == 0)
    {
        call.leave(a0, as<Vehicle>(car)->headlightSwitch);
    }
    else
    {
        call.leave(v0, as<Vehicle>(car)->state);
        {
            const uint32_t stateMinus1 = call.reg(v0) - 0x1;
            isPlayerOrAi = wide(stateMinus1) < 0x2ull;
            call.leave(v0, isPlayerOrAi);
        }
        if (wide(isPlayerOrAi) == 0)
            goto reparent;
        call.leave(a0, as<Vehicle>(car)->headlightSwitch);
        if (call.reg64(a0) == 0)
        {
            call.leave(a0, call.read<uint32_t>(car + 0x2030));
        }
        else
        {
            if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOn1, {argIn(a1, 1)})) return;
        afterSwitchOn1:
            call.leave(a0, as<Vehicle>(car)->headlightSwitch2);
        }
    switchOn2:
        if (call.reg64(a0) == 0)
        {
            call.leave(v1, as<Vehicle>(car)->carLight);
        }
        else
        {
            if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOn2, {argIn(a1, 1)})) return;
        afterSwitchOn2:
            carLamp = as<Vehicle>(car)->carLight;
        }
    headlight:
        // type: v1 PointLight
        lightPos = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPosX);
        if (carLamp.full() == 0)
            goto reparent;
        {
            f[12] = 0;
            const uint64_t vector = lightPos.full();
            f[13] = sdata->carLightOffY;
            f[14] = sdata->carLightOffZ;
            as<PointLight>(carLamp)->positional = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kMathfSetFVector, kAfterLightOffset, {argIn64(a0, vector)})) return;
        }
    afterLightOffset:
        call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightOffsetTurned));
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab124))
            tmb::decomp::lifted::ld128(call, orientationAt, &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab128))
            tmb::decomp::lifted::ld128(call, lightPos, &vf[15]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab12c))
            tmb::decomp::lifted::ld128(call, (orientationAt + 0x10), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab130))
            tmb::decomp::lifted::ld128(call, (orientationAt + 0x20), &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab134))
            bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab138))
            bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab13c))
            bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab140))
            tmb::decomp::lifted::st128(call, call.reg(v0), &vf[16]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab144))
            tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab148))
            tmb::decomp::lifted::ld128(call, positionAt, &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab14c))
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab150))
            tmb::decomp::lifted::st128(call, lightPos, &vf[13]);
        call.leave(a0, as<Vehicle>(car)->carLight);
        f[12] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosX;
        f[13] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosY;
        f[14] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosZ;
        if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition)) return;
    afterPlightSetPosition:
        {
            lightPhase = sdata->carLightP;
            const uint32_t angles = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightMatrix);
            f[0] = 0x40490fdbu; // 3.14159f
            const uint32_t angles2 = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPitch);
            f[2] = 0x43340000u;
            lightAngle = bozo::fmul(ctx, lightPhase, 0x40490fdbu);
            call.leave(at, 0x43340000);
            call.leave(a0, angles);
            call.leave(a1, angles2);
        }
        carCs = as<Vehicle>(car)->cs;
        {
             // type: v0 HierCsPool
            const uint32_t pitch = as<HierCsPool>(carCs)->pitch;
            const uint32_t lightAngleScaled = bozo::fdiv(ctx, lightAngle, 0x43340000u);
            const uint32_t newLightPitch = bozo::fadd(ctx, pitch, lightAngleScaled);
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPitch = newLightPitch;
            const uint32_t roll = as<HierCsPool>(carCs)->roll;
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightRoll = roll;
            const uint32_t yaw = as<HierCsPool>(carCs)->yaw;
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightYaw = yaw;
            f[0] = yaw;
            f[1] = roll;
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterLightMatrix)) return;
    afterLightMatrix:
        call.leave(a0, as<Vehicle>(car)->carLight);
        f[12] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightDirX;
        f[13] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightDirY;
        f[14] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightDirZ;
        if (call.callGuest(8, kPlightSetDirection, kAfterPlightSetDirection)) return;
    afterPlightSetDirection:
        goto reparent;
    }
lightsOff:
    if (call.reg64(a0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(car + 0x2030));
    }
    else
    {
        if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOff1, {argIn(a1, 0)})) return;
    afterSwitchOff1:
        call.leave(a0, as<Vehicle>(car)->headlightSwitch2);
    }
switchOff2:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Vehicle>(car)->carLight);
    }
    else
    {
        if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOff2, {argIn(a1, 0)})) return;
    afterSwitchOff2:
        call.leave(v0, as<Vehicle>(car)->carLight);
    }
headlightOff:
    // type: v0 PointLight
    if (call.reg64(v0) != 0)
    {
        as<PointLight>(call.reg(v0))->positional = 0;
    }
reparent:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, as<Vehicle>(car)->cs)})) return;
afterHdReparentCsGrid:
    call.leave(v0, as<Vehicle>(car)->hasCamera);
    call.leave64(ra, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, as<Vehicle>(car)->viewIndex);
        call.move(a0, position);
        if (call.callGuest(8, kHierSetCameraVehiclePos, kAfterHierSetCameraVehiclePos)) return;
    afterHierSetCameraVehiclePos:
        call.leave64(ra, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedRa);
    }
restore:
    travelAt.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedFp);
    driveMatrixAt.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveMatrix);
    positionAt.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedPosition);
    orientationAt.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrientation);
    call.leave64(driveAngles, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveAngles);
    attachOffsetAt.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOffset);
    call.leave64(orthoTimer, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrthoTimer);
    car.setFull(as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedSelf);
    call.leave64(s0, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x190);
    return;
}
TMB_RESUMES(0x1aacd0, 0x1aace0u, 0x1aad48u, 0x1aad60u, 0x1aad70u, 0x1aad7cu, 0x1aad80u, 0x1aad84u, 0x1aadd0u, 0x1aade8u, 0x1aadf8u, 0x1aae38u, 0x1aae68u, 0x1aae7cu, 0x1aae84u, 0x1aae94u, 0x1aaec0u, 0x1aaed8u, 0x1aaf00u, 0x1aaf0cu, 0x1aaf14u, 0x1aaf54u, 0x1aafc8u, 0x1aafdcu, 0x1ab098u, 0x1ab0a4u, 0x1ab0e4u, 0x1ab0e8u, 0x1ab0f8u, 0x1ab0fcu, 0x1ab120u, 0x1ab168u, 0x1ab1acu, 0x1ab1c0u, 0x1ab1c8u, 0x1ab1d8u, 0x1ab1dcu, 0x1ab1ecu, 0x1ab1f0u, 0x1ab1f8u, 0x1ab200u, 0x1ab218u, 0x1ab21cu);
TMB_WAITS(0x1aacd0);
