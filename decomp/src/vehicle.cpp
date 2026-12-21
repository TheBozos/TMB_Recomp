// TMB decompilation: vehicle, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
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

// Vehicle::vehicleDecrementTurbo()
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
            const float value3 = std::bit_cast<float>(as<Vehicle>(call.arg(0))->turbo);
            const float value4 = call.read<float>(0x4fa05cu);
            const float f0 = ps2::sub(value3, value4);
            const bool isSet = ps2::less(f0, ps2::value(0x0u));
            as<Vehicle>(call.arg(0))->turbo = std::bit_cast<uint32_t>(static_cast<float>(f0));
            if (!isSet)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, value4);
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
                call.leaveF(1, value4);
                call.leaveFBits(2, 0u);
                call.leaveCondition(isSet);
            }
        }
    }
}

// void Vehicle::vehicleUpdateBrakeLight(void): for a vehicle in play (+0x580 1 or 2), its brake light switch
// (+0x2034) set by hierSetSwitch (jumped to): 0 when not braking (+0x58c), else 2 with the game's lights on
// (game + 0x1b4160), else 1.
TMB_ROUTINE(0x1a9460, "vehicleUpdateBrakeLight__7Vehicle", calls, none)
{
    uint32_t padDriveByte4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetSwitch = 0x1d4ff8;
    call.move(a1, a0);
    const uint32_t vehicle = call.reg(a1);
    const uint32_t state = as<Vehicle>(vehicle)->state - 1;
    call.leave(v0, state < 2);
    if (state >= 2)
        return;
    padDriveByte4 = as<Vehicle>(vehicle)->padDriveByte4;
    const bool braking = wide(padDriveByte4) != 0;
    call.leave(v0, sdata->game);
    if (!braking)
    {
        call.leave(a0, as<Vehicle>(vehicle)->leftSignalSwitch);
        call.leave(a1, 0);
        call.jumpGuest(kSetSwitch);
        return;
    }
    {
        const uint32_t v0Value = call.reg(v0) + 0x1b0000;
        const bool lights = fieldAt<&TheGame::vehicleLightsOn>(v0Value + 0x4160) != 0;
        const uint32_t leftSignalSwitch = as<Vehicle>(vehicle)->leftSignalSwitch;
        const uint32_t a1Value = lights ? 2 : 1;
        call.leave(v0, v0Value);
        call.leave(v1, 0x1b0000);
        call.leave(a0, leftSignalSwitch);
        call.leave(a1, a1Value);
    }
    call.jumpGuest(kSetSwitch);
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
    call.move(a3, a0);
    const uint32_t vehicle = call.reg(a3);
    const auto unaligned = [&](uint32_t address) {
        uint64_t value = 0;
        for (int i = 7; i >= 0; --i)
            value = (value << 8) | call.read<uint8_t>(address + static_cast<uint32_t>(i));
        return value;
    };
    const auto store = [&](uint32_t address, uint64_t value) {
        for (uint32_t i = 0; i < 8; ++i)
            call.write<uint8_t>(address + i, static_cast<uint8_t>(value >> (8 * i)));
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
    call.leave64(v0, unaligned(vehicle + 0x584));
    call.leave64(v1, unaligned(vehicle + 0x58c));
    call.leave64(t0, static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->padButtonsByte4))));
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(as<Vehicle>(vehicle)->padButtonsByte5)));
    store(vehicle + 0x596, call.reg64(v0));
    store(vehicle + 0x59e, call.reg64(v1));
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
    constexpr uint32_t kScale = 0x4f9f54, kHard = 0x4f9f58, kThreeQuarters = 0x3f400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0);
    {
        const uint32_t scale = call.read<uint32_t>(kScale);
        const uint32_t speedCapBase = as<Vehicle>(vehicle)->speedCapBase;
        speedCapScale = as<Vehicle>(vehicle)->speedCapScale;
        const uint32_t product = bozo::fmul(ctx, speedCapBase, scale);
        f[0] = product;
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
        hard = call.read<uint32_t>(kHard);
        f[0] = hard;
        if (difficulty < 3)
            f[0] = bozo::fmul(ctx, speedCap, hard);
        else
        {
            call.leave(at, kThreeQuarters);
            f[0] = bozo::fmul(ctx, speedCap, kThreeQuarters);
        }
        as<Vehicle>(vehicle)->speedCap = f[0];
    }
    {
        const uint32_t brakeBase = as<Vehicle>(vehicle)->brakeBase;
        const uint32_t brakeScale = as<Vehicle>(vehicle)->brakeScale;
        const uint32_t grip = as<Vehicle>(vehicle)->grip;
        zero2 = 0;
        const uint32_t product2 = bozo::fmul(ctx, brakeBase, brakeScale);
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, zero2));
        as<Vehicle>(vehicle)->brakeDecel = product2;
        f[0] = product2;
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
    uint32_t padMask8 = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from != kCleared)
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        self = call.reg(s1);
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
            const uint32_t a0Value = vehicle + 0x584;
            call.leave(a0, a0Value);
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&](bool setV0) {
        if (setV0)
            call.move(v0, s1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (call.from != kCosine)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        f[1] = 0;
        call.move(s0, a0);
        self = call.reg(s0);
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
    bozo::fcompare(ctx, bozo::ps2f::lt(driftVectorY, f[0]));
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
        const uint64_t v1Value = kHeld;
        const uint64_t v0Value = as<Vehicle>(vehicle)->flags478 & kHeld;
        const uint32_t s1Value = v0Value != 0;
        call.leave64(v0, v0Value);
        call.leave64(v1, v1Value);
        call.leave(s1, s1Value);
    }
    finish(true);
}
TMB_RESUMES(0x1aac08, 0x1aac54u);

// void Vehicle::vehicleSlowDown(float by): the vehicle's speed (+0x2c4) brought toward 0 by a step (at least 0),
// not past it; then its magnitude in +0x2d4 and that over the top speed (+0x320), at most 1, in +0x2cc.
TMB_ROUTINE(0x1ae268, "vehicleSlowDown__7Vehiclef", leaf, none)
{
    uint32_t speed;
    uint32_t difference;
    uint32_t sum;
    uint32_t absSpeed;
    uint32_t turboTopSpeed;
    uint32_t one;
    enum
    {
        at = 1, a0 = 4
    };
    constexpr uint32_t kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0u));
    if (bozo::fcond(ctx))
        f[12] = 0u;
    speed = as<Vehicle>(vehicle)->speed;
    f[0] = speed;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed));
    if (bozo::fcond(ctx))
    {
        difference = bozo::fsub(ctx, speed, f[12]);
        f[0] = difference;
        bozo::fcompare(ctx, bozo::ps2f::lt(difference, 0u));
    }
    else
    {
        sum = bozo::fadd(ctx, f[0], f[12]);
        f[0] = sum;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, sum));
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
        const uint32_t quotient = bozo::fdiv(ctx, absSpeed, turboTopSpeed);
        as<Vehicle>(vehicle)->absSpeed = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(one, quotient));
        as<Vehicle>(vehicle)->speedRatio = quotient;
        f[1] = quotient;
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
    constexpr uint32_t kQuarter = 0x3e800000, kNearAbove = 0x4fa25c, kNearBelow = 0x4fa260, kRestBelow = 0x4fb4dc;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0), rot = call.reg(a1);
    // type: vehicle Vehicle
    state = as<Vehicle>(vehicle)->state;
    call.leave(v1, state);
    call.leave(v0, 3);
    f[1] = call.read<uint32_t>(rot);
    if (state == 3)
    {
        call.leave(at, kQuarter);
        f[0] = kQuarter;
        f[12] = bozo::fmul(ctx, f[12], f[0]);
    }
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    if (bozo::fcond(ctx))
        return;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t difference = bozo::fsub(ctx, f[1], f[12]);
            const uint32_t nearAbove = call.read<uint32_t>(kNearAbove);
            bozo::fcompare(ctx, bozo::ps2f::lt(difference, nearAbove));
            call.write<uint32_t>(rot, difference);
            f[0] = nearAbove;
            f[1] = difference;
        }
        if (bozo::fcond(ctx))
            call.write<uint32_t>(rot, f[2]);
        return;
    }
    {
        const uint32_t sum = bozo::fadd(ctx, f[1], f[12]);
        const uint32_t nearBelow = call.read<uint32_t>(kNearBelow);
        bozo::fcompare(ctx, bozo::ps2f::lt(nearBelow, sum));
        call.write<uint32_t>(rot, sum);
        f[0] = nearBelow;
        f[1] = sum;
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t a0Value = call.reg64(a0);
                const uint32_t vehicle = static_cast<uint32_t>(a0Value);
                as<Vehicle>(vehicle)->state = call.reg(a1);
                as<Vehicle>(vehicle)->unseenTime = 0;
                as<Vehicle>(vehicle)->cheapDriving = 0;
                const uint32_t cs = as<Vehicle>(vehicle)->cs;
                const uint64_t s0Value = a0Value;
                self = static_cast<uint32_t>(s0Value);
                call.leave(a0, cs);
                call.leave(a1, 1);
                call.leave64(s0, s0Value);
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
        call.leave(a1, 1);
        if (call.callGuest(8, kSetCsDrawMe, kSecondDrawn))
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
                const uint64_t vehicle2 = call.reg64(a0);
                as<Vehicle>(static_cast<uint32_t>(vehicle2))->state = 0;
                const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle2))->cs;
                const uint64_t s0Value = vehicle2;
                self = static_cast<uint32_t>(s0Value);
                call.leave(a0, cs);
                call.leave(a1, 0);
                call.leave64(s0, s0Value);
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
            call.leave(a1, 0);
            if (call.callGuest(8, kSetCsDrawMe, kSecondHidden))
                return;
        }
    }
    if (second && stage <= 2)
    {
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff))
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
    const uint32_t vehicle = call.reg(a0);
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
    call.leave(a0, kStates[spent]);
    call.jumpGuest(kSetState);
}

// void Vehicle::vehicleUpdateShields(void): while the shield is up (+0x484), its two switches (+0x204c, +0x2050) set
// to 2 with +0x243c set, else 1 (hierSetSwitch); its time (+0x454) counts on by the frame's (+0x20c8) and its sound
// (the ShieldSound at +0x2b1c) follows the vehicle (+0x1d0, updateShieldSound). Past 180 the shield drops: time and
// +0x484 cleared, +0x48b set unless +0x48a is, both switches 0, the sound ended (terminateShieldSound, jumped to).
// s0 this, s1 the sound.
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
        call.move(s0, a0);
        self = call.reg(s0);
        const uint32_t vehicle = self;
        shieldUp = static_cast<uint32_t>(static_cast<int32_t>(as<Vehicle>(vehicle)->shieldUp));
        call.leave(v0, shieldUp);
        if (wide(shieldUp) == 0)
            return finish();
        {
            const uint32_t sweetToothArmed = as<Vehicle>(vehicle)->sweetToothArmed;
            const uint32_t shieldSwitch = as<Vehicle>(vehicle)->shieldSwitch;
            level = wide(sweetToothArmed) != 0 ? 2 : 1;
            const uint32_t a1Value = level;
            call.leave(v0, sweetToothArmed);
            call.leave(a0, shieldSwitch);
            call.leave(a1, a1Value);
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
            const uint32_t s1Value = vehicle + 0x2b1c;
            const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
            const uint32_t where = vehicle + 0x1d0;
            const uint32_t shieldTime2 = shieldTime + frameTime;
            as<Vehicle>(vehicle)->shieldTime = shieldTime2;
            call.leave(v0, shieldTime2);
            call.leave(v1, frameTime);
            call.leave(a0, s1Value);
            call.leave(a1, where);
            call.leave(s1, s1Value);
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
        call.leave(a0, as<Vehicle>(vehicle)->shieldSwitch);
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kDroppedFirst))
            return;
    }
    if (stage <= 4)
    {
        call.leave(a0, as<Vehicle>(self)->shieldSwitch2);
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kDroppedSecond))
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
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        call.move(s1, a0);
        self = call.reg(s1);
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
                    const uint32_t a0Value = viewIndex << 2;
                    const uint32_t v0Value = game + 0x14c0d0 + a0Value;
                    const bool few = std::bit_cast<int32_t>(element<&Camera::pov>(v0Value)) < 5;
                    const uint32_t v1Value = few;
                    camera = !few;
                    call.leave(v0, v0Value);
                    call.leave(v1, v1Value);
                    call.leave(a0, a0Value);
                    call.leave(a1, viewIndex);
                }
            }
            if (camera)
            {
                call.move(a0, a2);
                call.leave(a2, 2);
                if (call.callGuest(8, kSetCameraPOV, kCameraSet))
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
        call.leave(v1, sdata->game);
        if (!inPlay)
            return finish();
        {
            const uint32_t a2Value = call.reg(a2) << 5;
            const uint32_t v1Value2 = call.reg(v1) + 0x155290u;
            const uint64_t a0Value2 = call.reg64(sp);
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(v1Value2);
            const uint32_t a1Value = vehicle + 0x1d0;
            const uint32_t s0Value = attractPoints + a2Value;
            call.leave(v0, 0x155290);
            call.leave(v1, v1Value2);
            call.leave64(a0, a0Value2);
            call.leave(a1, a1Value);
            call.leave(a2, a2Value);
            call.leave(s0, s0Value);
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
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    finish();
}
TMB_RESUMES(0x1a88a0, 0x1a8904u, 0x1a895cu, 0x1a8978u);
TMB_WAITS(0x1a88a0);

// bool Vehicle::vehicleShouldBeDrifting(void) (the routine's result is in v0, though it is bound as void): never
// without grip (+0x3e0 0); yes when vehicleFullDrift says so. Otherwise, with +0x491 set: the speed ratio (+0x2d4 over
// +0x35c) and the turn ratio (|+0x1f8 / the constant at 0x4fa060| over +0x358), each at most 1.25, decide: past the
// constants at 0x4fa064 (turn), 0.25 (speed) and 0x4fa068 (their sum) it drifts; past 0x4fa06c, 0.25 and 0x4fa070
// only +0x47d is set. The drift flag +0x47d is set when drifting, cleared when not and +0x474 is clear.
// s0 this, s1 the answer.
TMB_ROUTINE(0x1aaaa0, "vehicleShouldBeDrifting__7Vehicle", calls, none)
{
    uint32_t grip;
    uint32_t absSpeed;
    uint32_t speedCap;
    uint32_t quotient2;
    uint32_t quotient3;
    uint32_t sum;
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
    constexpr uint32_t kTurnScale = 0x4fa060, kDriftTurn = 0x4fa064, kDriftSum = 0x4fa068, kSlideTurn = 0x4fa06c,
                       kSlideSum = 0x4fa070;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    bool decided = false;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        f[1] = 0;
        call.move(s0, a0);
        self = call.reg(s0);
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
            f[4] = kMaxRatio;
            quotient2 = bozo::fdiv(ctx, absSpeed, speedCap);
            f[3] = quotient2;
            if (less(f[4], f[3]))
                f[3] = f[4];
            {
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
                const uint32_t turnScale = call.read<uint32_t>(kTurnScale);
                speedCapBase = as<Vehicle>(vehicle)->speedCapBase;
                const uint32_t quotient = bozo::fdiv(ctx, angularStepWord8, turnScale);
                f[0] = quotient;
                f[1] = turnScale;
            }
            f[0] &= 0x7fffffffu;
            quotient3 = bozo::fdiv(ctx, f[0], speedCapBase);
            f[2] = quotient3;
            if (less(f[4], f[2]))
                f[2] = f[4];
            // The turn past its mark, the speed past a quarter, and their sum past the third mark.
            const auto past = [&](uint32_t turnMark, uint32_t sumMark) {
                f[0] = call.read<uint32_t>(turnMark);
                if (!less(f[0], f[2]))
                    return false;
                call.leave(at, kQuarter);
                f[0] = kQuarter;
                if (!less(f[0], f[3]))
                    return false;
                sum = bozo::fadd(ctx, f[3], f[2]);
                f[1] = sum;
                f[0] = call.read<uint32_t>(sumMark);
                const bool over = less(f[0], f[1]);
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

// void Vehicle::vehicleSetCsKlod(void): the level of detail of the vehicle's body (the float at its cs +0x2018, +0x94)
// by the timer's overload scale (timerGetOverloadScale, kept in f20): over the constant at 0x4fa07c it rises by the
// one at 0x4fa080 to at most 8, or, in a game whose mode (game + 0x1ae650) is not 4 and whose game + 0x1b3db8 is under
// 3, over 0x4fa084 by 0x4fa088 to at most 4; otherwise it falls by 0x4fa08c to at least 1. Before that, for a player's
// vehicle (+0x20bc), the cs's bytes +0x9c (the view, +0x20c0) and, for view 0 in rear-view mode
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
                       kFall = 0x4fa08c;
    constexpr uint32_t kOne = 0x3f800000, kFour = 0x40800000, kEight = 0x41000000;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        call.move(s0, a0);
        self = call.reg(s0);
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
        f[20] = f[0];
        if (wide(hasCamera) != 0)
        {
            {
                const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
                const uint32_t hierCsPool = as<Vehicle>(vehicle)->cs;
                // type: hierCsPool HierCsPool
                const uint32_t viewIndexByte = as<Vehicle>(vehicle)->viewIndexByte;
                const uint32_t v0Value = hierCsPool + viewIndex;
                element<&HierCsPool::ownerView>(v0Value + 0x9c) = static_cast<uint8_t>(viewIndexByte);
                viewIndex2 = as<Vehicle>(vehicle)->viewIndex;
                const uint32_t game2 = sdata->game;
                call.leave(v0, v0Value);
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
        const bool on = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (on)
        {
            cs = as<Vehicle>(vehicle)->cs;
            // type: v1 HierCsPool
            as<HierCsPool>(cs)->ownerView[1] = 1;
        }
        call.leave(a1, sdata->game);
    }
    // Which rise applies: the full one when the mode is 4 or game + 0x1b3db8 is 3 or more.
    {
        const uint32_t v0Value2 = call.reg(a1) + 0x1a8000;
        gameMode = fieldAt<&TheGame::gameMode>(v0Value2 + 0x6650);
        call.leave(v1, gameMode);
        call.leave(a0, 4);
    }
    bool full = gameMode == 4;
    call.leave(v0, 0x1b0000);
    if (!full)
    {
        {
            const uint32_t v0Value3 = call.reg(a1) + 0x1b0000;
            const bool small = std::bit_cast<int32_t>(fieldAt<&TheGame::playerCount>(v0Value3 + 0x3db8)) < 3;
            const uint32_t v1Value = small;
            full = !small;
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value);
        }
    }
    f[0] = call.read<uint32_t>(full ? kRiseOver : kRiseSmallOver);
    const bool rise = less(f[0], f[20]);
    cs2 = as<Vehicle>(vehicle)->cs;
    call.leave(a0, cs2);
    const uint32_t klod = cs2 + 0x94;
    // type: klod HierCsPool 0x94
    if (rise)
    {
        const uint32_t most = full ? kEight : kFour;
        f[1] = call.read<uint32_t>(full ? kRise : kRiseSmall);
        otherViewScale = as<HierCsPool>(klod - 0x94)->otherViewScale;
        call.leave(at, most);
        {
            const uint32_t f2Value = most;
            const uint32_t sum = bozo::fadd(ctx, otherViewScale, f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f2Value, sum));
            as<HierCsPool>(klod - 0x94)->otherViewScale = sum;
            f[0] = sum;
            f[2] = f2Value;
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
            const uint32_t fall = call.read<uint32_t>(kFall);
            const uint32_t difference = bozo::fsub(ctx, f[1], fall);
            bozo::fcompare(ctx, bozo::ps2f::lt(difference, f[2]));
            as<HierCsPool>(klod - 0x94)->otherViewScale = difference;
            f[0] = difference;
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
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kSlowSpeed = 0x4f9f5c, kSlipLimit = 0x4f9f60;
    constexpr uint64_t kPressed = 0xff00ffull; // the bytes +0x588 and +0x58a
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const uint32_t vehicle = call.reg(a0);
    const auto signedByte = [&](uint32_t offset) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + offset)));
    };
    vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
    call.leave(v0, vehicleKind);
    call.leave(v1, 0x160);
    absSpeed = as<Vehicle>(vehicle)->absSpeed;
    f[2] = absSpeed;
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
    call.leave64(v0, as<Vehicle>(vehicle)->padDrive & kPressed);
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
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
            as<Vehicle>(vehicle)->tractionSlip = f[2];
            as<Vehicle>(vehicle)->lostTraction = 1;
            as<Vehicle>(vehicle)->padDriveByte1 = 1;
            return;
        }
    }
    slowSpeed = call.read<uint32_t>(kSlowSpeed);
    f[0] = slowSpeed;
    if (!less(f[2], f[0]))
    {
        as<Vehicle>(vehicle)->tractionSlip = f[2];
        as<Vehicle>(vehicle)->lostTraction = 0;
        return;
    }
    call.leave(v0, signedByte(0x47c));
    f[1] = f[2];
    if (call.reg64(v0) != 0)
        as<Vehicle>(vehicle)->tractionSlip = f[2]; // f0 stays the slow speed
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
                    v0Value = padDriveByte2 < 2;
                    call.leave(v0, v0Value);
                    call.leave(v1, padDriveByte2);
                }
                if (wide(v0Value) != 0)
                    grow = true;
                else
                {
                    call.leave(v0, padDriveByte2 < 0x65);
                    grow = call.reg64(v0) == 0;
                }
            }
            else
            {
                call.leave(v0, call.reg(v1) < 0x65);
                grow = call.reg64(v0) == 0;
            }
            if (grow)
            {
                {
                    const uint32_t accel = as<Vehicle>(vehicle)->accel;
                    const uint32_t sum = bozo::fadd(ctx, f[1], accel);
                    as<Vehicle>(vehicle)->tractionSlip = sum;
                    f[0] = sum;
                    f[1] = sum;
                }
            }
            else
            {
                as<Vehicle>(vehicle)->tractionSlip = 0;
                f[1] = as<Vehicle>(vehicle)->tractionSlip;
            }
        }
        f[0] = call.read<uint32_t>(kSlipLimit);
    }
    const bool slipping = less(f[0], f[1]);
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

// void Vehicle::tankerTakeHit(int): the boss tanker hit. Its +0x408 and +0x394 set to the constants at 0x4fa264
// (0.001) and 0x4fa268 (-8.389). Unless its timer +0x440 is past 120 or the game's +0x150568 is 0: the timer set to
// 0x8ca0, the explosion sound at its position (+0x1d0, playBossLevelTankerExplodeSound), and when the target the game
// keeps at +0x1ab500 (its position at +0x10) is nearer than 450 (425 in game mode 4, game + 0x1ae650) by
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
    constexpr uint32_t kSlow = 0x4fa264, kDrop = 0x4fa268, kRangeMode4 = 0x4fa26c, kRange = 0x43e10000,
                       kFifty = 0x42480000, kTimer = 0x8ca0, kHit = 0x29a;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = as<VehicleTankerTakeHitFrame>(call.sp())->savedF20;
        call.close64(0x70, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    const auto target = [&] { return sdata->game + call.reg(s2); };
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
        slow = call.read<uint32_t>(kSlow);
        f[0] = slow;
        bottomZ = call.read<uint32_t>(kDrop);
        f[1] = bottomZ;
        call.leave(t0, game + 0x150560);
        as<Vehicle>(tanker)->mass = std::bit_cast<float>(static_cast<uint32_t>(slow));
        call.leave(v1, static_cast<int32_t>(as<Vehicle>(tanker)->deathCounter) < 121);
        as<Vehicle>(tanker)->bottomZ = bottomZ;
        if (call.reg64(v1) != 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(game + 0x150568));
        call.leave(s2, 0x1a0000);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, 4);
        call.leave(s2, 0x1a8000);
        draa_vehicleFloat(call, 20, kRange);
        call.leave(v1, game + 0x1a8000);
        call.leave(a0, call.read<uint32_t>(game + 0x1ae650));
        call.leave(s1, tanker + 0x1d0);
        if (call.reg(a0) == 4)
            f[20] = call.read<uint32_t>(kRangeMode4);
        call.leave(v0, kTimer);
        as<Vehicle>(tanker)->deathCounter = kTimer;
        call.move(a0, s1);
        if (call.callGuest(8, kExplodeSound, kSounded))
            return;
    }
sounded:
    call.leave(v0, target());
    // type: v0 TheGame 0x1a8000
    call.move(a0, s1);
    call.leave(a1, element<&TheGame::finalBoss>(call.reg(v0) + 0x3420).cs + 0x10);
    if (call.callGuest(8, kManhatDist, kMeasured))
        return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
        return finish();
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kInfo))
        return;
info:
    {
        const uint32_t stack = call.sp(), info = call.reg(v0), keeper = target();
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
            const uint32_t difference = bozo::fsub(ctx, positionZ, f[1]);
            as<VehicleTankerTakeHitFrame>(stack)->targetZ = difference;
            f[0] = difference;
        }
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    {
        const uint32_t keeper = target();
        // type: keeper TheGame 0x1a8000
        {
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t interactives = sdata->interactives;
            const uint32_t a2Value = kHit;
            const uint32_t hierCsPool = call.read<uint32_t>(keeper + 0x3500);
            // type: hierCsPool HierCsPool
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
            // type: hierhead2 hierhead
            const uint32_t t0Value = (as<hierhead>(hierhead2)->word >> 7) & 0x7ff;
            call.leave(v0, hierCsPool);
            call.leave(v1, hierhead2);
            call.leave(a0, interactives);
            call.leave64(a1, s0Value);
            call.leave(a2, a2Value);
            call.leave(a3, 0);
            call.leave(t0, t0Value);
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
// +0x2114), and unless +0x487 a radar blip of its kind (+0x20a8) at its position (+0x1d0) on each hud
// (game + 0x1abe50, 0xa00 bytes each, as many as game + 0x1504b0; Hud::AddRadarSignal(hud, kind, position, 0, 1)).
// Under 15 at +0x2104 it goes on to vehicleCheckSpawnedCar. s0 this, s1 the hud, s2 its index, s3 game + 0x150000,
// s4 the position, s5 the kind.
TMB_ROUTINE(0x1a8748, "vehicleUpdateAfterNewPos__7Vehicle", calls, none)
{
    uint32_t firedThisFrame;
    uint32_t state;
    uint32_t v0Value2;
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
    call.move(s0, a0);
    self = call.reg(s0);
    {
        const bool midget = as<Vehicle>(self)->state == kMidget;
        call.leave(v0, sdata->midgetSkidMarks);
        if (midget)
            goto lateMarks;
    }
    if (call.callGuest(8, kSkidmarks, kMarked))
        return;
marked:
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateTurbos, kTurbos))
        return;
turbos:
    call.leave(a0, self + 0x2140);
    call.move(a1, s0);
    if (call.callGuest(8, kUpdateLauncher, kLauncher))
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
            const uint32_t v1Value = game + 0x150000;
            viewCount = fieldAt<&Camera::viewCount>(v1Value + 0x4b0);
            call.leave(v0, viewCount);
            call.leave(v1, v1Value);
            call.leave(a0, game);
            call.leave(s2, 0);
            call.leave(s4, positionAt);
            call.leave(s5, vehicleKind);
        }
        if (static_cast<int32_t>(viewCount) <= 0)
        {
            call.leave(v0, sdata->midgetSkidMarks);
            goto lateMarks;
        }
        call.leave(v0, 0x1abe50);
        call.move(s3, v1);
        call.leave(s1, game + 0x1abe50);
    }
hud:
    draa_vehicleFloat(call, 12, kOne);
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, s4);
    call.leave(a3, 0);
    call.leave(s2, call.reg(s2) + 1);
    if (call.callGuest(8, kAddRadarSignal, kBlip))
        return;
blip:
    {
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(call.reg(s3) + 0x4b0);
        v0Value2 = static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(wide(viewCount2));
        const uint32_t s1Value = call.reg(s1) + kHudSize;
        call.leave(v0, v0Value2);
        call.leave(s1, s1Value);
    }
    if (wide(v0Value2) != 0)
    {
        if (call.checkpoint(32, kHud))
            return;
        goto hud;
    }
    call.leave(v0, sdata->midgetSkidMarks);
lateMarks:
    // v0 holds midgetSkidMarks here.
    {
        const bool marks = call.reg64(v0) != 0;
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
            call.move(a0, s0);
            if (call.callGuest(8, kSkidmarks, kMarkedLate))
                return;
        }
    }
markedLate:
    call.leave(v0, as<Vehicle>(self)->fieldsSinceSpawn);
spawned:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 15);
    if (call.reg64(v0) == 0)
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
    constexpr uint32_t kTurnScale = 0x4f9f48, kTurnBoost = 0x4f9f4c, kOne = 0x3f800000, kSixty = 0x42700000,
                       kFour = 0x40800000, kOneAndQuarter = 0x3fa00000;
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        turnScale = call.read<uint32_t>(kTurnScale);
        call.move(s1, a0);
        self = call.reg(s1);
        call.move(s0, a1);
        {
            const uint32_t topSpeedBase = as<Vehicle>(vehicle)->topSpeedBase;
            const uint32_t accelBase = as<Vehicle>(vehicle)->accelBase;
            const uint32_t product = bozo::fmul(ctx, topSpeedBase, turnScale);
            const uint32_t yawDeadZoneBase = as<Vehicle>(vehicle)->yawDeadZoneBase;
            const uint32_t yawRateBase = as<Vehicle>(vehicle)->yawRateBase;
            const uint32_t pitchRateBase = as<Vehicle>(vehicle)->pitchRateBase;
            const uint32_t accelPitchRise = as<Vehicle>(vehicle)->accelPitchRise;
            const uint32_t cornerLength = as<Vehicle>(vehicle)->cornerLength;
            as<Vehicle>(vehicle)->accel = accelBase;
            as<Vehicle>(vehicle)->yawDeadZoneStep = yawDeadZoneBase;
            as<Vehicle>(vehicle)->topSpeed = product;
            as<Vehicle>(vehicle)->yawRate = yawRateBase;
            as<Vehicle>(vehicle)->pitchRate = pitchRateBase;
            f[0] = product;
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
    as<Vehicle>(self)->maxAccelPitch = f[0];
    if (call.callGuest(8, kUpdateRate, kRate))
        return;
rate:
    {
        const uint32_t vehicle = self;
        call.move(v1, v0);
        bool scale = false;
        if (call.reg64(s0) == 0)
        {
            const bool none = call.reg64(v1) == 0;
            call.leave(v0, 60);
            scale = !none && call.reg64(v1) != 60ull;
        }
        if (scale)
        {
            f[1] = bozo::ps2f::fromInt(call.reg(v1));
            draa_vehicleFloat(call, 0, kOne);
            f[8] = bozo::ps2f::fromInt(as<Vehicle>(vehicle)->lastUpdateRate);
            draa_vehicleFloat(call, 2, kSixty);
            {
                const uint32_t accel = as<Vehicle>(vehicle)->accel;
                const uint32_t quotient = bozo::fdiv(ctx, f[0], f[1]);
                const uint32_t yawDeadZoneStep = as<Vehicle>(vehicle)->yawDeadZoneStep;
                const uint32_t yawRate = as<Vehicle>(vehicle)->yawRate;
                const uint32_t product2 = bozo::fmul(ctx, accel, f[2]);
                const uint32_t pitchRate = as<Vehicle>(vehicle)->pitchRate;
                const uint32_t product3 = bozo::fmul(ctx, yawDeadZoneStep, f[2]);
                const uint32_t speed = as<Vehicle>(vehicle)->speed;
                const uint32_t product4 = bozo::fmul(ctx, yawRate, f[2]);
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
                const uint32_t product5 = bozo::fmul(ctx, pitchRate, f[2]);
                const uint32_t product6 = bozo::fmul(ctx, speed, f[8]);
                const uint32_t product7 = bozo::fmul(ctx, angularStepWord8, f[8]);
                const uint32_t product8 = bozo::fmul(ctx, product2, quotient);
                const uint32_t product9 = bozo::fmul(ctx, product3, quotient);
                const uint32_t product10 = bozo::fmul(ctx, product7, quotient);
                const uint32_t product11 = bozo::fmul(ctx, product4, quotient);
                as<Vehicle>(vehicle)->accel = product8;
                const uint32_t product12 = bozo::fmul(ctx, product5, quotient);
                as<Vehicle>(vehicle)->yawDeadZoneStep = product9;
                const uint32_t product13 = bozo::fmul(ctx, product6, quotient);
                as<Vehicle>(vehicle)->angularStepWord8 = product10;
                as<Vehicle>(vehicle)->yawRate = product11;
                as<Vehicle>(vehicle)->pitchRate = product12;
                as<Vehicle>(vehicle)->speed = product13;
                f[0] = quotient;
                f[1] = product10;
                f[3] = product8;
                f[4] = product9;
                f[5] = product13;
                f[6] = product12;
                f[7] = product11;
            }
        }
        draa_vehicleFloat(call, 3, kFour);
        {
            const uint32_t accel2 = as<Vehicle>(vehicle)->accel;
            const uint32_t deltaScale = as<Vehicle>(vehicle)->deltaScale;
            const uint32_t product14 = bozo::fmul(ctx, accel2, f[3]);
            const uint32_t topSpeed = as<Vehicle>(vehicle)->topSpeed;
            const uint32_t yawDeadZoneStep2 = as<Vehicle>(vehicle)->yawDeadZoneStep;
            const uint32_t pitchDeadZoneStep = as<Vehicle>(vehicle)->pitchDeadZoneStep;
            const uint32_t product15 = bozo::fmul(ctx, topSpeed, deltaScale);
            const uint32_t product16 = bozo::fmul(ctx, product14, deltaScale);
            const uint32_t turnBoost = call.read<uint32_t>(kTurnBoost);
            const uint32_t product17 = bozo::fmul(ctx, pitchDeadZoneStep, f[3]);
            f[0] = product16;
            f[1] = product15;
            f[2] = turnBoost;
            f[4] = yawDeadZoneStep2;
            f[5] = product17;
            f[6] = deltaScale;
        }
        draa_vehicleFloat(call, 7, kOneAndQuarter);
        {
            const uint32_t product18 = bozo::fmul(ctx, f[4], f[3]);
            as<Vehicle>(vehicle)->topSpeed = f[1];
            const uint32_t product19 = bozo::fmul(ctx, f[1], f[2]);
            as<Vehicle>(vehicle)->accelTimes4 = f[0];
            const uint32_t sum = bozo::fadd(ctx, f[0], f[0]);
            as<Vehicle>(vehicle)->lastUpdateRate = call.reg(v1);
            const uint32_t product20 = bozo::fmul(ctx, product18, f[6]);
            const uint32_t product21 = bozo::fmul(ctx, f[5], f[6]);
            as<Vehicle>(vehicle)->peelOutSpeed = product19;
            const uint32_t product22 = bozo::fmul(ctx, f[1], f[7]);
            as<Vehicle>(vehicle)->accelTimes8 = sum;
            as<Vehicle>(vehicle)->yawDeadZone = product20;
            as<Vehicle>(vehicle)->pitchDeadZone = product21;
            as<Vehicle>(vehicle)->turboTopSpeed = product22;
            f[0] = sum;
            f[1] = product22;
            f[2] = product19;
            f[4] = product20;
            f[5] = product21;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1a8228, 0x1a827cu, 0x1a8284u);
TMB_WAITS(0x1a8228);

// void Vehicle::vehicleUpdateTurbos(void): the two turbo flames. Turbo i has its hier switch at +0x203c + 4i (its byte
// +8 the state), its effect's id at +0x2cf0 + 4i (-1 none), its offset at +0x2cd0 + 0x10i and its matrix at +0x2c50 +
// 0x40i. While boosting (+0x58b), faster than 0.133 (+0x410 against 0x4fa2ac) and with +0x2110 set, a switch that is
// there gets its effect when it has none (particleCreateFx(position +0x1d0, matrix +0xd0, 0x27, 1, offset, its matrix,
// false, 0)) and is switched on (hierSetSwitch(switch, 1)) when off. Otherwise the effect is killed (particleKillFx)
// and set to -1, and the switch switched off when on. fp the turbo, s0 this, s2 the id, s3 and s6 + s7 the switch's
// slot, s4 the offset, s5 the matrix; sp+0 and sp+4 the position and matrix.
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
    uint32_t v0Value2;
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
    constexpr uint32_t kMinSpeed = 0x4fa2ac, kOne = 0x3f800000, kTurboFx = 0x27, kNone = 0xffffffff;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t kNoneSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t id = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t offset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t matrix = call.reg(s5); // what s5 holds (a resume re-enters here)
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
            const uint64_t a0Value = call.reg64(a0);
            as<VehicleVehicleUpdateTurbosFrame>(call.sp())->positionPtr = vehicle + 0x1d0;
            const uint32_t matrixPtr = vehicle + 0xd0;
            const uint32_t s6Value = vehicle + 0x203c;
            const uint32_t s5Value = vehicle + 0x2c50;
            const uint32_t s4Value = vehicle + 0x2cd0;
            const uint32_t s2Value = vehicle + 0x2cf0;
            // type: s2Value Vehicle 0x2cf0
            // type: s6Value Vehicle 0x203c
            // type: s4Value Vehicle 0x2cd0
            // type: s5Value Vehicle 0x2c50
            as<VehicleVehicleUpdateTurbosFrame>(call.sp())->matrixPtr = matrixPtr;
            const uint32_t padDriveByte3 = as<Vehicle>(vehicle)->padDriveByte3;
            call.leave(v0, matrixPtr);
            call.leave(v1, padDriveByte3);
            call.leave64(s0, a0Value);
            self = call.reg(s0);
            call.leave(s2, s2Value);
            id = call.reg(s2);
            call.leave(s3, s6Value);
            call.leave(s4, s4Value);
            offset = call.reg(s4);
            call.leave(s5, s5Value);
            matrix = call.reg(s5);
            call.leave(s6, s6Value);
            call.leave(s7, 0);
            call.leave(fp, 0);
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
            minSpeed = call.read<uint32_t>(kMinSpeed);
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
            call.leave(s1, kNone);
            kNoneSaved = call.reg(s1);
            call.leave(v0, call.reg(s6) + call.reg(s7));
            if (wide(turboFx) == call.reg64(s1))
                goto switchOff;
            if (call.callGuest(8, kKillFx, kKilled))
                return;
            goto killed;
        }
        turboSwitch = element<&Vehicle::turboSwitch>(call.reg(s3));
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
        call.move(t0, s5);
        call.leave(a1, as<VehicleVehicleUpdateTurbosFrame>(call.sp())->matrixPtr);
        call.leave(t1, 0);
        if (call.callGuest(8, kCreateFx, kCreated))
            return;
    }
created:
    element<&Vehicle::turboFx>(id) = call.reg(v0);
    call.leave(a0, element<&Vehicle::turboSwitch>(call.reg(s3)));
switchOn:
    if (call.reg64(a0) == 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte3);
        goto next;
    }
    selected = as<hierswitch>(call.reg(a0))->selected;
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
    call.leave(v0, call.reg(s6) + call.reg(s7));
switchOff:
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(a0) == 0)
    {
        call.leave(v1, as<Vehicle>(self)->padDriveByte3);
        goto next;
    }
    selected2 = as<hierswitch>(call.reg(a0))->selected;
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
        const uint32_t fpValue = call.reg(fp) + 1;
        const uint32_t s2Value2 = id + 4;
        const uint32_t s7Value = call.reg(s7) + 4;
        const uint32_t s5Value2 = matrix + 0x40;
        const uint32_t s4Value2 = offset + 0x10;
        v0Value2 = static_cast<int64_t>(wide(fpValue)) < 2;
        const uint32_t s3Value = call.reg(s3) + 4;
        call.leave(v0, v0Value2);
        call.leave(s2, s2Value2);
        id = call.reg(s2);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value2);
        offset = call.reg(s4);
        call.leave(s5, s5Value2);
        matrix = call.reg(s5);
        call.leave(s7, s7Value);
        call.leave(fp, fpValue);
    }
    if (wide(v0Value2) != 0)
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
// is set and +0x489 clear), held at 0 at least, and the fire put out the same way, the sound's end as a tail jump.
// s0 this, s1 its flame sound.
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        call.leave(a0, as<Vehicle>(vehicle)->fireFx);
        return call.callGuest(8, kKillFx, site);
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
    call.move(s0, a0);
    self = call.reg(s0);
    {
        const bool burning = flag(0x485);
        call.leave(s1, self + 0x2b18);
        if (!burning)
            return restore();
    }
    call.leave(a1, self + 0x1d0);
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateSound, kSounded))
        return;
sounded:
    if (flag(0x48b))
    {
        call.leave(v1, 0xffff00);
        // type: s0 Vehicle
        call.leave64(v0, as<Vehicle>(self)->flags488 & 0xffff00ull);
        if (call.reg64(v0) != 0)
            goto timed;
        call.leave(a0, 0);
        call.leave(a1, 30);
        if (call.callGuest(8, kRand, kRolled))
            return;
    rolled:
        if (call.reg64(v0) == 0)
        {
            // type: s0 Vehicle
            f[0] = as<Vehicle>(self)->health;
            draa_vehicleFloat(call, 1, kOne);
            if (!less(f[1], f[0]) || flag(0x475))
                goto timed;
            health = bozo::fsub(ctx, f[0], f[1]);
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
            const uint32_t a0Value = static_cast<int32_t>(fireTime2) < 301;
            as<Vehicle>(vehicle)->fireTime = fireTime2;
            call.leave(v0, fireTime2);
            call.leave(v1, frameTime);
            call.leave(a0, a0Value);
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
    call.leave(v0, as<Vehicle>(self)->padDriveByte3);
boosting:
    call.leave64(ra, as<VehicleVehicleUpdateFiresFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        return restore();
    {
        const uint32_t vehicle = self;
        f[0] = as<Vehicle>(vehicle)->turbo;
        draa_vehicleFloat(call, 1, kTwoAndHalf);
        if (!less(f[1], f[0]) && !flag(0x48e))
            return restore();
        if (flag(0x48b) && !flag(0x489))
        {
            turbo = bozo::fsub(ctx, f[0], f[1]);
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
    uint32_t asInt;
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
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = as<VehicleVehicleRestoreHealthFrame>(call.sp())->savedF20;
        call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    // One part's value written and its switch turned off.
    const auto part = [&](int valueReg, uint32_t valueOffset, uint32_t switchOffset, uint32_t site) {
        call.write<uint32_t>(self + valueOffset, call.reg(valueReg));
        call.leave(a1, 0);
        call.leave(a0, call.read<uint32_t>(self + switchOffset));
        return call.callGuest(8, kSetSwitch, site);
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
    call.move(s1, a0);
    self = call.reg(s1);
    f[20] = f[12];
    call.move(a0, sp);
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    {
        const uint32_t vehicle = self;
        f[2] = as<Vehicle>(vehicle)->health;
        f[1] = as<Vehicle>(vehicle)->maxHealth;
        draa_vehicleFloat(call, 0, kOne);
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[2]));
        as<VehicleVehicleRestoreHealthFrame>(call.sp())->hitRecordWord4 = f[0];
        if (bozo::fcond(ctx)) // full already
            return finish();
        {
            const uint32_t product = bozo::fmul(ctx, f[1], f[20]);
            const uint32_t sum = bozo::fadd(ctx, f[2], product);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], sum));
            as<Vehicle>(vehicle)->health = sum;
            f[0] = sum;
        }
        if (bozo::fcond(ctx))
            as<Vehicle>(vehicle)->health = f[1];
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
        asInt = bozo::ps2f::toInt(f[0]);
        f[1] = asInt;
        call.leave(a2, asInt);
        call.leave(a0, as<Vehicle>(vehicle)->destructible0);
        call.leave(t0, as<Vehicle>(vehicle)->carId);
        call.move(a1, sp);
        call.leave(a3, 0);
        call.leave(t1, vehicle + 0x1d0);
        call.leave(t2, vehicle + 0x220);
        if (call.callGuest(8, kVehicleTakeHit, kTold))
            return;
    }
told:
    // type: s1 Vehicle
    call.leave(v1, as<Vehicle>(self)->vehicleKind);
boss:
    call.leave(v0, kBoss);
    if (call.reg64(v1) != call.reg64(v0))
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
            call.leave(a1, 0);
            if (call.callGuest(8, kSetSwitch, kFirst))
                return;
            goto first;
        }
        call.leave(v0, 0x64);
        call.leave(a0, as<Vehicle>(self)->minionShieldSwitch[0]);
        as<Vehicle>(self)->minionShieldStrength[0] = 0x64;
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kMode4First))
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
    call.leave(a0, 2);
    if (call.callGuest(8, kForceFieldSetState, kForceField))
        return;
    finish();
}
TMB_RESUMES(0x1ae0c8, 0x1ae0f4u, 0x1ae148u, 0x1ae16cu, 0x1ae1c0u, 0x1ae1d4u, 0x1ae1e4u, 0x1ae1f4u, 0x1ae20cu, 0x1ae224u, 0x1ae234u, 0x1ae244u, 0x1ae24cu);
TMB_WAITS(0x1ae0c8);

// void Vehicle::vehicleUpdateCloaking(void): while cloaked (+0x487) the cloak timer +0x458 counts the frame's ticks
// (+0x20c8); past 420 the cloak ends: timers 0, +0x487 0, both body models (+0x2018, +0x201c: +0xc) shown again with the
// second shadow (shadow2ndOnOff(1)), the cloak effect +0x2b10 killed (particleKillFx, then -1), and the +0x248c model
// shown for vehicle kind 0x100 (+0x20a8). From 360 on, the uncloaking countdown +0x45c starts once at 60
// (playUncloakingSound). Still cloaked, a running countdown (less the ticks, not below 0) flickers each body model on a
// rand() below 0x7fff (low 16 bits), the second one switching the second shadow too; otherwise both hidden, shadow off.
// Ends by a tail jump to updateCloakingSound(&+0x2b20). s0 the vehicle, s1 its sound (or 1 while ending the cloak).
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto field = [&](uint32_t offset) { return self + offset; };
    const auto cloaked = [&] {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(field(0x487)))));
    };
    // Each body model's +0xc: shown when rand()'s low 16 bits are under 0x7fff.
    const auto flicker = [&] {
        {
            const uint64_t v0Value = call.reg64(v0) & 0xffff;
            const uint32_t v0Value2 = static_cast<int64_t>(v0Value) < kFlicker;
            call.leave(v0, v0Value2);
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
    call.move(s0, a0);
    self = call.reg(s0);
    cloaked();
    call.leave(s1, field(0x2b20));
    if (call.reg64(v0) == 0)
        goto sound;
    call.leave(v0, call.read<uint32_t>(field(0x458)) + call.read<uint32_t>(field(0x20c8)));
    call.leave(v1, call.read<uint32_t>(field(0x20c8)));
    call.leave(a0, static_cast<int64_t>(call.reg64(v0)) < kCloakEnd);
    call.write<uint32_t>(field(0x458), call.reg(v0));
    if (call.reg64(a0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(field(0x2018)));
        // type: v1 HierCsPool
        call.leave(s1, 1);
        call.write<uint32_t>(field(0x458), 0);
        call.move(a0, s0);
        call.write<uint32_t>(field(0x45c), 0);
        call.leave(a1, 1);
        call.write<uint8_t>(field(0x487), 0);
        as<HierCsPool>(call.reg(v1))->drawMe = 1;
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
        call.leave(a0, call.read<uint32_t>(field(0x20a8)));
        call.leave(v0, kTanker);
        call.write<uint32_t>(field(0x2b10), kNone);
        if (call.reg64(a0) == call.reg64(v0))
        {
            call.leave(v0, call.read<uint32_t>(field(0x248c)));
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(s1));
        }
    }
    call.leave(v0, static_cast<int64_t>(static_cast<int32_t>(call.read<uint32_t>(field(0x458)))) < kUncloakFrom);
    call.leave(s1, field(0x2b20));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(field(0x45c)));
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, kCountdown);
            call.leave(s1, field(0x2b20));
            call.write<uint32_t>(field(0x45c), kCountdown);
            call.move(a0, s1);
            if (call.callGuest(8, kUncloakingSound, kUncloaking))
                return;
        }
    }
    cloaked();
flickering:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(field(0x45c)));
        if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        {
            call.leave(v1, call.read<uint32_t>(field(0x2018)));
            // type: v1 HierCsPool
            call.move(a0, s0);
            call.leave(a1, 0);
            as<HierCsPool>(call.reg(v1))->drawMe = 0;
            call.leave(v0, call.read<uint32_t>(field(0x201c)));
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = 0;
            if (call.callGuest(8, kShadow, kHidden))
                return;
            goto sound;
        }
        call.leave(v0, call.reg(v1) - call.read<uint32_t>(field(0x20c8)));
        call.write<uint32_t>(field(0x45c), call.reg(v0));
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            call.write<uint32_t>(field(0x45c), 0);
        if (call.callGuest(8, kRand, kFirstDrawn))
            return;
    firstDrawn:
        if (flicker())
        {
            call.leave(v1, call.read<uint32_t>(field(0x2018)));
            // type: v1 HierCsPool
            as<HierCsPool>(call.reg(v1))->drawMe = 1;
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
            call.leave(v1, call.read<uint32_t>(field(0x201c)));
            // type: v1 HierCsPool
            call.move(a0, s0);
            call.leave(a1, 1);
            as<HierCsPool>(call.reg(v1))->drawMe = 1;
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
// +0x20c0, 0) and, with game +0x1b3dd0 of 2 or more, the tail jump AddMessage(game, that - 1, 2, +0x20c0, 0).
// s1 the vehicle, s0 the effect (later 0x1b0000), s2 the switch, s3 the count down, s4 -1.
TMB_ROUTINE(0x1ae2f0, "vehicleBlowUpCar__7Vehicle", calls, none)
{
    uint32_t turboFx;
    uint32_t turboSwitch;
    uint32_t selected;
    uint32_t v0Value3;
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
        const uint64_t a0Value = call.reg64(a0);
        self = static_cast<uint32_t>(a0Value);
        call.leave(v0, 1);
        call.leave64(s1, a0Value);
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
    call.leave(v1, call.read<uint32_t>(field(0x580)));
    call.leave(v0, kAi);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(a0, call.read<uint32_t>(field(0x2008)));
        if (call.reg64(a0) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kSetDrivingMode, kDriverStopped))
                return;
        }
    }
driverStopped:
    call.leave(v1, call.read<uint32_t>(field(0x20a8)));
    {
        v0Value3 = kTanker;
        const uint32_t s4Value = kNone;
        kNoneSaved = s4Value;
        call.leave(v0, v0Value3);
        call.leave(s4, s4Value);
    }
    if (call.reg64(v1) == wide(v0Value3))
    {
        call.leave(v0, call.read<uint32_t>(field(0x248c)));
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = 0;
    }
    call.leave(s2, field(0x203c));
    // type: s2 Vehicle 0x203c
    call.leave(s0, field(0x2cf0));
    // type: s0 Vehicle 0x2cf0
    call.leave(s3, 1);
effect:
    turboFx = element<&Vehicle::turboFx>(call.reg(s0));
    call.leave(a0, turboFx);
    if (wide(turboFx) != call.reg64(s4))
    {
        if (call.callGuest(8, kKillFx, kFxKilled))
            return;
    fxKilled:
        element<&Vehicle::turboFx>(call.reg(s0)) = kNoneSaved;
    }
    turboSwitch = element<&Vehicle::turboSwitch>(call.reg(s2));
    call.leave(a0, turboSwitch);
    if (wide(turboSwitch) != 0)
    {
        selected = as<hierswitch>(turboSwitch)->selected;
        call.leave(v0, selected);
        if (wide(selected) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kSetSwitch, kSwitched))
                return;
        }
    }
switched:
    call.leave(s2, call.reg(s2) + 4);
    call.leave(s3, call.reg(s3) - 1);
    call.leave(s0, call.reg(s0) + 4);
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        if (call.checkpoint(32, kEffect))
            return;
        goto effect;
    }
    {
        game = sdata->game;
        const uint32_t s0Value = kGameHigh;
        const uint32_t a2Value = game + kGameHigh;
        playerCount = fieldAt<&TheGame::playerCount>(a2Value + 0x3db8);
        call.leave(v1, 1);
        call.leave(a1, game);
        call.leave(a2, a2Value);
        call.leave(s0, s0Value);
    }
    {
        const bool single = wide(playerCount) == 1ull;
        call.leave(v0, 0x1a0000);
        if (!single)
        {
            {
                const uint32_t v0Value = game + 0x1a8000;
                const uint32_t gameMode = fieldAt<&TheGame::gameMode>(v0Value + 0x6650);
                call.leave(v0, v0Value);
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
    call.leave(v1, call.read<uint32_t>(field(0x580)));
    savedRa();
    if (call.reg64(v1) != call.reg64(v0))
        return finish();
    call.leave(v1, call.read<uint32_t>(field(0x20a8)));
    call.move(a0, a1);
    call.leave(v0, kNone);
    call.leave(a3, call.read<uint32_t>(field(0x20c0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    // The kind / 32, rounded toward zero (the original's bias for negatives).
    call.leave(a1, call.reg(v1) + 0x1f);
    if (call.reg64(v0) != 0)
        call.move(a1, v1);
    {
        const uint32_t a1Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5);
        const uint32_t a1Value2 = a1Value + 0x1e;
        call.leave(a1, a1Value2);
        call.leave(a2, 1);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kAddMessage, kMessaged))
        return;
messaged:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value2 = game2 + call.reg(s0);
        // type: v0Value2 TheGame 0x1b0000
        const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(v0Value2 + 0x3dd0);
        const uint32_t v1Value = static_cast<int64_t>(wide(aliveAiCount)) < 2;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value);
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
        call.leave64(s1, vehicle);
        vehicleSaved = call.reg(s1);
    }
    if (wide(state) == 3ull)
    {
        damageSwitch = as<Vehicle>(vehicleSaved)->damageSwitch;
        call.leave(a0, damageSwitch);
        as<Vehicle>(vehicleSaved)->lightState = 0;
        if (wide(damageSwitch) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kFirstOff)) return;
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
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kSecondOff)) return;
        secondOff:
            call.leave(a0, as<Vehicle>(vehicleSaved)->headlightSwitch2);
        }
        if (call.reg64(a0) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->leftSignalSwitch);
        }
        else
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kThirdOff)) return;
        thirdOff:
            call.leave(v0, as<Vehicle>(vehicleSaved)->leftSignalSwitch);
        }
        call.move(a0, s1);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kFodderLeftTurnSignal, kLeftSignalOff)) return;
        leftSignalOff:
            call.leave(a0, as<Vehicle>(vehicleSaved)->leftSignalSwitch);
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kLeftOff)) return;
        }
    leftOff:
        rightSignalSwitch = as<Vehicle>(vehicleSaved)->rightSignalSwitch;
        call.leave(v0, rightSignalSwitch);
        call.move(a0, s1);
        if (wide(rightSignalSwitch) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kFodderRightTurnSignal, kRightSignalOff)) return;
        rightSignalOff:
            call.leave(a0, as<Vehicle>(vehicleSaved)->rightSignalSwitch);
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kRightOff)) return;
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
            const uint32_t a0Value2 = game + 0x1a8000u;
            // type: a0Value2 TheGame 0x1a8000
            gameMode = fieldAt<&TheGame::gameMode>(a0Value2 + 0x6650);
            call.leave(v0, 0x23);
            call.leave(v1, gameMode);
            call.leave(a0, a0Value2);
            call.leave(a1, 4);
        }
        if (wide(gameMode) == 4ull)
        {
            {
                const uint32_t minionShieldSwitch = as<Vehicle>(vehicleSaved)->minionShieldSwitch[0];
                as<Vehicle>(vehicleSaved)->minionShieldStrength[0] = 0x64u;
                call.leave(v0, 0x64);
                call.leave(a0, minionShieldSwitch);
                call.leave(a1, 0);
            }
            if (call.callGuest(8, kHierSetSwitch, kModePartOne)) return;
        modePartOne:
            {
                as<Vehicle>(vehicleSaved)->minionShieldStrength[1] = 0x4bu;
                const uint32_t minionShieldSwitch2 = as<Vehicle>(vehicleSaved)->minionShieldSwitch[1];
                call.leave(a0, minionShieldSwitch2);
                call.leave(a1, 0);
                call.leave(s0, 0x4b);
            }
            if (call.callGuest(8, kHierSetSwitch, kModePartTwo)) return;
        modePartTwo:
            as<Vehicle>(vehicleSaved)->minionShieldStrength[2] = call.reg(s0);
            call.leave(a1, 0);
            call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[2]);
            if (call.callGuest(8, kHierSetSwitch, kModePartThree)) return;
        modePartThree:
            as<Vehicle>(vehicleSaved)->minionShieldStrength[3] = call.reg(s0);
            call.leave(a1, 0);
            call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[3]);
            if (call.callGuest(8, kHierSetSwitch, kModePartFour)) return;
        modePartFour:
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
            goto fire;
        }
        call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[0]);
        as<Vehicle>(vehicleSaved)->minionShieldStrength[0] = call.reg(v0);
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kPartOne)) return;
    partOne:
        {
            const uint32_t minionShieldSwitch3 = as<Vehicle>(vehicleSaved)->minionShieldSwitch[1];
            as<Vehicle>(vehicleSaved)->minionShieldStrength[1] = 5u;
            call.leave(v0, 5);
            call.leave(a0, minionShieldSwitch3);
            call.leave(a1, 0);
            call.leave(s0, 0x19);
        }
        if (call.callGuest(8, kHierSetSwitch, kPartTwo)) return;
    partTwo:
        as<Vehicle>(vehicleSaved)->minionShieldStrength[2] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[2]);
        if (call.callGuest(8, kHierSetSwitch, kPartThree)) return;
    partThree:
        as<Vehicle>(vehicleSaved)->minionShieldStrength[3] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(vehicleSaved)->minionShieldSwitch[3]);
        if (call.callGuest(8, kHierSetSwitch, kPartFour)) return;
    partFour:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->onFire))));
    }
fire:
    call.leave64(ra, as<VehicleVehicleResetStrengthFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        as<Vehicle>(vehicleSaved)->fireTime = 0;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        call.leave(a0, as<Vehicle>(vehicleSaved)->fireFx);
        if (call.callGuest(8, kParticleKillFx, kFxKilled)) return;
    fxKilled:
        {
            const uint32_t a0Value3 = vehicleSaved + 0x2b18;
            as<Vehicle>(vehicleSaved)->fireFx = 0xffffffffu;
            call.leave(v0, 0xffffffffu);
            call.leave(a0, a0Value3);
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
    uint32_t v0Value;
    uint32_t v0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kEased = 0x1aa73c, kLevelled = 0x1aa7cc, kFollowed = 0x1aa808
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint32_t a0Value2 = padDriveByte7;
            const uint64_t s0Value = vehicle;
            self = static_cast<uint32_t>(s0Value);
            call.leave(a0, a0Value2);
            call.leave64(s0, s0Value);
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
        call.leave(v1, as<Vehicle>(self)->padDriveByte7);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t padButtonsByte = as<Vehicle>(self)->padButtonsByte;
            v0Value = static_cast<int64_t>(wide(padButtonsByte)) < 2;
            call.leave(v0, v0Value);
        }
        if (wide(v0Value) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->pitchBoost)));
            goto rate;
        }
    }
    call.leave(v0, 0x7f);
    if (call.reg64(v1) == 0)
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
    f[13] = pitchRate;
    f[14] = as<Vehicle>(self)->pitchEase;
    if (call.reg64(v0) != 0)
    {
        f[13] = bozo::fadd(ctx, pitchRate, pitchRate);
    }
    else
    {
        const uint32_t padDriveByte72 = as<Vehicle>(self)->padDriveByte7;
        const uint32_t v0Value2 = static_cast<int64_t>(wide(padDriveByte72)) < 2;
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
            v0Value3 = static_cast<int64_t>(wide(padDriveByte73)) < 2;
            call.leave(v0, v0Value3);
            call.leave(v1, padDriveByte73);
        }
        if (wide(v0Value3) == 0)
        {
            {
                const uint32_t f0Value = padDriveByte73;
                const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
                const uint32_t c0_00787402 = call.read<uint32_t>(0x4fa014); // 0.00787402f
                const uint32_t product = bozo::fmul(ctx, asFloat, f[13]);
                const uint32_t product2 = bozo::fmul(ctx, product, c0_00787402);
                f[0] = product;
                f[1] = c0_00787402;
                f[13] = product2;
            }
        }
        f[15] = call.read<uint32_t>(0x4fa018); // 0.0001f
        f[12] = as<Vehicle>(self)->angularStepWord;
        goto follow;
    }
    call.move(v1, v0);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
        if (call.reg64(v0) != 0)
        {
            f[13] = f[13] ^ 0x80000000;
        }
        else
        {
            {
                const uint32_t f0Value2 = call.reg(v1);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
                const uint32_t c0_007874022 = call.read<uint32_t>(0x4fa01c); // 0.00787402f
                const uint32_t product3 = bozo::fmul(ctx, asFloat2, f[13]);
                const uint32_t product4 = bozo::fmul(ctx, product3, c0_007874022);
                const uint32_t f13Value = product4 ^ 0x80000000;
                f[0] = product3;
                f[1] = c0_007874022;
                f[13] = f13Value;
            }
        }
        f[15] = call.read<uint32_t>(0x4fa020); // 0.0001f
        f[12] = as<Vehicle>(self)->angularStepWord;
        goto follow;
    }
    grip = as<Vehicle>(self)->grip;
    f[0] = grip;
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    f[12] = as<Vehicle>(self)->angularStepWord;
    if (!bozo::fcond(ctx))
        goto inAir;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    if (bozo::fcond(ctx))
    {
        f[12] = as<Vehicle>(self)->orientationForwardWord8;
        goto levelRead;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[14] = 0x3e800000u;
    f[15] = call.read<uint32_t>(0x4fa024); // 0.001f
    f[13] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    angularStepWord = f[0];
    f[1] = angularStepWord;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], angularStepWord));
    as<Vehicle>(self)->angularStepWord = angularStepWord;
    if (bozo::fcond(ctx))
    {
        pitchDeadZone = as<Vehicle>(self)->pitchDeadZone;
        f[0] = pitchDeadZone;
        bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord, pitchDeadZone));
         goto snap;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[12] = as<Vehicle>(self)->orientationForwardWord8;
        goto levelRead;
    }
    pitchDeadZone2 = as<Vehicle>(self)->pitchDeadZone;
    f[0] = pitchDeadZone2 ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
snap:
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(self)->angularStepWord = f[20];
    }
    f[12] = as<Vehicle>(self)->orientationForwardWord8;
levelRead:
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], 0u));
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
            call.leave64(s0, savedS0);
            self = call.reg(s0);
            f[20] = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20;
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    f[14] = call.read<uint32_t>(0x4fa028); // 0.01f
    f[15] = call.read<uint32_t>(0x4fa02c); // 0.005f
     if (call.callGuest(8, kSmoothEasyIn, kLevelled)) return;
levelled:
    // type: s0 Vehicle
    as<Vehicle>(self)->orientationForwardWord8 = f[0];
    goto done;
inAir:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    call.leave64(ra, as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto doneNoWrite;
    // type: s0 Vehicle
    airborne = as<Vehicle>(self)->airborne;
    call.leave(v0, airborne);
    if (wide(airborne) != 0)
    {
        savedS02 = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS02);
        self = call.reg(s0);
        f[20] = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[14] = 0x3e800000u;
    f[13] = f[20];
    f[15] = call.read<uint32_t>(0x4fa030); // 0.001f
follow:
     if (call.callGuest(8, kSmoothEasyIn, kFollowed)) return;
followed:
    // type: s0 Vehicle
    as<Vehicle>(self)->angularStepWord = f[0];
done:
    call.leave64(ra, as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedRa);
doneNoWrite:
    savedS03 = as<VehicleVehicleUpdatePitchFrame>(call.sp())->savedS0;
    call.leave64(s0, savedS03);
    self = call.reg(s0);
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
    uint32_t c1_0472;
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
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s3, a0);
    self = call.reg(s3);
    as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF22 = f[22];
    as<VehicleVehicleUpdateRollFrame>(call.sp())->savedF21 = f[21];
    f[20] = 0;
    grip = as<Vehicle>(self)->grip;
    f[0] = grip;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
    f[21] = 0u;
    if (!bozo::fcond(ctx))
        goto inAir;
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->rolledOver));
    call.leave64(v0, rolledOver);
    f[22] = call.read<uint32_t>(0x4fa034); // 0.01f
    as<Vehicle>(self)->drifting = 0;
    if (rolledOver != 0)
    {
        call.leave(s1, call.sp() + offsetof(VehicleVehicleUpdateRollFrame, orientationCopy));
        call.leave(s2, self + 0xd0);
        as<Vehicle>(self)->rolledOver = 0;
        call.move(a0, s1);
        call.move(a1, s2);
        if (call.callGuest(8, kMathfCopyMatrix, kCopied)) return;
    copied:
        call.leave(s0, call.sp() + offsetof(VehicleVehicleUpdateRollFrame, turnAngles));
        f[12] = f[20];
        f[13] = call.read<uint32_t>(0x4fa038); // 3.14159f
        call.move(a0, s0);
        f[14] = f[12];
        if (call.callGuest(8, kMathfSetFVector, kTurnSet)) return;
    turnSet:
        call.move(a1, s0);
        call.move(a0, sp);
        if (call.callGuest(8, kMathfRotMatrixRPH, kTurnMade)) return;
    turnMade:
        call.move(a2, s1);
        call.move(a0, s2);
        call.move(a1, sp);
        if (call.callGuest(8, kMathfMulMatrix, kTurned)) return;
    turned:
        {
            call.leave(a0, 0x4f1900u);
        }
        if (call.callGuest(8, kPrint, kDonePrinted)) return;
    donePrinted:
        call.leave(v0, as<Vehicle>(self)->keepTilt);
        goto easeCheckRead;
    }
    orientationUpWord8 = as<Vehicle>(self)->orientationUpWord8;
    f[0] = orientationUpWord8;
    bozo::fcompare(ctx, bozo::ps2f::lt(orientationUpWord8, f[20]));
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
            call.leave(a0, 0x4f1918u);
        }
        if (call.callGuest(8, kPrint, kStartPrinted)) return;
    startPrinted:
        call.leave(v1, 1);
        as<Vehicle>(self)->rollOverTime = 0;
        as<Vehicle>(self)->rolledOver = 1u;
        as<Vehicle>(self)->rollCounter = 0;
        goto easeCheck;
    }
    {
        c1_0472 = call.read<uint32_t>(0x4fa03c); // 1.0472f
        const uint32_t product = bozo::fmul(ctx, f[0], c1_0472);
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_0472, product));
        f[1] = c1_0472;
        f[21] = product;
    }
    if (bozo::fcond(ctx))
    {
        f[21] = c1_0472;
    }
    else
    {
        cminus1_0472 = call.read<uint32_t>(0x4fa040); // -1.0472f
        f[0] = cminus1_0472;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], cminus1_0472));
        if (bozo::fcond(ctx))
        {
            f[21] = cminus1_0472;
        }
    }
    bodyRoll = as<Vehicle>(self)->bodyRoll;
    call.leave(a0, call.sp() + offsetof(VehicleVehicleUpdateRollFrame, rollDelta));
    rollDelta3 = bozo::fsub(ctx, f[21], bodyRoll);
    f[0] = rollDelta3;
    as<VehicleVehicleUpdateRollFrame>(call.sp())->rollDelta = rollDelta3;
    if (call.callGuest(8, kBoundFAngle, kBounded)) return;
bounded:
    {
        const uint32_t rollDelta2 = as<VehicleVehicleUpdateRollFrame>(call.sp())->rollDelta;
        const uint32_t c0_07 = call.read<uint32_t>(0x4fa044); // 0.07f
        const uint32_t f0Value = rollDelta2 & 0x7FFFFFFFu;
        const uint32_t c1_04722 = call.read<uint32_t>(0x4fa048); // 1.0472f
        const uint32_t c0_08 = call.read<uint32_t>(0x4fa04c); // 0.08f
        c0_01 = call.read<uint32_t>(0x4fa050); // 0.01f
        const uint32_t product2 = bozo::fmul(ctx, f0Value, c0_07);
        const uint32_t quotient = bozo::fdiv(ctx, product2, c1_04722);
        const uint32_t difference = bozo::fsub(ctx, c0_08, quotient);
        bozo::fcompare(ctx, bozo::ps2f::lt(difference, c0_01));
        f[0] = quotient;
        f[1] = c1_04722;
        f[2] = c0_08;
        f[3] = c0_07;
        f[4] = c0_01;
        f[22] = difference;
    }
    if (bozo::fcond(ctx))
    {
        f[22] = c0_01;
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
    f[13] = f[21];
    f[15] = call.read<uint32_t>(0x4fa054); // 0.0001f
    f[14] = f[22];
    if (call.callGuest(8, kSmoothEasyInAngle, kRolled)) return;
rolled:
    as<Vehicle>(self)->bodyRoll = f[0];
    goto done;
inAir:
    angularStepWord4 = as<Vehicle>(self)->angularStepWord4;
    f[1] = angularStepWord4;
    bozo::fcompare(ctx, bozo::ps2f::eq(angularStepWord4, f[20]));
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
            c0_98 = call.read<uint32_t>(0x4fa058); // 0.98f
            f[0] = bozo::fmul(ctx, angularStepWord4, c0_98);
        }
        as<Vehicle>(self)->angularStepWord4 = f[0];
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->drifting)));
    }
    call.leave64(ra, as<VehicleVehicleUpdateRollFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.move(a0, s3);
    if (call.callGuest(8, kVehicleShouldBeDrifting, kDrifting)) return;
drifting:
    {
        const bool c = call.reg64(v0) == 0;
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
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShadowRestoreVp = 0x15e320, kTerminateShieldSound = 0x172318, kTerminateFlameSound = 0x17a070, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHierSetSwitch = 0x1d4ff8, kParticleKillFx = 0x1e70b0, kFirstHandle = 0x1a8054, kFirstFrame = 0x1a8060, kFirstOff = 0x1a806c, kSecondOff = 0x1a8080, kSecondHandle = 0x1a8098, kSecondFrame = 0x1a80a4, kFireKilled = 0x1a80cc, kFireSilenced = 0x1a80dc, kFirstFxKilled = 0x1a80e8, kSecondFxKilled = 0x1a80f4, kShieldOff = 0x1a8114, kShieldOff2 = 0x1a8120, kShieldSilenced = 0x1a8128, kThirdFxKilled = 0x1a8154, kAnimationHandle = 0x1a8178, kAnimationFrame = 0x1a8184, kHandle30 = 0x1a81a8, kFrame30 = 0x1a81b4, kHandle31 = 0x1a81cc, kFrame31 = 0x1a81d8, kShadowRestored = 0x1a820c, kAnimation = 0x1a8160
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint64_t v0Value2 = frozen;
            const uint64_t s1Value = vehicle;
            self = static_cast<uint32_t>(s1Value);
            call.leave64(v0, v0Value2);
            call.leave(a3, 0);
            call.leave64(s1, s1Value);
        }
    }
    if (frozen != 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(self)->vehicleKind;
            const uint64_t a0Value2 = call.reg64(sp);
            const uint32_t carId = as<Vehicle>(self)->carId;
            f[20] = 0;
            const uint32_t kind = vehicleKind + 0xe;
            call.leave64(a0, a0Value2);
            call.leave(a1, kind);
            call.leave(a2, carId);
        }
        if (call.callGuest(8, kAnimationGetHandle, kFirstHandle)) return;
    firstHandle:
        call.move(a0, sp);
        f[12] = f[20];
        if (call.callGuest(8, kAnimationSetToFrame, kFirstFrame)) return;
    firstFrame:
        call.leave(a0, as<Vehicle>(self)->freezeSwitch);
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kFirstOff)) return;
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
            call.leave(a1, 0);
            if (call.callGuest(8, kHierSetSwitch, kSecondOff)) return;
        secondOff:
            {
                const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
                const uint64_t a0Value3 = call.reg64(sp);
                const uint32_t carId2 = as<Vehicle>(self)->carId;
                const uint32_t kind2 = vehicleKind2 + 0xe;
                call.leave64(a0, a0Value3);
                call.leave(a1, kind2);
                call.leave(a2, carId2);
                call.leave(a3, 1);
            }
            if (call.callGuest(8, kAnimationGetHandle, kSecondHandle)) return;
        secondHandle:
            f[12] = f[20];
            call.move(a0, sp);
            if (call.callGuest(8, kAnimationSetToFrame, kSecondFrame)) return;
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
        call.leave(a0, as<Vehicle>(self)->fireFx);
        if (call.callGuest(8, kParticleKillFx, kFireKilled)) return;
    fireKilled:
        {
            const uint32_t a0Value4 = self + 0x2b18;
            // type: s1 Vehicle
            as<Vehicle>(self)->fireFx = 0xffffffffu;
            call.leave(v0, 0xffffffffu);
            call.leave(a0, a0Value4);
        }
        if (call.callGuest(8, kTerminateFlameSound, kFireSilenced)) return;
    fireSilenced:
        call.leave(a0, as<Vehicle>(self)->tires[2].sprayFx);
    }
    call.leave(s0, 0xffffffff);
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    as<Vehicle>(self)->tires[2].sprayFx = call.reg(s0);
    call.leave(a0, as<Vehicle>(self)->tires[3].sprayFx);
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled)) return;
secondFxKilled:
    shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(self)->shieldUp)));
    call.leave64(v0, shieldUp);
    as<Vehicle>(self)->tires[3].sprayFx = call.reg(s0);
    if (shieldUp != 0)
    {
        // type: s1 Vehicle
        as<Vehicle>(self)->shieldTime = 0;
        call.leave(a1, 0);
        as<Vehicle>(self)->shieldUp = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        call.leave(a0, as<Vehicle>(self)->shieldSwitch);
        if (call.callGuest(8, kHierSetSwitch, kShieldOff)) return;
    shieldOff:
        call.leave(a0, as<Vehicle>(self)->shieldSwitch2);
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kShieldOff2)) return;
    shieldOff2:
        call.leave(a0, self + 0x2b1c);
        if (call.callGuest(8, kTerminateShieldSound, kShieldSilenced)) return;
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
    call.leave(s0, 0);
    as<Vehicle>(self)->uncloakCountdown = 0;
    as<Vehicle>(self)->cloaked = 0;
    call.leave(a0, as<Vehicle>(self)->cloakFx);
    if (call.callGuest(8, kParticleKillFx, kThirdFxKilled)) return;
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
        call.leave(s0, call.reg(s0) + 1);
        if (call.callGuest(8, kAnimationGetHandle, kAnimationHandle)) return;
    animationHandle:
        f[12] = 0;
        call.move(a0, sp);
        if (call.callGuest(8, kAnimationSetToFrame, kAnimationFrame)) return;
    animationFrame:
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 9);
        call.leave(a1, as<Vehicle>(self)->vehicleKind);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kAnimation)) return;
    }
    call.move(a0, sp);
    call.leave(a2, as<Vehicle>(self)->carId);
    call.leave(a3, 0x1e);
    f[20] = 0;
    call.leave(a1, call.reg(a1) + 6);
    if (call.callGuest(8, kAnimationGetHandle, kHandle30)) return;
handle30:
    call.move(a0, sp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kFrame30)) return;
frame30:
    {
        const uint32_t vehicleKind4 = as<Vehicle>(self)->vehicleKind;
        const uint64_t a0Value5 = call.reg64(sp);
        const uint32_t carId3 = as<Vehicle>(self)->carId;
        const uint32_t kind3 = vehicleKind4 + 6;
        call.leave64(a0, a0Value5);
        call.leave(a1, kind3);
        call.leave(a2, carId3);
        call.leave(a3, 0x1f);
    }
    if (call.callGuest(8, kAnimationGetHandle, kHandle31)) return;
handle31:
    f[12] = f[20];
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kFrame31)) return;
frame31:
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleVehicleCleanUpFrame>(call.sp())->savedRa);
    if (wide(state) == 1ull)
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t v0Value = game + 0x1b0000u;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value + 0x3db8);
            v1Value = static_cast<int64_t>(wide(playerCount)) < 3;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, 0x1b0000);
        }
        if (wide(v1Value) == 0)
        {
            savedS1 = as<VehicleVehicleCleanUpFrame>(call.sp())->savedS1;
            call.leave64(s1, savedS1);
            self = call.reg(s1);
            goto doneTwo;
        }
        call.move(a0, s1);
        if (call.callGuest(8, kShadowRestoreVp, kShadowRestored)) return;
    shadowRestored:
        call.leave64(ra, as<VehicleVehicleCleanUpFrame>(call.sp())->savedRa);
    }
    savedS12 = as<VehicleVehicleCleanUpFrame>(call.sp())->savedS1;
    call.leave64(s1, savedS12);
    self = call.reg(s1);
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
    uint32_t product5;
    uint32_t swayX;
    uint32_t c1_5708;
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
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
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
    if (call.reg64(a1) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->steering)));
    }
    else
    {
        peelSwingMax = as<Vehicle>(vehicleSaved)->peelSwingMax;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half = 0x3f000000u;
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t product = bozo::fmul(ctx, peelSwingMax, half);
            as<Vehicle>(vehicleSaved)->peelFrames = 0;
            as<Vehicle>(vehicleSaved)->peelSwingRate = 0;
            as<Vehicle>(vehicleSaved)->peelSwing = 0;
            const uint32_t product2 = bozo::fmul(ctx, product, speedRatio);
            const uint32_t difference = bozo::fsub(ctx, peelSwingMax, product2);
            as<Vehicle>(vehicleSaved)->peelSwingAmplitude = difference;
            f[0] = product2;
            f[1] = difference;
            f[2] = speedRatio;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kCounted)) return;
    counted:
        call.leave64(v0, call.reg64(v0) & 0x1ull);
        if (call.reg64(v0) != 0)
        {
            peelSwingTarget = call.read<uint32_t>(0x4fa0b8); // 0.174533f
            f[0] = peelSwingTarget;
            as<Vehicle>(vehicleSaved)->peelSwingTarget = peelSwingTarget;
        }
        else
        {
            peelSwingTarget2 = call.read<uint32_t>(0x4fa0bc); // -0.174533f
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
        f[13] = call.read<uint32_t>(0x4fa0c0); // 1.5708f
         goto swingEase;
    }
    f[13] = call.read<uint32_t>(0x4fa0c4); // -1.5708f
swingEase:
    f[14] = call.read<uint32_t>(0x4fa0c8); // 0.02f
    f[15] = call.read<uint32_t>(0x4fa0cc); // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kSwung)) return;
swung:
    as<Vehicle>(vehicleSaved)->peelSwing = f[0];
    peelSwingAmplitude = as<Vehicle>(vehicleSaved)->peelSwingAmplitude;
    f[1] = peelSwingAmplitude;
    peelSwingMax2 = as<Vehicle>(vehicleSaved)->peelSwingMax;
    f[13] = peelSwingMax2;
    bozo::fcompare(ctx, bozo::ps2f::lt(peelSwingAmplitude, peelSwingMax2));
    if (!bozo::fcond(ctx))
        goto decayRead;
    f[14] = call.read<uint32_t>(0x4fa0d0); // 0.04f
    f[15] = call.read<uint32_t>(0x4fa0d4); // 0.001f
    f[12] = f[1];
    if (call.callGuest(8, kSmoothEasyIn, kPushed)) return;
pushed:
    f[1] = f[0];
    as<Vehicle>(vehicleSaved)->peelSwingAmplitude = f[0];
    goto decayRead;
rock:
    f[14] = call.read<uint32_t>(0x4fa0d8); // 0.02f
    f[15] = call.read<uint32_t>(0x4fa0dc); // 0.0001f
    f[13] = as<Vehicle>(vehicleSaved)->peelSwingTarget;
    if (call.callGuest(8, kSmoothEasyIn, kRateEased)) return;
rateEased:
    {
        const uint32_t frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t asFloat = bozo::ps2f::fromInt(frameTime2);
        as<Vehicle>(vehicleSaved)->peelSwingRate = f[0];
        const uint32_t peelSwing = as<Vehicle>(vehicleSaved)->peelSwing;
        c1_5708 = call.read<uint32_t>(0x4fa0e0); // 1.5708f
        const uint32_t product3 = bozo::fmul(ctx, f[0], asFloat);
        const uint32_t sum = bozo::fadd(ctx, peelSwing, product3);
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_5708, sum));
        as<Vehicle>(vehicleSaved)->peelSwing = sum;
        f[0] = product3;
        f[1] = asFloat;
        f[2] = sum;
        f[3] = c1_5708;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->peelSwing = c1_5708;
    }
    else
    {
        peelSwing3 = call.read<uint32_t>(0x4fa0e4); // -1.5708f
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
        const uint32_t c0_99 = call.read<uint32_t>(0x4fa0e8); // 0.99f
        const uint32_t peelSwing2 = as<Vehicle>(vehicleSaved)->peelSwing;
        const uint32_t product4 = bozo::fmul(ctx, f[1], c0_99);
        as<Vehicle>(vehicleSaved)->peelSwingAmplitude = product4;
        f[0] = product4;
        f[12] = peelSwing2;
    }
    if (call.callGuest(8, kSinf, kSwingSine)) return;
swingSine:
    peelSwingAmplitude2 = as<Vehicle>(vehicleSaved)->peelSwingAmplitude;
    f[1] = peelSwingAmplitude2;
    f[0] = bozo::fmul(ctx, f[0], peelSwingAmplitude2);
    goto eased;
fast:
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], 0u));
    call.leave(v1, 1);
    if (bozo::fcond(ctx))
        goto apply;
    f[14] = call.read<uint32_t>(0x4fa0ec); // 0.04f
    f[15] = call.read<uint32_t>(0x4fa0f0); // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kStraightened)) return;
straightened:
    as<Vehicle>(vehicleSaved)->peelSway = f[0];
    goto changed;
notPeeling:
    peelSway = as<Vehicle>(vehicleSaved)->peelSway;
    f[12] = peelSway;
    f[13] = 0;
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
        f[14] = call.read<uint32_t>(0x4fa0f4); // 0.08f
        f[15] = call.read<uint32_t>(0x4fa0f8); // 0.001f
         if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
    }
eased:
    as<Vehicle>(vehicleSaved)->peelSway = f[0];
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
        f[0] = f[0] ^ 0x80000000;
        c1_8 = call.read<uint32_t>(0x4fa0fc); // 1.8f
        f[2] = c1_8;
        call.leave(a0, vehicleSaved + 0xd0);
        as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->swayY = 0;
        call.move(a1, sp);
        product5 = bozo::fmul(ctx, bodyFrontY, c1_8);
        f[1] = product5;
        as<VehicleVehicleUpdatePeelingOutFrame>(call.sp())->swayZ = 0;
        call.leave(a2, vehicleSaved + 0x520);
        swayX = bozo::fmul(ctx, f[0], product5);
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
    uint32_t v0Value;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisSlideVehicle = 0x11a260, kTireInitJump = 0x18ad58, kTransform = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfMatrixFromNormal = 0x1dbef0, kTransformed = 0x1af120, kMatrixMade = 0x1af134, kTransformedByNormal = 0x1af148, kNormalized = 0x1af16c, kJumped = 0x1af258, kDirNormalized = 0x1af2d4, kSlid = 0x1af2f0, kTire = 0x1af1a0
    };
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave64(v0, call.reg64(a2) ^ 0x3e8ull);
    call.leave(s4, 0x32);
    if (call.reg64(v0) != 0)
        call.leave64(s4, call.reg64(a2));
    call.move(s3, a0);
    self = call.reg(s3);
    call.move(s2, a1);
    fvector = call.reg(s2);
    call.move(s6, a3);
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF22 = f[22];
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF21 = f[21];
    as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(s6) != 0)
    {
        {
            const uint32_t f1Value = call.reg(s4);
            const uint32_t asFloat = bozo::ps2f::fromInt(f1Value);
            const uint32_t c0_0075 = call.read<uint32_t>(0x4fa29c); // 0.0075f
            const uint32_t product = bozo::fmul(ctx, asFloat, c0_0075);
            f[0] = c0_0075;
            f[1] = asFloat;
            f[20] = product;
        }
    }
    else
    {
        f[20] = call.reg(s4);
        f[20] = bozo::ps2f::fromInt(f[20]);
    }
    {
        const uint32_t contactMode = as<Vehicle>(self)->contactMode;
        v0Value = static_cast<int64_t>(wide(contactMode)) < 3;
        const uint32_t s0Value = call.sp() + offsetof(VehicleVehicleReactToWeaponDamageFrame, localDirX);
        call.leave(v0, v0Value);
        call.leave(s0, s0Value);
    }
    if (wide(v0Value) != 0)
    {
        call.leave(a0, self + 0xd0);
        call.move(a1, s2);
        call.move(a2, s0);
        if (call.callGuest(8, kTransform, kTransformed)) return;
    transformed:
        f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    }
    else
    {
        call.move(a0, sp);
        call.leave(a1, self + 0xe0);
        if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixMade)) return;
    matrixMade:
        call.leave(s0, call.sp() + offsetof(VehicleVehicleReactToWeaponDamageFrame, localDirX));
        call.move(a0, sp);
        call.move(a1, s2);
        call.move(a2, s0);
        if (call.callGuest(8, kTransform, kTransformedByNormal)) return;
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
    c0_4 = call.read<uint32_t>(0x4fa2a0); // 0.4f
    f[0] = c0_4;
    bozo::fcompare(ctx, bozo::ps2f::lt(localDirZ2, c0_4));
    if (bozo::fcond(ctx))
    {
        as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirZ = 0;
    }
    f[22] = call.read<uint32_t>(0x4fa2a4); // 0.1f
    call.leave(s0, 0);
    f[21] = 0;
    call.leave(s5, static_cast<int64_t>(call.reg64(s4)) < 51);
    call.leave(fp, 1);
    call.leave(s1, self + 0x1a90);
    call.leave(s7, 2);
tire:
    inAir = as<Tire>(call.reg(s1))->inAir;
    call.leave(v0, inAir);
    if (wide(inAir) != 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto nextTire;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
    if (call.reg64(s0) == call.reg64(fp))
        goto corner1;
    if (call.reg64(v0) != 0)
    {
        f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
        if (call.reg64(s0) == 0)
            goto corner0;
        f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
        goto negateX;
    }
    f[1] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
    if (call.reg64(s0) == call.reg64(s7))
        goto corner2;
    f[0] = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
    goto negateX;
corner0:
    {
        const uint32_t localDirX2 = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirX;
        const uint32_t localDirY = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirY;
        const uint32_t f0Value = localDirX2 ^ 0x80000000;
        const uint32_t product2 = bozo::fmul(ctx, f[20], localDirY);
        const uint32_t product3 = bozo::fmul(ctx, f[20], f0Value);
        const uint32_t sum2 = bozo::fadd(ctx, product3, product2);
        f[0] = f0Value;
        f[1] = product2;
        f[12] = sum2;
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
        const uint32_t product4 = bozo::fmul(ctx, f[20], f[1]);
        const uint32_t product5 = bozo::fmul(ctx, f[20], f[0]);
        const uint32_t sum3 = bozo::fadd(ctx, product4, product5);
        f[0] = product5;
        f[12] = sum3;
    }
addZ:
    {
        const uint32_t localDirZ = as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->localDirZ;
        const uint32_t product6 = bozo::fmul(ctx, f[20], localDirZ);
        const uint32_t sum4 = bozo::fadd(ctx, f[12], product6);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], sum4));
        f[0] = product6;
        f[12] = sum4;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(s0, call.reg(s0) + 1);
    }
    else
    {
        fallDrop = as<Tire>(call.reg(s1))->fallDrop;
        f[0] = fallDrop;
        bozo::fcompare(ctx, bozo::ps2f::le(fallDrop, f[21]));
        call.move(a0, s3);
        if (bozo::fcond(ctx))
        {
            call.move(a1, s0);
            if (call.callGuest(8, kTireInitJump, kJumped)) return;
        }
    jumped:
        call.leave(s0, call.reg(s0) + 1);
    }
nextTire:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    call.leave(s1, call.reg(s1) + 0xf0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(v0, 0x32);
    if (call.reg64(s5) == 0)
        call.leave64(s4, 0x32ull);
    if (call.reg64(s6) != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
        if (!bozo::fcond(ctx))
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        }
        else
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
                goto done;
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        }
        call.leave(at, 0x3f000000); // 0.5f
        f[1] = 0x3f000000u;
        f[0] = f[0] & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x3f000000u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto done;
        call.move(a0, s2);
        call.move(a1, s2);
        if (call.callGuest(8, kMathfNormalize, kDirNormalized)) return;
    dirNormalized:
        f[12] = call.reg(s4);
        f[12] = bozo::ps2f::fromInt(f[12]);
        f[13] = call.read<uint32_t>(0x4fa2a8); // 0.08f
        call.move(a1, s2);
        call.move(a0, s3);
        if (call.callGuest(8, kCollisSlideVehicle, kSlid)) return;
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
    call.leave64(s4, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleReactToWeaponDamageFrame>(call.sp())->savedS1);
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
    uint32_t c1_5708;
    uint32_t angularStepWord;
    uint32_t angularStepWord8;
    uint32_t angularStepWord2;
    uint32_t rollRateY;
    uint32_t c0_174533;
    uint32_t speedRatio3;
    uint32_t product19;
    uint32_t angularStepWord4;
    uint32_t angularStepWord42;
    uint32_t angularStepWord43;
    uint32_t localHitY6;
    uint32_t c0_8;
    uint32_t localHitX3;
    uint32_t c1_57083;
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
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a1Value = call.reg64(a1);
        call.leave(v0, 0xc0);
        call.leave(v1, vehicleKind);
        call.leave64(s0, a1Value);
        call.leave64(s1, vehicle);
        vehicleSaved = call.reg(s1);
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
        c0_6 = call.read<uint32_t>(0x4fa1b4); // 0.6f
        f[1] = c0_6;
        const uint64_t a0Value2 = call.reg64(sp);
        as<Vehicle>(vehicleSaved)->rollOverTime = 0;
        const uint32_t a1Value2 = vehicleSaved + 0xe0;
        speed4 = bozo::fmul(ctx, speed3, c0_6);
        f[0] = speed4;
        as<Vehicle>(vehicleSaved)->rollCounter = 0;
        as<Vehicle>(vehicleSaved)->rolledOver = 1u;
        as<Vehicle>(vehicleSaved)->speed = speed4;
        call.leave(v0, 1);
        call.leave64(a0, a0Value2);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfMatrixFromNormal, kFrameMade)) return;
frameMade:
    call.move(a1, s0);
    call.move(a0, sp);
    call.leave(a2, call.sp() + offsetof(VehicleVehicleInitRollOverFrame, localHitX));
    if (call.callGuest(8, kTransform, kHitTurned)) return;
hitTurned:
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xd8);
    c0_707 = call.read<uint32_t>(0x4fa1b8); // 0.707f
    f[0] = eXCEPTION_TABLE_4f6e14 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_707, f[0]));
    localHitY5 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
    f[1] = localHitY5;
    if (bozo::fcond(ctx))
    {
        c0_9 = call.read<uint32_t>(0x4fa1bc); // 0.9f
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_9, localHitY5));
        f[0] = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitX;
        if (!bozo::fcond(ctx))
            goto notSteep;
        c1_5708 = call.read<uint32_t>(0x4fa1c0); // 1.5708f
        f[20] = call.read<uint32_t>(0x4fa1c4); // -1.5708f
        f[12] = bozo::fmul(ctx, f[0], c1_5708);
        if (call.callGuest(8, kCosf, kSteepCos1)) return;
    steepCos1:
        {
            const uint32_t c0_139626 = call.read<uint32_t>(0x4fa1c8); // 0.139626f
            const uint32_t orientationRightWord8 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t product = bozo::fmul(ctx, f[0], c0_139626);
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t product2 = bozo::fmul(ctx, orientationRightWord8, f[20]);
            const uint32_t product3 = bozo::fmul(ctx, product, speedRatio);
            f[0] = product;
            f[1] = c0_139626;
            f[2] = speedRatio;
            f[12] = product2;
            f[21] = product3;
        }
        if (call.callGuest(8, kCosf, kSteepCos2)) return;
    steepCos2:
        {
            const uint32_t localHitY = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t product4 = bozo::fmul(ctx, f[21], f[0]);
            const uint32_t orientationRightWord82 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t product5 = bozo::fmul(ctx, orientationRightWord82, f[20]);
            const uint32_t product6 = bozo::fmul(ctx, product4, localHitY);
            as<Vehicle>(vehicleSaved)->angularStepWord = product6;
            f[0] = product6;
            f[1] = localHitY;
            f[12] = product5;
        }
        if (call.callGuest(8, kSinf, kSteepSin)) return;
    steepSin:
        {
            const uint32_t product7 = bozo::fmul(ctx, f[21], f[0]);
            const uint32_t localHitY2 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t zero2 = 0;
            const uint32_t product8 = bozo::fmul(ctx, product7, localHitY2);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed, zero2));
            as<Vehicle>(vehicleSaved)->angularStepWord8 = product8;
            f[0] = product7;
            f[1] = zero2;
            f[2] = product8;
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
        const uint32_t c1_57082 = call.read<uint32_t>(0x4fa1cc); // 1.5708f
        const uint32_t product9 = bozo::fmul(ctx, localHitX2, c1_57082);
        f[0] = localHitX2;
        f[12] = product9;
    }
    if (call.callGuest(8, kSinf, kRollSin)) return;
rollSin:
    c0_174533 = call.read<uint32_t>(0x4fa1d0); // 0.174533f
    f[2] = c0_174533;
    call.leave(v1, 3);
    speedRatio3 = as<Vehicle>(vehicleSaved)->speedRatio;
    product19 = bozo::fmul(ctx, f[0], c0_174533);
    f[0] = product19;
    state = as<Vehicle>(vehicleSaved)->state;
    call.leave(v0, state);
    angularStepWord4 = bozo::fmul(ctx, product19, speedRatio3);
    f[1] = angularStepWord4;
    as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord4;
    if (wide(state) == 3ull)
    {
        call.leave(at, 0x3fe00000); // 1.75f
        {
            const uint32_t c1_75 = 0x3fe00000u;
            const uint32_t product10 = bozo::fmul(ctx, angularStepWord4, c1_75);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = product10;
            f[0] = product10;
        }
    }
    angularStepWord42 = as<Vehicle>(vehicleSaved)->angularStepWord4;
    f[0] = angularStepWord42;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_174533, angularStepWord42));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->angularStepWord4 = c0_174533;
    }
    else
    {
        angularStepWord43 = call.read<uint32_t>(0x4fa1d4); // -0.174533f
        f[1] = angularStepWord43;
        bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord42, angularStepWord43));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord43;
        }
    }
    localHitY6 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
    f[1] = localHitY6;
    c0_8 = call.read<uint32_t>(0x4fa1d8); // 0.8f
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_8, localHitY6));
    localHitX3 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitX;
    f[0] = localHitX3;
    if (bozo::fcond(ctx))
    {
        c1_57083 = call.read<uint32_t>(0x4fa1dc); // 1.5708f
        f[20] = call.read<uint32_t>(0x4fa1e0); // -1.5708f
        f[12] = bozo::fmul(ctx, localHitX3, c1_57083);
        if (call.callGuest(8, kCosf, kFlatCos1)) return;
    flatCos1:
        {
            const uint32_t c0_1396262 = call.read<uint32_t>(0x4fa1e4); // 0.139626f
            const uint32_t orientationRightWord83 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t product11 = bozo::fmul(ctx, f[0], c0_1396262);
            const uint32_t speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t product12 = bozo::fmul(ctx, orientationRightWord83, f[20]);
            const uint32_t product13 = bozo::fmul(ctx, product11, speedRatio2);
            f[0] = product11;
            f[1] = c0_1396262;
            f[2] = speedRatio2;
            f[12] = product12;
            f[21] = product13;
        }
        if (call.callGuest(8, kCosf, kFlatCos2)) return;
    flatCos2:
        {
            const uint32_t localHitY3 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t product14 = bozo::fmul(ctx, f[21], f[0]);
            const uint32_t orientationRightWord84 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
            const uint32_t product15 = bozo::fmul(ctx, orientationRightWord84, f[20]);
            const uint32_t product16 = bozo::fmul(ctx, product14, localHitY3);
            as<Vehicle>(vehicleSaved)->angularStepWord = product16;
            f[0] = product16;
            f[1] = localHitY3;
            f[12] = product15;
        }
        if (call.callGuest(8, kSinf, kFlatSin)) return;
    flatSin:
        {
            const uint32_t product17 = bozo::fmul(ctx, f[21], f[0]);
            const uint32_t localHitY4 = as<VehicleVehicleInitRollOverFrame>(call.sp())->localHitY;
            const uint32_t speed2 = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t zero3 = 0;
            const uint32_t product18 = bozo::fmul(ctx, product17, localHitY4);
            bozo::fcompare(ctx, bozo::ps2f::lt(speed2, zero3));
            as<Vehicle>(vehicleSaved)->angularStepWord8 = product18;
            f[0] = product17;
            f[1] = zero3;
            f[2] = product18;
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
    call.leave(s0, vehicleSaved + 0x1f0);
    c0_95 = call.read<uint32_t>(0x4fa1e8); // 0.95f
    f[1] = c0_95;
    call.leave(a0, vehicleSaved + 0x200);
    call.move(a1, s0);
    spinFactor2 = bozo::fmul(ctx, spinFactor, c0_95);
    f[0] = spinFactor2;
    as<Vehicle>(vehicleSaved)->spinFactor = spinFactor2;
    if (call.callGuest(8, kMathfCopyVector, kCopied200)) return;
copied200:
    call.leave(a0, vehicleSaved + 0x210);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfCopyVector, kCopied210)) return;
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
    uint32_t asInt;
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s0, a0);
    self = call.reg(s0);
    as<VehicleVehicleInitJumpFrame>(call.sp())->savedF21 = f[21];
    as<VehicleVehicleInitJumpFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(a1) == 1ull)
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
    call.leave(v0, call.reg64(a1) < 0x5ull);
    as<Vehicle>(self)->flags478Byte6 = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto type4;
    {
        const uint32_t v1Value = call.reg(a1) << 2;
        const uint32_t v1Value2 = v1Value + 0x4f1930u;
        jtVehicleInitJump = element<&GameConst::jtVehicleInitJump>(v1Value2);
        call.leave(v0, 0x4f1930u);
        call.leave(v1, v1Value2);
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
            const uint32_t c255 = 0x437f0000u;
            const uint32_t c0_36 = call.read<uint32_t>(0x4fa100); // 0.36f
            const uint32_t product = bozo::fmul(ctx, speedRatio, c255);
            const uint32_t product2 = bozo::fmul(ctx, speedRatio, c0_36);
            asInt = bozo::ps2f::toInt(product);
            f[0] = asInt;
            f[1] = product;
            f[2] = c0_36;
            f[20] = product2;
        }
        const uint32_t s3Value = asInt;
        const uint64_t caughtInTrapByte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1));
        call.leave(at, 0x437f0000);
        call.leave64(v0, caughtInTrapByte1);
        call.leave(s3, s3Value);
    }
    goto checkNoLift;
type1:
    {
        const uint32_t jumpLift = as<Vehicle>(self)->jumpLift;
        const uint32_t c0_9 = call.read<uint32_t>(0x4fa104); // 0.9f
        const uint32_t c0_33 = call.read<uint32_t>(0x4fa108); // 0.33f
        const uint32_t product3 = bozo::fmul(ctx, jumpLift, c0_9);
        const uint32_t smoothVelZ = as<Vehicle>(self)->smoothVelZ;
        const uint32_t product4 = bozo::fmul(ctx, product3, c0_33);
        const uint32_t sum = bozo::fadd(ctx, smoothVelZ, product4);
        bozo::fcompare(ctx, bozo::ps2f::lt(product3, sum));
        f[0] = product4;
        f[1] = c0_9;
        f[2] = sum;
        f[3] = jumpLift;
        f[20] = product3;
    }
    if (bozo::fcond(ctx))
    {
        f[20] = f[2];
    }
    call.leave(s3, 0x23);
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleCheckFreeHealth, kHealthChecked)) return;
healthChecked:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1)));
    goto checkNoLift;
type2:
    f[20] = call.read<uint32_t>(0x4fa10c); // 0.51f
    call.leave(s3, 0xf);
    goto readNoLift;
type3:
    f[20] = call.read<uint32_t>(0x4fa110); // 0.69f
    call.leave(s3, 0x19);
    goto readNoLift;
type4:
    f[20] = call.read<uint32_t>(0x4fa114); // 0.9f
    call.leave(s3, 0x2d);
readNoLift:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(self)->caughtInTrapByte1)));
checkNoLift:
    call.leave64(ra, as<VehicleVehicleInitJumpFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    {
        const uint32_t smoothVelZ2 = as<Vehicle>(self)->smoothVelZ;
        const uint32_t c0_51 = call.read<uint32_t>(0x4fa118); // 0.51f
        const uint32_t sum2 = bozo::fadd(ctx, smoothVelZ2, c0_51);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], sum2));
        f[0] = c0_51;
        f[1] = sum2;
    }
    if (bozo::fcond(ctx))
    {
        f[20] = f[1];
    }
    f[21] = 0;
    call.leave(s1, 0);
    call.leave(s6, 3);
    call.leave(s5, 4);
    call.leave(s2, self + 0x220);
    call.leave(s4, 1);
    call.leave(v0, as<Vehicle>(self)->jumpTireSkip);
tire:
    if (call.reg64(v0) == call.reg64(s6))
    {
        call.leave(v0, call.reg(s1) - 0x1);
    }
    else
    {
        call.move(a0, s0);
        if (call.reg64(v0) != call.reg64(s5))
            goto jumpTire;
        call.leave(v0, call.reg(s1) - 0x2);
    }
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, call.reg(s1) + 1);
        goto nextTire;
    }
    call.move(a0, s0);
jumpTire:
    call.move(a1, s1);
    f[12] = f[20];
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
        speed2 = bozo::fmul(ctx, speed, f[0]);
        f[1] = speed2;
        as<Vehicle>(self)->speed = speed2;
        if (call.callGuest(8, kMathfRotationFromVector, kRotationMade)) return;
    rotationMade:
        as<Vehicle>(self)->driveAnglesWord = 0;
        call.leave(a0, self + 0x190);
        call.move(a1, s2);
        if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade)) return;
    matrixMade:
        as<Vehicle>(self)->driveMatrixReset = call.reg(s4);
        call.leave(v0, as<Vehicle>(self)->state);
    }
    if (call.reg64(v0) != call.reg64(s4))
    {
        call.leave(s1, call.reg(s1) + 1);
    }
    else
    {
        controller = as<Vehicle>(self)->controller;
        call.leave(a0, controller);
        if (wide(controller) == 0)
        {
            call.leave(s1, call.reg(s1) + 1);
            goto nextTire;
        }
        padPort = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort);
        call.leave(a1, 1);
        if (static_cast<int64_t>(wide(padPort)) >= 0)
        {
            call.leave(a2, 0);
            call.move(a3, s3);
            if (call.callGuest(8, kInputSetActuator, kActuated)) return;
        }
    actuated:
        call.leave(s1, call.reg(s1) + 1);
    }
nextTire:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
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
    call.leave64(s1, as<VehicleVehicleInitJumpFrame>(call.sp())->savedS1);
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
    uint32_t v0Value2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleUpdate = 0x10e280, kAddMessage = 0x112358, kGrimUpdate = 0x136618, kPlayIceThawedSound = 0x16cfc0, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kAnimationGetHandle = 0x1bdc20, kAnimationStartReverse = 0x1bdee0, kAnimationPause = 0x1be190, kAnimationIsRunning = 0x1be660, kHierSetSwitch = 0x1d4ff8, kParticleCreateFx = 0x1e6610, kClear = 0x21d0b8, kCleared = 0x1a8dfc, kPaused = 0x1a8e24, kHandle1 = 0x1a8e4c, kRunningChecked = 0x1a8e54, kReversed1 = 0x1a8e68, kHandle2 = 0x1a8e88, kReversed2 = 0x1a8e94, kHandle3 = 0x1a8ebc, kReversed3 = 0x1a8ec8, kHandle4 = 0x1a8ee8, kReversed4 = 0x1a8ef4, kMessageAdded = 0x1a8f2c, kFxCreated = 0x1a8f4c, kThawSounded = 0x1a8f54, kSwitch2044Off = 0x1a8f6c, kSwitch2048Off = 0x1a8f78, kSwitch2774Off = 0x1a8fac, kChargeSoundEnded = 0x1a8fb4, kListSwitchOff = 0x1a8fd0, kGrimUpdated = 0x1a8ff4, kAxleUpdated = 0x1a900c, kListSwitch = 0x1a8fb8
    };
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
        call.leave64(s2, vehicle);
        vehicleSaved = call.reg(s2);
    }
    if (frozen == 0)
        goto notFrozen;
    {
        const uint32_t freezeFrame = as<Vehicle>(vehicleSaved)->freezeFrame;
        const uint32_t a0Value2 = vehicleSaved + 0x584;
        const uint32_t padButtonsByte1 = as<Vehicle>(vehicleSaved)->padButtonsByte1;
        const uint32_t freezeFrame2 = freezeFrame + 1;
        const uint32_t padButtonsByte2 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
        as<Vehicle>(vehicleSaved)->freezeFrame = freezeFrame2;
        call.leave(v0, freezeFrame2);
        call.leave(a0, a0Value2);
        call.leave(a2, 0x12);
        call.leave(s0, padButtonsByte2);
        call.leave(s1, padButtonsByte1);
        padButtonsByte = call.reg(s1);
    }
    if (call.callGuest(8, kClear, kCleared)) return;
cleared:
    vehicleKind3 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(a1, vehicleKind3);
    call.leave(v0, 0xc0);
    as<Vehicle>(vehicleSaved)->padButtonsByte1 = padButtonsByte;
    as<Vehicle>(vehicleSaved)->padButtonsByte2 = call.reg(s0);
    if (wide(vehicleKind3) == 0xc0ull)
    {
        sweetToothArmed = as<Vehicle>(vehicleSaved)->sweetToothArmed;
        call.leave(v0, sweetToothArmed);
        if (wide(sweetToothArmed) == 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
            goto checkFrames;
        }
        call.leave(a0, vehicleSaved + 0x2a5c);
        if (call.callGuest(8, kAnimationPause, kPaused)) return;
    paused:
        call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
checkFrames:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 171);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 241);
        if (c)
            goto lateChecked;
    }
    call.leave(a2, as<Vehicle>(vehicleSaved)->carId);
    call.leave(a1, call.reg(a1) + 0xe);
    call.move(a0, sp);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kHandle1)) return;
handle1:
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationIsRunning, kRunningChecked)) return;
runningChecked:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->freezeFrame);
    }
    else
    {
        call.move(a0, sp);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kReversed1)) return;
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
                call.leave(a1, kind);
                call.leave(a2, carId);
                call.leave(a3, 1);
            }
            if (call.callGuest(8, kAnimationGetHandle, kHandle2)) return;
        handle2:
            call.move(a0, sp);
            call.leave(a1, 0);
            if (call.callGuest(8, kAnimationStartReverse, kReversed2)) return;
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
    call.leave(a2, as<Vehicle>(vehicleSaved)->carId);
    call.leave(a1, call.reg(a1) + 0xe);
    call.move(a0, sp);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kHandle3)) return;
handle3:
    call.move(a0, sp);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStartReverse, kReversed3)) return;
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
            call.leave(a1, kind2);
            call.leave(a2, carId2);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kHandle4)) return;
    handle4:
        call.move(a0, sp);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kReversed4)) return;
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
            v0Value2 = static_cast<int64_t>(wide(frozenTime)) < 61;
            call.leave(v0, v0Value2);
        }
        if (wide(v0Value2) != 0)
        {
            as<Vehicle>(vehicleSaved)->frozenTime = 0;
            goto thawed;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xdd);
        call.leave(a3, as<Vehicle>(vehicleSaved)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kMessageAdded)) return;
    messageAdded:
        {
            const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
            f[12] = 0x3f000000u;
            f[13] = 0;
            const uint32_t a0Value3 = cs + 0x10;
            call.leave(at, 0x3f000000);
            call.leave(a0, a0Value3);
            call.leave(a1, 0x2a);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kFxCreated)) return;
    fxCreated:
        call.leave(a0, vehicleSaved + 0x2b20);
        if (call.callGuest(8, kPlayIceThawedSound, kThawSounded)) return;
    thawSounded:
        as<Vehicle>(vehicleSaved)->frozenTime = 0;
    }
thawed:
    call.leave(a1, 0);
    as<Vehicle>(vehicleSaved)->freezeFrame = 0;
    as<Vehicle>(vehicleSaved)->frozen = 0;
    call.leave(a0, as<Vehicle>(vehicleSaved)->freezeSwitch);
    if (call.callGuest(8, kHierSetSwitch, kSwitch2044Off)) return;
switch2044Off:
    call.leave(a0, as<Vehicle>(vehicleSaved)->freezeSwitch2);
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kSwitch2048Off)) return;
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
    call.leave(s0, 0);
    call.leave(a0, as<Vehicle>(vehicleSaved)->weaponNode[1]);
    if (call.callGuest(8, kHierSetSwitch, kSwitch2774Off)) return;
switch2774Off:
    call.leave(a0, vehicleSaved + 0x2820);
    if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kChargeSoundEnded)) return;
chargeSoundEnded:
    call.leave(v0, as<Vehicle>(vehicleSaved)->kind32Node);
    // type: v0 HierSwitchList
listSwitch:
    // type: v0 HierSwitchList
    {
        const uint32_t v1Value = call.reg(s0) << 2;
        const uint32_t s0Value = call.reg(s0) + 1;
        const uint32_t v0Value3 = call.reg(v0) + v1Value;
        const uint32_t switchNodes = element<&HierSwitchList::switchNodes>(v0Value3 + 0x20);
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value);
        call.leave(a0, switchNodes);
        call.leave(a1, 0);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kHierSetSwitch, kListSwitchOff)) return;
listSwitchOff:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6);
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
    call.move(a0, s2);
    if (call.callGuest(8, kGrimUpdate, kGrimUpdated)) return;
grimUpdated:
    call.leave64(ra, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedRa);
    goto done;
notGrim:
    call.leave64(ra, as<VehicleVehicleUpdateAnimationsFrame>(call.sp())->savedRa);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.move(a0, s2);
        if (call.callGuest(8, kAxleUpdate, kAxleUpdated)) return;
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
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        f[20] = f[12];
        const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle))->cs;
        const uint32_t a0Value2 = cs + 0x10;
        call.leave(a0, a0Value2);
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
        call.leave(s2, 0);
    }
    if (call.callGuest(8, kMathfCopyVector, kPositionSet)) return;
positionSet:
    {
        f[12] = 0;
        f[14] = f[20];
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = 0u;
        const uint32_t a0Value3 = cs2 + 0x60;
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAnglesSet)) return;
anglesSet:
    {
        const uint32_t cs3 = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t a1Value = cs3 + 0x60;
        const uint32_t angles = cs3 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixMade)) return;
matrixMade:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicleSaved)->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t c10 = 0x41200000u;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t sum = bozo::fadd(ctx, positionZ, c10);
            as<HierCsPool>(hierCsPool)->positionZ = sum;
            f[0] = sum;
            f[1] = c10;
        }
        const uint32_t s1Value = vehicleSaved + 0x1d0;
        const uint32_t tire12 = vehicleSaved + 0x1b80;
        const uint32_t s4Value = vehicleSaved + 0xd0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire1 = tire12;
        const uint32_t s5Value = vehicleSaved + 0x250;
        const uint32_t tire22 = vehicleSaved + 0x1c70;
        const uint32_t s6Value = vehicleSaved + 0x260;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire2 = tire22;
        const uint32_t s7Value = vehicleSaved + 0x50;
        const uint32_t tire32 = vehicleSaved + 0x1d60;
        const uint32_t fpValue = vehicleSaved + 0x1e0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->tire3 = tire32;
        const uint32_t s3Value = vehicleSaved + 0x1a90;
        const uint32_t slideVector = vehicleSaved + 0xe0;
        as<VehicleVehicleSetToPositionFrame>(call.sp())->slideVector = slideVector;
        call.leave(at, 0x41200000);
        call.leave(v0, slideVector);
        call.leave(a0, hierCsPool);
        call.leave(s1, s1Value);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
        call.leave(fp, fpValue);
    }
    goto drop;
raise:
    call.leave(at, 0x41a00000); // 20.0f
    {
        const uint32_t c20 = 0x41a00000u;
        const uint32_t sum2 = bozo::fadd(ctx, f[2], c20);
        as<Vehicle>(call.reg(a3) - 0x1eb8)->smoothVelZ = sum2;
        f[0] = sum2;
    }
drop:
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, sp);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kGroundFound)) return;
groundFound:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicleSaved)->cs;
        // type: hierCsPool2 HierCsPool
        f[3] = f[0];
        const uint32_t game = sdata->game;
        positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
        f[2] = positionZ2;
        const uint32_t v0Value5 = game + 0x1b0000u;
        f[1] = bozo::fsub(ctx, positionZ2, f[3]);
        f[0] = fieldAt<&TheGame::defaultGroundHeight>(v0Value5 + 0x3d78);
        call.leave(v0, v0Value5);
        call.leave(v1, 0x1b0000);
        call.leave(a3, hierCsPool2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.move(a0, a3);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 4);
        call.leave(s2, call.reg(s2) + 1);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kRaise)) return;
            goto raise;
        }
    }
    bottomZ = as<Vehicle>(vehicleSaved)->bottomZ;
    call.leave(a1, call.reg(a3) + 0x20);
    call.move(a0, s0);
    call.move(a2, sp);
    {
        const uint32_t sum3 = bozo::fadd(ctx, f[3], bottomZ);
        const uint32_t zero2 = 0;
        const uint32_t difference = bozo::fsub(ctx, f[2], sum3);
        as<HierCsPool>(call.reg(a3))->positionZ = difference;
        f[0] = difference;
        f[20] = zero2;
    }
    if (call.callGuest(8, kTireUpdateRotationFromPlane, kTiresTurned)) return;
tiresTurned:
    call.leave(a0, as<Vehicle>(vehicleSaved)->cs);
    if (call.callGuest(8, kHdReparentCsGrid, kReparented)) return;
reparented:
    {
        const uint32_t cs4 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t s1Value2 = call.reg64(s1);
        const uint32_t a1Value2 = cs4 + 0x10;
        call.leave64(a0, s1Value2);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopied1d0)) return;
copied1d0:
    {
        const uint32_t cs5 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t a1Value3 = cs5 + 0x20;
        call.leave64(a0, s4Value2);
        call.leave(a1, a1Value3);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kCopiedD0)) return;
copiedD0:
    call.move(a0, s5);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfCopyVector, kCopied250)) return;
copied250:
    {
        const uint32_t cs6 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t s6Value2 = call.reg64(s6);
        const uint32_t a1Value4 = cs6 + 0x10;
        call.leave64(a0, s6Value2);
        call.leave(a1, a1Value4);
    }
    if (call.callGuest(8, kMathfCopyVector, kCopied260)) return;
copied260:
    {
        const uint32_t cs7 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t s7Value2 = call.reg64(s7);
        const uint32_t a1Value5 = cs7 + 0x20;
        call.leave64(a0, s7Value2);
        call.leave(a1, a1Value5);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kCopied50)) return;
copied50:
    {
        const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
        const uint64_t fpValue2 = call.reg64(fp);
        f[12] = f[20];
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->prevFrameTime = frameTime;
        f[14] = f[20];
        call.leave(v0, frameTime);
        call.leave64(a0, fpValue2);
    }
    if (call.callGuest(8, kMathfSetFVector, kZeroed1e0)) return;
zeroed1e0:
    as<Vehicle>(vehicleSaved)->smoothVelZ = f[20];
    call.move(a0, s0);
    call.move(a1, s3);
    if (call.callGuest(8, kTireInitializeFreeFall, kTire1)) return;
tire1:
    call.leave(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire1);
    call.move(a0, s0);
    if (call.callGuest(8, kTireInitializeFreeFall, kTire2)) return;
tire2:
    call.leave(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire2);
    call.move(a0, s0);
    if (call.callGuest(8, kTireInitializeFreeFall, kTire3)) return;
tire3:
    call.leave(a1, as<VehicleVehicleSetToPositionFrame>(call.sp())->tire3);
    call.move(a0, s0);
    if (call.callGuest(8, kTireInitializeFreeFall, kTire4)) return;
tire4:
    f[13] = call.read<uint32_t>(0x4f95dc); // 0.08f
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
        call.move(a1, s3);
        call.move(a0, s0);
        if (call.callGuest(8, kTireInitializeFreeFall, kTire1Again)) return;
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
        call.leave(a0, vehicleSaved + 0x584);
        call.leave(a1, 0);
        call.leave(a2, 0x12);
        if (call.callGuest(8, kClear, kCleared)) return;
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
// 0x140 no offset, 0.4; 0x60, 0xc0, 0x100, 0x180 offset (0, 0, 3), 1.25; 0x1a0 (0, 0, 6), 1.75; 0x1c0 and 0x220
// (0, -5, 9), 2.5; 0x1e0 the same, or (0, -15, 15), 3.5 when not a player (+0x580 not 1) in game mode 0xe (the game's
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
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
        call.leave(s1, 1);
    }
    if (onFire != 1ull)
    {
        call.leave(v1, as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind);
    }
    else
    {
        as<Vehicle>(vehicleSaved)->fireTime = 0;
        goto burning;
    }
    {
        const bool c = call.reg64(v1) == 0x100ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 257);
        if (c)
            goto fireAt3;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x80);
        if (!c)
        {
            {
                const bool c = call.reg64(v1) == 0x80ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 129);
                if (c)
                    goto plainFire;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x40);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v1) == 0x40ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 65);
                        if (c)
                            goto plainFire;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x20);
                        if (!c)
                        {
                            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                            if (call.reg64(v1) == 0x20ull)
                                goto plainFire;
                            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                            goto done;
                        }
                    }
                    call.leave(v0, 0x60);
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == 0x60ull)
                        goto fireAt3;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            {
                const bool c = call.reg64(v1) == 0xc0ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 193);
                if (c)
                    goto fireAt3;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0xa0);
                if (!c)
                {
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == 0xa0ull)
                        goto plainFire;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            call.leave(v0, 0xe0);
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == 0xe0ull)
                goto plainFire;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = call.reg64(v1) == 0x180ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 385);
        if (c)
            goto fireAt3;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x140);
        if (!c)
        {
            {
                const bool c = call.reg64(v1) == 0x140ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 321);
                if (c)
                    goto smallFire;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x120);
                if (!c)
                {
                    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == 0x120ull)
                        goto plainFire;
                    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
                    goto done;
                }
            }
            call.leave(v0, 0x160);
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == 0x160ull)
                goto plainFire;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = call.reg64(v1) == 0x1c0ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 449);
        if (c)
            goto fireAt9;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (!c)
        {
            call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == 0x1a0ull)
                goto fireAt6;
            call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
            goto done;
        }
    }
    {
        const bool c = call.reg64(v1) == 0x1e0ull;
        call.leave(v0, 0x220);
        if (c)
            goto kind1e0;
    }
    call.leave64(ra, as<VehicleSetCarOnFireFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
        goto fireAt9;
    call.leave64(s1, as<VehicleSetCarOnFireFrame>(call.sp())->savedS1);
    goto done;
plainFire:
    {
        const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x3f800000u;
        const uint32_t a0Value2 = vehicleSaved + 0x1d0;
        f[13] = 0;
        const uint32_t a1Value = cs + 0x20;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value);
        call.leave(a2, 0x3c);
        call.leave(a3, 0);
    }
    goto createFx;
smallFire:
    {
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        const uint32_t a0Value3 = vehicleSaved + 0x1d0;
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = call.read<uint32_t>(0x4fa2b4); // 0.4f
        const uint32_t a1Value2 = cs2 + 0x20;
        f[13] = 0;
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value2);
        call.leave(a2, 0x3c);
        call.leave(a3, 0);
    }
    goto createFx;
fireAt3:
    {
        f[20] = 0;
        const uint64_t a0Value4 = call.reg64(sp);
        f[14] = 0x40400000u;
        f[12] = 0u;
        f[13] = 0u;
        f[15] = 0u;
        call.leave(at, 0x40400000);
        call.leave64(a0, a0Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kOffset3)) return;
offset3:
    {
        const uint32_t cs3 = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x3fa00000u;
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t a1Value3 = cs3 + 0x20;
        const uint32_t a0Value5 = vehicleSaved + 0x1d0;
        call.leave(at, 0x3fa00000);
        call.leave(v0, 1);
        call.leave(a0, a0Value5);
        call.leave(a1, a1Value3);
    }
    goto withOffset;
fireAt6:
    {
        f[20] = 0;
        const uint64_t a0Value6 = call.reg64(sp);
        f[14] = 0x40c00000u;
        f[12] = 0u;
        f[13] = 0u;
        f[15] = 0u;
        call.leave(at, 0x40c00000);
        call.leave64(a0, a0Value6);
    }
    if (call.callGuest(8, kMathfSetFVector, kOffset6)) return;
offset6:
    {
        const uint32_t cs4 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = 0x3fe00000u;
        const uint32_t a0Value7 = vehicleSaved + 0x1d0;
        call.leave(at, 0x3fe00000);
        call.leave(a0, a0Value7);
        call.leave(a1, cs4);
    }
    goto modelMatrix;
fireAt9:
    {
        f[20] = 0;
        const uint64_t a0Value8 = call.reg64(sp);
        f[13] = 0xc0a00000u;
        f[14] = 0x41100000u;
        f[12] = 0u;
        f[15] = 0u;
        call.leave(at, 0x41100000);
        call.leave64(a0, a0Value8);
    }
    if (call.callGuest(8, kMathfSetFVector, kOffset9)) return;
offset9:
    {
        const uint32_t cs5 = as<Vehicle>(vehicleSaved)->cs;
        f[12] = 0x40200000u;
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t a1Value4 = cs5 + 0x20;
        const uint32_t a0Value9 = vehicleSaved + 0x1d0;
        call.leave(at, 0x40200000);
        call.leave(v0, 1);
        call.leave(a0, a0Value9);
        call.leave(a1, a1Value4);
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
                const uint32_t v0Value = game + 0x1b0000u;
                level = fieldAt<&TheGame::level>(v0Value + 0x3db0);
                call.leave(v0, v0Value);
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
        f[20] = 0;
        const uint64_t a0Value10 = call.reg64(sp);
        f[13] = 0xc0a00000u;
        f[14] = 0x41100000u;
        f[12] = 0u;
        f[15] = 0u;
        call.leave(at, 0x41100000);
        call.leave64(a0, a0Value10);
    }
    if (call.callGuest(8, kMathfSetFVector, kOffset9Kind1e0)) return;
offset9Kind1e0:
    {
        const uint32_t cs6 = as<Vehicle>(vehicleSaved)->cs;
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        f[12] = 0x40200000u;
        const uint32_t a0Value11 = vehicleSaved + 0x1d0;
        call.leave(at, 0x40200000);
        call.leave(a0, a0Value11);
        call.leave(a1, cs6);
    }
    goto modelMatrix;
fireAt15:
    {
        f[20] = 0;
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
        f[13] = f[20];
        as<Vehicle>(vehicleSaved)->onFire = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(s1)));
        const uint32_t a0Value12 = vehicleSaved + 0x1d0;
        f[12] = 0x40600000u;
        call.leave(at, 0x40600000);
        call.leave(a0, a0Value12);
        call.leave(a1, cs7);
    }
modelMatrix:
    call.leave(a1, call.reg(a1) + 0x20);
withOffset:
    call.leave(a2, 0x3c);
    call.move(a3, sp);
createFx:
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kParticleCreateFx, kFxStarted)) return;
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
    uint32_t v1Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayIceChopSound = 0x16ceb0, kVehicleInitJump = 0x1abd80, kInputGetInput = 0x1d8770, kViewToggleSplitScreen = 0x1fe348, kClear = 0x21d0b8, kArmedButton1 = 0x1a90e8, kArmedButton2 = 0x1a9100, kArmedButton3 = 0x1a9118, kArmedButton4 = 0x1a9130, kArmedButton5 = 0x1a9148, kArmedButton6 = 0x1a9160, kArmedButton7 = 0x1a9178, kArmedButton8 = 0x1a9190, kArmedButton9 = 0x1a91a8, kArmedButton10 = 0x1a91c0, kArmedButton11 = 0x1a91d8, kArmedButton12 = 0x1a91f0, kJumped = 0x1a9208, kChopSounded = 0x1a9228, kHeldButton1 = 0x1a923c, kHeldButton2 = 0x1a9254, kHeldButton3 = 0x1a926c, kHeldButton4 = 0x1a9284, kHeldButton5 = 0x1a929c, kHeldButton6 = 0x1a92b4, kHeldButton7 = 0x1a92cc, kHeldButton8 = 0x1a92e4, kHeldButton9 = 0x1a92fc, kHeldButton10 = 0x1a9314, kHeldButton11 = 0x1a932c, kHeldButton12 = 0x1a9344, kCleared = 0x1a936c, kRead400 = 0x1a938c, kRead800 = 0x1a93a0, kRead1000 = 0x1a93cc, kToggled = 0x1a93f0
    };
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
        call.leave64(s2, vehicle);
        vehicleSaved = call.reg(s2);
    }
    if (iceChopArmed == 0)
        goto notArmed;
    {
        const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
        // type: combo Combo
        const uint32_t padPort = as<Combo>(combo)->padPort;
        call.leave(v0, combo);
        call.leave(a1, padPort);
    }
    if (call.callGuest(8, kInputGetInput, kArmedButton1)) return;
armedButton1:
    if (call.reg64(v0) != 0)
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
            call.leave(a0, 0x100);
            call.leave(a1, padPort2);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton2)) return;
    armedButton2:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo3 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo3 Combo
            const uint32_t padPort3 = as<Combo>(combo3)->padPort;
            call.leave(v0, combo3);
            call.leave(a0, 0x800);
            call.leave(a1, padPort3);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton3)) return;
    armedButton3:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo4 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo4 Combo
            const uint32_t padPort4 = as<Combo>(combo4)->padPort;
            call.leave(v0, combo4);
            call.leave(a0, 0x200);
            call.leave(a1, padPort4);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton4)) return;
    armedButton4:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo5 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo5 Combo
            const uint32_t padPort5 = as<Combo>(combo5)->padPort;
            call.leave(v0, combo5);
            call.leave(a0, 0x4000);
            call.leave(a1, padPort5);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton5)) return;
    armedButton5:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo6 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo6 Combo
            const uint32_t padPort6 = as<Combo>(combo6)->padPort;
            call.leave(v0, combo6);
            call.leave64(a0, 0x8000ull);
            call.leave(a1, padPort6);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton6)) return;
    armedButton6:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo7 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo7 Combo
            const uint32_t padPort7 = as<Combo>(combo7)->padPort;
            call.leave(v0, combo7);
            call.leave(a0, 0x2000);
            call.leave(a1, padPort7);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton7)) return;
    armedButton7:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo8 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo8 Combo
            const uint32_t padPort8 = as<Combo>(combo8)->padPort;
            call.leave(v0, combo8);
            call.leave(a0, 0x1000);
            call.leave(a1, padPort8);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton8)) return;
    armedButton8:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo9 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo9 Combo
            const uint32_t padPort9 = as<Combo>(combo9)->padPort;
            call.leave(v0, combo9);
            call.leave(a0, 0x80);
            call.leave(a1, padPort9);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton9)) return;
    armedButton9:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo10 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo10 Combo
            const uint32_t padPort10 = as<Combo>(combo10)->padPort;
            call.leave(v0, combo10);
            call.leave(a0, 0x20);
            call.leave(a1, padPort10);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton10)) return;
    armedButton10:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo11 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo11 Combo
            const uint32_t padPort11 = as<Combo>(combo11)->padPort;
            call.leave(v0, combo11);
            call.leave(a0, 0x10);
            call.leave(a1, padPort11);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton11)) return;
    armedButton11:
        if (call.reg64(v0) != 0)
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
            goto chop;
        }
        {
            const uint32_t combo12 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo12 Combo
            const uint32_t padPort12 = as<Combo>(combo12)->padPort;
            call.leave(v0, combo12);
            call.leave(a0, 0x40);
            call.leave(a1, padPort12);
        }
        if (call.callGuest(8, kInputGetInput, kArmedButton12)) return;
    armedButton12:
        if (call.reg64(v0) == 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        as<Vehicle>(vehicleSaved)->iceChopArmed = 0;
    }
chop:
    call.move(a0, s2);
    call.leave(a1, 3);
    if (call.callGuest(8, kVehicleInitJump, kJumped)) return;
jumped:
    {
        const uint32_t frozenTime = as<Vehicle>(vehicleSaved)->frozenTime;
        const uint32_t a0Value3 = vehicleSaved + 0x2b20;
        const uint32_t freezeFrame = as<Vehicle>(vehicleSaved)->freezeFrame;
        const uint32_t frozenTime2 = frozenTime + 0xd;
        const uint32_t freezeFrame2 = freezeFrame + 0xd;
        as<Vehicle>(vehicleSaved)->frozenTime = frozenTime2;
        as<Vehicle>(vehicleSaved)->freezeFrame = freezeFrame2;
        call.leave(v0, freezeFrame2);
        call.leave(v1, frozenTime2);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kPlayIceChopSound, kChopSounded)) return;
chopSounded:
    call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
    goto clearInputs;
notArmed:
    {
        const uint32_t combo13 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo13 Combo
        const uint32_t padPort13 = as<Combo>(combo13)->padPort;
        call.leave(v0, combo13);
        call.leave(a1, padPort13);
    }
    if (call.callGuest(8, kInputGetInput, kHeldButton1)) return;
heldButton1:
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
    }
    else
    {
        {
            const uint32_t combo14 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo14 Combo
            const uint32_t padPort14 = as<Combo>(combo14)->padPort;
            call.leave(v0, combo14);
            call.leave(a0, 0x100);
            call.leave(a1, padPort14);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton2)) return;
    heldButton2:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo15 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo15 Combo
            const uint32_t padPort15 = as<Combo>(combo15)->padPort;
            call.leave(v0, combo15);
            call.leave(a0, 0x800);
            call.leave(a1, padPort15);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton3)) return;
    heldButton3:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo16 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo16 Combo
            const uint32_t padPort16 = as<Combo>(combo16)->padPort;
            call.leave(v0, combo16);
            call.leave(a0, 0x200);
            call.leave(a1, padPort16);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton4)) return;
    heldButton4:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo17 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo17 Combo
            const uint32_t padPort17 = as<Combo>(combo17)->padPort;
            call.leave(v0, combo17);
            call.leave(a0, 0x4000);
            call.leave(a1, padPort17);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton5)) return;
    heldButton5:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo18 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo18 Combo
            const uint32_t padPort18 = as<Combo>(combo18)->padPort;
            call.leave(v0, combo18);
            call.leave64(a0, 0x8000ull);
            call.leave(a1, padPort18);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton6)) return;
    heldButton6:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo19 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo19 Combo
            const uint32_t padPort19 = as<Combo>(combo19)->padPort;
            call.leave(v0, combo19);
            call.leave(a0, 0x2000);
            call.leave(a1, padPort19);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton7)) return;
    heldButton7:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo20 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo20 Combo
            const uint32_t padPort20 = as<Combo>(combo20)->padPort;
            call.leave(v0, combo20);
            call.leave(a0, 0x1000);
            call.leave(a1, padPort20);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton8)) return;
    heldButton8:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo21 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo21 Combo
            const uint32_t padPort21 = as<Combo>(combo21)->padPort;
            call.leave(v0, combo21);
            call.leave(a0, 0x80);
            call.leave(a1, padPort21);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton9)) return;
    heldButton9:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo22 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo22 Combo
            const uint32_t padPort22 = as<Combo>(combo22)->padPort;
            call.leave(v0, combo22);
            call.leave(a0, 0x20);
            call.leave(a1, padPort22);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton10)) return;
    heldButton10:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo23 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo23 Combo
            const uint32_t padPort23 = as<Combo>(combo23)->padPort;
            call.leave(v0, combo23);
            call.leave(a0, 0x10);
            call.leave(a1, padPort23);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton11)) return;
    heldButton11:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            const uint32_t combo24 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo24 Combo
            const uint32_t padPort24 = as<Combo>(combo24)->padPort;
            call.leave(v0, combo24);
            call.leave(a0, 0x40);
            call.leave(a1, padPort24);
        }
        if (call.callGuest(8, kInputGetInput, kHeldButton12)) return;
    heldButton12:
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->padButtonsByte1);
            goto clearInputs;
        }
        {
            as<Vehicle>(vehicleSaved)->iceChopArmed = 1u;
            const uint32_t padButtonsByte1 = as<Vehicle>(vehicleSaved)->padButtonsByte1;
            call.leave(v0, 1);
            call.leave(s1, padButtonsByte1);
        }
    }
clearInputs:
    call.leave(a0, vehicleSaved + 0x584);
    padButtonsByte22 = as<Vehicle>(vehicleSaved)->padButtonsByte2;
    call.leave(s0, padButtonsByte22);
    padButtonsByte2 = call.reg(s0);
    call.leave(a1, 0);
    call.leave(a2, 0x12);
    if (call.callGuest(8, kClear, kCleared)) return;
cleared:
    {
        as<Vehicle>(vehicleSaved)->prevMask400 = call.reg(s1);
        as<Vehicle>(vehicleSaved)->prevMask800 = padButtonsByte2;
        as<Vehicle>(vehicleSaved)->padButtonsByte1 = call.reg(s1);
        as<Vehicle>(vehicleSaved)->padButtonsByte2 = padButtonsByte2;
        const uint32_t combo25 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo25 Combo
        const uint32_t padPort25 = as<Combo>(combo25)->padPort;
        call.leave(v0, combo25);
        call.leave(a0, 0x400);
        call.leave(a1, padPort25);
    }
    if (call.callGuest(8, kInputGetInput, kRead400)) return;
read400:
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte1 = call.reg(v0);
        const uint32_t combo26 = as<Vehicle>(vehicleSaved)->controller;
        // type: combo26 Combo
        const uint32_t padPort26 = as<Combo>(combo26)->padPort;
        call.leave(v0, combo26);
        call.leave(a0, 0x800);
        call.leave(a1, padPort26);
    }
    if (call.callGuest(8, kInputGetInput, kRead800)) return;
read800:
    {
        as<Vehicle>(vehicleSaved)->padButtonsByte2 = call.reg(v0);
        const uint32_t game = sdata->game;
        const uint32_t v0Value2 = game + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value2 + 0x3db8);
        v1Value2 = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value2);
        call.leave(a0, 0x1000);
    }
    if (wide(v1Value2) != 0)
    {
        {
            const uint32_t combo27 = as<Vehicle>(vehicleSaved)->controller;
            // type: combo27 Combo
            const uint32_t padPort27 = as<Combo>(combo27)->padPort;
            call.leave(v0, combo27);
            call.leave(a1, padPort27);
        }
        if (call.callGuest(8, kInputGetInput, kRead1000)) return;
    read1000:
        call.leave64(v1, call.reg64(v0) & 0xffull);
        as<Vehicle>(vehicleSaved)->padButtonsByte5 = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v0)));
        if (call.reg64(v1) == 0)
            goto noToggle;
        prevMask1000 = as<Vehicle>(vehicleSaved)->prevMask1000;
        call.leave(v0, prevMask1000);
        call.leave64(ra, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedRa);
        if (wide(prevMask1000) != 0)
            goto done;
        call.leave(a0, 1);
        call.leave(a1, 0);
        if (call.callGuest(8, kViewToggleSplitScreen, kToggled)) return;
    toggled:
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->prevMask1000 = 1u;
    }
noToggle:
    call.leave64(ra, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleVehicleUpdateFrozenPlayerFrame>(call.sp())->savedS1);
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
// +0x2f0 = 0, +0x1f0 and +0x220 zero vectors, unit matrices for the model's +0x20, +0xd0 and +0x190, +0x280 =
// (0, 1, 0), vehicleRecomputeDeltas(this, 1), +0x20d4 = 0x1a4, the two words +0x2cf0..+0x2cf4 = -1;
// setInteractive(interactives, +0x20b0, this, this + 0x1d0); the model's +0xd = 1 and drawn (hierSetCsDrawMe), and a
// shadow +0x201c drawn with shadow2ndOnOff(this, 1). vehicleTakeHit (0x125430) is called with (+0x2068, the 16 bytes
// at sp (cleared when +0x2068 is set, sp+4 = 1.0), ceil(+0x3f4), 0, +0x20a4, this + 0x1d0, this + 0x220), then
// collisInitPoints(this); unless in state 3 (+0x580) initLauncher(this + 0x2140, this). A player or AI (state 1 or 2)
// with no light (+0x2024) in a one-player game (the game's +0x1b3db8) gets a light: plightCreatePlayerLight(model) in
// state 1, plightCreateCarLight(model) in state 2, kept at +0x2024. Sounds: initVehicleSound(this + 0x2b20, this),
// initFlameSound(this + 0x2b18), initShieldSound(this + 0x2b1c). Kind (+0x20a8) 0x180 gets tankCarInit, 0x140
// grimInit, 0x160 axleInit. Last carLightP = carLightOffY = -15 and carLightOffZ = 28.
// s0 this, s1 this + 0x1d0, s2 this + 0x220, s3/s4/s5 the sounds at +0x2b20/+0x2b18/+0x2b1c, f20 0, f21 1.0.
TMB_ROUTINE(0x1a3ef8, "vehicleInit__7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t asInt;
    uint32_t shadowCs;
    uint32_t state;
    uint32_t carLight;
    uint32_t vehicleKind;
    uint32_t playerCount;
    uint32_t v0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleInit = 0x10e0d0, kCollisInitPoints = 0x115b78, kVehicleTakeHit = 0x125430, kGrimInit = 0x136468, kSetInteractive = 0x142d70, kInitLauncher = 0x144ff0, kShadow2ndOnOff = 0x15e598, kInitVehicleSound = 0x16a868, kInitShieldSound = 0x172310, kInitFlameSound = 0x17a068, kTankCarInit = 0x188bb0, kVehicleInitDynamics = 0x1a4238, kVehicleRecomputeDeltas = 0x1a8228, kHierSetCsDrawMe = 0x1d4f28, kMathfUnitMatrix = 0x1db098, kMathfSetFVector = 0x1dc008, kPlightCreatePlayerLight = 0x1eb7f0, kPlightCreateCarLight = 0x1eb878, kCeilf = 0x2137d8, kClear = 0x21d0b8, kCleared300 = 0x1a3f48, kCleared474 = 0x1a3f60, kDynamicsInit = 0x1a3fcc, kZeroed1f0 = 0x1a3ff4, kModelUnit = 0x1a4000, kUnitD0 = 0x1a4008, kZeroed220 = 0x1a401c, kUnit190 = 0x1a4024, kUp280 = 0x1a4038, kDeltasDone = 0x1a4044, kInteractiveSet = 0x1a4088, kModelDrawn = 0x1a40a0, kShadowDrawn = 0x1a40b4, kShadowOn = 0x1a40c0, kHitCleared = 0x1a40d8, kCeiled = 0x1a40ec, kHitTaken = 0x1a4110, kPointsInit = 0x1a4118, kLauncherInit = 0x1a4130, kPlayerLit = 0x1a4178, kCarLit = 0x1a4188, kSoundInit = 0x1a4198, kFlameSoundInit = 0x1a41a0, kShieldSoundInit = 0x1a41a8, kTankInit = 0x1a41c0, kGrimInitDone = 0x1a41d8, kKindInit = 0x1a41f0, kResetWord = 0x1a4058
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x300;
        const uint32_t s4Value = static_cast<uint32_t>(a0Value) + 0x2b18;
        const uint32_t s3Value = static_cast<uint32_t>(a0Value) + 0x2b20;
        const uint32_t s2Value = static_cast<uint32_t>(a0Value) + 0x220;
        as<VehicleVehicleInitFrame>(call.sp())->savedF21 = f[21];
        const uint32_t s1Value = static_cast<uint32_t>(a0Value) + 0x1d0;
        as<VehicleVehicleInitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t s5Value = static_cast<uint32_t>(a0Value) + 0x2b1c;
        call.leave(a0, a0Value2);
        call.leave(a1, 0);
        call.leave(a2, 0x174);
        call.leave64(s0, a0Value);
        self = call.reg(s0);
        call.leave(s1, s1Value);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
    }
    if (call.callGuest(8, kClear, kCleared300)) return;
cleared300:
    {
        f[21] = 0x3f800000u;
        const uint32_t a0Value3 = self + 0x474;
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value3);
        call.leave(a1, 0);
        call.leave(a2, 0x23);
    }
    if (call.callGuest(8, kClear, kCleared474)) return;
cleared474:
    {
        as<Vehicle>(self)->nextAtPoint = 0;
        as<Vehicle>(self)->flags488Byte6 = 0;
        const uint64_t s0Value = call.reg64(s0);
        as<Vehicle>(self)->cheapDriving = 0;
        as<Vehicle>(self)->turretAngle = 0;
        as<Vehicle>(self)->speedCapScale = f[21];
        as<Vehicle>(self)->brakeScale = f[21];
        as<Vehicle>(self)->steerScale = f[21];
        as<Vehicle>(self)->accelScale = f[21];
        as<Vehicle>(self)->topSpeedScale = f[21];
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
        call.leave64(a0, s0Value);
        call.leave(a1, 1);
        call.leave(a2, 0x708);
        call.leave(a3, 0x69);
    }
    if (call.callGuest(8, kVehicleInitDynamics, kDynamicsInit)) return;
dynamicsInit:
    as<Vehicle>(self)->speed = 0;
    call.leave(a0, self + 0x1f0);
    as<Vehicle>(self)->speedRatio = 0;
    speed = as<Vehicle>(self)->speed;
    f[20] = speed;
    as<Vehicle>(self)->orientationOrthoTimer = 0;
    as<Vehicle>(self)->driveOrthoTimer = 0;
    f[12] = speed;
    f[13] = speed;
    f[14] = speed;
    if (call.callGuest(8, kMathfSetFVector, kZeroed1f0)) return;
zeroed1f0:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint32_t a0Value4 = cs + 0x20;
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kModelUnit)) return;
modelUnit:
    call.leave(a0, self + 0xd0);
    if (call.callGuest(8, kMathfUnitMatrix, kUnitD0)) return;
unitD0:
    call.move(a0, s2);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kZeroed220)) return;
zeroed220:
    call.leave(a0, self + 0x190);
    if (call.callGuest(8, kMathfUnitMatrix, kUnit190)) return;
unit190:
    f[12] = f[20];
    f[13] = f[21];
    call.leave(a0, self + 0x280);
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kUp280)) return;
up280:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kVehicleRecomputeDeltas, kDeltasDone)) return;
deltasDone:
    {
        as<Vehicle>(self)->parkedTime = 0x1a4u;
        const uint32_t v0Value = self + 0x2cf4;
        call.leave(v0, v0Value);
        call.leave(v1, 1);
        call.leave(a0, 0xffffffffu);
    }
    while (true)
    {
resetWord:
        element<&Vehicle::turboFx>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, call.reg(v1) - 0x1);
        call.leave(v0, call.reg(v0) - 0x4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kResetWord)) return;
    }
    call.leave(a0, sdata->interactives);
    call.move(a2, s0);
    call.leave(a1, as<Vehicle>(self)->ownerId);
    call.move(a3, s1);
    if (call.callGuest(8, kSetInteractive, kInteractiveSet)) return;
interactiveSet:
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->collideMe = 1u;
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        call.leave(v0, 1);
        call.leave(v1, hierCsPool);
        call.leave(a0, cs2);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kModelDrawn)) return;
modelDrawn:
    shadowCs = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->destructible0);
    }
    else
    {
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetCsDrawMe, kShadowDrawn)) return;
    shadowDrawn:
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOn)) return;
    shadowOn:
        call.leave(v0, as<Vehicle>(self)->destructible0);
    }
    call.move(a0, sp);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        if (call.callGuest(8, kClear, kHitCleared)) return;
    hitCleared:
        call.leave(at, 0x3f800000); // 1.0f
        f[0] = 0x3f800000u;
        f[12] = as<Vehicle>(self)->health;
        as<VehicleVehicleInitFrame>(call.sp())->hitRecordWord4 = 0x3f800000u;
        if (call.callGuest(8, kCeilf, kCeiled)) return;
    ceiled:
        asInt = bozo::ps2f::toInt(f[0]);
        f[1] = asInt;
        call.leave(a2, asInt);
        call.leave(a0, as<Vehicle>(self)->destructible0);
        call.leave(t0, as<Vehicle>(self)->carId);
        call.move(t1, s1);
        call.move(t2, s2);
        call.move(a1, sp);
        call.leave(a3, 0);
        if (call.callGuest(8, kVehicleTakeHit, kHitTaken)) return;
    }
hitTaken:
    call.move(a0, s0);
    if (call.callGuest(8, kCollisInitPoints, kPointsInit)) return;
pointsInit:
    state = as<Vehicle>(self)->state;
    call.leave(a1, state);
    call.leave(v0, 3);
    call.leave(a0, self + 0x2140);
    if (wide(state) != 3ull)
    {
        call.move(a1, s0);
        if (call.callGuest(8, kInitLauncher, kLauncherInit)) return;
    launcherInit:
        call.leave(a1, as<Vehicle>(self)->state);
    }
    {
        const uint32_t v0Value2 = call.reg(a1) - 0x1;
        v0Value3 = wide(v0Value2) < 0x2ull;
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave(v0, v0Value3);
        call.leave64(a0, s3Value2);
    }
    if (wide(v0Value3) != 0)
    {
        carLight = as<Vehicle>(self)->carLight;
        {
            const bool c = wide(carLight) != 0;
            call.leave(v0, sdata->game);
            if (c)
                goto sounds;
        }
        {
            const uint32_t v0Value4 = call.reg(v0) + 0x1b0000u;
            playerCount = fieldAt<&TheGame::playerCount>(v0Value4 + 0x3db8);
            call.leave(v0, playerCount);
            call.leave(v1, 0x1b0000);
            call.leave(a0, 1);
        }
        if (wide(playerCount) != 1ull)
        {
            call.move(a0, s3);
            goto sounds;
        }
        if (call.reg64(a1) == call.reg64(v0))
        {
            call.leave(a0, as<Vehicle>(self)->cs);
            if (call.callGuest(8, kPlightCreatePlayerLight, kPlayerLit)) return;
        playerLit:
            as<Vehicle>(self)->carLight = call.reg(v0);
        }
        else
        {
            call.leave(a0, as<Vehicle>(self)->cs);
            if (call.callGuest(8, kPlightCreateCarLight, kCarLit)) return;
        carLit:
            as<Vehicle>(self)->carLight = call.reg(v0);
        }
        call.move(a0, s3);
    }
sounds:
    call.move(a1, s0);
    if (call.callGuest(8, kInitVehicleSound, kSoundInit)) return;
soundInit:
    call.move(a0, s4);
    if (call.callGuest(8, kInitFlameSound, kFlameSoundInit)) return;
flameSoundInit:
    call.move(a0, s5);
    if (call.callGuest(8, kInitShieldSound, kShieldSoundInit)) return;
shieldSoundInit:
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) != 0x180ull;
        call.leave(v0, 0x140);
        if (c)
            goto notTank;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kTankCarInit, kTankInit)) return;
tankInit:
     goto kindInit;
notTank:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x160);
        if (c)
            goto notGrim;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kGrimInit, kGrimInitDone)) return;
grimInitDone:
     goto kindInit;
notGrim:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.move(a0, s0);
        if (call.callGuest(8, kAxleInit, kKindInit)) return;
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
        call.leave64(s0, savedS0);
        self = call.reg(s0);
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
// vehicleBlowUpCar(this); with lives left (+0x2108) in shell mode 6 (shell + 0x1835c) with 3 or more players (shell
// + 0x18360) a life is taken and addMessage(game, 0xe7, 1, +0x20c0, 0); +0x2c4 = +0x3f4 = 0 and the count +0x2109 up.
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
// down 0.05 a frame to 0, and +0x470 counts +0x20c8.
// s0 this, s1 3 (fodder state) then the +0x48f byte.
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
    uint32_t v0Value10;
    uint32_t v0Value11;
    uint32_t v0Value3;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateInputs = 0x1014a0, kAiUpdateFrozenInput = 0x1017e8, kAddMessage = 0x112358, kFodderUpdateCheapMode = 0x12ae20, kHighwayFodderUpdateInputs = 0x12af88, kFodderRespawn = 0x12b418, kFodderUpdateInputs = 0x12b560, kHighwayFodderSetHeadlights = 0x12bc00, kPlayerUpdateInputs = 0x156810, kVehicleUpdateShields = 0x1a89a0, kVehicleUpdateCloaking = 0x1a8a88, kVehicleUpdateFires = 0x1a8c28, kVehicleUpdateAnimations = 0x1a8db8, kVehicleCheckSMC = 0x1a9028, kVehicleUpdateFrozenPlayer = 0x1a90b8, kVehicleUpdateControlPadDynamics = 0x1a9410, kVehicleDecrementTurbo = 0x1aaa58, kVehicleSetCsKlod = 0x1ab2d0, kVehicleUpdatePeelingOut = 0x1abb18, kVehicleUpdateRollingCar = 0x1aca78, kVehicleBlowUpCar = 0x1ae2f0, kVehicleUpdateDeathSequence = 0x1ae4b0, kVehicleSaveAndClearPadFlags = 0x1af010, kVehicleCheckForCombos = 0x1af4c0, kTimerGetFieldsLastFrame = 0x1f6a50, kBlownUp = 0x1a83dc, kMessageAdded = 0x1a8434, kDeathUpdated = 0x1a8468, kRespawned = 0x1a8490, kFieldsRead = 0x1a84a8, kShieldsUpdated = 0x1a84f0, kCloakingUpdated = 0x1a84f8, kFiresUpdated = 0x1a8500, kAnimationsUpdated = 0x1a8508, kCheapModeChecked = 0x1a851c, kSmcChecked = 0x1a8550, kPadFlagsCleared = 0x1a8564, kDeadDynamics = 0x1a8574, kFrozenPlayerInput = 0x1a85b0, kPlayerInput = 0x1a85c0, kFrozenAiInput = 0x1a85e4, kAiInput = 0x1a85f4, kHighwayFodderInput = 0x1a8618, kFodderInput = 0x1a8628, kCombosChecked = 0x1a8640, kRolled = 0x1a8670, kTurboDecremented = 0x1a8684, kRollStarted = 0x1a86bc, kDynamics = 0x1a86d4, kMoved = 0x1a86e0, kKlodSet = 0x1a86e8
    };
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
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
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
            const uint32_t a1Value = shell + 0x18000u;
            v1Value = call.read<uint32_t>(a1Value + 0x235c);
            call.leave64(v0, 0x18000ull);
            call.leave(v1, v1Value);
            call.leave(a0, 6);
            call.leave(a1, a1Value);
        }
        if (wide(v1Value) != 6ull)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
            goto countBlowUp;
        }
        {
            const uint32_t v0Value2 = as<MenuEntryRow>(call.reg(a1) + 0x2350)->item[0].positionX;
            v0Value3 = static_cast<int64_t>(wide(v0Value2)) < 3;
            call.leave(v0, v0Value3);
        }
        if (wide(v0Value3) != 0)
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
            call.leave(a0, game);
            call.leave(a1, 0xe7);
            call.leave(a2, 1);
            call.leave(a3, viewIndex);
            call.leave(t0, 0);
        }
        if (call.callGuest(8, kAddMessage, kMessageAdded)) return;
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
            call.move(a0, s0);
            if (call.callGuest(8, kVehicleUpdateDeathSequence, kDeathUpdated)) return;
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
            call.move(a0, s0);
            if (call.callGuest(8, kFodderRespawn, kRespawned)) return;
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
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateShields, kShieldsUpdated)) return;
    shieldsUpdated:
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateCloaking, kCloakingUpdated)) return;
    cloakingUpdated:
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateFires, kFiresUpdated)) return;
    firesUpdated:
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateAnimations, kAnimationsUpdated)) return;
    animationsUpdated:
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v0, state2);
        if (wide(state2) != call.reg64(s1))
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceHit_444);
            goto checkSmc;
        }
    }
    call.move(a0, s0);
    if (call.callGuest(8, kFodderUpdateCheapMode, kCheapModeChecked)) return;
cheapModeChecked:
    if (call.reg64(v0) == 0)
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
        const uint64_t s0Value = call.reg64(s0);
        const uint32_t frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t framesSinceHit_444 = call.reg(v0) + frameTime2;
        as<Vehicle>(vehicleSaved)->framesSinceHit_444 = framesSinceHit_444;
        call.leave(v0, framesSinceHit_444);
        call.leave(v1, frameTime2);
        call.leave64(a0, s0Value);
    }
    if (call.callGuest(8, kVehicleCheckSMC, kSmcChecked)) return;
smcChecked:
    dead2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead));
    call.leave64(v0, dead2);
    call.leave64(s1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte7)));
    if (dead2 != 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleSaveAndClearPadFlags, kPadFlagsCleared)) return;
    padFlagsCleared:
        {
            const uint64_t s0Value2 = call.reg64(s0);
            as<Vehicle>(vehicleSaved)->padDriveByte4 = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value2);
        }
        if (call.callGuest(8, kVehicleUpdateControlPadDynamics, kDeadDynamics)) return;
    deadDynamics:
        f[1] = as<Vehicle>(vehicleSaved)->grip;
        goto checkRoll;
    }
    {
        const uint32_t fieldsSinceSpawn2 = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
        v0Value10 = static_cast<int64_t>(wide(fieldsSinceSpawn2)) < 16;
        call.leave(v0, v0Value10);
    }
    if (wide(v0Value10) != 0)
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
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateFrozenPlayer, kFrozenPlayerInput)) return;
    frozenPlayerInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto inputDone;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kPlayerUpdateInputs, kPlayerInput)) return;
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
        call.move(a0, s0);
        if (call.callGuest(8, kAiUpdateFrozenInput, kFrozenAiInput)) return;
    frozenAiInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto inputDone;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiUpdateInputs, kAiInput)) return;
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
        call.move(a0, s0);
        if (call.callGuest(8, kHighwayFodderUpdateInputs, kHighwayFodderInput)) return;
    highwayFodderInput:
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    else
    {
        call.move(a0, s0);
        if (call.callGuest(8, kFodderUpdateInputs, kFodderInput)) return;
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
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleCheckForCombos, kCombosChecked)) return;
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
            call.move(a0, s0);
            if (call.callGuest(8, kVehicleUpdateRollingCar, kRolled)) return;
        rolled:
            padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte3;
            call.leave(v0, padDriveByte3);
            if (wide(padDriveByte3) == 0)
                goto moved;
            call.move(a0, s0);
            if (call.callGuest(8, kVehicleDecrementTurbo, kTurboDecremented)) return;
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
            v0Value11 = static_cast<int64_t>(wide(contactMode)) < 3;
            call.leave(v0, v0Value11);
        }
        if (wide(v0Value11) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->dead)));
            goto drive;
        }
        {
            as<Vehicle>(vehicleSaved)->rollOverTime = 0;
            as<Vehicle>(vehicleSaved)->rollCounter = 0;
            const uint64_t s0Value3 = call.reg64(s0);
            as<Vehicle>(vehicleSaved)->rolledOver = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value3);
        }
        if (call.callGuest(8, kVehicleUpdateRollingCar, kRollStarted)) return;
    rollStarted:
         goto moved;
    }
drive:
    if (call.reg64(v0) == 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdateControlPadDynamics, kDynamics)) return;
    dynamics:
        call.leave(a1, 0 < call.reg64(s1));
        call.move(a0, s0);
        if (call.callGuest(8, kVehicleUpdatePeelingOut, kMoved)) return;
    }
moved:
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleSetCsKlod, kKlodSet)) return;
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
            const uint32_t c0_05 = call.read<uint32_t>(0x4f9f50); // 0.05f
            const uint32_t difference = bozo::fsub(ctx, recentDamage, c0_05);
            bozo::fcompare(ctx, bozo::ps2f::lt(difference, 0u));
            as<Vehicle>(vehicleSaved)->recentDamage = difference;
            f[0] = difference;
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
    uint32_t asFloat;
    uint32_t c0_00787402;
    uint32_t product8;
    uint32_t angularStepWord82;
    uint32_t asFloat2;
    uint32_t c0_007874022;
    uint32_t product9;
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
    uint64_t v0Value;
    uint64_t v0Value2;
    uint32_t v0Value3;
    uint32_t v0Value4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInputUsingUSB = 0x1d8d70, kSmoothEasyIn = 0x1ee1c8, kRightUsb = 0x1aa38c, kLeftUsb = 0x1aa410, kSteered = 0x1aa458, kCentred = 0x1aa51c, kSnapCheck = 0x1aa53c
    };
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t v1Value2 = 0xffffull << 40;
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF21 = f[21];
        as<VehicleVehicleUpdateTurnFrame>(call.sp())->savedF20 = f[20];
        as<Vehicle>(static_cast<uint32_t>(vehicle))->counterSteer = 0;
        const uint64_t padDrive = as<Vehicle>(static_cast<uint32_t>(vehicle))->padDrive;
        v0Value = padDrive & v1Value2;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->fullSteer = 0;
        call.leave64(v0, v0Value);
        call.leave64(v1, v1Value2);
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
    }
    if (v0Value == 0)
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
        v0Value2 = wide(padDriveByte6) & 0xffull;
        call.leave(v1, 1);
        call.leave(a0, padDriveByte6);
    }
    {
        const bool c = v0Value2 == 1ull;
        call.leave(v0, v0Value2 < 0x6full);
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
    call.leave(a1, as<Vehicle>(vehicleSaved)->padDriveByte6);
checkAmount:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 2);
    call.move(a2, a1);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.reg64(a1) < 0x32ull);
    }
    else
    {
        {
            const uint32_t padDriveByte5 = as<Vehicle>(vehicleSaved)->padDriveByte5;
            v0Value3 = static_cast<int64_t>(wide(padDriveByte5)) < 2;
            call.leave(v0, v0Value3);
            call.leave(v1, padDriveByte5);
        }
        if (wide(v0Value3) != 0)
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
            const uint32_t sum = bozo::fadd(ctx, driftAngle, angularStepWord8);
            as<Vehicle>(vehicleSaved)->driftAngle = sum;
            f[0] = sum;
            f[1] = angularStepWord8;
        }
    }
    steerScale = as<Vehicle>(vehicleSaved)->steerScale;
    f[1] = steerScale;
    yawRate = as<Vehicle>(vehicleSaved)->yawRate;
    f[4] = yawRate;
    steerEase = as<Vehicle>(vehicleSaved)->steerEase;
    f[0] = steerEase;
    driftButton = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->driftButton));
    call.leave64(v0, driftButton);
    f[20] = bozo::fmul(ctx, yawRate, steerScale);
    f[21] = bozo::fmul(ctx, steerEase, steerScale);
    call.leave(v1, as<Vehicle>(vehicleSaved)->driftButton);
    if (driftButton != 0)
    {
        if (static_cast<int64_t>(driftButton) < 0)
        {
            call.leave(v0, 0 - static_cast<uint32_t>(driftButton));
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
        f[2] = as<Vehicle>(vehicleSaved)->absSpeed;
        if (call.reg64(v0) == 0)
        {
            f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x420);
        }
        else
        {
            c0_195556 = call.read<uint32_t>(0x4f9fd4); // 0.195556f
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], c0_195556));
            call.leave(at, 0x3fc00000); // 1.5f
            f[0] = 0x3fc00000u;
            if (!bozo::fcond(ctx))
            {
                f[0] = as<Vehicle>(vehicleSaved)->driftSteerScale;
            }
        }
        padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
        call.leave(v0, padDriveByte4);
        f[20] = bozo::fmul(ctx, f[20], f[0]);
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
    c2_68889 = call.read<uint32_t>(0x4f9fd8); // 2.68889f
    f[0] = c2_68889;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], c2_68889));
    call.leave(v0, call.reg(v1) << 24);
    if (bozo::fcond(ctx))
    {
        f[5] = call.read<uint32_t>(0x4f9fdc); // 0.0305433f
        f[2] = bozo::fdiv(ctx, f[2], c2_68889);
        if (call.reg64(v0) != 0)
        {
            f[5] = call.read<uint32_t>(0x4f9fe0); // 0.0534507f
        }
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t one = 0x3f800000u;
            const uint32_t c0_1 = call.read<uint32_t>(0x4f9fe4); // 0.1f
            const uint32_t difference = bozo::fsub(ctx, one, f[2]);
            const uint32_t product = bozo::fmul(ctx, f[21], f[2]);
            const uint32_t product2 = bozo::fmul(ctx, f[20], f[2]);
            const uint32_t product3 = bozo::fmul(ctx, difference, c0_1);
            const uint32_t product4 = bozo::fmul(ctx, f[5], difference);
            const uint32_t sum2 = bozo::fadd(ctx, product, product3);
            const uint32_t sum3 = bozo::fadd(ctx, product2, product4);
            f[0] = product3;
            f[1] = product4;
            f[2] = product2;
            f[3] = product;
            f[20] = sum3;
            f[21] = sum2;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 2);
    if (call.reg64(a0) == 0)
        goto notRight;
    if (call.reg64(v0) != 0)
    {
        f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
    }
    else
    {
        f[0] = call.reg(a1);
        asFloat = bozo::ps2f::fromInt(f[0]);
        c0_00787402 = call.read<uint32_t>(0x4f9fe8); // 0.00787402f
        f[1] = c0_00787402;
        state = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state);
        call.leave(v0, 1);
        product8 = bozo::fmul(ctx, asFloat, f[20]);
        f[0] = product8;
        f[20] = bozo::fmul(ctx, product8, c0_00787402);
        if (wide(state) == 1ull)
        {
            {
                const uint32_t combo = as<Vehicle>(vehicleSaved)->controller;
                // type: combo Combo
                const uint32_t padPort = as<Combo>(combo)->padPort;
                call.leave(v0, combo);
                call.leave(a0, padPort);
            }
            if (call.callGuest(8, kInputUsingUSB, kRightUsb)) return;
        rightUsb:
            if (call.reg64(v0) == 0)
            {
                f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
                goto easeRight;
            }
            angularStepWord82 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            f[0] = angularStepWord82;
            f[21] = call.read<uint32_t>(0x4f9fec); // 0.2f
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], angularStepWord82));
            if (!bozo::fcond(ctx))
            {
                f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
                goto easeRight;
            }
            call.leave(at, 0x3f000000); // 0.5f
            f[21] = 0x3f000000u;
        }
        f[12] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x1f8);
    }
easeRight:
    f[13] = f[20];
    f[15] = call.read<uint32_t>(0x4f9ff0); // 0.0001f
    f[14] = f[21];
    goto ease;
notRight:
    padDriveByte53 = as<Vehicle>(vehicleSaved)->padDriveByte5;
    call.leave(v0, padDriveByte53);
    call.move(v1, v0);
    if (wide(padDriveByte53) == 0)
        goto centre;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) != 0)
    {
        f[13] = f[20] ^ 0x80000000;
    }
    else
    {
        f[0] = call.reg(v1);
        asFloat2 = bozo::ps2f::fromInt(f[0]);
        c0_007874022 = call.read<uint32_t>(0x4f9ff4); // 0.00787402f
        f[1] = c0_007874022;
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state2);
        call.leave(v0, 1);
        product9 = bozo::fmul(ctx, asFloat2, f[20]);
        f[0] = product9;
        f[20] = bozo::fmul(ctx, product9, c0_007874022);
        if (wide(state2) == 1ull)
        {
            {
                const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
                const uint32_t padPort2 = as<Combo>(controller)->padPort;
                call.leave(v0, controller);
                call.leave(a0, padPort2);
            }
            if (call.callGuest(8, kInputUsingUSB, kLeftUsb)) return;
        leftUsb:
            f[13] = f[20] ^ 0x80000000;
            if (call.reg64(v0) == 0)
                goto leftTarget;
            angularStepWord83 = as<Vehicle>(vehicleSaved)->angularStepWord8;
            f[0] = angularStepWord83;
            f[21] = call.read<uint32_t>(0x4f9ff8); // 0.2f
            bozo::fcompare(ctx, bozo::ps2f::lt(angularStepWord83, f[13]));
            f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
            if (!bozo::fcond(ctx))
                goto leftEase;
            call.leave(at, 0x3f000000); // 0.5f
            f[21] = 0x3f000000u;
            f[14] = 0x3f000000u;
            goto leftEpsilon;
        }
        f[13] = f[20] ^ 0x80000000;
    }
leftTarget:
    f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
leftEase:
    f[14] = f[21];
leftEpsilon:
    f[15] = call.read<uint32_t>(0x4f9ffc); // 0.0001f
ease:
     if (call.callGuest(8, kSmoothEasyIn, kSteered)) return;
steered:
    f[4] = as<Vehicle>(vehicleSaved)->yawRate;
    f[1] = f[0];
    as<Vehicle>(vehicleSaved)->angularStepWord8 = f[0];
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
            const uint32_t c0_0872665 = call.read<uint32_t>(0x4fa000); // 0.0872665f
            const uint32_t f0Value3 = steerRatio & 0x7FFFFFFFu;
            const uint32_t c3_14159 = call.read<uint32_t>(0x4fa004); // 3.14159f
            const uint32_t driftAngle2 = as<Vehicle>(vehicleSaved)->driftAngle;
            const uint32_t product5 = bozo::fmul(ctx, f0Value3, c0_0872665);
            const uint32_t f2Value = driftAngle2 & 0x7FFFFFFFu;
            const uint32_t difference2 = bozo::fsub(ctx, c3_14159, product5);
            bozo::fcompare(ctx, bozo::ps2f::lt(difference2, f2Value));
            f[0] = product5;
            f[1] = difference2;
            f[2] = f2Value;
            f[3] = c0_0872665;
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
    f[21] = 0x3e800000u;
     goto easeToZero;
slowCentre:
    f[21] = call.read<uint32_t>(0x4fa008); // 0.03f
easeToZero:
    f[20] = 0;
    f[14] = f[21];
    f[12] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0x1f8);
    f[15] = call.read<uint32_t>(0x4fa00c); // 0.001f
    f[13] = 0u;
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
        f[4] = as<Vehicle>(vehicleSaved)->yawRate;
        goto checkFrozen;
    }
    f[1] = f[20];
    as<Vehicle>(vehicleSaved)->angularStepWord8 = f[20];
    goto snapped;
negative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[4] = as<Vehicle>(vehicleSaved)->yawRate;
        goto checkFrozen;
    }
    yawDeadZone2 = as<Vehicle>(vehicleSaved)->yawDeadZone;
    f[0] = yawDeadZone2 ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
     if (call.checkpoint(32, kSnapCheck)) return;
     goto snapCheck;
snapped:
    f[4] = as<Vehicle>(vehicleSaved)->yawRate;
checkFrozen:
    frozen = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->frozen));
    call.leave64(v0, frozen);
    if (frozen == 0)
    {
        f[0] = bozo::fdiv(ctx, f[1], f[4]);
    }
    else
    {
        {
            const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
            v0Value4 = static_cast<int64_t>(wide(framesSinceCarHit)) < 181;
            call.leave(v0, v0Value4);
        }
        if (wide(v0Value4) != 0)
        {
            f[0] = bozo::fdiv(ctx, f[1], f[4]);
            goto done;
        }
        airborne = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne);
        if (wide(airborne) != 0)
        {
            {
                const uint32_t c0_05 = call.read<uint32_t>(0x4fa010); // 0.05f
                const uint32_t product6 = bozo::fmul(ctx, f[1], c0_05);
                as<Vehicle>(vehicleSaved)->angularStepWord8 = product6;
                f[0] = product6;
                f[1] = product6;
            }
        }
        else
        {
            call.leave(at, 0x3f000000); // 0.5f
            {
                const uint32_t half = 0x3f000000u;
                const uint32_t product7 = bozo::fmul(ctx, f[1], half);
                as<Vehicle>(vehicleSaved)->angularStepWord8 = product7;
                f[0] = product7;
                f[1] = product7;
            }
        }
        f[0] = bozo::fdiv(ctx, f[1], f[4]);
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
    uint32_t v0Value;
    uint32_t v1Value;
    uint32_t vehicleCheckFreeHealthJumps;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29
    };
    enum : uint32_t
    {
        kVehicleRestoreHealth = 0x1ae0c8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    {
        const uint64_t vehicle = call.reg64(a0);
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        call.leave(v0, state);
        call.leave(v1, 1);
        call.leave64(a1, vehicle);
    }
    if (wide(state) != 1ull)
        return;
    speed = as<Vehicle>(call.reg(a1))->speed;
    f[1] = speed;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(speed, 0u));
    if (!bozo::fcond(ctx))
        return;
    {
        const uint32_t freeHealthTimer = as<Vehicle>(call.reg(a1))->freeHealthTimer;
        v0Value = static_cast<int64_t>(wide(freeHealthTimer)) < 1801;
    }
    {
        const bool c = wide(v0Value) != 0;
        call.leave(v0, sdata->game);
        if (c)
            return;
    }
    {
        const uint32_t v0Value2 = call.reg(v0) + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
        v1Value = wide(level) < 0x15ull;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value);
        call.leave(a0, level);
        call.leave(a2, 0);
    }
    if (wide(v1Value) == 0)
        goto judge;
    {
        const uint32_t v1Value2 = call.reg(a0) << 2;
        const uint32_t v1Value3 = v1Value2 + 0x4f1950u;
        vehicleCheckFreeHealthJumps = element<&GameConst::vehicleCheckFreeHealthJumps>(v1Value3);
        call.leave(v0, 0x4f1950u);
        call.leave(v1, v1Value3);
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
    positionWord = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord;
    cminus645 = call.read<uint32_t>(0x4fa11c); // -645.0f
    f[0] = cminus645;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus645, positionWord));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4020000); // -520.0f
    f[0] = 0xc4020000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4020000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord4 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord2 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord2;
    call.leave(at, 0xc4250000); // -660.0f
    f[0] = 0xc4250000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0xc4250000u, positionWord2));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus610 = call.read<uint32_t>(0x4fa120); // -610.0f
    f[0] = cminus610;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus610));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord42 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord3 = as<Vehicle>(call.reg(a1))->positionWord;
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
        positionWord43 = as<Vehicle>(call.reg(a1))->positionWord4;
        f[2] = positionWord43;
        cminus3100 = call.read<uint32_t>(0x4fa124); // -3100.0f
        f[0] = cminus3100;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus3100, positionWord43));
        if (!bozo::fcond(ctx))
            goto mode2SecondBox;
        cminus3050 = call.read<uint32_t>(0x4fa128); // -3050.0f
        f[0] = cminus3050;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], cminus3050));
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
    positionWord44 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord44;
    c2980 = call.read<uint32_t>(0x4fa12c); // 2980.0f
    f[0] = c2980;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2980, positionWord44));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa130); // 3130.0f
     goto lastBound;
mode3:
    // type: a1 Vehicle
    positionWord5 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord45 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord6 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord46 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord46;
    cminus755 = call.read<uint32_t>(0x4fa134); // -755.0f
    f[0] = cminus755;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus755, positionWord46));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc42f0000); // -700.0f
    f[0] = 0xc42f0000u;
     goto lastBound;
mode6:
    // type: a1 Vehicle
    positionWord7 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord7;
    cminus1450 = call.read<uint32_t>(0x4fa138); // -1450.0f
    f[0] = cminus1450;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1450, positionWord7));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus1350 = call.read<uint32_t>(0x4fa13c); // -1350.0f
    f[0] = cminus1350;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus1350));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord47 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord47;
    cminus1780 = call.read<uint32_t>(0x4fa140); // -1780.0f
    f[0] = cminus1780;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1780, positionWord47));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa144); // -1740.0f
     goto lastBound;
mode7:
    // type: a1 Vehicle
    positionWord8 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord8;
    c1420 = call.read<uint32_t>(0x4fa148); // 1420.0f
    f[0] = c1420;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1420, positionWord8));
    if (!bozo::fcond(ctx))
        goto judge;
    c1460 = call.read<uint32_t>(0x4fa14c); // 1460.0f
    f[0] = c1460;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1460));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord48 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a1) + 0x1d0);
    f[1] = eXCEPTION_TABLE_4f6e14;
    c1500 = call.read<uint32_t>(0x4fa150); // 1500.0f
    f[0] = c1500;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1500, eXCEPTION_TABLE_4f6e14));
    if (!bozo::fcond(ctx))
        goto judge;
    c1540 = call.read<uint32_t>(0x4fa154); // 1540.0f
    f[0] = c1540;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1540));
    if (!bozo::fcond(ctx))
        goto judge;
    // type: a1 Vehicle
    positionWord49 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord49;
    c710 = call.read<uint32_t>(0x4fa158); // 710.0f
    f[0] = c710;
    bozo::fcompare(ctx, bozo::ps2f::lt(c710, positionWord49));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa15c); // 750.0f
     goto lastBound;
mode9:
    // type: a1 Vehicle
    positionWord9 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord9;
    cminus850 = call.read<uint32_t>(0x4fa160); // -850.0f
    f[0] = cminus850;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus850, positionWord9));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4480000); // -800.0f
    f[0] = 0xc4480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4480000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord410 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord410;
    c765 = call.read<uint32_t>(0x4fa164); // 765.0f
    f[0] = c765;
    bozo::fcompare(ctx, bozo::ps2f::lt(c765, positionWord410));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa168); // 805.0f
     goto lastBound;
mode10:
    // type: a1 Vehicle
    positionWord10 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord411 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord11 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord11;
    c910 = call.read<uint32_t>(0x4fa16c); // 910.0f
    f[0] = c910;
    bozo::fcompare(ctx, bozo::ps2f::lt(c910, positionWord11));
    if (!bozo::fcond(ctx))
        goto judge;
    c950 = call.read<uint32_t>(0x4fa170); // 950.0f
    f[0] = c950;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c950));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord412 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord412;
    c325 = call.read<uint32_t>(0x4fa174); // 325.0f
    f[0] = c325;
    bozo::fcompare(ctx, bozo::ps2f::lt(c325, positionWord412));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa178); // 365.0f
     goto lastBound;
mode12:
    // type: a1 Vehicle
    positionWord12 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord413 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord13 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord13;
    cminus1455 = call.read<uint32_t>(0x4fa17c); // -1455.0f
    f[0] = cminus1455;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus1455, positionWord13));
    if (!bozo::fcond(ctx))
        goto judge;
    cminus1410 = call.read<uint32_t>(0x4fa180); // -1410.0f
    f[0] = cminus1410;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus1410));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord414 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord414;
    c2870 = call.read<uint32_t>(0x4fa184); // 2870.0f
    f[0] = c2870;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2870, positionWord414));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa188); // 2940.0f
     goto lastBound;
mode15:
    // type: a1 Vehicle
    positionWord14 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord415 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[2] = positionWord415;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, positionWord415));
    if (!bozo::fcond(ctx))
        goto centreBox;
    call.leave(at, 0x42200000); // 40.0f
    f[0] = 0x42200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x42200000u));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, 1);
        goto centreBox;
    }
     goto centreBox;
mode16:
    // type: a1 Vehicle
    f[1] = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord416 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord416;
    c29802 = call.read<uint32_t>(0x4fa18c); // 2980.0f
    f[0] = c29802;
    bozo::fcompare(ctx, bozo::ps2f::lt(c29802, positionWord416));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa190); // 3130.0f
     goto lastBound;
mode17:
    // type: a1 Vehicle
    positionWord15 = as<Vehicle>(call.reg(a1))->positionWord;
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
    positionWord417 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord417;
    cminus7552 = call.read<uint32_t>(0x4fa194); // -755.0f
    f[0] = cminus7552;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus7552, positionWord417));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc42f0000); // -700.0f
    f[0] = 0xc42f0000u;
     goto lastBound;
mode18:
    // type: a1 Vehicle
    positionWord16 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord16;
    cminus6452 = call.read<uint32_t>(0x4fa198); // -645.0f
    f[0] = cminus6452;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus6452, positionWord16));
    if (!bozo::fcond(ctx))
        goto judge;
    call.leave(at, 0xc4020000); // -520.0f
    f[0] = 0xc4020000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0xc4020000u));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord418 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord17 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord17;
    call.leave(at, 0x449b0000); // 1240.0f
    f[0] = 0x449b0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x449b0000u, positionWord17));
    if (!bozo::fcond(ctx))
        goto judge;
    c1370 = call.read<uint32_t>(0x4fa19c); // 1370.0f
    f[0] = c1370;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1370));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord419 = as<Vehicle>(call.reg(a1))->positionWord4;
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
    positionWord18 = as<Vehicle>(call.reg(a1))->positionWord;
    f[1] = positionWord18;
    c1870 = call.read<uint32_t>(0x4fa1a0); // 1870.0f
    f[0] = c1870;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1870, positionWord18));
    if (!bozo::fcond(ctx))
        goto judge;
    c1930 = call.read<uint32_t>(0x4fa1a4); // 1930.0f
    f[0] = c1930;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1930));
    if (!bozo::fcond(ctx))
        goto judge;
    positionWord420 = as<Vehicle>(call.reg(a1))->positionWord4;
    f[1] = positionWord420;
    cminus710 = call.read<uint32_t>(0x4fa1a8); // -710.0f
    f[0] = cminus710;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus710, positionWord420));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4fa1ac); // -655.0f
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
        f[12] = call.read<uint32_t>(0x4fa1b0); // 0.35f
        // type: a1 Vehicle
        as<Vehicle>(call.reg(a1))->freeHealthTimer = 0;
        call.jumpGuest(kVehicleRestoreHealth);
        return;
    }
    return;
}
TMB_WAITS(0x1abfd0);

// void Vehicle::tankerUpdateDeathSequence(void): the tanker's death, only in the game mode where the game's
// +0x1b3db0 is 20. The counter +0x440 counts up each frame: at 1 particle fx 0xc (3.0) at the model's position
// (+0x2018, +0x10), PlayDebris(game + 0x1b37b0, pos, 0x41), PlayDestructibleSound(pos, 0, mathfRand(0, 20) + 3, 250,
// 0x578) and TheGame::AddMessage(game, 0xda, 1, +0x20c0, 1); at 2 fx 0x17 (1.0) 6 below the model; at 3 fx 0x1a
// (4.0); at 4 particleCreateFadingFlame(pos, 0x96, 2.0), then for kinds (+0x20a8) other than 0x140 / 0x160 without
// +0x496 and with the speed +0x2d4 under 0.0978: +0x496 = 1 and gameSpawnBurningMan(game, this); with the model
// under 100 high (+0x18) the counter jumps to 0x8ca0. Past 0x8c9f: fx 0x1a, 0xc and 0x17 (15.0), BlowDebris(game,
// +0x2054, pos, model + 0x60, ...) when +0x2054 is set, then by the game's +0x1ab45c: at 3, +0x1ab430 = 3, +0x478 = 1,
// fx 0x10 (1.0) and 0x17 (5.0); the model (and +0x201c) hidden (in state 2, +0x580, removed first as the path's
// occupant: driver +0x2008's +0xb8 table entry +0x200), Shadow2ndOnOff(this, 0) and in state 1 with under 3 players
// (+0x1b3db8) ShadowRestoreVp; then +0x580 = 0, model +0xd = 0 and BlowDebris again. Otherwise, once +0x1ab430 is
// not 3, the tanker is revived: +0x475 = +0x478 = 0, +0x394 = -14.418, aiInit, aiSetAggressiveness(100),
// vehicleEnable(2), driverSetDrivingMode(+0x2008, 5) and PlayTankerHornSound(game + 0x1abe04, this + 0x1d0).
// s1 this, s0 1 (later the model's position), f20 / f21 15.0 / 0.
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
    uint32_t v0Value2;
    uint32_t deathCounter2;
    uint32_t v1Value4;
    uint32_t v1Value5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInit = 0x1000c0, kAiSetAggressiveness = 0x1010b8, kRemoveOccupant = 0x108b08, kBlowDebris = 0x10de38, kAddMessage = 0x112358, kDriverSetDrivingMode = 0x128520, kGameSpawnBurningMan = 0x134bf8, kShadowRestoreVp = 0x15e320, kShadow2ndOnOff = 0x15e598, kPlayTankerHornSound = 0x171c90, kPlayDebris = 0x185968, kPlayDestructibleSound = 0x185f90, kVehicleEnable = 0x1a3b98, kHierSetCsDrawMe = 0x1d4f28, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFadingFlame = 0x1e8e88, kFirstFx = 0x1aea2c, kDebrisPlayed = 0x1aea4c, kRandomPitch = 0x1aea60, kSoundPlayed = 0x1aea78, kMessageAdded = 0x1aea90, kSecondFx = 0x1aeae8, kThirdFx = 0x1aeb18, kFlameMade = 0x1aeb44, kBurningManChecked = 0x1aeb8c, kBlastFx1 = 0x1aebe8, kBlastFx2 = 0x1aec04, kBlastFx3 = 0x1aec20, kDebrisBlown = 0x1aec54, kGoneFx1 = 0x1aeca0, kGoneFx2 = 0x1aecc0, kOccupantRemoved = 0x1aecf0, kModelHidden = 0x1aecfc, kSecondHidden = 0x1aed10, kShadowOff = 0x1aed1c, kModelHiddenB = 0x1aed2c, kSecondHiddenB = 0x1aed40, kShadowOffB = 0x1aed4c, kViewportRestored = 0x1aed80, kDebrisBlownAgain = 0x1aedc0, kAiReset = 0x1aede8, kAggressivenessSet = 0x1aedf4, kEnabled = 0x1aee00, kDrivingModeSet = 0x1aee0c, kDone = 0x1aee24
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v1Value = game + 0x1b0000u;
        const uint64_t a0Value = call.reg64(a0);
        as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF21 = f[21];
        as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(v1Value + 0x3db0);
        const uint64_t savedRa = as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa;
        call.leave(v0, level);
        call.leave(v1, v1Value);
        call.leave(a0, 0x14);
        call.leave(a1, 0x1b0000);
        call.leave64(s1, a0Value);
        self = call.reg(s1);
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
            const uint32_t a0Value2 = cs + 0x10;
            call.leave(at, 0x40400000);
            call.leave(a0, a0Value2);
            call.leave(a1, 0xc);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kFirstFx)) return;
    firstFx:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t cs2 = as<Vehicle>(self)->cs;
            const uint32_t a0Value4 = game2 + 0x1b37b0u;
            const uint32_t where = cs2 + 0x10;
            call.leave(v1, game2);
            call.leave(a0, a0Value4);
            call.leave(a1, where);
            call.leave(a2, 0x41);
        }
        if (call.callGuest(8, kPlayDebris, kDebrisPlayed)) return;
    debrisPlayed:
        {
            const uint32_t cs3 = as<Vehicle>(self)->cs;
            const uint32_t s0Value = cs3 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kMathfRand, kRandomPitch)) return;
    randomPitch:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 3);
        call.leave(a1, 0);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kPlayDestructibleSound, kSoundPlayed)) return;
    soundPlayed:
        call.leave(a0, sdata->game);
        call.leave(a1, 0xda);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kMessageAdded)) return;
    messageAdded:
        call.leave(v1, as<Vehicle>(self)->deathCounter);
        goto checkCounter;
    }
    {
        const bool c = call.reg64(v1) != 2ull;
        call.leave(v0, 3);
        if (c)
            goto step3;
    }
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t a0Value5 = call.reg64(sp);
        {
            const uint32_t c6 = 0x40c00000u;
            const uint32_t positionX = as<HierCsPool>(hierCsPool)->positionX;
            const uint32_t one = 0x3f800000u;
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX;
            const uint32_t zero2 = 0;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t difference = bozo::fsub(ctx, positionZ, c6);
            as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->fxPosZ = difference;
            f[0] = difference;
            f[1] = positionY;
            f[2] = c6;
            f[12] = one;
            f[13] = zero2;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, hierCsPool);
        call.leave64(a0, a0Value5);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kSecondFx)) return;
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
        const uint32_t a0Value6 = cs4 + 0x10;
        call.leave(at, 0x40800000);
        call.leave(a0, a0Value6);
        call.leave(a1, 0x1a);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kThirdFx)) return;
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
        call.leave(a0, pos);
        call.leave(a1, 0x96);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFadingFlame, kFlameMade)) return;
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
            c0_0977778 = call.read<uint32_t>(0x4fa27c); // 0.0977778f
            f[0] = c0_0977778;
            bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, c0_0977778));
            call.move(a1, s1);
            if (!bozo::fcond(ctx))
                goto burningManChecked;
            as<Vehicle>(self)->burningManSpawned = call.reg(s0);
            call.leave(a0, sdata->game);
            if (call.callGuest(8, kGameSpawnBurningMan, kBurningManChecked)) return;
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
    call.leave(v1, as<Vehicle>(self)->deathCounter);
checkCounter:
    {
        v0Value2 = static_cast<int64_t>(0x8c9full) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, v0Value2);
        call.leave(a1, 0x1a);
    }
    if (wide(v0Value2) == 0)
        goto done;
    {
        f[20] = 0x41700000u;
        f[21] = 0;
        const uint32_t cs6 = as<Vehicle>(self)->cs;
        f[12] = 0x41700000u;
        f[13] = 0u;
        const uint32_t a0Value8 = cs6 + 0x10;
        call.leave(at, 0x41700000);
        call.leave(a0, a0Value8);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kBlastFx1)) return;
blastFx1:
    {
        const uint32_t cs7 = as<Vehicle>(self)->cs;
        f[12] = f[20];
        const uint32_t a0Value9 = cs7 + 0x10;
        f[13] = f[21];
        call.leave(a0, a0Value9);
        call.leave(a1, 0xc);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kBlastFx2)) return;
blastFx2:
    {
        const uint32_t cs8 = as<Vehicle>(self)->cs;
        f[12] = f[20];
        const uint32_t a0Value10 = cs8 + 0x10;
        f[13] = f[21];
        call.leave(a0, a0Value10);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kBlastFx3)) return;
blastFx3:
    debrisId = as<Vehicle>(self)->debrisId;
    call.leave(a1, debrisId);
    f[12] = f[21];
    if (wide(debrisId) != 0)
    {
        {
            const uint32_t cs9 = as<Vehicle>(self)->cs;
            const uint32_t game3 = sdata->game;
            const uint32_t a3Value = cs9 + 0x60;
            f[13] = call.read<uint32_t>(0x4fa280); // 0.2f
            f[14] = call.read<uint32_t>(0x4fa284); // 0.01f
            const uint32_t a2Value = cs9 + 0x10;
            f[15] = call.read<uint32_t>(0x4fa288); // 0.02f
            call.leave(a0, game3);
            call.leave(a2, a2Value);
            call.leave(a3, a3Value);
            call.leave(t0, 0);
            call.leave(t1, 0x168);
        }
        if (call.callGuest(8, kBlowDebris, kDebrisBlown)) return;
    }
debrisBlown:
    {
        const uint32_t game4 = sdata->game;
        v1Value4 = game4 + 0x1a8000u;
        // type: v1Value4 TheGame 0x1a8000
        shieldHits = element<&TheGame::finalBoss>(v1Value4 + 0x3420).shieldHits;
        call.leave(v0, game4);
        call.leave(v1, v1Value4);
        call.leave(a0, shieldHits);
        call.leave(a1, 3);
    }
    if (wide(shieldHits) != 3ull)
    {
        call.leave(v0, fieldAt<&FinalBoss::phase>(v1Value4 + 0x3430));
        goto checkRevive;
    }
    {
        const uint32_t cs10 = as<Vehicle>(self)->cs;
        fieldAt<&FinalBoss::phase>(call.reg(v1) + 0x3430) = call.reg(a1);
        f[12] = 0x3f800000u;
        const uint32_t a0Value11 = cs10 + 0x10;
        as<Vehicle>(self)->flags478Byte = 1u;
        f[13] = f[21];
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
        call.leave(a0, a0Value11);
        call.leave(a1, 0x10);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kGoneFx1)) return;
goneFx1:
    {
        const uint32_t cs11 = as<Vehicle>(self)->cs;
        f[13] = f[21];
        f[12] = 0x40a00000u;
        const uint32_t a0Value12 = cs11 + 0x10;
        call.leave(at, 0x40a00000);
        call.leave(a0, a0Value12);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kGoneFx2)) return;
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
            const uint64_t vehicle = call.reg64(s1);
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver)->currentPoint;
            const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
            const uint32_t a0Value13 = currentPoint << 5;
            const uint32_t a0Value14 = points + a0Value13;
            call.leave(v0, driver);
            call.leave(v1, attractorPoints);
            call.leave(a0, a0Value14);
            call.leave64(a1, vehicle);
            call.leave(a2, points);
        }
        if (call.callGuest(8, kRemoveOccupant, kOccupantRemoved)) return;
    occupantRemoved:
        call.leave(a0, as<Vehicle>(self)->cs);
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kModelHidden)) return;
    modelHidden:
        shadowCs = as<Vehicle>(self)->shadowCs;
        call.leave(a0, shadowCs);
        if (wide(shadowCs) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->cs);
            goto gone;
        }
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHidden)) return;
    secondHidden:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff)) return;
    shadowOff:
        call.leave(v0, as<Vehicle>(self)->cs);
        goto gone;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kModelHiddenB)) return;
modelHiddenB:
    shadowCs2 = as<Vehicle>(self)->shadowCs;
    call.leave(a0, shadowCs2);
    if (wide(shadowCs2) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->cs);
    }
    else
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHiddenB)) return;
    secondHiddenB:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOffB)) return;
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
            const uint32_t v0Value3 = game5 + 0x1b0000u;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value3 + 0x3db8);
            v1Value5 = static_cast<int64_t>(wide(playerCount)) < 3;
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value5);
            call.leave(a0, 0x1b0000);
        }
        if (wide(v1Value5) == 0)
        {
            call.leave(v0, as<Vehicle>(self)->cs);
            goto gone;
        }
        call.move(a0, s1);
        if (call.callGuest(8, kShadowRestoreVp, kViewportRestored)) return;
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
        const uint32_t a3Value2 = cs12 + 0x60;
        f[12] = 0;
        f[13] = call.read<uint32_t>(0x4fa28c); // 0.2f
        f[14] = call.read<uint32_t>(0x4fa290); // 0.01f
        f[15] = call.read<uint32_t>(0x4fa294); // 0.02f
        const uint32_t a2Value2 = cs12 + 0x10;
        call.leave(a0, game6);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value2);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kBlowDebris, kDebrisBlownAgain)) return;
debrisBlownAgain:
    call.leave64(ra, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
checkRevive:
    call.leave64(ra, as<VehicleTankerUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == call.reg64(a1))
        goto restore;
    bottomZ = call.read<uint32_t>(0x4fa298); // -14.418f
    f[0] = bottomZ;
    call.move(a0, s1);
    as<Vehicle>(self)->dead = 0;
    as<Vehicle>(self)->flags478Byte = 0;
    as<Vehicle>(self)->bottomZ = bottomZ;
    if (call.callGuest(8, kAiInit, kAiReset)) return;
aiReset:
    call.move(a0, s1);
    call.leave(a1, 0x64);
    if (call.callGuest(8, kAiSetAggressiveness, kAggressivenessSet)) return;
aggressivenessSet:
    call.move(a0, s1);
    call.leave(a1, 2);
    if (call.callGuest(8, kVehicleEnable, kEnabled)) return;
enabled:
    call.leave(a0, as<Vehicle>(self)->driver);
    call.leave(a1, 5);
    if (call.callGuest(8, kDriverSetDrivingMode, kDrivingModeSet)) return;
drivingModeSet:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t a1Value2 = self + 0x1d0;
        const uint32_t a0Value16 = game7 + 0x1abe04u;
        call.leave(v0, game7);
        call.leave(a0, a0Value16);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kPlayTankerHornSound, kDone)) return;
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
// PlayDeathSplashSound(this + 0x2b20). A state-3 car at frame 1: fx 0x17 (1.0) 6 below its model (+0x2018, +0x10),
// fx 0xc (4.0), PlayDebris(game + 0x1b37b0, pos, 0x42), PlayFodderCarDiesScreamSound(this + 0x2b20, pos) and
// PlayDestructibleSound(pos, 0, mathfRand(0, 17) + 24, 200, 0x514). Other cars: frame 1 fx 0xc (3.0),
// PlayDebris(.., 0x41) and PlayDestructibleSound(pos, 0, mathfRand(0, 20) + 3, 250, 0x578); frame 2 fx 0x17 6 below
// the model, its size by kind (0x1a0: 2.0, 0x1c0 / 0x220: 3.0, 0x1e0: 8.0, or 4.0 in state 1; else 1.0); frame 3
// fx 0x1a (4.0); frame 4 particleCreateFadingFlame(pos, 0x96, 2.0) and, once (+0x496 = 1), for kinds 0x140 / 0x160
// RequestScream(game + 0x1b2a50, kind, pos), for the others gameSpawnBurningMan(game, this). When it ends: +0x478 =
// 1; a state-3 car is disabled (with +0x200c TrafficDirector::fodderDriverDisable(game + 0x154e30, this), else
// FodderDriver::fodderDriverDisable(+0x2010) and its model and +0x201c hidden, Shadow2ndOnOff(this, 0)); the others are hidden
// the same way (state 2 first removed as its path's occupant: driver +0x2008's +0xb8 table entry +0x200; state 1 with
// under 3 players, +0x1b3db8, ShadowRestoreVp), cleaned up (vehicleCleanUp), +0x580 = 0 and model +0xd = 0. Then
// BlowDebris(game, +0x2054, pos, model + 0x60, ...) when +0x2054 is set.
// s0 this (later the model's position), s1 1, a0 the counter, a1 the kind, a2 the state, f20 0.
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
    uint64_t v1Value;
    uint32_t v1Value2;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x108b08, kBlowDebris = 0x10de38, kFodderDriverDisable = 0x12bf48, kGameSpawnBurningMan = 0x134bf8, kShadowRestoreVp = 0x15e320, kShadow2ndOnOff = 0x15e598, kPlayFodderCarDiesScreamSound = 0x16a9e8, kPlayDeathSplashSound = 0x16cf68, kRequestScream = 0x184318, kPlayDebris = 0x185968, kPlayDestructibleSound = 0x185f90, kTrafficDirectorDisable = 0x18d008, kVehicleCleanUp = 0x1a8018, kTankerUpdateDeathSequence = 0x1ae9c0, kHierSetCsDrawMe = 0x1d4f28, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFadingFlame = 0x1e8e88, kTankerDone = 0x1ae4e0, kSplashFx = 0x1ae540, kSplashed = 0x1ae548, kFirstFx = 0x1ae580, kDebrisPlayed = 0x1ae5a0, kRandomPitch = 0x1ae5b4, kSoundPlayed = 0x1ae5cc, kSecondFx = 0x1ae678, kThirdFx = 0x1ae6a8, kFlameMade = 0x1ae6d4, kBurningManSpawned = 0x1ae70c, kScreamRequested = 0x1ae758, kFodderFx1 = 0x1ae7b4, kFodderFx2 = 0x1ae7d4, kFodderDebrisPlayed = 0x1ae7f4, kFodderScreamed = 0x1ae804, kFodderRandomPitch = 0x1ae818, kFodderSoundPlayed = 0x1ae830, kTrafficDisabled = 0x1ae864, kFodderDisabled = 0x1ae874, kFodderHidden = 0x1ae880, kFodderSecondHidden = 0x1ae894, kFodderShadowOff = 0x1ae8a0, kOccupantRemoved = 0x1ae8d0, kOccupiedHidden = 0x1ae8dc, kOccupiedSecondHidden = 0x1ae8f0, kOccupiedShadowOff = 0x1ae8fc, kHidden = 0x1ae90c, kSecondHidden = 0x1ae920, kShadowOff = 0x1ae92c, kViewportRestored = 0x1ae95c, kCleanedUp = 0x1ae964, kDebrisBlown = 0x1ae9a4
    };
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
        call.leave64(s0, vehicle);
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
        const uint32_t deathCounter = as<Vehicle>(call.reg(s0))->deathCounter;
        v1Value = call.reg64(a2) ^ 0x3ull;
        deathCounter2 = deathCounter + 1;
        call.leave(v0, 5);
        call.leave64(v1, v1Value);
        call.leave(a0, deathCounter2);
        call.leave(a3, 3);
        call.leave(t0, 2);
    }
    if (v1Value == 0)
        call.leave64(v0, 2ull);
    call.leave(v0, static_cast<int64_t>(wide(deathCounter2)) < static_cast<int64_t>(call.reg64(v0)));
    as<Vehicle>(call.reg(s0))->deathCounter = deathCounter2;
    if (call.reg64(v0) == 0)
        goto ended;
    inWater = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->inWater));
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
        const uint32_t a0Value3 = call.reg(s0) + 0x1d0;
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value3);
        call.leave(a1, 0x43);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kSplashFx)) return;
splashFx:
    call.leave(a0, call.reg(s0) + 0x2b20);
    if (call.callGuest(8, kPlayDeathSplashSound, kSplashed)) return;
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
            const uint32_t cs = as<Vehicle>(call.reg(s0))->cs;
            f[12] = 0x40400000u;
            f[13] = 0;
            const uint32_t a0Value4 = cs + 0x10;
            call.leave(at, 0x40400000);
            call.leave(a0, a0Value4);
            call.leave(a1, 0xc);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kFirstFx)) return;
    firstFx:
        {
            const uint32_t cs2 = as<Vehicle>(call.reg(s0))->cs;
            const uint32_t game = sdata->game;
            const uint32_t where = cs2 + 0x10;
            const uint32_t a0Value6 = game + 0x1b37b0u;
            call.leave(v1, game);
            call.leave(a0, a0Value6);
            call.leave(a1, where);
            call.leave(a2, 0x41);
        }
        if (call.callGuest(8, kPlayDebris, kDebrisPlayed)) return;
    debrisPlayed:
        {
            const uint32_t cs3 = as<Vehicle>(call.reg(s0))->cs;
            const uint32_t s0Value = cs3 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kMathfRand, kRandomPitch)) return;
    randomPitch:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 3);
        call.leave(a1, 0);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kPlayDestructibleSound, kSoundPlayed)) return;
    soundPlayed:
        call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
        goto restore;
    }
    call.leave(v1, 0x1a0);
    if (call.reg64(a0) != call.reg64(t0))
        goto frame3;
    {
        const uint32_t hierCsPool = as<Vehicle>(call.reg(s0))->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t c6 = 0x40c00000u;
            const uint32_t positionX = as<HierCsPool>(hierCsPool)->positionX;
            const uint32_t one = 0x3f800000u;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY;
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t difference = bozo::fsub(ctx, positionZ, c6);
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosZ = difference;
            f[0] = difference;
            f[1] = positionY;
            f[2] = c6;
            f[12] = one;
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
    call.move(a0, sp);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kSecondFx)) return;
secondFx:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
frame3:
    call.leave(v0, 4);
    if (call.reg64(a0) == call.reg64(a3))
    {
        {
            const uint32_t cs4 = as<Vehicle>(call.reg(s0))->cs;
            f[12] = 0x40800000u;
            f[13] = 0;
            const uint32_t a0Value7 = cs4 + 0x10;
            call.leave(at, 0x40800000);
            call.leave(a0, a0Value7);
            call.leave(a1, 0x1a);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kThirdFx)) return;
    thirdFx:
        call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
        goto restore;
    }
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto restore;
    {
        const uint32_t cs5 = as<Vehicle>(call.reg(s0))->cs;
        f[12] = 0x40000000u;
        const uint32_t pos = cs5 + 0x10;
        call.leave(at, 0x40000000);
        call.leave(a0, pos);
        call.leave(a1, 0x96);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFadingFlame, kFlameMade)) return;
flameMade:
    vehicleKind3 = as<Vehicle>(call.reg(s0))->vehicleKind;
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
    burningManSpawned2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->burningManSpawned));
    {
        const bool c = burningManSpawned2 != 0;
        call.leave(v0, 0x140);
        if (c)
            goto checkScreamKind;
    }
    as<Vehicle>(call.reg(s0))->burningManSpawned = call.reg(s1);
    call.move(a1, s0);
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kGameSpawnBurningMan, kBurningManSpawned)) return;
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
    burningManSpawned3 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->burningManSpawned));
    call.leave64(v0, burningManSpawned3);
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (burningManSpawned3 != 0)
        goto restore;
    {
        as<Vehicle>(call.reg(s0))->burningManSpawned = 1u;
        const uint32_t cs6 = as<Vehicle>(call.reg(s0))->cs;
        const uint32_t game2 = sdata->game;
        const uint32_t vehicleKind2 = as<Vehicle>(call.reg(s0))->vehicleKind;
        const uint32_t where4 = cs6 + 0x10;
        const uint32_t a0Value10 = game2 + 0x1b2a50u;
        call.leave(v0, game2);
        call.leave(a0, a0Value10);
        call.leave(a1, vehicleKind2);
        call.leave(a2, where4);
    }
    if (call.callGuest(8, kRequestScream, kScreamRequested)) return;
screamRequested:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
fodderFrames:
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != 1ull)
        goto restore;
    {
        const uint32_t hierCsPool2 = call.read<uint32_t>(call.reg(s0) + 0x2018);
        // type: hierCsPool2 HierCsPool
        const uint64_t a0Value11 = call.reg64(sp);
        {
            const uint32_t c62 = 0x40c00000u;
            const uint32_t positionX2 = as<HierCsPool>(hierCsPool2)->positionX;
            const uint32_t zero2 = 0;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosX = positionX2;
            const uint32_t one2 = 0x3f800000u;
            const uint32_t positionY2 = as<HierCsPool>(hierCsPool2)->positionY;
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosY = positionY2;
            const uint32_t positionZ2 = as<HierCsPool>(hierCsPool2)->positionZ;
            const uint32_t difference2 = bozo::fsub(ctx, positionZ2, c62);
            as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->fxPosZ = difference2;
            f[0] = difference2;
            f[1] = positionY2;
            f[2] = c62;
            f[12] = one2;
            f[13] = zero2;
            f[20] = zero2;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, hierCsPool2);
        call.leave64(a0, a0Value11);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kFodderFx1)) return;
fodderFx1:
    {
        const uint32_t a0Value12 = call.read<uint32_t>(call.reg(s0) + 0x2018);
        f[13] = f[20];
        f[12] = 0x40800000u;
        const uint32_t a0Value13 = a0Value12 + 0x10;
        call.leave(at, 0x40800000);
        call.leave(a0, a0Value13);
        call.leave(a1, 0xc);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kFodderFx2)) return;
fodderFx2:
    {
        const uint32_t a1Value2 = call.read<uint32_t>(call.reg(s0) + 0x2018);
        const uint32_t game3 = sdata->game;
        const uint32_t where2 = a1Value2 + 0x10;
        const uint32_t a0Value15 = game3 + 0x1b37b0u;
        call.leave(v1, game3);
        call.leave(a0, a0Value15);
        call.leave(a1, where2);
        call.leave(a2, 0x42);
    }
    if (call.callGuest(8, kPlayDebris, kFodderDebrisPlayed)) return;
fodderDebrisPlayed:
    {
        const uint32_t a1Value4 = call.read<uint32_t>(call.reg(s0) + 0x2018);
        const uint32_t a0Value16 = call.reg(s0) + 0x2b20;
        const uint32_t where3 = a1Value4 + 0x10;
        call.leave(a0, a0Value16);
        call.leave(a1, where3);
    }
    if (call.callGuest(8, kPlayFodderCarDiesScreamSound, kFodderScreamed)) return;
fodderScreamed:
    {
        const uint32_t s0Value2 = call.read<uint32_t>(call.reg(s0) + 0x2018);
        const uint32_t s0Value3 = s0Value2 + 0x10;
        call.leave(a0, 0);
        call.leave(a1, 0x11);
        call.leave(s0, s0Value3);
    }
    if (call.callGuest(8, kMathfRand, kFodderRandomPitch)) return;
fodderRandomPitch:
    call.move(a0, s0);
    call.leave(a2, call.reg(v0) + 0x18);
    call.leave(a1, 0);
    call.leave(a3, 0xc8);
    call.leave(t0, 0x514);
    if (call.callGuest(8, kPlayDestructibleSound, kFodderSoundPlayed)) return;
fodderSoundPlayed:
    call.leave64(ra, as<VehicleVehicleUpdateDeathSequenceFrame>(call.sp())->savedRa);
    goto restore;
ended:
    call.leave(v0, 1);
    as<Vehicle>(call.reg(s0))->flags478Byte = 1u;
    if (call.reg64(a2) != call.reg64(a3))
        goto notFodder;
    highwayDriver = as<Vehicle>(call.reg(s0))->highwayDriver;
    {
        const bool c = wide(highwayDriver) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto fodderDriver;
    }
    {
        const uint64_t vehicle2 = call.reg64(s0);
        const uint32_t a0Value18 = call.reg(v0) + 0x154e30u;
        call.leave(a0, a0Value18);
        call.leave64(a1, vehicle2);
    }
    if (call.callGuest(8, kTrafficDirectorDisable, kTrafficDisabled)) return;
trafficDisabled:
    call.leave(a1, as<Vehicle>(call.reg(s0))->debrisId);
    goto blowDebris;
fodderDriver:
    call.leave(a0, as<Vehicle>(call.reg(s0))->fodderDriver);
    if (call.callGuest(8, kFodderDriverDisable, kFodderDisabled)) return;
fodderDisabled:
    call.leave(a0, as<Vehicle>(call.reg(s0))->cs);
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kFodderHidden)) return;
fodderHidden:
    shadowCs = as<Vehicle>(call.reg(s0))->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
    {
        call.leave(a1, as<Vehicle>(call.reg(s0))->debrisId);
        goto blowDebris;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kFodderSecondHidden)) return;
fodderSecondHidden:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kShadow2ndOnOff, kFodderShadowOff)) return;
fodderShadowOff:
    call.leave(a1, as<Vehicle>(call.reg(s0))->debrisId);
    goto blowDebris;
notFodder:
    if (call.reg64(a2) != call.reg64(t0))
    {
        call.leave(a0, as<Vehicle>(call.reg(s0))->cs);
    }
    else
    {
        {
            const uint32_t driver = as<Vehicle>(call.reg(s0))->driver;
            // type: driver Driver
            const uint64_t vehicle3 = call.reg64(s0);
            const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
            const uint32_t currentPoint = as<Driver>(driver)->currentPoint;
            const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
            const uint32_t a0Value19 = currentPoint << 5;
            const uint32_t a0Value20 = points + a0Value19;
            call.leave(v0, driver);
            call.leave(v1, attractorPoints);
            call.leave(a0, a0Value20);
            call.leave64(a1, vehicle3);
            call.leave(a2, points);
        }
        if (call.callGuest(8, kRemoveOccupant, kOccupantRemoved)) return;
    occupantRemoved:
        call.leave(a0, as<Vehicle>(call.reg(s0))->cs);
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kOccupiedHidden)) return;
    occupiedHidden:
        shadowCs2 = as<Vehicle>(call.reg(s0))->shadowCs;
        call.leave(a0, shadowCs2);
        if (wide(shadowCs2) == 0)
            goto viewportRestored;
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kOccupiedSecondHidden)) return;
    occupiedSecondHidden:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kShadow2ndOnOff, kOccupiedShadowOff)) return;
    occupiedShadowOff:
         goto viewportRestored;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kHidden)) return;
hidden:
    shadowCs3 = as<Vehicle>(call.reg(s0))->shadowCs;
    call.leave(a0, shadowCs3);
    if (wide(shadowCs3) != 0)
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetCsDrawMe, kSecondHidden)) return;
    secondHidden:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kShadow2ndOnOff, kShadowOff)) return;
    shadowOff:
        state = as<Vehicle>(call.reg(s0))->state;
        call.leave(v1, state);
        {
            const bool c = wide(state) != 1ull;
            game5 = sdata->game;
            call.leave(v0, game5);
            if (!c)
            {
                {
                    const uint32_t v0Value = game5 + 0x1b0000u;
                    const uint32_t playerCount = fieldAt<&TheGame::playerCount>(v0Value + 0x3db8);
                    v1Value2 = static_cast<int64_t>(wide(playerCount)) < 3;
                    call.leave(v0, v0Value);
                    call.leave(v1, v1Value2);
                    call.leave(a0, 0x1b0000);
                }
                if (wide(v1Value2) == 0)
                    goto viewportRestored;
                call.move(a0, s0);
                if (call.callGuest(8, kShadowRestoreVp, kViewportRestored)) return;
            }
        }
    }
viewportRestored:
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleCleanUp, kCleanedUp)) return;
cleanedUp:
    {
        const uint32_t hierCsPool3 = as<Vehicle>(call.reg(s0))->cs;
        // type: hierCsPool3 HierCsPool
        as<Vehicle>(call.reg(s0))->state = 0;
        as<HierCsPool>(hierCsPool3)->collideMe = 0;
        const uint32_t debrisId = as<Vehicle>(call.reg(s0))->debrisId;
        call.leave(v0, hierCsPool3);
        call.leave(a1, debrisId);
    }
blowDebris:
    call.leave(t0, 0);
    if (call.reg64(a1) != 0)
    {
        {
            const uint32_t cs7 = as<Vehicle>(call.reg(s0))->cs;
            const uint32_t game4 = sdata->game;
            const uint32_t a3Value = cs7 + 0x60;
            f[12] = 0;
            f[13] = call.read<uint32_t>(0x4fa270); // 0.2f
            f[14] = call.read<uint32_t>(0x4fa274); // 0.01f
            f[15] = call.read<uint32_t>(0x4fa278); // 0.02f
            const uint32_t a2Value2 = cs7 + 0x10;
            call.leave(a0, game4);
            call.leave(a2, a2Value2);
            call.leave(a3, a3Value);
            call.leave(t1, 0x168);
        }
        if (call.callGuest(8, kBlowDebris, kDebrisBlown)) return;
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
    uint64_t a1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetAggressiveness = 0x1010b8, kAddMessage = 0x112358, kForceFieldSetState = 0x12d030, kForceFieldTakeHit = 0x12d038, kPlayMinionShieldDamagedSound = 0x16cf10, kPlayShieldImpactSound = 0x16d200, kFigureOutForceField = 0x1b04d8, kHierSetSwitch = 0x1d4ff8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfManhatDist = 0x1dbb28, kParticleCreateFx = 0x1e6610, kFieldReset = 0x1ada68, kFieldHit = 0x1ada70, kShield1Turned = 0x1ada84, kShield1Placed = 0x1ada98, kShield1Measured = 0x1adaa4, kShield1Switched = 0x1adaf0, kShield1FieldRedone = 0x1adb00, kShield1Fx1 = 0x1adb18, kShield1Fx2 = 0x1adb30, kShield1DownMessage = 0x1adb48, kShield1Sound = 0x1adb50, kShield1Done = 0x1adb70, kShield2Turned = 0x1adb8c, kShield2TurnedAgain = 0x1adba0, kShield2Placed = 0x1adbb4, kShield2Measured = 0x1adbc0, kShield2Switched = 0x1adc0c, kShield2FieldRedone = 0x1adc1c, kShield2Fx1 = 0x1adc34, kShield2Fx2 = 0x1adc4c, kShield2DownMessage = 0x1adc64, kShield2Sound = 0x1adc6c, kShield2Done = 0x1adc8c, kShield3Turned = 0x1adca8, kShield3TurnedAgain = 0x1adcbc, kShield3Placed = 0x1adcd0, kShield3Measured = 0x1adcdc, kShield3Switched = 0x1add28, kShield3FieldRedone = 0x1add38, kShield3Fx1 = 0x1add50, kShield3Fx2 = 0x1add68, kShield3DownMessage = 0x1add80, kShield3Sound = 0x1add88, kShield3Done = 0x1adda8, kShield4Turned = 0x1addc4, kShield4TurnedAgain = 0x1addd8, kShield4Placed = 0x1addec, kShield4Measured = 0x1addf8, kShield4Switched = 0x1ade40, kShield4FieldRedone = 0x1ade50, kShield4Fx1 = 0x1ade68, kShield4Fx2 = 0x1ade80, kShield4DownMessage = 0x1ade98, kShield4Sound = 0x1adea0, kShield4Done = 0x1adec0, kImpactSound = 0x1adf08, kAggressive = 0x1adf18, kAllDownMessage = 0x1adf34
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint64_t a0Value = call.reg64(a0);
            as<VehicleMinionTakeHitFrame>(call.sp())->savedF20 = f[20];
            a1Value = call.reg64(a1);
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
            const uint32_t s2Value = game + 0x150560u;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield0OffsetHigh = minionShieldOffsets2;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield1Offset = minionShieldOffsets4;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield1OffsetHigh = minionShieldOffsets3;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield2Offset = minionShieldOffsets5;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield2OffsetHigh = minionShieldOffsets6;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield3Offset = minionShieldOffsets7;
            as<VehicleMinionTakeHitFrame>(call.sp())->shield3OffsetHigh = minionShieldOffsets8;
            const uint64_t a0Value13 = minionShieldOffsets8;
            const uint64_t a1Value13 = minionShieldOffsets7;
            const uint64_t a2Value12 = minionShieldOffsets6;
            const uint64_t t0Value = minionShieldOffsets5;
            const uint64_t t4Value = minionShieldOffsets3;
            const uint64_t t6Value = minionShieldOffsets4;
            const uint64_t t7Value = minionShieldOffsets;
            const uint64_t s0Value5 = minionShieldOffsets2;
            vehicle = a0Value;
            takeHitDat = s2Value;
            const uint64_t s3Value = a1Value;
            call.leave(v0, game);
            call.leave64(v1, 0x150560ull);
            call.leave64(a0, a0Value13);
            call.leave64(a1, a1Value13);
            call.leave64(a2, a2Value12);
            call.leave(a3, 0x3e8);
            call.leave64(t0, t0Value);
            call.leave(t1, 0x4f0000);
            call.leave(t2, 0x4f0000);
            call.leave(t3, 0x4f1a30u);
            call.leave64(t4, t4Value);
            call.leave(t5, 0x4f1a40u);
            call.leave64(t6, t6Value);
            call.leave64(t7, t7Value);
            call.leave64(s0, s0Value5);
            call.leave64(s1, vehicle);
            self = call.reg(s1);
            call.leave(s2, s2Value);
            call.leave64(s3, s3Value);
            call.leave(s4, 0);
            call.leave(s5, 0);
        }
    }
    if (a1Value == 0x3e8ull)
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
    call.leave(a0, as<TakeHitDat>(takeHitDat)->point);
    if (call.callGuest(8, kForceFieldTakeHit, kFieldHit)) return;
fieldHit:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint32_t a1Value2 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield0Offset);
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t a0Value2 = cs + 0x20;
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value2);
        call.leave64(a2, a2Value);
    }
    if (call.callGuest(8, kTransformVector, kShield1Turned)) return;
shield1Turned:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint64_t a0Value3 = call.reg64(sp);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t a1Value3 = cs2 + 0x10;
        call.leave64(a0, a0Value3);
        call.leave(a1, a1Value3);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kMathfAddVector, kShield1Placed)) return;
shield1Placed:
    // type: s2 TakeHitDat
    call.leave(a0, as<TakeHitDat>(takeHitDat)->point);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfManhatDist, kShield1Measured)) return;
shield1Measured:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength = as<Vehicle>(self)->minionShieldStrength[0];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength)) <= 0;
            call.leave(v0, minionShieldStrength - call.reg(s3));
            if (c)
                goto shield1Done;
        }
        call.leave(s4, 1);
        as<Vehicle>(self)->minionShieldStrength[0] = call.reg(v0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            {
                const uint32_t minionShieldSwitch = as<Vehicle>(self)->minionShieldSwitch[0];
                f[20] = 0x3f800000u;
                const uint32_t s0Value = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch);
                call.leave(a1, 1);
                call.leave(s0, s0Value);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield1Switched)) return;
        shield1Switched:
            f[21] = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield1FieldRedone)) return;
        shield1FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            f[12] = f[20];
            call.leave(a2, 0);
            f[13] = f[21];
            if (call.callGuest(8, kParticleCreateFx, kShield1Fx1)) return;
        shield1Fx1:
            call.move(a0, s0);
            f[12] = f[20];
            f[13] = f[21];
            call.leave(a1, 0x1a);
            call.leave(a2, 0);
            if (call.callGuest(8, kParticleCreateFx, kShield1Fx2)) return;
        shield1Fx2:
            call.leave(a0, sdata->game);
            call.leave(a1, 0xd6);
            call.leave(a3, as<Vehicle>(self)->viewIndex);
            call.leave(a2, 1);
            call.leave(t0, 1);
            if (call.callGuest(8, kAddMessage, kShield1DownMessage)) return;
        shield1DownMessage:
            call.leave(a0, self + 0x2b20);
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield1Sound)) return;
        shield1Sound:
             goto shield1Done;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xd2);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kShield1Done)) return;
    }
shield1Done:
    if (call.reg64(s4) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs3 = as<Vehicle>(self)->cs;
        const uint32_t a1Value4 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield1Offset);
        const uint64_t a2Value3 = call.reg64(sp);
        const uint32_t a0Value4 = cs3 + 0x20;
        call.leave(a0, a0Value4);
        call.leave(a1, a1Value4);
        call.leave64(a2, a2Value3);
    }
    if (call.callGuest(8, kTransformVector, kShield2Turned)) return;
shield2Turned:
    {
        const uint32_t turretNode_1ec8 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t a1Value5 = call.reg64(sp);
        const uint64_t a2Value4 = call.reg64(sp);
        const uint32_t a0Value5 = turretNode_1ec8 + 0x10;
        call.leave(a0, a0Value5);
        call.leave64(a1, a1Value5);
        call.leave64(a2, a2Value4);
    }
    if (call.callGuest(8, kTransformVector, kShield2TurnedAgain)) return;
shield2TurnedAgain:
    {
        const uint32_t cs4 = as<Vehicle>(self)->cs;
        const uint64_t a0Value6 = call.reg64(sp);
        const uint64_t a2Value5 = call.reg64(sp);
        const uint32_t a1Value6 = cs4 + 0x10;
        call.leave64(a0, a0Value6);
        call.leave(a1, a1Value6);
        call.leave64(a2, a2Value5);
    }
    if (call.callGuest(8, kMathfAddVector, kShield2Placed)) return;
shield2Placed:
    // type: s2 TakeHitDat
    call.leave(a0, as<TakeHitDat>(takeHitDat)->point);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfManhatDist, kShield2Measured)) return;
shield2Measured:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength2 = as<Vehicle>(self)->minionShieldStrength[1];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength2)) <= 0;
            call.leave(v0, minionShieldStrength2 - call.reg(s3));
            if (c)
                goto shield2Done;
        }
        call.leave(s4, 1);
        as<Vehicle>(self)->minionShieldStrength[1] = call.reg(v0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            {
                const uint32_t minionShieldSwitch2 = as<Vehicle>(self)->minionShieldSwitch[1];
                f[20] = 0x3f800000u;
                const uint32_t s0Value2 = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch2);
                call.leave(a1, 1);
                call.leave(s0, s0Value2);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield2Switched)) return;
        shield2Switched:
            f[21] = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield2FieldRedone)) return;
        shield2FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            f[12] = f[20];
            call.leave(a2, 0);
            f[13] = f[21];
            if (call.callGuest(8, kParticleCreateFx, kShield2Fx1)) return;
        shield2Fx1:
            call.move(a0, s0);
            f[12] = f[20];
            f[13] = f[21];
            call.leave(a1, 0x1a);
            call.leave(a2, 0);
            if (call.callGuest(8, kParticleCreateFx, kShield2Fx2)) return;
        shield2Fx2:
            call.leave(a0, sdata->game);
            call.leave(a1, 0xd7);
            call.leave(a3, as<Vehicle>(self)->viewIndex);
            call.leave(a2, 1);
            call.leave(t0, 1);
            if (call.callGuest(8, kAddMessage, kShield2DownMessage)) return;
        shield2DownMessage:
            call.leave(a0, self + 0x2b20);
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield2Sound)) return;
        shield2Sound:
             goto shield2Done;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xd3);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kShield2Done)) return;
    }
shield2Done:
    if (call.reg64(s4) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs5 = as<Vehicle>(self)->cs;
        const uint32_t a1Value7 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield2Offset);
        const uint64_t a2Value6 = call.reg64(sp);
        const uint32_t a0Value7 = cs5 + 0x20;
        call.leave(a0, a0Value7);
        call.leave(a1, a1Value7);
        call.leave64(a2, a2Value6);
    }
    if (call.callGuest(8, kTransformVector, kShield3Turned)) return;
shield3Turned:
    {
        const uint32_t turretNode_1ec82 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t a1Value8 = call.reg64(sp);
        const uint64_t a2Value7 = call.reg64(sp);
        const uint32_t a0Value8 = turretNode_1ec82 + 0x10;
        call.leave(a0, a0Value8);
        call.leave64(a1, a1Value8);
        call.leave64(a2, a2Value7);
    }
    if (call.callGuest(8, kTransformVector, kShield3TurnedAgain)) return;
shield3TurnedAgain:
    {
        const uint32_t cs6 = as<Vehicle>(self)->cs;
        const uint64_t a0Value9 = call.reg64(sp);
        const uint64_t a2Value8 = call.reg64(sp);
        const uint32_t a1Value9 = cs6 + 0x10;
        call.leave64(a0, a0Value9);
        call.leave(a1, a1Value9);
        call.leave64(a2, a2Value8);
    }
    if (call.callGuest(8, kMathfAddVector, kShield3Placed)) return;
shield3Placed:
    // type: s2 TakeHitDat
    call.leave(a0, as<TakeHitDat>(takeHitDat)->point);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfManhatDist, kShield3Measured)) return;
shield3Measured:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x42480000u));
    if (bozo::fcond(ctx))
    {
        minionShieldStrength3 = as<Vehicle>(self)->minionShieldStrength[2];
        {
            const bool c = static_cast<int64_t>(wide(minionShieldStrength3)) <= 0;
            call.leave(v0, minionShieldStrength3 - call.reg(s3));
            if (c)
                goto shield3Done;
        }
        call.leave(s4, 1);
        as<Vehicle>(self)->minionShieldStrength[2] = call.reg(v0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            {
                const uint32_t minionShieldSwitch3 = as<Vehicle>(self)->minionShieldSwitch[2];
                f[20] = 0x3f800000u;
                const uint32_t s0Value3 = self + 0x1d0;
                call.leave(at, 0x3f800000);
                call.leave(a0, minionShieldSwitch3);
                call.leave(a1, 1);
                call.leave(s0, s0Value3);
            }
            if (call.callGuest(8, kHierSetSwitch, kShield3Switched)) return;
        shield3Switched:
            f[21] = 0;
            call.move(a0, s1);
            call.leave(s5, 1);
            if (call.callGuest(8, kFigureOutForceField, kShield3FieldRedone)) return;
        shield3FieldRedone:
            call.move(a0, s0);
            call.leave(a1, 0x10);
            f[12] = f[20];
            call.leave(a2, 0);
            f[13] = f[21];
            if (call.callGuest(8, kParticleCreateFx, kShield3Fx1)) return;
        shield3Fx1:
            call.move(a0, s0);
            f[12] = f[20];
            f[13] = f[21];
            call.leave(a1, 0x1a);
            call.leave(a2, 0);
            if (call.callGuest(8, kParticleCreateFx, kShield3Fx2)) return;
        shield3Fx2:
            call.leave(a0, sdata->game);
            call.leave(a1, 0xd8);
            call.leave(a3, as<Vehicle>(self)->viewIndex);
            call.leave(a2, 1);
            call.leave(t0, 1);
            if (call.callGuest(8, kAddMessage, kShield3DownMessage)) return;
        shield3DownMessage:
            call.leave(a0, self + 0x2b20);
            if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield3Sound)) return;
        shield3Sound:
             goto shield3Done;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xd4);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kShield3Done)) return;
    }
shield3Done:
    if (call.reg64(s4) != 0)
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    {
        const uint32_t cs7 = as<Vehicle>(self)->cs;
        const uint32_t a1Value10 = call.sp() + offsetof(VehicleMinionTakeHitFrame, shield3Offset);
        const uint64_t a2Value9 = call.reg64(sp);
        const uint32_t a0Value10 = cs7 + 0x20;
        call.leave(a0, a0Value10);
        call.leave(a1, a1Value10);
        call.leave64(a2, a2Value9);
    }
    if (call.callGuest(8, kTransformVector, kShield4Turned)) return;
shield4Turned:
    {
        const uint32_t turretNode_1ec83 = as<Vehicle>(self)->turretNode_1ec8;
        const uint64_t a1Value11 = call.reg64(sp);
        const uint64_t a2Value10 = call.reg64(sp);
        const uint32_t a0Value11 = turretNode_1ec83 + 0x10;
        call.leave(a0, a0Value11);
        call.leave64(a1, a1Value11);
        call.leave64(a2, a2Value10);
    }
    if (call.callGuest(8, kTransformVector, kShield4TurnedAgain)) return;
shield4TurnedAgain:
    {
        const uint32_t cs8 = as<Vehicle>(self)->cs;
        const uint64_t a0Value12 = call.reg64(sp);
        const uint64_t a2Value11 = call.reg64(sp);
        const uint32_t a1Value12 = cs8 + 0x10;
        call.leave64(a0, a0Value12);
        call.leave(a1, a1Value12);
        call.leave64(a2, a2Value11);
    }
    if (call.callGuest(8, kMathfAddVector, kShield4Placed)) return;
shield4Placed:
    // type: s2 TakeHitDat
    call.leave(a0, as<TakeHitDat>(takeHitDat)->point);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfManhatDist, kShield4Measured)) return;
shield4Measured:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x42480000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    minionShieldStrength4 = as<Vehicle>(self)->minionShieldStrength[3];
    {
        const bool c = static_cast<int64_t>(wide(minionShieldStrength4)) <= 0;
        call.leave(v0, minionShieldStrength4 - call.reg(s3));
        if (c)
            goto shield4Done;
    }
    as<Vehicle>(self)->minionShieldStrength[3] = call.reg(v0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        {
            const uint32_t minionShieldSwitch4 = as<Vehicle>(self)->minionShieldSwitch[3];
            f[20] = 0x3f800000u;
            const uint32_t s0Value4 = self + 0x1d0;
            call.leave(at, 0x3f800000);
            call.leave(a0, minionShieldSwitch4);
            call.leave(a1, 1);
            call.leave(s0, s0Value4);
        }
        if (call.callGuest(8, kHierSetSwitch, kShield4Switched)) return;
    shield4Switched:
        f[21] = 0;
        call.move(a0, s1);
        call.leave(s5, 1);
        if (call.callGuest(8, kFigureOutForceField, kShield4FieldRedone)) return;
    shield4FieldRedone:
        call.move(a0, s0);
        call.leave(a1, 0x10);
        f[12] = f[20];
        call.leave(a2, 0);
        f[13] = f[21];
        if (call.callGuest(8, kParticleCreateFx, kShield4Fx1)) return;
    shield4Fx1:
        call.move(a0, s0);
        f[12] = f[20];
        f[13] = f[21];
        call.leave(a1, 0x1a);
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kShield4Fx2)) return;
    shield4Fx2:
        call.leave(a0, sdata->game);
        call.leave(a1, 0xd9);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kShield4DownMessage)) return;
    shield4DownMessage:
        call.leave(a0, self + 0x2b20);
        if (call.callGuest(8, kPlayMinionShieldDamagedSound, kShield4Sound)) return;
    shield4Sound:
        call.leave(v0, as<Vehicle>(self)->minionShieldStrength[0]);
        goto anyLeft;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xd5);
    call.leave(a3, as<Vehicle>(self)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kShield4Done)) return;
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
    call.leave(a0, self + 0x2b20);
    if (call.callGuest(8, kPlayShieldImpactSound, kImpactSound)) return;
impactSound:
    call.leave(v0, 1);
    goto restoreRa;
allDown:
    call.leave(a1, 0x64);
    if (call.callGuest(8, kAiSetAggressiveness, kAggressive)) return;
aggressive:
    call.leave(a1, 0xd1);
    if (call.reg64(s5) != 0)
    {
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a0, sdata->game);
        call.leave(a2, 1);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kAllDownMessage)) return;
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
        call.leave64(s1, savedS1);
        self = call.reg(s1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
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
    uint32_t asFloat;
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
    uint64_t v0Value10;
    uint32_t v0Value12;
    uint32_t v0Value13;
    uint32_t v0Value15;
    uint32_t v0Value2;
    uint32_t uprightTimer3;
    uint32_t v0Value4;
    uint32_t v0Value5;
    uint32_t v0Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTireInitializeFreeFall = 0x18ace0, kVehicleUpdateBrakeLight = 0x1a9460, kVehicleBringBackRotChange = 0x1ad178, kVehicleSlowDown = 0x1ae268, kMathfRand = 0x1dc248, kSmoothEasyIn = 0x1ee1c8, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kBrakeLight = 0x1acab4, kTimedBack1 = 0x1acae8, kTimedBack2 = 0x1acaf8, kTimedBack3 = 0x1acb08, kSlowFlipBack1 = 0x1acbf0, kSlowFlipBack2 = 0x1acc00, kSlowSideBack1 = 0x1acc64, kSlowSideBack2 = 0x1acc74, kSlowSideEased = 0x1accc4, kKindEased = 0x1acd00, kRolledDice = 0x1acd54, kHitInfo = 0x1acd78, kHitDispatched = 0x1acd9c, kDownTire1 = 0x1acea4, kDownTire2 = 0x1aceb0, kUpTire1 = 0x1acf44, kUpTire2 = 0x1acf50, kRateEased1 = 0x1acf88, kRateEased2 = 0x1acfa0, kAllBack1 = 0x1acfc0, kAllBack2 = 0x1acfd0, kAllBack3 = 0x1acfe0, kAllBack4 = 0x1acff0, kAllBack5 = 0x1ad000, kAllBack6 = 0x1ad010, kFastFlipBack1 = 0x1ad044, kFastFlipBack2 = 0x1ad054, kFastEased = 0x1ad0a4, kFastBack1 = 0x1ad0bc, kFastBack2 = 0x1ad0cc, kAnglesDone = 0x1ad0dc, kToDouble = 0x1ad118, kQuartered = 0x1ad128, kToFloat = 0x1ad130
    };
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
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
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleUpdateBrakeLight, kBrakeLight)) return;
brakeLight:
    {
        const uint32_t contactMode = as<Vehicle>(vehicleSaved)->contactMode;
        v0Value2 = static_cast<int64_t>(wide(contactMode)) < 7;
        call.leave(v0, v0Value2);
        call.leave(v1, contactMode);
    }
    if (wide(v0Value2) != 0)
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
        c0_00174533 = call.read<uint32_t>(0x4fa1ec); // 0.00174533f
        f[20] = c0_00174533;
        call.leave(a1, vehicleSaved + 0x1f0);
        f[12] = c0_00174533;
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack1)) return;
    timedBack1:
        f[12] = call.read<uint32_t>(0x4fa1f0); // 0.0261799f
        call.move(a0, s0);
        call.leave(a1, vehicleSaved + 0x1f4);
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack2)) return;
    timedBack2:
        f[12] = f[20];
        call.move(a0, s0);
        call.leave(a1, vehicleSaved + 0x1f8);
        if (call.callGuest(8, kVehicleBringBackRotChange, kTimedBack3)) return;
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
            v0Value4 = static_cast<int64_t>(wide(contactMode2)) < 7;
            call.leave(v0, v0Value4);
            call.leave(v1, contactMode2);
        }
        if (wide(v0Value4) == 0)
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
            const uint32_t f0Value = angularStepWord8 & 0x7FFFFFFFu;
            const uint32_t c0_1 = call.read<uint32_t>(0x4fa1f4); // 0.1f
            yawDeadZone = as<Vehicle>(vehicleSaved)->yawDeadZone;
            const uint32_t product = bozo::fmul(ctx, angularStepWord4, c0_1);
            bozo::fcompare(ctx, bozo::ps2f::lt(f0Value, yawDeadZone));
            as<Vehicle>(vehicleSaved)->angularStepWord4 = product;
            f[0] = f0Value;
            f[1] = c0_1;
            f[2] = product;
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
    c1_34444 = call.read<uint32_t>(0x4fa1f8); // 1.34444f
    f[0] = c1_34444;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c1_34444));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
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
            v0Value5 = static_cast<int64_t>(wide(tiresInAir)) < 2;
            call.leave(v0, v0Value5);
        }
        if (wide(v0Value5) == 0)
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
        const uint32_t v0Value6 = call.reg(v1) - 0x7;
        v0Value7 = wide(v0Value6) < 0x2ull;
        const uint64_t s0Value = call.reg64(s0);
        call.leave(v0, v0Value7);
        call.leave64(a0, s0Value);
    }
    if (wide(v0Value7) != 0)
    {
        {
            const uint32_t rollCounter = as<Vehicle>(vehicleSaved)->rollCounter;
            const uint32_t frameTime3 = as<Vehicle>(vehicleSaved)->frameTime;
            const uint32_t rot = vehicleSaved + 0x1f4;
            c0_0261799 = call.read<uint32_t>(0x4fa1fc); // 0.0261799f
            f[20] = c0_0261799;
            const uint32_t rollCounter5 = rollCounter + frameTime3;
            as<Vehicle>(vehicleSaved)->rollCounter = rollCounter5;
            f[12] = c0_0261799;
            call.leave(v0, rollCounter5);
            call.leave(v1, frameTime3);
            call.leave(a1, rot);
        }
        if (call.callGuest(8, kVehicleBringBackRotChange, kSlowFlipBack1)) return;
    slowFlipBack1:
        f[12] = f[20];
        call.move(a0, s0);
        call.leave(a1, vehicleSaved + 0x214);
        if (call.callGuest(8, kVehicleBringBackRotChange, kSlowFlipBack2)) return;
    slowFlipBack2:
        rollRateX = as<Vehicle>(vehicleSaved)->rollRateX;
        f[12] = rollRateX;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateX));
        if (!bozo::fcond(ctx))
            goto flipNegative;
        c0_1309 = call.read<uint32_t>(0x4fa200); // 0.1309f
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
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t frameTime4 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t rot2 = vehicleSaved + 0x1f0;
        c0_000523599 = call.read<uint32_t>(0x4fa204); // 0.000523599f
        f[20] = c0_000523599;
        const uint32_t rollCounter6 = rollCounter2 + frameTime4;
        as<Vehicle>(vehicleSaved)->rollCounter = rollCounter6;
        f[12] = c0_000523599;
        call.leave(v0, rollCounter6);
        call.leave(v1, frameTime4);
        call.leave64(a0, s0Value2);
        call.leave(a1, rot2);
    }
    if (call.callGuest(8, kVehicleBringBackRotChange, kSlowSideBack1)) return;
slowSideBack1:
    f[12] = f[20];
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x210);
    if (call.callGuest(8, kVehicleBringBackRotChange, kSlowSideBack2)) return;
slowSideBack2:
    rollRateY = as<Vehicle>(vehicleSaved)->rollRateY;
    f[12] = rollRateY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateY));
    if (bozo::fcond(ctx))
    {
        c0_02617992 = call.read<uint32_t>(0x4fa208); // 0.0261799f
        f[13] = c0_02617992;
        bozo::fcompare(ctx, bozo::ps2f::lt(rollRateY, c0_02617992));
         goto sideCompared;
    }
    cminus0_0261799 = call.read<uint32_t>(0x4fa20c); // -0.0261799f
    f[13] = cminus0_0261799;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_0261799, f[12]));
sideCompared:
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    else
    {
        f[14] = call.read<uint32_t>(0x4fa210); // 0.09f
        f[15] = call.read<uint32_t>(0x4fa214); // 0.001f
         if (call.callGuest(8, kSmoothEasyIn, kSlowSideEased)) return;
    slowSideEased:
        as<Vehicle>(vehicleSaved)->rollRateY = f[0];
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
    {
        const bool c = call.reg64(v1) == 0x140ull;
        call.leave(v0, 0xc0);
        if (!c)
        {
            if (call.reg64(v1) != 0xc0ull)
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
    f[14] = call.read<uint32_t>(0x4fa218); // 0.05f
    f[15] = call.read<uint32_t>(0x4fa21c); // 0.001f
    f[13] = as<Vehicle>(vehicleSaved)->rollRateY;
    if (call.callGuest(8, kSmoothEasyIn, kKindEased)) return;
kindEased:
    as<Vehicle>(vehicleSaved)->angularStepWord4 = f[0];
    goto anglesDone;
otherStage:
    {
        const uint64_t v1Value2 = 0xffffull << 40;
        v0Value10 = call.reg64(v0) & v1Value2;
        call.leave64(v0, v0Value10);
        call.leave64(v1, v1Value2);
    }
    if (v0Value10 == 0)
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
            v0Value12 = static_cast<int64_t>(wide(rollOverTime2)) < 121;
            call.leave(v0, v0Value12);
        }
        if (wide(v0Value12) != 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
            goto kind140;
        }
        call.leave(a0, 0);
        call.leave(a1, 0x78);
        if (call.callGuest(8, kMathfRand, kRolledDice)) return;
    rolledDice:
        call.leave(v1, 0x2a);
        if (call.reg64(v0) != 0x2aull)
        {
            {
                const uint32_t rollOverTime3 = as<Vehicle>(vehicleSaved)->rollOverTime;
                v0Value13 = static_cast<int64_t>(wide(rollOverTime3)) < 301;
                call.leave(v0, v0Value13);
            }
            if (wide(v0Value13) != 0)
            {
                call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
                goto kind140;
            }
        }
        call.leave(a0, sdata->game);
        if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
    hitInfo:
        // type: v0 TakeHitDat
        {
            const uint32_t ownerId = as<Vehicle>(vehicleSaved)->ownerId;
            const uint32_t point = vehicleSaved + 0x1d0;
            const uint32_t interactives = sdata->interactives;
            const uint32_t a1Value3 = vehicleSaved + 0x1a0;
            as<TakeHitDat>(call.reg(v0))->point = point;
            as<TakeHitDat>(call.reg(v0))->special = 0;
            call.leave(v1, point);
            call.leave(a0, interactives);
            call.leave(a1, a1Value3);
            call.leave(a2, 0x3e8);
            call.leave(a3, ownerId);
            call.leave(t0, ownerId);
        }
        if (call.callGuest(8, kDispatchHit, kHitDispatched)) return;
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
    cminus0_174533 = call.read<uint32_t>(0x4fa220); // -0.174533f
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
            const uint32_t c0_0698132 = call.read<uint32_t>(0x4fa224); // 0.0698132f
            const uint32_t difference = bozo::fsub(ctx, f[1], c0_0698132);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = difference;
            f[0] = difference;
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
    call.leave(a1, vehicleSaved + 0x1b80);
    if (call.callGuest(8, kTireInitializeFreeFall, kDownTire1)) return;
downTire1:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1c70);
    if (call.callGuest(8, kTireInitializeFreeFall, kDownTire2)) return;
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
    c0_174533 = call.read<uint32_t>(0x4fa228); // 0.174533f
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
            const uint32_t c0_06981322 = call.read<uint32_t>(0x4fa22c); // 0.0698132f
            const uint32_t sum = bozo::fadd(ctx, f[1], c0_06981322);
            as<Vehicle>(vehicleSaved)->angularStepWord4 = sum;
            f[0] = sum;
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
    call.leave(a1, vehicleSaved + 0x1a90);
    if (call.callGuest(8, kTireInitializeFreeFall, kUpTire1)) return;
upTire1:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1d60);
    if (call.callGuest(8, kTireInitializeFreeFall, kUpTire2)) return;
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
    c0_12 = call.read<uint32_t>(0x4fa230); // 0.1f
    f[20] = c0_12;
    c0_001 = call.read<uint32_t>(0x4fa234); // 0.001f
    f[21] = c0_001;
    f[12] = as<Vehicle>(vehicleSaved)->rollRateX;
    f[14] = c0_12;
    f[13] = as<Vehicle>(vehicleSaved)->angularStepWord;
    f[15] = c0_001;
    if (call.callGuest(8, kSmoothEasyIn, kRateEased1)) return;
rateEased1:
    f[12] = as<Vehicle>(vehicleSaved)->rollRateY;
    f[14] = f[20];
    f[13] = as<Vehicle>(vehicleSaved)->angularStepWord4;
    f[15] = f[21];
    as<Vehicle>(vehicleSaved)->rollRateX = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kRateEased2)) return;
rateEased2:
    as<Vehicle>(vehicleSaved)->rollRateY = f[0];
    goto anglesDone;
allBack:
    c0_001745332 = call.read<uint32_t>(0x4fa238); // 0.00174533f
    f[20] = c0_001745332;
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f0);
    f[21] = call.read<uint32_t>(0x4fa23c); // 0.0261799f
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
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x214);
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack4)) return;
allBack4:
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f8);
    f[12] = f[20];
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack5)) return;
allBack5:
    f[12] = f[20];
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x218);
    if (call.callGuest(8, kVehicleBringBackRotChange, kAllBack6)) return;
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
        const uint32_t v0Value14 = call.reg(v1) - 0x7;
        v0Value15 = wide(v0Value14) < 0x2ull;
        const uint64_t s0Value3 = call.reg64(s0);
        call.leave(v0, v0Value15);
        call.leave64(a0, s0Value3);
    }
    if (wide(v0Value15) == 0)
        goto fastOther;
    c0_0005235992 = call.read<uint32_t>(0x4fa240); // 0.000523599f
    f[20] = c0_0005235992;
    call.leave(a1, vehicleSaved + 0x1f4);
    f[12] = c0_0005235992;
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastFlipBack1)) return;
fastFlipBack1:
    f[12] = f[20];
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x214);
    if (call.callGuest(8, kVehicleBringBackRotChange, kFastFlipBack2)) return;
fastFlipBack2:
    rollRateX2 = as<Vehicle>(vehicleSaved)->rollRateX;
    f[12] = rollRateX2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, rollRateX2));
    if (bozo::fcond(ctx))
    {
        c0_13092 = call.read<uint32_t>(0x4fa244); // 0.1309f
        f[13] = c0_13092;
        bozo::fcompare(ctx, bozo::ps2f::lt(rollRateX2, c0_13092));
         goto flipCompared;
    }
flipNegative:
    cminus0_1309 = call.read<uint32_t>(0x4fa248); // -0.1309f
    f[13] = cminus0_1309;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_1309, f[12]));
flipCompared:
    if (!bozo::fcond(ctx))
    {
        f[1] = as<Vehicle>(vehicleSaved)->speed;
        goto slowDown;
    }
    f[14] = call.read<uint32_t>(0x4fa24c); // 0.09f
    f[15] = call.read<uint32_t>(0x4fa250); // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kFastEased)) return;
fastEased:
    as<Vehicle>(vehicleSaved)->rollRateX = f[0];
    goto anglesDone;
fastOther:
    c0_0005235993 = call.read<uint32_t>(0x4fa254); // 0.000523599f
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
    call.move(a0, s0);
    call.leave(a1, vehicleSaved + 0x1f8);
    if (call.callGuest(8, kVehicleBringBackRotChange, kAnglesDone)) return;
anglesDone:
    f[1] = as<Vehicle>(vehicleSaved)->speed;
slowDown:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    call.leave64(ra, as<VehicleVehicleUpdateRollingCarFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        tiresInAir2 = as<Vehicle>(vehicleSaved)->tiresInAir;
        asFloat = bozo::ps2f::fromInt(tiresInAir2);
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t one = 0x3f800000u;
            const uint32_t brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t sum2 = bozo::fadd(ctx, asFloat, one);
            const uint32_t product2 = bozo::fmul(ctx, brakeDecel, sum2);
            f[0] = one;
            f[1] = brakeDecel;
            f[12] = product2;
        }
        if (call.callGuest(8, kFptodp, kToDouble)) return;
    toDouble:
        {
            const uint64_t a1Value5 = 0xff40ull << 46;
            const uint64_t v0Value16 = call.reg64(v0);
            call.leave64(a0, v0Value16);
            call.leave64(a1, a1Value5);
        }
        if (call.callGuest(8, kDpmul, kQuartered)) return;
    quartered:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kToFloat)) return;
    toFloat:
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v1, state2);
        call.leave(v0, 3);
        f[12] = f[0];
        if (wide(state2) == 3ull)
        {
            c0_3 = call.read<uint32_t>(0x4fa258); // 0.3f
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
    uint32_t asFloat;
    uint32_t c0_8;
    uint32_t speedCapScale3;
    uint32_t c0_0322;
    uint32_t product14;
    uint32_t driftVectorY3;
    uint32_t product15;
    uint32_t driftTurnScale;
    uint32_t c0_7;
    uint32_t tiresInAir;
    uint32_t asFloat2;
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
    uint32_t v0Value;
    uint64_t v0Value2;
    uint32_t v0Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTireUpdateRotationFromPlane = 0x18b570, kVehicleFullDrift = 0x1aac08, kVehicleSlowDown = 0x1ae268, kTransformVector = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kDriftSlowed = 0x1ab4a0, kDriftCleared = 0x1ab4fc, kAnglesKept = 0x1ab508, kDriftTurned = 0x1ab558, kAnglesCopied = 0x1ab564, kMatrixReset = 0x1ab5d4, kEndAnglesKept = 0x1ab5e4, kFlipped = 0x1ab710, kFullDriftChecked = 0x1ab72c, kYawEased = 0x1ab8b8, kYawMatrix = 0x1ab8c8, kTurned = 0x1ab8d8, kTurnKept = 0x1ab8e4, kForwardTurned = 0x1ab8f4, kDriftUp = 0x1ab940, kStraightAnglesKept = 0x1ab94c, kNormalCleared = 0x1ab980, kNormalAdded = 0x1ab9a4, kNormalized = 0x1aba18, kTiresTurned = 0x1aba28, kSlowed = 0x1aba60, kEndDriftTurned = 0x1abad4, kDone = 0x1abae0, kTire = 0x1ab988
    };
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        call.leave64(s1, vehicle);
        vehicleSaved = call.reg(s1);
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
    f[0] = driftVectorX & 0x7FFFFFFFu;
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t half = 0x3f000000u;
        const uint32_t product = bozo::fmul(ctx, brakeDecel2, half);
        const uint32_t product2 = bozo::fmul(ctx, brakeDecel2, f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(product2, product));
        f[0] = product2;
        f[1] = product;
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
        const uint32_t quotient = bozo::fdiv(ctx, absSpeed, turboTopSpeed);
        as<Vehicle>(vehicleSaved)->absSpeed = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(one, quotient));
        as<Vehicle>(vehicleSaved)->speedRatio = quotient;
        f[1] = quotient;
        f[13] = one;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->speedRatio = one;
    }
    absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = absSpeed2;
    c0_05 = call.read<uint32_t>(0x4fa090); // 0.05f
    f[0] = c0_05;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed2, c0_05));
    call.leave(s3, vehicleSaved + 0x280);
    if (bozo::fcond(ctx))
    {
        f[12] = 0;
        as<Vehicle>(vehicleSaved)->drifting = 0;
        call.move(a0, s3);
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kDriftCleared)) return;
    driftCleared:
        call.leave(a0, vehicleSaved + 0x230);
        call.leave(a1, vehicleSaved + 0x1f0);
        if (call.callGuest(8, kMathfCopyVector, kAnglesKept)) return;
    anglesKept:
        as<Vehicle>(vehicleSaved)->driftTime = 0;
    }
    {
        const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
        v0Value = static_cast<int64_t>(wide(framesSinceCarHit)) < 16;
        const uint64_t s3Value = call.reg64(s3);
        call.leave(v0, v0Value);
        call.leave64(a2, s3Value);
    }
    if (wide(v0Value) == 0)
    {
        {
            const uint64_t padDrive = as<Vehicle>(vehicleSaved)->padDrive;
            const uint64_t v1Value2 = 0xffffffull << 16;
            const uint64_t v1Value3 = v1Value2 | 0xffull;
            const uint64_t v1Value4 = v1Value3 << 16;
            const uint64_t v1Value5 = v1Value4 | 0xffull;
            v0Value2 = padDrive & v1Value5;
            call.leave64(v1, v1Value5);
        }
        {
            const bool c = v0Value2 == 0;
            call.leave(v0, 1);
            if (c)
                goto turnDrift;
        }
        as<Vehicle>(vehicleSaved)->wallReflected = call.reg(v0);
        call.move(a2, s3);
    }
turnDrift:
    call.leave(a0, vehicleSaved + 0x190);
    call.leave(a1, vehicleSaved + 0xe0);
    if (call.callGuest(8, kTransformVector, kDriftTurned)) return;
driftTurned:
    call.leave(a1, vehicleSaved + 0x220);
    call.leave(a0, vehicleSaved + 0x290);
    if (call.callGuest(8, kMathfCopyVector, kAnglesCopied)) return;
anglesCopied:
    call.leave64(ra, as<VehicleVehicleUpdateDriftFrame>(call.sp())->savedRa);
    goto restore;
notDrifting:
    {
        as<Vehicle>(vehicleSaved)->wallReflected = 1u;
        const uint32_t v0Value3 = call.reg(v1) << 24;
        call.leave(v0, v0Value3);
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
    c0_0733333 = call.read<uint32_t>(0x4fa094); // 0.0733333f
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
    call.leave(s6, vehicleSaved + 0x190);
    call.move(a0, s6);
    call.leave(a1, vehicleSaved + 0xd0);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixReset)) return;
matrixReset:
    call.leave(s3, vehicleSaved + 0x280);
    call.leave(a0, vehicleSaved + 0x230);
    call.leave(a1, vehicleSaved + 0x1f0);
    if (call.callGuest(8, kMathfCopyVector, kEndAnglesKept)) return;
endAnglesKept:
    {
        const uint32_t s7Value = vehicleSaved + 0xe0;
        as<Vehicle>(vehicleSaved)->driftTime = 0;
        const uint32_t driveAnglesPtr2 = vehicleSaved + 0x220;
        const uint32_t fpValue = vehicleSaved + 0x290;
        as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = driveAnglesPtr2;
        call.leave(v0, driveAnglesPtr2);
        call.leave(s7, s7Value);
        call.leave(fp, fpValue);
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
        f[8] = speed2;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], speed2));
        if (bozo::fcond(ctx))
        {
            f[5] = as<Vehicle>(vehicleSaved)->driveRightX;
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
    f[8] = speed3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed3, 0u));
    call.leave(s6, vehicleSaved + 0x190);
    if (!bozo::fcond(ctx))
        goto keepAngles;
    f[5] = as<Vehicle>(vehicleSaved)->driveRightX;
flip:
    {
        speed4 = f[8] ^ 0x80000000;
        f[8] = speed4;
        driveRightY = as<Vehicle>(vehicleSaved)->driveRightY;
        const uint32_t driveAnglesPtr3 = vehicleSaved + 0x220;
        driveRightX = f[5] ^ 0x80000000;
        f[5] = driveRightX;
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
        call.leave(s6, angles);
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kFlipped)) return;
flipped:
     goto fullDrift;
noFlipFlag:
    call.leave(v0, vehicleSaved + 0x220);
noFlip:
    call.leave(s6, vehicleSaved + 0x190);
keepAngles:
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
fullDrift:
    call.move(a0, s1);
    if (call.callGuest(8, kVehicleFullDrift, kFullDriftChecked)) return;
fullDriftChecked:
    if (call.reg64(v0) == 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->brakeScale;
    }
    else
    {
        {
            c0_032 = call.read<uint32_t>(0x4fa098); // 0.032f
            const uint32_t brakeScale = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t driftVectorX2 = as<Vehicle>(vehicleSaved)->driftVectorX;
            const uint32_t product3 = bozo::fmul(ctx, brakeScale, c0_032);
            driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
            const uint32_t f1Value = driftVectorX2 & 0x7FFFFFFFu;
            const uint32_t zero2 = 0;
            const uint32_t product4 = bozo::fmul(ctx, product3, f1Value);
            bozo::fcompare(ctx, bozo::ps2f::lt(driftVectorY, zero2));
            const uint32_t sum = bozo::fadd(ctx, product4, c0_032);
            f[0] = zero2;
            f[1] = product4;
            f[2] = driftVectorY;
            f[3] = product3;
            f[4] = c0_032;
            f[20] = sum;
        }
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t f0Value = driftVectorY & 0x7FFFFFFFu;
                const uint32_t product5 = bozo::fmul(ctx, f[3], f0Value);
                const uint32_t sum2 = bozo::fadd(ctx, product5, c0_032);
                const uint32_t sum3 = bozo::fadd(ctx, f[20], sum2);
                f[0] = sum2;
                f[20] = sum3;
            }
        }
        {
            driftTime2 = as<Vehicle>(vehicleSaved)->driftTime;
            v0Value7 = static_cast<int64_t>(wide(driftTime2)) < 121;
            f[0] = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave(v0, v0Value7);
            call.leave(v1, driftTime2);
        }
        if (wide(v0Value7) == 0)
        {
            f[1] = bozo::fmul(ctx, f[20], 0x3f800000u);
        }
        else
        {
            asFloat = bozo::ps2f::fromInt(driftTime2);
            c0_8 = call.read<uint32_t>(0x4fa09c); // 0.8f
            call.leave(at, 0x42f00000); // 120.0f
            {
                const uint32_t c120 = 0x42f00000u;
                const uint32_t c0_2 = call.read<uint32_t>(0x4fa0a0); // 0.2f
                const uint32_t product6 = bozo::fmul(ctx, asFloat, c0_8);
                const uint32_t quotient2 = bozo::fdiv(ctx, product6, c120);
                const uint32_t sum4 = bozo::fadd(ctx, quotient2, c0_2);
                const uint32_t product7 = bozo::fmul(ctx, f[20], sum4);
                f[0] = sum4;
                f[1] = product7;
                f[2] = c120;
                f[3] = c0_2;
            }
        }
        as<Vehicle>(vehicleSaved)->turnStepAnglesWord8 = 0;
        speedCapScale3 = as<Vehicle>(vehicleSaved)->speedCapScale;
        f[0] = speedCapScale3;
        call.leave(s3, vehicleSaved + 0x280);
        call.leave(s7, vehicleSaved + 0xe0);
        f[20] = bozo::fmul(ctx, f[1], speedCapScale3);
        goto readFlag1ef8;
    }
    c0_0322 = call.read<uint32_t>(0x4fa0a4); // 0.032f
    f[0] = c0_0322;
    padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
    call.leave(a0, padDriveByte4);
    product14 = bozo::fmul(ctx, f[1], c0_0322);
    f[20] = product14;
    if (wide(padDriveByte4) != 0)
    {
        call.leave(at, 0x3fe00000); // 1.75f
        f[0] = 0x3fe00000u;
        f[20] = bozo::fmul(ctx, product14, 0x3fe00000u);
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
            const uint32_t f0Value3 = driftVectorX3 & 0x7FFFFFFFu;
            const uint32_t product8 = bozo::fmul(ctx, f[20], f0Value3);
            f[0] = f0Value3;
            f[3] = driftVectorX3;
            f[20] = product8;
        }
        goto yawTarget;
    }
    {
        const uint32_t driftVectorX4 = as<Vehicle>(vehicleSaved)->driftVectorX;
        const uint32_t brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
        const uint32_t product9 = bozo::fmul(ctx, f[0], brakeDecel);
        const uint32_t sum5 = bozo::fadd(ctx, f[20], product9);
        f[0] = product9;
        f[1] = brakeDecel;
        f[3] = driftVectorX4;
        f[20] = sum5;
    }
yawTarget:
    {
        const uint32_t steerEase = as<Vehicle>(vehicleSaved)->steerEase;
        const uint32_t grip = as<Vehicle>(vehicleSaved)->grip;
        speedCapBase = as<Vehicle>(vehicleSaved)->speedCapBase;
        const uint32_t product10 = bozo::fmul(ctx, steerEase, grip);
        speedCapScale = as<Vehicle>(vehicleSaved)->speedCapScale;
        fullSteer = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->fullSteer));
        f[0] = product10;
        f[1] = grip;
        f[2] = speedCapScale;
        f[4] = speedCapBase;
    }
    call.leave64(v0, fullSteer);
    f[20] = bozo::fmul(ctx, f[20], speedCapScale);
    product15 = bozo::fmul(ctx, f[0], speedCapBase);
    f[0] = product15;
    f[14] = bozo::fmul(ctx, product15, speedCapScale);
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
        const uint32_t zero3 = 0;
        const uint32_t product11 = bozo::fmul(ctx, f[13], f[4]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], zero3));
        const uint32_t product12 = bozo::fmul(ctx, product11, f[2]);
        f[0] = product11;
        f[13] = product12;
        f[21] = zero3;
    }
    if (bozo::fcond(ctx))
    {
        f[13] = f[13] ^ 0x80000000;
    }
    f[12] = as<Vehicle>(vehicleSaved)->turnStepAnglesWord8;
    call.leave(s0, vehicleSaved + 0x150);
    f[15] = call.read<uint32_t>(0x4fa0a8); // 0.001f
    call.leave(s2, vehicleSaved + 0x230);
    call.leave(s7, vehicleSaved + 0xe0);
    if (call.callGuest(8, kSmoothEasyIn, kYawEased)) return;
yawEased:
    as<Vehicle>(vehicleSaved)->turnStepAnglesWord8 = f[0];
    call.move(a0, s0);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfRotMatrixRPH, kYawMatrix)) return;
yawMatrix:
    call.move(a1, s0);
    call.move(a0, sp);
    call.move(a2, s6);
    if (call.callGuest(8, kMathfMulMatrix, kTurned)) return;
turned:
    call.move(a0, s6);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfCopyMatrix, kTurnKept)) return;
turnKept:
    call.move(a0, s6);
    call.move(a1, s7);
    call.leave(a2, call.sp() + offsetof(VehicleVehicleUpdateDriftFrame, turnedForwardX));
    if (call.callGuest(8, kTransformVector, kForwardTurned)) return;
forwardTurned:
    {
        const uint32_t driftVectorX5 = as<Vehicle>(vehicleSaved)->driftVectorX;
        const uint32_t turnedForwardX2 = as<VehicleVehicleUpdateDriftFrame>(call.sp())->turnedForwardX;
        const uint32_t product13 = bozo::fmul(ctx, driftVectorX5, turnedForwardX2);
        bozo::fcompare(ctx, bozo::ps2f::le(product13, f[21]));
        turnedForwardY = as<VehicleVehicleUpdateDriftFrame>(call.sp())->turnedForwardY;
        f[0] = product13;
        f[1] = turnedForwardY;
    }
    if (bozo::fcond(ctx))
    {
        c0_7 = call.read<uint32_t>(0x4fa0ac); // 0.7f
        f[0] = c0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_7, turnedForwardY));
        f[12] = f[21];
        if (!bozo::fcond(ctx))
            goto keepDrift;
        {
            as<Vehicle>(vehicleSaved)->drifting = 0;
            const uint32_t s3Value2 = vehicleSaved + 0x280;
            f[13] = 0x3f800000u;
            f[14] = f[12];
            call.leave(at, 0x3f800000);
            call.leave(a0, s3Value2);
            call.leave(s3, s3Value2);
        }
        if (call.callGuest(8, kMathfSetFVector, kDriftUp)) return;
    driftUp:
        call.move(a0, s2);
        call.leave(a1, vehicleSaved + 0x1f0);
        if (call.callGuest(8, kMathfCopyVector, kStraightAnglesKept)) return;
    straightAnglesKept:
        call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
        goto checkTires;
    }
keepDrift:
    call.leave(s3, vehicleSaved + 0x280);
readFlag1ef8:
    call.leave(v0, as<Vehicle>(vehicleSaved)->airborne);
checkTires:
    call.leave(fp, vehicleSaved + 0x290);
    if (call.reg64(v0) == 0)
    {
        f[12] = 0;
        call.leave(s4, call.sp() + offsetof(VehicleVehicleUpdateDriftFrame, normalX));
        call.move(a0, s4);
        call.move(s5, s4);
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kNormalCleared)) return;
    normalCleared:
        call.leave(s0, vehicleSaved + 0x1a90);
        call.leave(s2, 3);
        while (true)
        {
    tire:
            call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
            if (call.reg64(v0) != 0)
            {
                call.leave(s2, call.reg(s2) - 0x1);
            }
            else
            {
                call.move(a0, s5);
                call.move(a1, s5);
                call.leave(a2, call.reg(s0) + 0x50);
                if (call.callGuest(8, kMathfAddVector, kNormalAdded)) return;
            normalAdded:
                call.leave(s2, call.reg(s2) - 0x1);
            }
            call.leave(s0, call.reg(s0) + 0xf0);
            if (static_cast<int64_t>(call.reg64(s2)) < 0)
                break;
            if (call.checkpoint(32, kTire)) return;
        }
        tiresInAir = as<Vehicle>(vehicleSaved)->tiresInAir;
        asFloat2 = bozo::ps2f::fromInt(tiresInAir);
        call.leave(at, 0x40800000); // 4.0f
        {
            const uint32_t c4 = 0x40800000u;
            const uint32_t zero4 = 0;
            const uint32_t difference = bozo::fsub(ctx, c4, asFloat2);
            bozo::fcompare(ctx, bozo::ps2f::eq(difference, zero4));
            normalX2 = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalX;
            f[0] = normalX2;
            f[1] = c4;
            f[2] = zero4;
            f[3] = difference;
        }
        if (!bozo::fcond(ctx))
        {
            {
                const uint32_t normalY = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalY;
                const uint32_t normalZ = as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ;
                const uint32_t quotient3 = bozo::fdiv(ctx, normalX2, f[3]);
                const uint32_t quotient4 = bozo::fdiv(ctx, normalY, f[3]);
                const uint32_t quotient5 = bozo::fdiv(ctx, normalZ, f[3]);
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalX = quotient3;
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalY = quotient4;
                as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ = quotient5;
                f[0] = quotient3;
                f[1] = quotient4;
                f[2] = quotient5;
            }
        }
        else
        {
            call.leave(at, 0x3f800000); // 1.0f
            f[0] = 0x3f800000u;
            as<VehicleVehicleUpdateDriftFrame>(call.sp())->normalZ = 0x3f800000u;
        }
        call.move(a0, s4);
        call.move(a1, s4);
        if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
    normalized:
        call.move(a2, s4);
        call.move(a0, s1);
        call.move(a1, s6);
        if (call.callGuest(8, kTireUpdateRotationFromPlane, kTiresTurned)) return;
    tiresTurned:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    else
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    if (call.reg64(v0) == 0)
    {
        c0_008 = call.read<uint32_t>(0x4fa0b0); // 0.008f
        f[0] = c0_008;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_008));
        f[12] = f[20];
        if (!bozo::fcond(ctx))
            goto slowDown;
    }
    c0_0082 = call.read<uint32_t>(0x4fa0b4); // 0.008f
    f[20] = c0_0082;
    f[12] = c0_0082;
slowDown:
    call.move(a0, s1);
    if (call.callGuest(8, kVehicleSlowDown, kSlowed)) return;
slowed:
    f[0] = as<Vehicle>(vehicleSaved)->speed;
    goto setSpeed;
frozen:
    call.leave(s3, vehicleSaved + 0x280);
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
    call.leave(s6, vehicleSaved + 0x190);
    call.leave(s7, vehicleSaved + 0xe0);
    call.leave(fp, vehicleSaved + 0x290);
readSpeed:
    f[0] = as<Vehicle>(vehicleSaved)->speed;
setSpeed:
    turboTopSpeed2 = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    absSpeed4 = f[0] & 0x7FFFFFFFu;
    f[0] = absSpeed4;
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t one2 = 0x3f800000u;
        const uint32_t quotient6 = bozo::fdiv(ctx, absSpeed4, turboTopSpeed2);
        as<Vehicle>(vehicleSaved)->absSpeed = absSpeed4;
        bozo::fcompare(ctx, bozo::ps2f::lt(one2, quotient6));
        as<Vehicle>(vehicleSaved)->speedRatio = quotient6;
        f[1] = quotient6;
        f[2] = one2;
    }
    if (!bozo::fcond(ctx))
        goto turnEndDrift;
    as<Vehicle>(vehicleSaved)->speedRatio = f[2];
    goto turnEndDrift;
noDriftFlag:
    call.leave(s3, vehicleSaved + 0x280);
    as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr = call.reg(v0);
    call.leave(s6, vehicleSaved + 0x190);
    call.leave(s7, vehicleSaved + 0xe0);
    call.leave(fp, vehicleSaved + 0x290);
turnEndDrift:
    call.move(a0, s6);
    call.move(a1, s7);
    call.move(a2, s3);
    if (call.callGuest(8, kTransformVector, kEndDriftTurned)) return;
endDriftTurned:
    call.leave(a1, as<VehicleVehicleUpdateDriftFrame>(call.sp())->driveAnglesPtr);
    call.move(a0, fp);
    if (call.callGuest(8, kMathfCopyVector, kDone)) return;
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
    uint32_t asFloat6;
    uint32_t health2;
    uint32_t health3;
    uint32_t asInt;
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
    uint32_t a0Value3;
    uint32_t frozenHits2;
    uint32_t s0Value;
    uint32_t s0Value2;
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
    uint32_t v0Value16;
    uint32_t v0Value21;
    uint32_t v0Value4;
    uint32_t v0Value6;
    uint64_t v0Value7;
    uint32_t v1Value2;
    uint32_t v1Value5;
    uint32_t v1Value6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kTakeHit = 0x125430, kIsInteractiveAVehicle = 0x133e00, kShadow2ndOnOff = 0x15e598, kPlayShieldImpactSound = 0x16d200, kMinionTakeHit = 0x1ad9a0, kTankerTakeHit = 0x1adf68, kVehicleBlowUpCar = 0x1ae2f0, kVehicleReactToWeaponDamage = 0x1af088, kHierSetCsDrawMe = 0x1d4f28, kInputSetActuator = 0x1d80b8, kParticleKillFx = 0x1e70b0, kTimerGetFieldCount = 0x1f6a48, kCeilf = 0x2137d8, kPrint = 0x21d1c8, kUnusedPrinted = 0x1ad258, kShielded = 0x1ad290, kAttackerChecked = 0x1ad2a0, kMinionHit = 0x1ad350, kReacted50 = 0x1ad450, kReacted = 0x1ad484, kRumbleOn = 0x1ad4b8, kRumbleSet = 0x1ad4f4, kAttackerFound = 0x1ad59c, kClampPrinted = 0x1ad694, kDoubleClampPrinted = 0x1ad6fc, kHealthRounded = 0x1ad738, kOtherHit = 0x1ad75c, kBlownUp = 0x1ad780, kFx1Killed = 0x1ad7a8, kFx2Killed = 0x1ad7b0, kScored = 0x1ad848, kHidden = 0x1ad878, kShadowOff = 0x1ad884, kHitRecorded = 0x1ad93c, kTankerHit = 0x1ad974, kReact50 = 0x1ad43c
    };
    uint32_t forceField = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t clamp = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attackingVehicle = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t vehicle = call.reg64(a0);
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        const uint64_t a2Value = call.reg64(a2);
        call.leave(v0, state);
        call.leave64(s3, vehicle);
        vehicleSaved = call.reg(s3);
        call.leave64(s4, a2Value);
        call.leave64(s6, a1Value);
        call.leave64(s7, a3Value);
    }
    if (wide(state) == 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
            call.leave(a0, 0x4f19a8u);
            call.leave(a1, vehicleKind);
        }
        if (call.callGuest(8, kPrint, kUnusedPrinted)) return;
    unusedPrinted:
        call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
        goto restore;
    }
    {
        const uint32_t game = sdata->game;
        shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->shieldUp)));
        s0Value = game + 0x150560u;
        call.leave(v0, game);
        call.leave64(v1, 0x150560ull);
        call.leave(a0, 1);
        call.leave64(a1, shieldUp);
        call.leave(s0, s0Value);
        forceField = call.reg(s0);
    }
    if (shieldUp == 1ull)
    {
        call.leave(v0, call.read<uint32_t>(s0Value + 8));
        call.leave(s4, 0);
        if (call.reg64(v0) != shieldUp)
            goto shielded;
        call.leave(a0, vehicleSaved + 0x2b20);
        if (call.callGuest(8, kPlayShieldImpactSound, kShielded)) return;
    }
shielded:
    call.leave(a0, sdata->game);
    call.move(a1, s7);
    call.move(a2, sp);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAttackerChecked)) return;
attackerChecked:
    {
        const bool c = call.reg64(v0) == 0;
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
                call.leave(s5, vehicle2);
                attackingVehicle = call.reg(s5);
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
                call.leave(v0, call.read<uint32_t>(forceField + 8));
            }
            else
            {
                facedByTarget = as<AiRecord>(call.reg(v0))->facedByTarget;
                call.leave(v0, facedByTarget);
                if (wide(facedByTarget) == 0)
                {
                    call.leave(s4, 0);
                    goto readKind;
                }
                call.leave(v0, fieldAt<&TheGame::hitInfoByWeapon>(forceField + 0x8));
            }
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, call.reg(s4) >> 31);
                if (!c)
                {
                    call.leave(s4, 0);
                    goto readKind;
                }
            }
            {
                const uint32_t v0Value = call.reg(s4) + call.reg(v0);
                const uint32_t s4Value = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 1);
                call.leave(s4, s4Value);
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
        const uint32_t v0Value2 = game2 + 0x1b0000u;
        level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
        call.leave(v0, 0x220);
        call.leave(v1, level);
        call.leave(a0, 0x1b0000);
        call.leave(a1, 0xe);
    }
    if (wide(level) == 0xeull)
    {
        call.move(a0, s3);
        call.move(a1, s4);
        if (call.callGuest(8, kMinionTakeHit, kMinionHit)) return;
    minionHit:
        call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
        if (call.reg64(v0) != 0)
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
                const uint32_t v0Value3 = game3 + 0x1b0000u;
                level2 = fieldAt<&TheGame::level>(v0Value3 + 0x3db0);
                call.leave(v0, 1);
                call.leave(v1, level2);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 0x14);
            }
            if (wide(level2) == 0x14ull)
            {
                if (call.reg64(s7) != 0)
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
            frozenHits2 = frozenHits + call.reg(s4);
            v0Value4 = static_cast<int64_t>(wide(frozenHits2)) < 11;
            as<Vehicle>(vehicleSaved)->frozenHits = frozenHits2;
            call.leave(v0, v0Value4);
            call.leave(a0, frozenHits2);
        }
        if (wide(v0Value4) == 0)
        {
            {
                const uint32_t v0Value5 = frozenHits2 - call.reg(s4);
                v0Value6 = static_cast<int64_t>(wide(v0Value5)) < 10;
                as<Vehicle>(vehicleSaved)->freezeFrame = 0xf0u;
                call.leave(v0, v0Value6);
                call.leave(v1, 0xf0);
            }
            if (wide(v0Value6) == 0)
                goto tankerHit;
            call.leave(s4, call.reg(a0) - 0xa);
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
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 3);
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    if (call.reg64(v0) != 0)
        goto rumble;
    call.leave(v0, 3);
    as<Vehicle>(vehicleSaved)->framesSinceHit_444 = 0;
    if (call.reg64(v1) == 3ull)
    {
        call.leave(s4, 0x32);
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
    call.move(a0, s3);
    call.move(a1, s6);
    call.leave(a2, 0x32);
    call.leave(a3, 1);
    if (call.callGuest(8, kVehicleReactToWeaponDamage, kReacted50)) return;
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
    call.move(a1, s6);
    call.move(a2, s4);
    call.leave(a3, 1);
    if (call.callGuest(8, kVehicleReactToWeaponDamage, kReacted)) return;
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
            call.leave(a0, sdata->game);
            goto findAttacker;
        }
        padPort2 = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort2);
        call.leave(a1, 1);
        if (static_cast<int64_t>(wide(padPort2)) < 0)
            goto readGame;
        call.leave(a2, 0);
        call.leave(a3, 6);
        if (call.callGuest(8, kInputSetActuator, kRumbleOn)) return;
    rumbleOn:
        call.leave(a2, 0x19);
        call.leave(t0, 0xff);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0x19u));
        call.leave(a3, 0xa);
        if (0xaull == 0)
        {
            ctx->pc = 0x1ad4cc;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
            v1Value2 = static_cast<int64_t>(call.reg64(a2)) < 256;
            const uint32_t padPort = as<Combo>(controller)->padPort;
            call.leave(v0, controller);
            call.leave(v1, v1Value2);
            call.leave(a0, padPort);
            call.leave(a1, 0);
        }
        if (wide(v1Value2) == 0)
            call.leave64(a2, 0xffull);
        bozo::div(ctx->hi, ctx->lo, call.reg(a2), 0xau);
        call.leave64(a3, ctx->lo);
        call.leave64(a2, call.reg64(a2) & 0xffull);
        if (call.callGuest(8, kInputSetActuator, kRumbleSet)) return;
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
        call.leave(a0, sdata->game);
        goto findAttacker;
    }
    drivingMode = as<Driver>(call.reg(v0))->drivingMode;
    call.leave(v1, drivingMode);
    call.leave(v0, 5);
    if (wide(drivingMode) != 5ull)
    {
        f[0] = as<AiRecord>(call.reg(a0))->otherDamageTaken;
    }
    else
    {
        {
            const uint32_t f1Value = call.reg(s4);
            const uint32_t asFloat = bozo::ps2f::fromInt(f1Value);
            const uint32_t f0Value = call.read<uint32_t>(call.reg(a0) + 0x48);
            const uint32_t sum = bozo::fadd(ctx, f0Value, asFloat);
            call.write<uint32_t>(call.reg(a0) + 0x48, sum);
            f[0] = sum;
            f[1] = asFloat;
        }
        goto targetCourage;
    }
    {
        const uint32_t f1Value2 = call.reg(s4);
        const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value2);
        const uint32_t sum2 = bozo::fadd(ctx, f[0], asFloat2);
        as<AiRecord>(call.reg(a0))->otherDamageTaken = sum2;
        f[0] = sum2;
        f[1] = asFloat2;
    }
targetCourage:
    confidence = as<AiRecord>(call.reg(a1))->confidence;
    f[2] = confidence;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, confidence));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, sdata->game);
        goto findAttacker;
    }
    {
        const uint32_t maxHealth = as<Vehicle>(vehicleSaved)->maxHealth;
        const uint32_t quotient = bozo::fdiv(ctx, f[1], maxHealth);
        const uint32_t difference = bozo::fsub(ctx, f[2], quotient);
        as<AiRecord>(call.reg(a0))->confidence = difference;
        f[0] = difference;
    }
readGame:
    call.leave(a0, sdata->game);
findAttacker:
    call.leave(s5, 0);
    attackingVehicle = call.reg(s5);
    call.move(a1, s7);
    call.move(a2, sp);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAttackerFound)) return;
attackerFound:
    {
        const bool c = call.reg64(v0) == 0;
        attackerIndex = as<VehicleVehicleTakeHitFrame>(call.sp())->attackerIndex;
        call.leave(v0, attackerIndex);
        if (!c)
        {
            call.leave(v1, 0x2d00);
            game7 = sdata->game;
            call.leave(a0, game7);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, attackerIndex, 0x2d00u));
            call.leave(s5, game7 + call.reg(v0));
            attackingVehicle = call.reg(s5);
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
        v0Value7 = flags488 & 0xffff00ull;
        call.leave64(v0, v0Value7);
        call.leave64(v1, 0xffff00ull);
    }
    if (v0Value7 != 0)
    {
        f[1] = as<Vehicle>(vehicleSaved)->health;
        goto checkDead;
    }
    call.leave(a0, static_cast<int64_t>(call.reg64(s4)) < 3);
    if (call.reg64(a0) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    else
    {
        {
            const uint32_t f1Value3 = call.reg(s4);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f1Value3);
            const uint32_t recentDamage = as<Vehicle>(vehicleSaved)->recentDamage;
            as<Vehicle>(vehicleSaved)->framesSinceDamage = 0;
            const uint32_t sum3 = bozo::fadd(ctx, recentDamage, asFloat3);
            as<Vehicle>(vehicleSaved)->recentDamage = sum3;
            f[0] = sum3;
            f[1] = asFloat3;
        }
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(v0, 2);
        if (call.reg64(s5) == 0)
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
            a0Value3 = call.reg(v0) + clamp;
            f[1] = as<Vehicle>(vehicleSaved)->recentDamage;
            aiAggressiveness = fieldAt<&TheGame::aiAggressiveness>(a0Value3 + 0x3ff0);
            call.leave(v0, aiAggressiveness);
            call.leave(a0, a0Value3);
        }
        bozo::div(ctx->hi, ctx->lo, aiAggressiveness, 5u);
        lo = ctx->lo;
        call.leave64(v0, lo);
        call.leave(s1, static_cast<uint32_t>(lo) + 0xf);
        {
            const uint32_t f0Value2 = call.reg(s1);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value2);
            bozo::fcompare(ctx, bozo::ps2f::lt(asFloat4, f[1]));
            f[0] = asFloat4;
        }
        if (bozo::fcond(ctx))
        {
            debugPrintDamage2 = fieldAt<&TheGame::debugPrintDamage>(a0Value3 + 0x4038);
            call.leave(v0, debugPrintDamage2);
            call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s4)) >> 31));
            forceField = call.reg(s0);
            if (wide(debugPrintDamage2) != 0)
            {
                {
                    const uint32_t a2Value2 = call.reg(s4) - forceField;
                    const uint32_t a2Value3 = static_cast<uint32_t>(static_cast<int32_t>(a2Value2) >> 1);
                    const uint64_t s4Value2 = call.reg64(s4);
                    call.leave(a0, 0x4f19c8u);
                    call.leave64(a1, s4Value2);
                    call.leave(a2, a2Value3);
                }
                if (call.callGuest(8, kPrint, kClampPrinted)) return;
            clampPrinted:
                f[1] = as<Vehicle>(vehicleSaved)->recentDamage;
            }
            {
                const uint32_t v0Value8 = call.reg(s1) << 1;
                const uint32_t v1Value4 = call.reg(s4) - forceField;
                const uint32_t v0Value9 = v0Value8 + call.reg(s1);
                v1Value5 = static_cast<uint32_t>(static_cast<int32_t>(v1Value4) >> 1);
                const uint32_t a0Value4 = v0Value9 >> 31;
                const uint32_t v0Value10 = v0Value9 + a0Value4;
                const uint32_t s1Value = static_cast<uint32_t>(static_cast<int32_t>(v0Value10) >> 1);
                f[0] = bozo::ps2f::fromInt(s1Value);
                call.leave(v0, v0Value10);
                call.leave(v1, v1Value5);
                call.leave(a0, a0Value4);
                call.leave(s1, s1Value);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(s4, v1Value5 + 1);
            if (!bozo::fcond(ctx))
                goto loseHealth;
            {
                const uint32_t game4 = sdata->game;
                const uint32_t v0Value11 = game4 + clamp;
                debugPrintDamage = fieldAt<&TheGame::debugPrintDamage>(v0Value11 + 0x4038);
                s0Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s4)) >> 31);
                call.leave(v0, v0Value11);
                call.leave(v1, debugPrintDamage);
                call.leave(s0, s0Value2);
                forceField = call.reg(s0);
            }
            if (wide(debugPrintDamage) != 0)
            {
                {
                    const uint32_t a2Value4 = call.reg(s4) - s0Value2;
                    const uint32_t a2Value5 = static_cast<uint32_t>(static_cast<int32_t>(a2Value4) >> 1);
                    const uint64_t s4Value3 = call.reg64(s4);
                    call.leave(a0, 0x4f19e8u);
                    call.leave64(a1, s4Value3);
                    call.leave(a2, a2Value5);
                }
                if (call.callGuest(8, kPrint, kDoubleClampPrinted)) return;
            doubleClampPrinted:
                call.leave(v0, call.reg(s4) - forceField);
            }
            else
            {
                call.leave(v0, call.reg(s4) - forceField);
            }
            {
                const uint32_t v0Value12 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
                const uint32_t s4Value4 = v0Value12 + 1;
                call.leave(s4, s4Value4);
            }
        }
    }
loseHealth:
    f[0] = call.reg(s4);
    asFloat6 = bozo::ps2f::fromInt(f[0]);
    f[0] = asFloat6;
    health2 = as<Vehicle>(vehicleSaved)->health;
    f[1] = health2;
    destructible0 = as<Vehicle>(vehicleSaved)->destructible0;
    call.leave(v0, destructible0);
    health3 = bozo::fsub(ctx, health2, asFloat6);
    f[12] = health3;
    as<Vehicle>(vehicleSaved)->health = health3;
    if (wide(destructible0) != 0)
    {
         if (call.callGuest(8, kCeilf, kHealthRounded)) return;
    healthRounded:
        asInt = bozo::ps2f::toInt(f[0]);
        f[1] = asInt;
        call.leave(a2, asInt);
        call.leave(a0, as<Vehicle>(vehicleSaved)->destructible0);
        call.leave(t0, as<Vehicle>(vehicleSaved)->carId);
        call.move(a1, s6);
        call.move(a3, s7);
        call.leave(t1, vehicleSaved + 0x1d0);
        call.leave(t2, vehicleSaved + 0x220);
        if (call.callGuest(8, kTakeHit, kOtherHit)) return;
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
    call.move(a0, s3);
    if (call.callGuest(8, kVehicleBlowUpCar, kBlownUp)) return;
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
    call.leave(a0, as<Vehicle>(vehicleSaved)->specialFx);
    if (call.callGuest(8, kParticleKillFx, kFx1Killed)) return;
fx1Killed:
    call.leave(a0, as<Vehicle>(vehicleSaved)->specialHitFx);
    if (call.callGuest(8, kParticleKillFx, kFx2Killed)) return;
fx2Killed:
    call.leave(v0, 0xffffffff);
    as<Vehicle>(vehicleSaved)->specialHitFx = 0xffffffffu;
    as<Vehicle>(vehicleSaved)->specialFx = 0xffffffffu;
score:
    attackerIndex2 = as<VehicleVehicleTakeHitFrame>(call.sp())->attackerIndex;
    call.leave(v1, attackerIndex2);
    if (call.reg64(s5) != 0)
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
            call.leave(s5, vehicle3);
            attackingVehicle = call.reg(s5);
        }
        if (wide(ownerId2) == wide(ownerId))
        {
            call.leave(a2, as<Vehicle>(vehicleSaved)->kills);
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
        if (call.reg64(a2) != 0)
        {
            {
                const uint32_t a1Value2 = shell + 0x18000u;
                v1Value6 = call.read<uint32_t>(a1Value2 + 0x235c);
                call.leave64(v0, 0x18000ull);
                call.leave(v1, v1Value6);
                call.leave(a0, 6);
                call.leave(a1, a1Value2);
            }
            if (wide(v1Value6) != 6ull)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
                goto dead;
            }
            {
                const uint32_t v0Value15 = as<MenuEntryRow>(call.reg(a1) + 0x2350)->item[0].positionX;
                v0Value16 = static_cast<int64_t>(wide(v0Value15)) < 3;
                call.leave(v0, v0Value16);
            }
            if (wide(v0Value16) != 0)
            {
                call.leave(v0, as<Vehicle>(vehicleSaved)->deaths);
                goto dead;
            }
            {
                const uint32_t kills3 = call.reg(a2) - 0x1;
                const uint32_t viewIndex = as<Vehicle>(vehicleSaved)->viewIndex;
                as<Vehicle>(vehicleSaved)->kills = kills3;
                const uint32_t game5 = sdata->game;
                call.leave(v0, kills3);
                call.leave(a0, game5);
                call.leave(a1, 0xe7);
                call.leave(a2, 1);
                call.leave(a3, viewIndex);
                call.leave(t0, 0);
            }
            if (call.callGuest(8, kAddMessage, kScored)) return;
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
        call.leave(a0, shadowCs);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kHierSetCsDrawMe, kHidden)) return;
hidden:
    call.move(a0, s3);
    call.leave(a1, 0);
    if (call.callGuest(8, kShadow2ndOnOff, kShadowOff)) return;
shadowOff:
     goto creditAttacker;
alive:
    call.leave(v0, 2);
    if (call.reg64(v1) == 2ull)
    {
        ai3 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(v0, ai3);
        {
            const uint32_t f0Value5 = call.reg(s4);
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t recentDamage2 = as<AiRecord>(ai3)->recentDamage;
            const uint32_t recentDamageLimitScale = as<AiRecord>(ai3)->recentDamageLimitScale;
            const uint32_t sum4 = bozo::fadd(ctx, recentDamage2, asFloat5);
            as<AiRecord>(ai3)->timeSinceHit = 0;
            as<AiRecord>(ai3)->recentDamage = sum4;
            const uint32_t health = as<Vehicle>(vehicleSaved)->health;
            const uint32_t product = bozo::fmul(ctx, health, recentDamageLimitScale);
            as<AiRecord>(ai3)->recentDamageLimit = product;
            f[0] = product;
            f[1] = sum4;
            f[2] = recentDamageLimitScale;
        }
    }
creditAttacker:
    if (call.reg64(s5) == 0)
    {
        call.leave(a2, as<Vehicle>(vehicleSaved)->vehicleKind);
        goto checkTankerEnd;
    }
    {
        const uint32_t damageDealt = as<Vehicle>(attackingVehicle)->damageDealt;
        hasCamera = as<Vehicle>(attackingVehicle)->hasCamera;
        const uint32_t damageDealt2 = damageDealt + call.reg(s4);
        as<Vehicle>(attackingVehicle)->damageDealt = damageDealt2;
        call.leave(v0, damageDealt2);
        call.leave(v1, hasCamera);
    }
    if (wide(hasCamera) != 0)
    {
        {
            const uint32_t state3 = as<Vehicle>(vehicleSaved)->state;
            const uint32_t v0Value20 = state3 - 0x1;
            v0Value21 = wide(v0Value20) < 0x2ull;
            call.leave(v1, state3);
        }
        {
            const bool c = wide(v0Value21) == 0;
            call.leave(v0, 2);
            if (c)
                goto readKindEnd;
        }
        if (call.reg64(v1) != call.reg64(v0))
        {
            call.leave(s1, as<Vehicle>(vehicleSaved)->playerIndex);
        }
        else
        {
            const uint32_t playerIndex = as<Vehicle>(vehicleSaved)->playerIndex;
            const uint32_t s1Value2 = playerIndex + 4;
            call.leave(s1, s1Value2);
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
            const uint32_t s1Value3 = call.reg(s1) << 3;
            const uint32_t v0Value22 = game9 + 0x1a8000u;
            // type: v0Value22 TheGame 0x1a8000
            const uint32_t v1Value7 = s1Value3 + call.reg(v1);
            const uint32_t hud = v0Value22 + v1Value7;
            as<Hud>(hud + 0x3e50)->radarBlinks[0].state = 1u;
            call.leave(v0, hud);
            call.leave(v1, v1Value7);
            call.leave(a0, 1);
            call.leave64(s0, 0x1a8000ull);
            forceField = call.reg(s0);
            call.leave(s1, s1Value3);
        }
        if (call.callGuest(8, kTimerGetFieldCount, kHitRecorded)) return;
    hitRecorded:
        viewIndex3 = as<Vehicle>(attackingVehicle)->viewIndex;
        call.leave(a0, viewIndex3);
        game10 = sdata->game;
        call.leave(v1, game10);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, viewIndex3, clamp));
        {
            const uint32_t v1Value8 = game10 + forceField;
            // type: v1Value8 TheGame 0x1a8000
            const uint32_t a0Value5 = call.reg(a1) + call.reg(s1);
            const uint32_t hud2 = v1Value8 + a0Value5;
            as<Hud>(hud2 + 0x3e50)->radarBlinks[0].startField = call.reg(v0);
            call.leave(v1, hud2);
            call.leave(a0, a0Value5);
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
    call.move(a0, s3);
    call.move(a1, s4);
    if (call.callGuest(8, kTankerTakeHit, kTankerHit)) return;
tankerHit:
    call.leave64(ra, as<VehicleVehicleTakeHitFrame>(call.sp())->savedRa);
restore:
    call.leave64(s7, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleVehicleTakeHitFrame>(call.sp())->savedS4);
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
    uint32_t difference8;
    uint32_t difference9;
    uint32_t turbo3;
    uint32_t c0_1332;
    uint32_t turbo4;
    uint32_t accelTimes4;
    uint32_t accelScale;
    uint32_t product42;
    uint32_t asFloat4;
    uint32_t grip2;
    uint32_t orientationForwardWord8;
    uint32_t c0_01;
    uint32_t difference10;
    uint32_t product45;
    uint32_t c0_97;
    uint32_t asFloat5;
    uint32_t asFloat6;
    uint32_t grip3;
    uint32_t eXCEPTION_TABLE_4f6e143;
    uint32_t c0_62;
    uint32_t difference11;
    uint32_t c1_33;
    uint32_t c0_012;
    uint32_t difference12;
    uint32_t product46;
    uint32_t accel;
    uint32_t product47;
    uint32_t c0_972;
    uint32_t asFloat7;
    uint32_t pitchDelta;
    uint32_t product48;
    uint32_t product49;
    uint32_t product50;
    uint32_t speed3;
    uint32_t c0_05;
    uint32_t asInt;
    uint32_t brakeDecel;
    uint32_t brakeScale2;
    uint32_t c0_195556;
    uint32_t c0_261799;
    uint32_t c0_66;
    uint32_t c1_3;
    uint32_t f24Value;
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
    uint64_t v0Value2;
    uint32_t v0Value;
    uint32_t v0Value3;
    uint32_t v0Value4;
    uint32_t v0Value5;
    uint32_t v0Value6;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayUniversalEmptySound = 0x16d078, kVehicleDecrementTurbo = 0x1aaa58, kCosf = 0x2138b0, kStuckTurboBurnt = 0x1a9764, kTurboBurnt = 0x1a99a8, kTurboEmpty = 0x1a99c4, kTurnCosine = 0x1aa024
    };
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        f[5] = speed2;
        const uint32_t tiresInAir = as<Vehicle>(static_cast<uint32_t>(vehicle))->tiresInAir;
        f[3] = speed2;
        v0Value = static_cast<int64_t>(wide(tiresInAir)) < 3;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->lastSpeed = speed2;
        call.leave(v0, v0Value);
        call.leave64(s0, vehicle);
        vehicleSaved = call.reg(s0);
        call.leave(s1, 0);
        call.leave(s2, 0);
    }
    if (wide(v0Value) == 0)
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
            c0_133 = call.read<uint32_t>(0x4f9f64); // 0.133f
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
            call.move(a0, s0);
            if (call.callGuest(8, kVehicleDecrementTurbo, kStuckTurboBurnt)) return;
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
    c0_82 = call.read<uint32_t>(0x4f9f68); // 0.8f
    f[1] = c0_82;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_82, f[0]));
    driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
    f[26] = driftVectorY;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f000000); // 0.5f
        f[0] = 0x3f000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, driftVectorY));
        if (bozo::fcond(ctx))
        {
            f[26] = 0x3f000000u;
            goto checkGrip;
        }
        c0_1 = call.read<uint32_t>(0x4f9f6c); // 0.1f
        f[0] = c0_1;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[26], c0_1));
        if (bozo::fcond(ctx))
        {
            f[26] = c0_1;
        }
    }
checkGrip:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    f[23] = 0u;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[26] = 0x3f800000u;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    if (!bozo::fcond(ctx))
    {
        eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xe8);
        f[2] = eXCEPTION_TABLE_4f6e142;
        c0_707 = call.read<uint32_t>(0x4f9f70); // 0.707f
        f[0] = c0_707;
        bozo::fcompare(ctx, bozo::ps2f::lt(eXCEPTION_TABLE_4f6e142, c0_707));
        if (bozo::fcond(ctx))
        {
            {
                {
                    const uint32_t half = 0x3f000000u;
                    const uint32_t one = 0x3f800000u;
                    const uint32_t product = bozo::fmul(ctx, eXCEPTION_TABLE_4f6e142, half);
                    c0_66 = call.read<uint32_t>(0x4f9f74); // 0.66f
                    const uint32_t difference = bozo::fsub(ctx, one, product);
                    f[0] = product;
                    f[1] = one;
                    f[2] = c0_66;
                    f[20] = difference;
                }
                call.leave(at, 0x3f800000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], c0_66));
            if (bozo::fcond(ctx))
            {
                f[20] = c0_66;
                goto backward;
            }
            c1_34 = call.read<uint32_t>(0x4f9f78); // 1.34f
            f[0] = c1_34;
            bozo::fcompare(ctx, bozo::ps2f::lt(c1_34, f[20]));
            if (bozo::fcond(ctx))
            {
                f[20] = c1_34;
                goto backward;
            }
             goto backward;
        }
        f[20] = call.read<uint32_t>(0x4f9f7c); // 0.01f
         goto backward;
    }
    f[20] = 0x3f800000u;
backward:
    f[2] = 0;
    call.leave(at, 0x40000000); // 2.0f
    f[0] = 0x40000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], 0u));
    difference8 = bozo::fsub(ctx, 0x40000000u, f[20]);
    f[22] = difference8;
    if (bozo::fcond(ctx))
    {
        f[0] = f[20];
        f[20] = difference8;
        f[22] = f[0];
    }
    {
        const uint32_t topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
        const uint32_t topSpeedScale = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t product2 = bozo::fmul(ctx, topSpeed, f[20]);
        c0_195556 = call.read<uint32_t>(0x4f9f80); // 0.195556f
        const uint32_t product3 = bozo::fmul(ctx, product2, topSpeedScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(product3, c0_195556));
        f[0] = product2;
        f[3] = c0_195556;
        f[4] = topSpeedScale;
        f[7] = topSpeedScale;
        f[21] = product3;
    }
    if (bozo::fcond(ctx))
    {
        f[21] = c0_195556;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], 0u));
    f[24] = 0u;
    if (bozo::fcond(ctx))
        goto readTurbo;
    {
        const uint32_t eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(vehicleSaved + 0xe8);
        const uint32_t c2_68889 = call.read<uint32_t>(0x4f9f84); // 2.68889f
        const uint32_t product4 = bozo::fmul(ctx, eXCEPTION_TABLE_4f6e14, c2_68889);
        const uint32_t sum = bozo::fadd(ctx, product4, product4);
        f24Value = sum ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f24Value));
        f[0] = sum;
        f[1] = c2_68889;
        f[24] = f24Value;
    }
    if (!bozo::fcond(ctx))
    {
        f[24] = bozo::fadd(ctx, f24Value, f[3]);
    }
    else
    {
        difference9 = bozo::fsub(ctx, f[24], f[3]);
        f[24] = difference9;
        bozo::fcompare(ctx, bozo::ps2f::lt(difference9, f[2]));
         goto pullCrossed;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[24]));
pullCrossed:
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
        goto checkTurbo;
    }
    f[24] = f[2];
readTurbo:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
checkTurbo:
    f[24] = bozo::fmul(ctx, f[24], f[7]);
    if (call.reg64(v0) == 0)
        goto normalTarget;
    turbo3 = as<Vehicle>(vehicleSaved)->turbo;
    f[0] = turbo3;
    c0_1332 = call.read<uint32_t>(0x4f9f88); // 0.133f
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
            as<Vehicle>(vehicleSaved)->targetSpeed = f[21];
            goto noTurbo;
        }
        f[0] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    }
    call.move(a0, s0);
    {
        const uint32_t product5 = bozo::fmul(ctx, f[0], f[20]);
        const uint32_t product6 = bozo::fmul(ctx, product5, f[4]);
        as<Vehicle>(vehicleSaved)->targetSpeed = product6;
        f[0] = product6;
    }
    if (call.callGuest(8, kVehicleDecrementTurbo, kTurboBurnt)) return;
turboBurnt:
    turbo4 = as<Vehicle>(vehicleSaved)->turbo;
    f[0] = turbo4;
    bozo::fcompare(ctx, bozo::ps2f::le(turbo4, f[25]));
    if (!bozo::fcond(ctx))
    {
        f[5] = as<Vehicle>(vehicleSaved)->speed;
        goto checkAccel;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kPlayUniversalEmptySound, kTurboEmpty)) return;
turboEmpty:
    f[5] = as<Vehicle>(vehicleSaved)->speed;
    goto checkAccel;
noTurbo:
    as<Vehicle>(vehicleSaved)->padDriveByte3 = 0;
    goto checkAccel;
normalTarget:
    as<Vehicle>(vehicleSaved)->targetSpeed = f[21];
checkAccel:
    accelTimes4 = as<Vehicle>(vehicleSaved)->accelTimes4;
    f[2] = accelTimes4;
    accelScale = as<Vehicle>(vehicleSaved)->accelScale;
    f[6] = accelScale;
    padDriveByte1 = as<Vehicle>(vehicleSaved)->padDriveByte1;
    call.leave(v0, padDriveByte1);
    product42 = bozo::fmul(ctx, accelTimes4, accelScale);
    f[0] = product42;
    f[3] = bozo::fmul(ctx, product42, f[26]);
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
        bozo::fcompare(ctx, bozo::ps2f::eq(f[5], 0u));
        if (bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        {
            {
                brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
                v0Value2 = call.reg64(v0);
                brakeScale2 = as<Vehicle>(vehicleSaved)->brakeScale;
                v0Value3 = static_cast<int64_t>(v0Value2) < 2;
                const uint32_t product7 = bozo::fmul(ctx, brakeDecel, f[22]);
                const uint32_t product8 = bozo::fmul(ctx, product7, brakeScale2);
                f[0] = product7;
                f[2] = product8;
                f[3] = brakeDecel;
                f[4] = brakeScale2;
            }
            call.leave(v0, v0Value3);
            call.leave64(v1, v0Value2);
        }
        if (wide(v0Value3) == 0)
        {
            f[0] = static_cast<uint32_t>(v0Value2);
            asFloat4 = bozo::ps2f::fromInt(f[0]);
            call.leave(at, 0x42fe0000); // 127.0f
            {
                const uint32_t c127 = 0x42fe0000u;
                const uint32_t product9 = bozo::fmul(ctx, f[2], asFloat4);
                const uint32_t quotient = bozo::fdiv(ctx, product9, c127);
                f[0] = product9;
                f[1] = c127;
                f[2] = quotient;
            }
        }
        flags478Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4));
        call.leave64(v0, flags478Byte4);
        if (flags478Byte4 != 0)
        {
            call.leave(at, 0x3f400000); // 0.75f
            {
                const uint32_t c0_75 = 0x3f400000u;
                const uint32_t product10 = bozo::fmul(ctx, brakeDecel, c0_75);
                const uint32_t product11 = bozo::fmul(ctx, product10, f[22]);
                const uint32_t product12 = bozo::fmul(ctx, product11, brakeScale2);
                const uint32_t sum2 = bozo::fadd(ctx, f[2], product12);
                f[0] = product12;
                f[2] = sum2;
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[6], f[5]));
        f[23] = f[2];
        if (bozo::fcond(ctx))
        {
            f[23] = f[23] ^ 0x80000000;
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
        const uint32_t c0_752 = 0x3f400000u;
        const uint32_t zero2 = 0;
        const uint32_t product13 = bozo::fmul(ctx, f[21], c0_752);
        bozo::fcompare(ctx, bozo::ps2f::lt(zero2, f[5]));
        const uint32_t f21Value = product13 ^ 0x80000000;
        f[0] = product13;
        f[1] = zero2;
        f[21] = f21Value;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t brakeDecel2 = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t brakeScale3 = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t f0Value2 = brakeDecel2 ^ 0x80000000;
            const uint32_t accelTimes8 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t product14 = bozo::fmul(ctx, f0Value2, f[22]);
            const uint32_t product15 = bozo::fmul(ctx, product14, brakeScale3);
            f[0] = product14;
            f[1] = brakeScale3;
            f[2] = accelTimes8;
            f[23] = product15;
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
            const uint32_t c0_6 = call.read<uint32_t>(0x4f9f8c); // 0.6f
            c1_3 = call.read<uint32_t>(0x4f9f90); // 1.3f
            const uint32_t difference2 = bozo::fsub(ctx, c0_6, f[0]);
            const uint32_t quotient2 = bozo::fdiv(ctx, difference2, c0_6);
            bozo::fcompare(ctx, bozo::ps2f::lt(c1_3, quotient2));
            f[0] = difference2;
            f[1] = c0_6;
            f[2] = c1_3;
            f[20] = quotient2;
        }
        if (bozo::fcond(ctx))
        {
            f[20] = c1_3;
            goto reverseBackward;
        }
        c0_01 = call.read<uint32_t>(0x4f9f94); // 0.01f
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
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], 0u));
    difference10 = bozo::fsub(ctx, 0x40000000u, f[20]);
    f[22] = difference10;
    if (bozo::fcond(ctx))
    {
        f[20] = difference10;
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
            const uint32_t c0_8 = call.read<uint32_t>(0x4f9f98); // 0.8f
            const uint32_t c1_32 = call.read<uint32_t>(0x4f9f9c); // 1.3f
            const uint32_t product16 = bozo::fmul(ctx, accelTimes82, c0_8);
            const uint32_t product17 = bozo::fmul(ctx, f[21], c1_32);
            const uint32_t product18 = bozo::fmul(ctx, product16, f[20]);
            const uint32_t product19 = bozo::fmul(ctx, product18, f[6]);
            const uint32_t f3Value = product19 ^ 0x80000000;
            f[0] = product19;
            f[1] = c1_32;
            f[2] = accelTimes82;
            f[3] = f3Value;
            f[21] = product17;
        }
        goto reverseSign;
    }
    {
        {
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            const uint32_t product20 = bozo::fmul(ctx, f[0], f[20]);
            padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
            v0Value4 = static_cast<int64_t>(wide(padDriveByte2)) < 2;
            const uint32_t product21 = bozo::fmul(ctx, product20, f[6]);
            const uint32_t difference3 = bozo::fsub(ctx, f[3], product21);
            const uint32_t product22 = bozo::fmul(ctx, difference3, speedRatio);
            const uint32_t difference4 = bozo::fsub(ctx, f[3], product22);
            const uint32_t f3Value2 = difference4 ^ 0x80000000;
            f[0] = difference4;
            f[1] = speedRatio;
            f[3] = f3Value2;
        }
        call.leave(v0, v0Value4);
        call.leave(v1, padDriveByte2);
    }
    if (wide(v0Value4) == 0)
    {
        {
            const uint32_t f0Value3 = padDriveByte2;
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value3);
            const uint32_t c0_00787402 = call.read<uint32_t>(0x4f9fa0); // 0.00787402f
            const uint32_t accelTimes83 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t product23 = bozo::fmul(ctx, asFloat, f[21]);
            const uint32_t product24 = bozo::fmul(ctx, product23, c0_00787402);
            f[0] = product23;
            f[1] = c0_00787402;
            f[2] = accelTimes83;
            f[21] = product24;
        }
    }
    else
    {
        f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
    }
reverseSign:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[5]));
    f[23] = f[3];
    if (!bozo::fcond(ctx))
    {
        f[23] = f[23] ^ 0x80000000;
    }
reverseSlip:
    product45 = bozo::fmul(ctx, f[26], f[26]);
    f[0] = product45;
    drifting = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting);
    f[23] = bozo::fmul(ctx, f[23], product45);
    if (drifting != 0)
    {
        f[1] = f[26] & 0x7FFFFFFFu;
        c0_97 = call.read<uint32_t>(0x4f9fa4); // 0.97f
        f[0] = c0_97;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c0_97));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->driftTime);
            goto reverseDrift;
        }
        f[23] = 0;
    }
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    goto applySlip;
reverseDrift:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 180);
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    if (call.reg64(v0) == 0)
        goto applySlip;
    f[0] = call.reg(v1);
    asFloat5 = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43340000); // 180.0f
    f[1] = 0x43340000u;
    f[0] = bozo::fmul(ctx, f[23], asFloat5);
    goto driftScale;
checkBrake:
    if (call.reg64(v0) == 0)
        goto coast;
    flags488Byte7 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte7));
    call.leave64(v0, flags488Byte7);
    call.leave(a0, as<Vehicle>(vehicleSaved)->flags488Byte7);
    if (flags488Byte7 != 0)
    {
        {
            peelFrames = as<Vehicle>(vehicleSaved)->peelFrames;
            v0Value5 = static_cast<int64_t>(wide(peelFrames)) < 15;
            call.leave(v0, v0Value5);
            call.leave(v1, peelFrames);
        }
        if (wide(v0Value5) == 0)
        {
            f[3] = f[2];
        }
        else
        {
            asFloat6 = bozo::ps2f::fromInt(peelFrames);
            call.leave(at, 0x41700000); // 15.0f
            {
                const uint32_t c15 = 0x41700000u;
                const uint32_t product25 = bozo::fmul(ctx, asFloat6, f[2]);
                const uint32_t quotient3 = bozo::fdiv(ctx, product25, c15);
                f[0] = product25;
                f[1] = c15;
                f[3] = quotient3;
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
            call.leave(v1, as<Vehicle>(vehicleSaved)->padDriveByte);
            goto brakeAmount;
        }
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
    }
    {
        const uint32_t topSpeedScale2 = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t product26 = bozo::fmul(ctx, f[4], f[20]);
        targetSpeed = as<Vehicle>(vehicleSaved)->targetSpeed;
        const uint32_t product27 = bozo::fmul(ctx, product26, topSpeedScale2);
        bozo::fcompare(ctx, bozo::ps2f::lt(targetSpeed, product27));
        f[0] = product27;
        f[1] = topSpeedScale2;
        f[2] = targetSpeed;
        f[21] = product27;
    }
    if (!bozo::fcond(ctx))
    {
        f[0] = targetSpeed;
    }
    as<Vehicle>(vehicleSaved)->targetSpeed = f[0];
    goto belowTop;
brakeAmount:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) != 0)
    {
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        goto belowTop;
    }
    call.leave(v0, call.reg64(v1) < 0x5full);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x7f);
        if (!c)
        {
            {
                const uint32_t f0Value6 = call.reg(v1);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value6);
                const uint32_t c1_33333 = call.read<uint32_t>(0x4f9fa8); // 1.33333f
                const uint32_t product28 = bozo::fmul(ctx, asFloat2, c1_33333);
                asInt = bozo::ps2f::toInt(product28);
                f[0] = product28;
                f[1] = asInt;
            }
            call.leave(v0, asInt);
            as<Vehicle>(vehicleSaved)->padDriveByte = asInt;
            goto brakeScale;
        }
    }
    as<Vehicle>(vehicleSaved)->padDriveByte = call.reg(v0);
brakeScale:
    padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte);
    {
        const uint32_t c0_007874022 = call.read<uint32_t>(0x4f9fac); // 0.00787402f
        const uint32_t f0Value7 = padDriveByte;
        const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value7);
        const uint32_t turboTopSpeed = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        const uint32_t product29 = bozo::fmul(ctx, asFloat3, f[21]);
        const uint32_t product30 = bozo::fmul(ctx, product29, c0_007874022);
        f[0] = product29;
        f[1] = c0_007874022;
        f[4] = turboTopSpeed;
        f[21] = product30;
    }
belowTop:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[21]));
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
        c0_62 = call.read<uint32_t>(0x4f9fb0); // 0.6f
        f[1] = c0_62;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_62, eXCEPTION_TABLE_4f6e143));
        f[20] = 0u;
        if (!bozo::fcond(ctx))
        {
            difference11 = bozo::fsub(ctx, c0_62, eXCEPTION_TABLE_4f6e143);
            f[0] = difference11;
            f[20] = bozo::fdiv(ctx, difference11, c0_62);
        }
        c1_33 = call.read<uint32_t>(0x4f9fb4); // 1.3f
        f[0] = c1_33;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_33, f[20]));
        if (bozo::fcond(ctx))
        {
            f[20] = c1_33;
            goto brakeBackward;
        }
        c0_012 = call.read<uint32_t>(0x4f9fb8); // 0.01f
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
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], 0u));
    difference12 = bozo::fsub(ctx, 0x40000000u, f[20]);
    f[22] = difference12;
    if (bozo::fcond(ctx))
    {
        f[20] = difference12;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[5], 0u));
    }
    call.leave(v0, call.reg(a0) << 24);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t brakeDecel3 = as<Vehicle>(vehicleSaved)->brakeDecel;
            const uint32_t brakeScale4 = as<Vehicle>(vehicleSaved)->brakeScale;
            const uint32_t product31 = bozo::fmul(ctx, brakeDecel3, f[20]);
            const uint32_t accelTimes84 = as<Vehicle>(vehicleSaved)->accelTimes8;
            const uint32_t product32 = bozo::fmul(ctx, product31, brakeScale4);
            f[0] = product31;
            f[1] = brakeScale4;
            f[2] = accelTimes84;
            f[3] = product32;
        }
        goto checkAuto;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte3);
    }
    else
    {
        product46 = bozo::fmul(ctx, f[3], f[20]);
        f[0] = product46;
        f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
        f[3] = bozo::fmul(ctx, product46, f[6]);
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
            const uint32_t product33 = bozo::fmul(ctx, accelTimes85, f[20]);
            const uint32_t product34 = bozo::fmul(ctx, product33, f[6]);
            f[0] = product33;
            f[2] = accelTimes85;
            f[3] = product34;
        }
        goto readAuto;
    }
    {
        const uint32_t product35 = bozo::fmul(ctx, f[3], f[20]);
        const uint32_t speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
        const uint32_t product36 = bozo::fmul(ctx, f[0], f[20]);
        const uint32_t accelTimes86 = as<Vehicle>(vehicleSaved)->accelTimes8;
        const uint32_t difference5 = bozo::fsub(ctx, product35, product36);
        const uint32_t product37 = bozo::fmul(ctx, difference5, speedRatio2);
        const uint32_t difference6 = bozo::fsub(ctx, product35, product37);
        f[0] = product37;
        f[1] = speedRatio2;
        f[2] = accelTimes86;
        f[3] = difference6;
    }
readAuto:
    call.leave(v0, call.reg(a0) << 24);
checkAuto:
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fmul(ctx, f[26], f[26]);
    }
    else
    {
        accel = as<Vehicle>(vehicleSaved)->accel;
        product47 = bozo::fmul(ctx, f[3], f[6]);
        f[3] = product47;
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t c0_25 = 0x3e800000u;
            const uint32_t product38 = bozo::fmul(ctx, accel, c0_25);
            const uint32_t product39 = bozo::fmul(ctx, product38, f[6]);
            bozo::fcompare(ctx, bozo::ps2f::lt(product47, product39));
            f[0] = product39;
            f[1] = c0_25;
        }
        if (bozo::fcond(ctx))
        {
            f[3] = f[0];
        }
        f[0] = bozo::fmul(ctx, f[26], f[26]);
    }
    drifting2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->drifting));
    call.leave64(v0, drifting2);
    f[23] = bozo::fmul(ctx, f[3], f[0]);
    if (drifting2 == 0)
        goto applySlip;
    c0_972 = call.read<uint32_t>(0x4f9fbc); // 0.97f
    f[0] = c0_972;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[26], c0_972));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->driftTime);
    }
    else
    {
        f[23] = 0;
        f[0] = bozo::fmul(ctx, 0u, f[26]);
        goto applyChange;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 180);
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fmul(ctx, f[23], f[26]);
        goto applyChange;
    }
    f[0] = call.reg(v1);
    asFloat7 = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43340000); // 180.0f
    f[1] = 0x43340000u;
    f[0] = bozo::fmul(ctx, f[23], asFloat7);
driftScale:
    f[23] = bozo::fdiv(ctx, f[0], f[1]);
    goto applySlip;
aboveTop:
    {
        const uint32_t difference7 = bozo::fsub(ctx, f[5], f[21]);
        const uint32_t topSpeedScale3 = as<Vehicle>(vehicleSaved)->topSpeedScale;
        const uint32_t f0Value9 = f[0] ^ 0x80000000;
        const uint32_t f3Value3 = difference7 ^ 0x80000000;
        const uint32_t product40 = bozo::fmul(ctx, f0Value9, topSpeedScale3);
        bozo::fcompare(ctx, bozo::ps2f::lt(f3Value3, product40));
        f[0] = product40;
        f[1] = difference7;
        f[2] = topSpeedScale3;
        f[3] = f3Value3;
    }
    if (bozo::fcond(ctx))
    {
        f[3] = f[0];
    }
    f[23] = f[3];
    goto readInertia;
coast:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[5], f[24]));
    if (bozo::fcond(ctx))
    {
        f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
        goto readInertia;
    }
    falling = as<Vehicle>(vehicleSaved)->falling;
    call.leave(v0, falling);
    f[23] = call.read<uint32_t>(0x4f9fc0); // 0.005f
    if (wide(falling) != 0)
    {
        f[23] = call.read<uint32_t>(0x4f9fc4); // 0.0025f
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], f[5]));
    if (bozo::fcond(ctx))
    {
        f[0] = f[22] ^ 0x80000000;
        f[23] = bozo::fmul(ctx, f[23], f[0]);
    }
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[5], 0u));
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
        product48 = bozo::fmul(ctx, f[12], f[5]);
        f[0] = product48;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], product48));
        if (!bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            goto readInertia;
        }
        call.leave(at, 0x41200000); // 10.0f
        {
            const uint32_t c10 = 0x41200000u;
            c0_261799 = call.read<uint32_t>(0x4f9fc8); // 0.261799f
            const uint32_t product41 = bozo::fmul(ctx, f[12], c10);
            const uint32_t f0Value10 = product41 & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_261799, f0Value10));
            f[0] = f0Value10;
            f[1] = product41;
            f[3] = c0_261799;
        }
        if (!bozo::fcond(ctx))
        {
            f[12] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
            f[1] = call.read<uint32_t>(0x4f9fcc); // -0.261799f
            if (bozo::fcond(ctx))
            {
                f[1] = c0_261799;
            }
            f[12] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        product49 = bozo::fmul(ctx, f[1], f[12]);
        f[12] = bozo::fsub(ctx, f[1], product49);
        if (call.callGuest(8, kCosf, kTurnCosine)) return;
    turnCosine:
        {
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t turboTopSpeed2 = as<Vehicle>(vehicleSaved)->turboTopSpeed;
            const uint32_t product43 = bozo::fmul(ctx, speed, f[0]);
            const uint32_t accelTimes87 = as<Vehicle>(vehicleSaved)->accelTimes8;
            as<Vehicle>(vehicleSaved)->speed = product43;
            f[1] = product43;
            f[2] = accelTimes87;
            f[4] = turboTopSpeed2;
            f[5] = product43;
        }
        goto applySlip;
    }
readTopSpeed:
    f[4] = as<Vehicle>(vehicleSaved)->turboTopSpeed;
readInertia:
    f[2] = as<Vehicle>(vehicleSaved)->accelTimes8;
applySlip:
    f[0] = bozo::fmul(ctx, f[23], f[26]);
applyChange:
    product50 = bozo::fmul(ctx, f[0], f[26]);
    f[23] = product50;
    if (call.reg64(s1) == 0)
    {
        if (call.reg64(s2) == 0)
        {
            f[0] = bozo::fadd(ctx, f[5], product50);
            goto setSpeed;
        }
    }
    f[1] = f[24];
    if (call.reg64(s1) != 0)
    {
        f[1] = 0;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[5]));
    speed3 = bozo::fadd(ctx, f[5], f[23]);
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
        const uint32_t product44 = bozo::fmul(ctx, f[0], f[23]);
        const uint32_t quotient4 = bozo::fdiv(ctx, product44, f[2]);
        as<Vehicle>(vehicleSaved)->pitchTarget = quotient4;
        f[0] = quotient4;
    }
    if (frozen != 0)
    {
        {
            const uint32_t framesSinceCarHit = as<Vehicle>(vehicleSaved)->framesSinceCarHit;
            v0Value6 = static_cast<int64_t>(wide(framesSinceCarHit)) < 181;
            f[0] = as<Vehicle>(vehicleSaved)->speed;
            call.leave(v0, v0Value6);
        }
        if (wide(v0Value6) != 0)
            goto speedFraction;
        airborne4 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne4);
        if (wide(airborne4) != 0)
        {
            c0_05 = call.read<uint32_t>(0x4f9fd0); // 0.05f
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
        const uint32_t f0Value11 = f[0] & 0x7FFFFFFFu;
        const uint32_t quotient5 = bozo::fdiv(ctx, f0Value11, f[4]);
        as<Vehicle>(vehicleSaved)->absSpeed = f0Value11;
        bozo::fcompare(ctx, bozo::ps2f::lt(one2, quotient5));
        as<Vehicle>(vehicleSaved)->speedRatio = quotient5;
        f[0] = f0Value11;
        f[1] = quotient5;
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
    uint32_t asFloat;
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
    uint32_t a0Value27;
    uint32_t dROP_MINE_ENERGY;
    uint32_t a0Value8;
    uint32_t a1Value5;
    uint32_t a2Value5;
    uint32_t game12;
    uint32_t playerIndex;
    uint32_t state;
    uint32_t v0Value10;
    uint32_t v0Value12;
    uint32_t v0Value16;
    uint32_t v0Value18;
    uint32_t v0Value19;
    uint64_t v0Value2;
    uint32_t v0Value21;
    uint32_t v0Value22;
    uint32_t v0Value23;
    uint64_t flags488Byte12;
    uint64_t flags488Byte22;
    uint64_t flags488Byte52;
    uint64_t v0Value3;
    uint64_t flags488Byte42;
    uint64_t megaGunsCheat2;
    uint32_t v0Value37;
    uint64_t v0Value4;
    uint64_t v0Value5;
    uint32_t v0Value6;
    uint32_t v0Value7;
    uint64_t v1Value10;
    uint32_t v1Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kGetLockOn = 0x14ba40, kReverseAnimation = 0x14c958, kCreateWeapon = 0x1515b8, kShadow2ndOnOff = 0x15e598, kPlayCloakingSound = 0x16cc70, kPlayEnergyForHealthSound = 0x16d020, kPlayUniversalEmptySound = 0x16d078, kTriggerSweettoothFoldingInSound = 0x17be30, kTerminateChargerSpecialChargeUpSound = 0x17cdb0, kActivateHearseMachineGunPopupSound = 0x17d6a8, kPlayUniversalYouDidGoodSound = 0x1867c0, kPlayFoundGodModeSound = 0x186880, kVehicleRestoreHealth = 0x1ae0c8, kClearSatelliteReticle = 0x1bab00, kAnimationGetHandle = 0x1bdc20, kAnimationStartReverse = 0x1bdee0, kAnimationSetSpeed = 0x1be2e0, kHierSetSwitch = 0x1d4ff8, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kParticleCreateFx = 0x1e67d0, kFreezeLocked = 0x1af6d0, kFreezePoint = 0x1af6ec, kFreezeTurned = 0x1af700, kFreezePlaced = 0x1af710, kFreezeFired = 0x1af728, kMinionLocked = 0x1af760, kMinionPoint = 0x1af77c, kMinionTurned = 0x1af790, kMinionPlaced = 0x1af7a0, kMinionFired = 0x1af7c0, kMinionFired2 = 0x1af7dc, kMinionFired3 = 0x1af7f4, kMinionFired4 = 0x1af80c, kBigMineTurned = 0x1af890, kBigMinePlaced = 0x1af8a0, kBigMineDropped = 0x1af8c0, kMineTurned = 0x1af8fc, kMinePlaced = 0x1af90c, kMineDropped = 0x1af924, kMineDone = 0x1af940, kBigMine5Turned = 0x1af980, kBigMine5Placed = 0x1af990, kBigMine5Dropped = 0x1af9b0, kShieldOn1 = 0x1afa10, kShieldOn2 = 0x1afa1c, kCloakShadowOff = 0x1afa88, kCloakFx = 0x1afac4, kCloakSound = 0x1afad0, kNoEnergy = 0x1afae0, kHearseGun = 0x1afbf0, kCheat489On = 0x1afcec, kCheat489Off = 0x1afd54, kCheat489Sound = 0x1afdb8, kCheat48aOn = 0x1afde8, kCheat48aOff = 0x1afe08, kCheat48dOn = 0x1afe88, kCheat48dOff = 0x1afea8, kCheat48cOn = 0x1aff24, kCheat48cOff = 0x1aff78, kHealthRestored = 0x1b0050, kAnimationReversed = 0x1b006c, kHealthMessage = 0x1b0084, kChargeStopped = 0x1b00cc, kFold1Handle = 0x1b00f8, kFold1Speed = 0x1b0104, kFold1Started = 0x1b0110, kFold2Handle = 0x1b0128, kFold2Speed = 0x1b0134, kFold2Started = 0x1b0140, kFold3Handle = 0x1b0158, kFold3Speed = 0x1b0164, kFold3Started = 0x1b0170, kFolded = 0x1b0188, kReticleCleared = 0x1b01a8, kHealthSound = 0x1b01d4, kCheat2234On = 0x1b0204, kCheat2234Off = 0x1b0224, kRegenMessage = 0x1b02a0, kCheatSound = 0x1b037c, kGodModeSound = 0x1b04a8, kDone = 0x1b04c0, kCount = 0x1b0008, kShellTable = 0x1b03b8, kShellEntry = 0x1b0418, kShellGroup = 0x1b0400, kShellWord = 0x1b0468
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            a0Value27 = state;
            const uint64_t s1Value18 = vehicle;
            self = static_cast<uint32_t>(s1Value18);
            call.leave(v0, 1);
            call.leave(v1, 0);
            call.leave(a0, a0Value27);
            call.leave64(s1, s1Value18);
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
        if (wide(a0Value27) == 2ull)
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
                            call.leave64(s1, savedS1);
                            self = call.reg(s1);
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
                    call.leave64(s1, savedS12);
                    self = call.reg(s1);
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
                    call.leave64(s1, savedS13);
                    self = call.reg(s1);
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
            call.leave64(s1, savedS14);
            self = call.reg(s1);
            goto restore;
        }
    }
    {
        v0Value2 = 0x2080000ull | 0x808ull;
    }
    {
        const bool c = call.reg64(v1) == v0Value2;
        call.leave(v0, static_cast<int64_t>(v0Value2) < static_cast<int64_t>(call.reg64(v1)));
        if (c)
            goto cheat48c;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x6030000);
        if (!c)
        {
            {
                v0Value3 = 0x50000ull | 0x505ull;
            }
            {
                const bool c = call.reg64(v1) == v0Value3;
                call.leave(v0, static_cast<int64_t>(v0Value3) < static_cast<int64_t>(call.reg64(v1)));
                if (c)
                    goto combo50505;
            }
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x50000);
                if (!c)
                {
                    {
                        v0Value4 = 0x10000ull | 0x304ull;
                    }
                    {
                        const bool c = call.reg64(v1) == v0Value4;
                        call.leave(v0, 0x10000);
                        if (c)
                            goto minionSpecial;
                    }
                    call.leave64(v0, call.reg64(v0) | 0x707ull);
                    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
                    if (call.reg64(v1) == call.reg64(v0))
                        goto cheat48d;
                    savedS15 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
                    call.leave64(s1, savedS15);
                    self = call.reg(s1);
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
            call.leave64(s1, savedS16);
            self = call.reg(s1);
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
                v0Value5 = 0x4030000ull | 0x705ull;
            }
            {
                const bool c = call.reg64(v1) == v0Value5;
                call.leave(v0, 0x6030000);
                if (c)
                    goto regen;
            }
            call.leave64(v0, call.reg64(v0) | 0x603ull);
            call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
            if (call.reg64(v1) == call.reg64(v0))
                goto godMode;
            savedS17 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
            call.leave64(s1, savedS17);
            self = call.reg(s1);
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
    call.leave64(s1, savedS18);
    self = call.reg(s1);
    goto restore;
freeze:
    {
        const uint32_t energy = as<Vehicle>(self)->energy;
        const uint32_t fREEZE_ENERGY = sdata->FREEZE_ENERGY;
        v0Value6 = static_cast<int64_t>(wide(fREEZE_ENERGY)) < static_cast<int64_t>(wide(energy));
        const uint32_t a0Value2 = self + 0x2140;
        call.leave(v0, v0Value6);
        call.leave(v1, energy);
        call.leave(a0, a0Value2);
    }
    if (wide(v0Value6) == 0)
        goto emptySound;
    {
        as<Vehicle>(self)->launcherFireBackward = 0;
        f[12] = 0x41b40000u;
        const uint64_t car = call.reg64(s1);
        const uint32_t target = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnTarget);
        const uint32_t point = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnPart);
        call.leave(at, 0x41b40000);
        call.leave64(a1, car);
        call.leave(a2, target);
        call.leave(a3, point);
    }
    if (call.callGuest(8, kGetLockOn, kFreezeLocked)) return;
freezeLocked:
    {
        f[12] = 0;
        f[13] = 0x41000000u;
        f[14] = 0x40000000u;
        const uint64_t a0Value3 = call.reg64(sp);
        call.leave(at, 0x40000000);
        call.leave64(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kFreezePoint)) return;
freezePoint:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint64_t a1Value = call.reg64(sp);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t a0Value4 = cs + 0x20;
        call.leave(a0, a0Value4);
        call.leave64(a1, a1Value);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kTransformVector, kFreezeTurned)) return;
freezeTurned:
    call.leave(a0, self + 0x2760);
    call.leave(a1, self + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kFreezePlaced)) return;
freezePlaced:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe);
    call.leave(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget);
    call.move(a2, s1);
    call.leave(t0, 0);
    if (call.callGuest(8, kCreateWeapon, kFreezeFired)) return;
freezeFired:
    call.leave(v0, as<Vehicle>(self)->energy);
    call.leave(v1, sdata->FREEZE_ENERGY);
    goto spendEnergy;
minionSpecial:
    {
        const uint32_t energy2 = as<Vehicle>(self)->energy;
        const uint32_t mINION_ENERGY = sdata->MINION_ENERGY;
        v0Value7 = static_cast<int64_t>(wide(mINION_ENERGY)) < static_cast<int64_t>(wide(energy2));
        const uint32_t a0Value5 = self + 0x2140;
        call.leave(v0, v0Value7);
        call.leave(v1, energy2);
        call.leave(a0, a0Value5);
    }
    if (wide(v0Value7) == 0)
        goto emptySound;
    {
        f[12] = 0x41b40000u;
        const uint64_t car3 = call.reg64(s1);
        const uint32_t target2 = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnTarget);
        const uint32_t point2 = call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, lockOnPart);
        call.leave(at, 0x41b40000);
        call.leave64(a1, car3);
        call.leave(a2, target2);
        call.leave(a3, point2);
    }
    if (call.callGuest(8, kGetLockOn, kMinionLocked)) return;
minionLocked:
    {
        f[12] = 0;
        f[13] = 0x41400000u;
        f[14] = 0x40a00000u;
        const uint64_t a0Value6 = call.reg64(sp);
        call.leave(at, 0x40a00000);
        call.leave64(a0, a0Value6);
    }
    if (call.callGuest(8, kMathfSetFVector, kMinionPoint)) return;
minionPoint:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint64_t a1Value2 = call.reg64(sp);
        const uint64_t a2Value4 = call.reg64(sp);
        const uint32_t a0Value7 = cs2 + 0x20;
        call.leave(a0, a0Value7);
        call.leave64(a1, a1Value2);
        call.leave64(a2, a2Value4);
    }
    if (call.callGuest(8, kTransformVector, kMinionTurned)) return;
minionTurned:
    call.leave(a0, self + 0x2760);
    call.leave(a1, self + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kMinionPlaced)) return;
minionPlaced:
    {
        const uint32_t lockOnTarget2 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget;
        const uint32_t lockOnPart2 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart;
        const uint32_t game = sdata->game;
        const uint64_t s1Value3 = call.reg64(s1);
        as<Vehicle>(self)->weaponVariant[14] = 1u;
        call.leave(v0, 1);
        call.leave(a0, game);
        call.leave(a1, 0xe);
        call.leave64(a2, s1Value3);
        call.leave(a3, lockOnTarget2);
        call.leave(t0, lockOnPart2);
    }
    if (call.callGuest(8, kCreateWeapon, kMinionFired)) return;
minionFired:
    as<Vehicle>(self)->weaponVariant[14] = 0;
    call.leave(a1, 0x1f);
    call.leave(a0, sdata->game);
    call.move(a2, s1);
    call.leave(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget);
    call.leave(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart);
    if (call.callGuest(8, kCreateWeapon, kMinionFired2)) return;
minionFired2:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x1f);
    call.leave(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget);
    call.move(a2, s1);
    call.leave(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart);
    if (call.callGuest(8, kCreateWeapon, kMinionFired3)) return;
minionFired3:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x1f);
    call.leave(a3, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnTarget);
    call.move(a2, s1);
    call.leave(t0, as<VehicleVehicleCheckForCombosFrame>(call.sp())->lockOnPart);
    if (call.callGuest(8, kCreateWeapon, kMinionFired4)) return;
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
        const uint32_t v0Value8 = launcherWeapon << 2;
        const uint32_t launcher = self + v0Value8;
        const uint32_t weaponDelay = as<Launcher>(launcher + 0x213c)->weaponDelay[1];
        a0Value8 = static_cast<int64_t>(wide(launcherFireTimer)) < static_cast<int64_t>(wide(weaponDelay));
        const uint64_t savedRa = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa;
        call.leave(v0, launcher);
        call.leave(v1, weaponDelay);
        call.leave(a0, a0Value8);
        call.leave64(ra, savedRa);
    }
    if (wide(a0Value8) != 0)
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
            v0Value10 = static_cast<int64_t>(wide(dROP_MINE_CHARGE_UP)) < static_cast<int64_t>(wide(dropMineCharge));
            dROP_MINE_ENERGY = sdata->DROP_MINE_ENERGY;
            call.leave(v0, v0Value10);
            call.leave(v1, dROP_MINE_ENERGY);
        }
        if (wide(v0Value10) != 0)
        {
            {
                const uint32_t energy3 = as<Vehicle>(self)->energy;
                const uint32_t v0Value11 = dROP_MINE_ENERGY << 1;
                v0Value12 = static_cast<int64_t>(wide(v0Value11)) < static_cast<int64_t>(wide(energy3));
                const uint32_t a1Value3 = self + 0x2620;
                call.leave(v0, v0Value12);
                call.leave(a0, energy3);
                call.leave(a1, a1Value3);
            }
            if (wide(v0Value12) == 0)
                goto normalMine;
            call.leave(a0, self + 0xd0);
            call.move(a2, sp);
            if (call.callGuest(8, kTransformVector, kBigMineTurned)) return;
        bigMineTurned:
            call.leave(a0, self + 0x2760);
            call.leave(a1, self + 0x1d0);
            call.move(a2, sp);
            if (call.callGuest(8, kMathfAddVector, kBigMinePlaced)) return;
        bigMinePlaced:
            {
                const uint32_t game2 = sdata->game;
                as<Vehicle>(self)->weaponVariant[15] = 1u;
                const uint64_t s1Value4 = call.reg64(s1);
                call.leave(v0, 1);
                call.leave(a0, game2);
                call.leave(a1, 0xf);
                call.leave64(a2, s1Value4);
                call.leave(a3, 0);
                call.leave(t0, 0);
            }
            if (call.callGuest(8, kCreateWeapon, kBigMineDropped)) return;
        bigMineDropped:
            {
                const uint32_t dROP_MINE_ENERGY2 = sdata->DROP_MINE_ENERGY;
                const uint32_t energy4 = as<Vehicle>(self)->energy;
                const uint32_t v0Value13 = dROP_MINE_ENERGY2 << 1;
                as<Vehicle>(self)->weaponVariant[15] = 0;
                const uint32_t energy15 = energy4 - v0Value13;
                as<Vehicle>(self)->energy = energy15;
                call.leave(v0, v0Value13);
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
        call.leave(a1, self + 0x2620);
        call.move(a2, sp);
        if (call.callGuest(8, kTransformVector, kMineTurned)) return;
    mineTurned:
        call.leave(a0, self + 0x2760);
        call.leave(a1, self + 0x1d0);
        call.move(a2, sp);
        if (call.callGuest(8, kMathfAddVector, kMinePlaced)) return;
    minePlaced:
        call.leave(a0, sdata->game);
        call.leave(a1, 0xf);
        call.move(a2, s1);
        call.leave(a3, 0);
        call.leave(t0, 0);
        if (call.callGuest(8, kCreateWeapon, kMineDropped)) return;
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
        call.move(a0, s1);
        if (call.callGuest(8, kPlayUniversalEmptySound, kMineDone)) return;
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
        const uint32_t v0Value15 = dROP_MINE_ENERGY4 << 1;
        v0Value16 = static_cast<int64_t>(wide(v0Value15)) < static_cast<int64_t>(wide(energy6));
        const uint32_t a0Value9 = self + 0xd0;
        call.leave(v0, v0Value16);
        call.leave(v1, energy6);
        call.leave(a0, a0Value9);
    }
    if (wide(v0Value16) == 0)
        goto done;
    call.leave(a1, self + 0x2620);
    call.move(a2, sp);
    if (call.callGuest(8, kTransformVector, kBigMine5Turned)) return;
bigMine5Turned:
    call.leave(a0, self + 0x2760);
    call.leave(a1, self + 0x1d0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kBigMine5Placed)) return;
bigMine5Placed:
    {
        const uint32_t game3 = sdata->game;
        as<Vehicle>(self)->weaponVariant[15] = 1u;
        const uint64_t s1Value5 = call.reg64(s1);
        call.leave(v0, 1);
        call.leave(a0, game3);
        call.leave(a1, 0xf);
        call.leave64(a2, s1Value5);
        call.leave(a3, 0);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kCreateWeapon, kBigMine5Dropped)) return;
bigMine5Dropped:
    {
        const uint32_t dROP_MINE_ENERGY5 = sdata->DROP_MINE_ENERGY;
        const uint32_t energy7 = as<Vehicle>(self)->energy;
        const uint32_t v0Value17 = dROP_MINE_ENERGY5 << 1;
        as<Vehicle>(self)->weaponVariant[15] = 0;
        call.leave(v0, v0Value17);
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
        v0Value18 = static_cast<int64_t>(wide(sHIELD_ENERGY)) < static_cast<int64_t>(wide(energy8));
        call.leave(v0, v0Value18);
        call.leave(v1, energy8);
    }
    if (wide(v0Value18) == 0)
        goto emptySound;
    call.leave(a0, as<Vehicle>(self)->shieldSwitch);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kShieldOn1)) return;
shieldOn1:
    // type: s1 Vehicle
    call.leave(a0, as<Vehicle>(self)->shieldSwitch2);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kShieldOn2)) return;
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
        call.leave64(s1, savedS19);
        self = call.reg(s1);
        goto restore;
    }
    {
        const uint32_t energy10 = as<Vehicle>(self)->energy;
        const uint32_t cLOAK_ENERGY = sdata->CLOAK_ENERGY;
        v0Value19 = static_cast<int64_t>(wide(cLOAK_ENERGY)) < static_cast<int64_t>(wide(energy10));
        call.leave(v1, energy10);
    }
    {
        const bool c = wide(v0Value19) == 0;
        call.leave(v0, 1);
        if (c)
            goto emptySound;
    }
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        as<Vehicle>(self)->cloaked = call.reg(v0);
        as<Vehicle>(self)->uncloakCountdown = 0x3cu;
        const uint64_t s1Value6 = call.reg64(s1);
        as<Vehicle>(self)->cloakTime = 0;
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        const uint32_t shadowCs = as<Vehicle>(self)->shadowCs;
        as<HierCsPool>(shadowCs)->drawMe = 0;
        call.leave(v0, shadowCs);
        call.leave(v1, 0x3c);
        call.leave64(a0, s1Value6);
        call.leave(a1, 0);
        call.leave(a2, hierCsPool);
    }
    if (call.callGuest(8, kShadow2ndOnOff, kCloakShadowOff)) return;
cloakShadowOff:
    {
        const uint32_t energy11 = as<Vehicle>(self)->energy;
        const uint32_t cLOAK_ENERGY2 = sdata->CLOAK_ENERGY;
        const uint32_t a0Value10 = self + 0x1d0;
        const uint32_t cs3 = as<Vehicle>(self)->cs;
        const uint32_t energy14 = energy11 - cLOAK_ENERGY2;
        f[12] = 0x3f800000u;
        f[13] = 0;
        const uint32_t a1Value4 = cs3 + 0x20;
        as<Vehicle>(self)->energy = energy14;
        call.leave(at, 0x3f800000);
        call.leave(v0, energy14);
        call.leave(v1, cLOAK_ENERGY2);
        call.leave(a0, a0Value10);
        call.leave(a1, a1Value4);
        call.leave(a2, 0x4b);
        call.leave(a3, 0);
        call.leave(t0, 0);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kCloakFx)) return;
cloakFx:
    as<Vehicle>(self)->cloakFx = call.reg(v0);
    call.leave(a0, self + 0x2b20);
    if (call.callGuest(8, kPlayCloakingSound, kCloakSound)) return;
cloakSound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
emptySound:
    call.move(a0, s1);
    if (call.callGuest(8, kPlayUniversalEmptySound, kNoEnergy)) return;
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
                v0Value21 = static_cast<int64_t>(wide(launcherFireTimer2)) < static_cast<int64_t>(wide(launcherDelaySpecial));
                call.leave(v0, v0Value21);
                call.leave(v1, launcherDelaySpecial);
            }
            if (wide(v0Value21) != 0)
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
                v0Value22 = static_cast<int64_t>(wide(launcherFireTimer3)) < static_cast<int64_t>(wide(launcherDelaySpecial2));
                call.leave(v0, v0Value22);
                call.leave(v1, launcherDelaySpecial2);
            }
            if (wide(v0Value22) != 0)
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
        v0Value23 = static_cast<int64_t>(wide(launcherFireTimer4)) < static_cast<int64_t>(wide(launcherDelaySpecial3));
        call.leave(v0, v0Value23);
        call.leave(v1, launcherDelaySpecial3);
    }
    if (wide(v0Value23) != 0)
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
        call.leave(a0, sdata->game);
        call.leave(a1, 0xbf);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat489On)) return;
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
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc7);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat489Off)) return;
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
        const uint64_t vehicle3 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value2 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game4 = sdata->game;
        const uint32_t a0Value11 = game4 + v1Value2;
        const uint32_t a0Value12 = a0Value11 + 0x7e4;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value2);
        call.leave(a0, a0Value12);
        call.leave64(a1, vehicle3);
    }
    if (call.callGuest(8, kPlayFoundGodModeSound, kCheat489Sound)) return;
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
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc1);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat48aOn)) return;
    cheat48aOn:
        // type: s1 Vehicle
        as<Vehicle>(self)->flags488Byte3 = 0;
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc9);
        // type: s1 Vehicle
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat48aOff)) return;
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
        const uint64_t s1Value8 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value3 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game5 = sdata->game;
        const uint32_t a0Value13 = game5 + v1Value3;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value3);
        call.leave(a0, a0Value13);
        call.leave64(a1, s1Value8);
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
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc2);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat48dOn)) return;
    cheat48dOn:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xca);
        // type: s1 Vehicle
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat48dOff)) return;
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
        const uint64_t s1Value9 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value4 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game6 = sdata->game;
        const uint32_t a0Value14 = game6 + v1Value4;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value4);
        call.leave(a0, a0Value14);
        call.leave64(a1, s1Value9);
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
            call.leave(a0, game7);
            call.leave(a1, 0xc0);
            call.leave(a2, 1);
            call.leave(a3, viewIndex);
            call.leave(t0, 0);
        }
        if (call.callGuest(8, kAddMessage, kCheat48cOn)) return;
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
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat48cOff)) return;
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
        const uint64_t s1Value10 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value5 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game8 = sdata->game;
        const uint32_t a0Value15 = game8 + v1Value5;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value5);
        call.leave(a0, a0Value15);
        call.leave64(a1, s1Value10);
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
    call.leave(s0, self + 0x2140);
    call.leave(a0, self + 0x22c8);
    call.leave(a1, 7);
    call.leave64(a2, ctx->lo);
    while (true)
    {
count:
        {
            const uint32_t weaponAmmo = element<&Vehicle::weaponAmmo>(call.reg(a0));
            a1Value5 = call.reg(a1) - 0x1;
            element<&Vehicle::weaponAmmo>(call.reg(a0)) = 0;
            const uint32_t v1Value6 = call.reg(v1) + weaponAmmo;
            const uint32_t a0Value16 = call.reg(a0) + 4;
            call.leave(v0, weaponAmmo);
            call.leave(v1, v1Value6);
            call.leave(a0, a0Value16);
            call.leave(a1, a1Value5);
        }
        if (static_cast<int64_t>(wide(a1Value5)) < 0)
            break;
        if (call.checkpoint(32, kCount)) return;
    }
    {
        const uint32_t v0Value32 = call.reg(a2) + call.reg(v1);
        v1Value7 = static_cast<int64_t>(wide(v0Value32)) < 26;
        f[0] = call.read<uint32_t>(0x4fa2b0); // 0.01f
        call.leave(v0, v0Value32);
        call.leave(v1, v1Value7);
        call.leave(a0, 0x19);
    }
    if (wide(v1Value7) == 0)
        call.leave64(v0, 0x19ull);
    f[12] = call.reg(v0);
    asFloat = bozo::ps2f::fromInt(f[12]);
    call.move(a0, s1);
    f[12] = bozo::fmul(ctx, asFloat, f[0]);
    if (call.callGuest(8, kVehicleRestoreHealth, kHealthRestored)) return;
healthRestored:
    {
        const uint32_t launcherWeapon2 = as<Vehicle>(self)->launcherWeapon;
        const uint64_t s0Value = call.reg64(s0);
        f[12] = 0x40000000u;
        const uint64_t car2 = call.reg64(s1);
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value);
        call.leave64(a1, car2);
        call.leave(a2, launcherWeapon2);
        call.leave(a3, 1);
    }
    if (call.callGuest(8, kReverseAnimation, kAnimationReversed)) return;
animationReversed:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xc3);
    call.leave(a3, as<Vehicle>(self)->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kHealthMessage)) return;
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
        call.leave(a0, self + 0x2820);
        if (call.callGuest(8, kTerminateChargerSpecialChargeUpSound, kChargeStopped)) return;
    chargeStopped:
        call.leave(v0, as<Vehicle>(self)->sweetToothArmed);
    }
checkSweettooth:
    call.leave(s0, call.sp() + offsetof(VehicleVehicleCheckForCombosFrame, foldAnimHandle));
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t vehicleKind = as<Vehicle>(self)->vehicleKind;
            const uint32_t carId = as<Vehicle>(self)->carId;
            const uint64_t s0Value2 = call.reg64(s0);
            f[20] = 0x40000000u;
            const uint32_t kind = vehicleKind + 6;
            call.leave(at, 0x40000000);
            call.leave64(a0, s0Value2);
            call.leave(a1, kind);
            call.leave(a2, carId);
            call.leave(a3, 0x14);
        }
        if (call.callGuest(8, kAnimationGetHandle, kFold1Handle)) return;
    fold1Handle:
        call.move(a0, s0);
        f[12] = f[20];
        if (call.callGuest(8, kAnimationSetSpeed, kFold1Speed)) return;
    fold1Speed:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kFold1Started)) return;
    fold1Started:
        {
            const uint32_t vehicleKind2 = as<Vehicle>(self)->vehicleKind;
            const uint64_t s0Value3 = call.reg64(s0);
            const uint32_t carId2 = as<Vehicle>(self)->carId;
            const uint32_t kind2 = vehicleKind2 + 6;
            call.leave64(a0, s0Value3);
            call.leave(a1, kind2);
            call.leave(a2, carId2);
            call.leave(a3, 0x16);
        }
        if (call.callGuest(8, kAnimationGetHandle, kFold2Handle)) return;
    fold2Handle:
        call.move(a0, s0);
        f[12] = f[20];
        if (call.callGuest(8, kAnimationSetSpeed, kFold2Speed)) return;
    fold2Speed:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kFold2Started)) return;
    fold2Started:
        {
            const uint32_t vehicleKind3 = as<Vehicle>(self)->vehicleKind;
            const uint64_t s0Value4 = call.reg64(s0);
            const uint32_t carId3 = as<Vehicle>(self)->carId;
            const uint32_t kind3 = vehicleKind3 + 6;
            call.leave64(a0, s0Value4);
            call.leave(a1, kind3);
            call.leave(a2, carId3);
            call.leave(a3, 0x17);
        }
        if (call.callGuest(8, kAnimationGetHandle, kFold3Handle)) return;
    fold3Handle:
        f[12] = f[20];
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationSetSpeed, kFold3Speed)) return;
    fold3Speed:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kAnimationStartReverse, kFold3Started)) return;
    fold3Started:
        {
            as<Vehicle>(self)->sweetToothArmed = 0;
            as<Vehicle>(self)->sweetToothFolding = 1u;
            const uint32_t a0Value17 = self + 0x2820;
            const uint64_t s1Value12 = call.reg64(s1);
            call.leave(v0, 1);
            call.leave(a0, a0Value17);
            call.leave64(a1, s1Value12);
        }
        if (call.callGuest(8, kTriggerSweettoothFoldingInSound, kFolded)) return;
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
                const uint64_t s1Value13 = call.reg64(s1);
                const uint32_t a0Value19 = game13 + 0x190c20u;
                call.leave(a0, a0Value19);
                call.leave64(a1, s1Value13);
            }
            if (call.callGuest(8, kClearSatelliteReticle, kReticleCleared)) return;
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
        call.leave(a0, sdata->game);
        call.leave(a1, 0xc4);
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat2234On)) return;
    cheat2234On:
        // type: s1 Vehicle
        call.leave(v1, as<Vehicle>(self)->playerIndex);
    }
    else
    {
        call.leave(a0, sdata->game);
        call.leave(a1, 0xcb);
        // type: s1 Vehicle
        call.leave(a3, as<Vehicle>(self)->viewIndex);
        call.leave(a2, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kAddMessage, kCheat2234Off)) return;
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
        const uint64_t s1Value14 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value8 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game9 = sdata->game;
        const uint32_t a0Value20 = game9 + v1Value8;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value20);
        call.leave64(a1, s1Value14);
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
        call.leave(a0, game10);
        call.leave(a1, 0xc5);
        call.leave(a2, 1);
        call.leave(a3, viewIndex2);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kAddMessage, kRegenMessage)) return;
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
        const uint64_t s1Value15 = call.reg64(s1);
        as<Vehicle>(self)->padButtonsByte1 = 0;
        as<Vehicle>(self)->prevMask400 = 0;
        const uint32_t v1Value9 = call.reg(v1) + 0x1abe50u;
        as<Vehicle>(self)->padButtonsByte2 = 0;
        as<Vehicle>(self)->prevMask800 = 0;
        as<Vehicle>(self)->launcherFireTimer = 0;
        const uint32_t game11 = sdata->game;
        const uint32_t a0Value21 = game11 + v1Value9;
        call.leave64(v0, 0x1abe50ull);
        call.leave(v1, v1Value9);
        call.leave(a0, a0Value21);
        call.leave64(a1, s1Value15);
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
    call.leave(v1, controller4);
    // type: v1 Combo
    call.leave(v0, 1);
    if (wide(controller4) == 0)
        goto done;
    {
        as<Combo>(call.reg(v1))->framesSinceInit = 0;
        as<Combo>(call.reg(v1))->unlockCodeArmed = call.reg(v0);
        game12 = sdata->game;
        playerIndex = as<Vehicle>(self)->playerIndex;
        v1Value10 = 0x1a0000ull | 0xbe50ull;
        const uint64_t s1Value16 = call.reg64(s1);
        call.leave(v0, playerIndex);
        call.leave64(v1, v1Value10);
        call.leave(a0, game12);
        call.leave64(a1, s1Value16);
        call.leave(a2, 0xa00);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, playerIndex, 0xa00u));
    {
        const uint32_t v0Value36 = call.reg(v0) + static_cast<uint32_t>(v1Value10);
        const uint32_t a0Value22 = game12 + v0Value36;
        call.leave(v0, v0Value36);
        call.leave(a0, a0Value22);
    }
playCheatSound:
    call.leave(a0, call.reg(a0) + 0x7e4);
    if (call.callGuest(8, kPlayUniversalYouDidGoodSound, kCheatSound)) return;
cheatSound:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    goto restoreRa;
godMode:
    // type: s1 Vehicle
    controller5 = as<Vehicle>(self)->controller;
    call.leave(v1, controller5);
    // type: v1 Combo
    call.leave(a3, 0);
    if (wide(controller5) == 0)
        goto done;
    unlockCodeArmed = as<Combo>(call.reg(v1))->unlockCodeArmed;
    call.leave(v0, unlockCodeArmed);
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
    if (wide(unlockCodeArmed) == 0)
        goto restoreRa;
    {
        const uint32_t framesSinceInit = as<Combo>(call.reg(v1))->framesSinceInit;
        v0Value37 = static_cast<int64_t>(wide(framesSinceInit)) < 601;
        call.leave(v0, v0Value37);
    }
    if (wide(v0Value37) != 0)
    {
        savedS110 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
        call.leave64(s1, savedS110);
        self = call.reg(s1);
        goto restore;
    }
    call.leave(t3, sdata->game);
    call.leave(t1, sdata->shell);
    while (true)
    {
shellTable:
        {
            const uint32_t a0Value23 = call.reg(a3) << 2;
            const uint32_t a3Value3 = call.reg(a3) + 1;
            const uint32_t v0Value39 = call.reg(t1) + 0x18000u;
            // type: v0Value39 ShellInfo 0x18000
            a2Value5 = static_cast<int64_t>(wide(a3Value3)) < 14;
            const uint32_t v1Value11 = v0Value39 + a0Value23;
            element<&ShellInfo::storyMovie1State>(v1Value11 + 0x2220) = 0;
            element<&ShellInfo::storyMovie2State>(v1Value11 + 0x2258) = 0;
            element<&ShellInfo::storyMovie3State>(v1Value11 + 0x2290) = 0;
            call.leave(v0, v1Value11);
            call.leave(v1, v1Value11);
            call.leave(a0, a0Value23);
            call.leave(a1, v1Value11);
            call.leave(a2, a2Value5);
            call.leave(a3, a3Value3);
        }
        if (wide(a2Value5) == 0)
            break;
        if (call.checkpoint(32, kShellTable)) return;
    }
    {
        call.leave64(a2, 0x1a220ull);
        call.leave(a3, 0x20);
        call.leave(t2, 0x200);
    }
shellGroup:
    call.leave(a1, call.reg(a3) + 0x20);
    if (call.reg64(a3) != call.reg64(t2))
    {
        call.leave(t0, 1);
        call.leave(v1, call.reg(t1) + call.reg(a2));
        call.leave(a0, 0xf);
        while (true)
        {
    shellEntry:
            carSelectId = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
            call.leave(v0, carSelectId);
            if (wide(carSelectId) != call.reg64(a3))
            {
                call.leave(a0, call.reg(a0) - 0x1);
            }
            else
            {
                call.leave(v0, call.read<uint32_t>(call.reg(v1)));
                call.write<uint32_t>(call.reg(v1) - 0x94, 0);
                if (call.reg64(v0) == call.reg64(t0))
                {
                    element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
                }
                call.leave(a0, call.reg(a0) - 0x1);
            }
            call.leave(v1, call.reg(v1) + 4);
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
        const uint64_t v0Value40 = call.reg64(v0) | 0xa21cull;
        const uint32_t v0Value41 = call.reg(t1) + static_cast<uint32_t>(v0Value40);
        call.leave(v0, v0Value41);
        call.leave(v1, 0x14);
        call.leave(a1, playerIndex2);
    }
    // type: v0 ShellInfo 0x1a21c
    while (true)
    {
shellWord:
        element<&ShellInfo::levelLocked>(call.reg(v0)) = 0;
        call.leave(v1, call.reg(v1) - 0x1);
        call.leave(v0, call.reg(v0) - 0x4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kShellWord)) return;
    }
    call.leave(a0, 0xa00);
    call.leave(v0, 0x1a0000);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0xa00u));
    {
        const uint64_t vehicle2 = call.reg64(s1);
        const uint32_t a0Value24 = call.reg(a0) + 0x1abe50u;
        const uint32_t a0Value25 = call.reg(t3) + a0Value24;
        const uint32_t a0Value26 = a0Value25 + 0x7e4;
        call.leave64(v0, 0x1abe50ull);
        call.leave(a0, a0Value26);
        call.leave64(a1, vehicle2);
    }
    if (call.callGuest(8, kPlayFoundGodModeSound, kGodModeSound)) return;
godModeSound:
    call.leave(a3, as<Vehicle>(self)->viewIndex);
    call.leave(a1, 0xe8);
    call.leave(a0, sdata->game);
    call.leave(a2, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kDone)) return;
done:
    call.leave64(ra, as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedRa);
restoreRa:
    savedS111 = as<VehicleVehicleCheckForCombosFrame>(call.sp())->savedS1;
    call.leave64(s1, savedS111);
    self = call.reg(s1);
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
// 0x4e0, sp) with cs = this +0x2018. cs + 0x10 gets the position (this + 0x1d0, a quad copied through v0), then on VU0
// its xyz = position + this + 0x520 (each op through the native-instruction hook); cs + 0x18 (its z) += this + 0x55c.
// self = this.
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
    call.leave(a1, call.reg(self) + 0x4a0);
    call.leave(a2, call.reg(self) + 0xd0);
    call.move(a0, sp);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterFirstProduct)) return;
afterFirstProduct:
    call.leave(a0, as<Vehicle>(call.reg(self))->cs);
    call.leave(a1, call.reg(self) + 0x4e0);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterSecondProduct)) return;
afterSecondProduct:
    call.leave(a1, as<Vehicle>(call.reg(self))->cs); // cs
    // type: a1 HierCsPool
    call.leave(a2, call.reg(self) + 0x1d0);
    call.leave(a0, call.reg(a1) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
    call.leave(v1, call.reg(self) + 0x520);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab29c))
        tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a0))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab2a8))
        tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
    {
        const uint32_t suspHeight = as<Vehicle>(call.reg(self))->suspHeight;
        const uint32_t positionZ = as<HierCsPool>(call.reg(a1))->positionZ;
        const uint32_t sum = bozo::fadd(ctx, positionZ, suspHeight);
        as<HierCsPool>(call.reg(a1))->positionZ = sum;
        f[0] = sum;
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
    uint32_t c0_0174533;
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
    uint32_t c0_01745332;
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
    uint32_t c0_01745333;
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
    uint32_t c0_01745334;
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
    uint32_t asInt;
    uint32_t asInt2;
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
    uint32_t v0Value7;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kForceFieldCreate = 0x12ce88, kForceFieldSetState = 0x12d030, kHierSetSwitch = 0x1d4ff8, kSmoothInit = 0x1ee1a8, kAfterHierSetSwitch1 = 0x1a6eb4, kAfterHierSetSwitch2 = 0x1a6ec8, kAfterHierSetSwitch3 = 0x1a6ed8, kAfterHierSetSwitch4 = 0x1a6ee8, kAfterHierSetSwitch5 = 0x1a6f04, kAfterHierSetSwitch6 = 0x1a6f1c, kAfterHierSetSwitch7 = 0x1a6f2c, kAfterHierSetSwitch8 = 0x1a6f3c, kAfterForceFieldCreate = 0x1a705c, kAfterForceFieldSetState = 0x1a7064
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        driftSlipLimit = call.read<uint32_t>(0x4f95e0); // 2.00713f
        f[31] = driftSlipLimit;
        f[28] = 0x42c80000u;
        groundStepTolerance = call.read<uint32_t>(0x4f95e4); // 2.3f
        f[25] = groundStepTolerance;
        peelSwingMax = call.read<uint32_t>(0x4f95e8); // 0.174533f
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
        call.leave(a2, vehicleKind);
        call.leave64(s1, vehicle);
    }
    if (wide(vehicleKind) == 0x160ull)
        goto L1a61ac;
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 353);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xa0);
        if (!c)
        {
            {
                const bool c = call.reg64(a2) == 0xa0ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 161);
                if (c)
                    goto L1a4fbc;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x40);
                if (!c)
                {
                    {
                        const bool c = call.reg64(a2) == 0x40ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 65);
                        if (c)
                            goto L1a46e4;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x20);
                        if (!c)
                        {
                            if (call.reg64(a2) == 0x20ull)
                                goto L1a442c;
                             goto L1a7b84;
                        }
                    }
                    {
                        const bool c = call.reg64(a2) == 0x60ull;
                        call.leave(v0, 0x80);
                        if (c)
                            goto L1a49a8;
                    }
                    if (call.reg64(a2) == call.reg64(v0))
                        goto L1a4cb4;
                     goto L1a7b84;
                }
            }
            {
                const bool c = call.reg64(a2) == 0x100ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 257);
                if (c)
                    goto L1a5888;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0xc0);
                if (!c)
                {
                    {
                        const bool c = call.reg64(a2) == 0xc0ull;
                        call.leave(v0, 0xe0);
                        if (c)
                            goto L1a52a0;
                    }
                    if (call.reg64(a2) == call.reg64(v0))
                        goto L1a5588;
                     goto L1a7b84;
                }
            }
            {
                const bool c = call.reg64(a2) == 0x120ull;
                call.leave(v0, 0x140);
                if (c)
                    goto L1a5b7c;
            }
            call.leave(a1, sdata->game);
            if (call.reg64(a2) == call.reg64(v0))
                goto L1a5e54;
             goto L1a7b84;
        }
    }
    {
        const bool c = call.reg64(a2) == 0x200ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 513);
        if (c)
            goto L1a725c;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a0);
        if (!c)
        {
            {
                const bool c = call.reg64(a2) == 0x1a0ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 417);
                if (c)
                    goto L1a6794;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x180);
                if (!c)
                {
                    {
                        const bool c = call.reg64(a2) == 0x180ull;
                        call.leave(v0, 1);
                        if (c)
                            goto L1a64ac;
                    }
                     goto L1a7b84;
                }
            }
            {
                const bool c = call.reg64(a2) == 0x1c0ull;
                call.leave(v0, 0x1e0);
                if (c)
                    goto L1a6a9c;
            }
            if (call.reg64(a2) == call.reg64(v0))
            {
                call.leave(v1, as<Vehicle>(call.reg(s1))->state);
                goto L1a6da8;
            }
             goto L1a7b84;
        }
    }
    {
        const bool c = call.reg64(a2) == 0x910ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 2321);
        if (c)
            goto L1a75cc;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x220);
        if (!c)
        {
            {
                const bool c = call.reg64(a2) == 0x220ull;
                call.leave(v0, 0x8f0);
                if (c)
                    goto L1a729c;
            }
            if (call.reg64(a2) == call.reg64(v0))
                goto L1a75cc;
             goto L1a7b84;
        }
    }
    {
        const bool c = call.reg64(a2) == 0x930ull;
        call.leave(v0, 0x950);
        if (c)
            goto L1a75cc;
    }
    if (call.reg64(a2) == call.reg64(v0))
        goto L1a78a8;
     goto L1a7b84;
L1a442c:
    {
        yawRateBase = call.read<uint32_t>(0x4f95ec); // 0.04775f
        topHeightRear = call.read<uint32_t>(0x4f95f0); // 2.4f
        f[22] = 0x3f400000u;
        pitchDeadZoneBase = call.read<uint32_t>(0x4f95f4); // 0.0005f
        f[23] = pitchDeadZoneBase;
        pitchRateBase = call.read<uint32_t>(0x4f95f8); // 0.02f
        f[24] = pitchRateBase;
        driftSteerScale = call.read<uint32_t>(0x4f95fc); // 2.35f
        brakeBase = call.read<uint32_t>(0x4f9600); // 0.14f
        accelBase = call.read<uint32_t>(0x4f9604); // 0.05365f
        accelPitchRise = call.read<uint32_t>(0x4f9608); // 2.6f
        maxBodyRoll = call.read<uint32_t>(0x4f960c); // 0.1309f
        suspTravelMax = call.read<uint32_t>(0x4f9610); // 0.35f
        bumpDecay = call.read<uint32_t>(0x4f9614); // 0.000793f
        bumpFrequency = call.read<uint32_t>(0x4f9618); // 0.181514f
        steerEase = call.read<uint32_t>(0x4f961c); // 0.03f
        pitchEase = call.read<uint32_t>(0x4f9620); // 0.025f
        baseMass = call.read<uint32_t>(0x4f9624); // 0.12f
        bottomZ = call.read<uint32_t>(0x4f9628); // -2.664f
        tireOffsetX2 = call.read<uint32_t>(0x4f962c); // 3.2f
        frontAxleY2 = call.read<uint32_t>(0x4f9630); // 5.383f
        rearAxleY2 = call.read<uint32_t>(0x4f9634); // -5.196f
        tireWidth = call.read<uint32_t>(0x4f9638); // 1.1f
        tireRadius = call.read<uint32_t>(0x4f963c); // 1.214f
        bodyFrontY2 = call.read<uint32_t>(0x4f9640); // 9.298f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase;
        bodyRearY2 = call.read<uint32_t>(0x4f9644); // -9.298f
        f[27] = bodyRearY2;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43390000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41000000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = accelPitchRise;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency;
        as<Vehicle>(call.reg(s1))->peelSwingMax = f[26];
        as<Vehicle>(call.reg(s1))->steerEase = steerEase;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX2;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY2;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY2;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY2;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear;
        as<Vehicle>(call.reg(s1))->maxHealth = f[28];
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY2;
        camFull3pPov1Height = call.read<uint32_t>(0x4f9648); // 4.6f
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        camFull3pPov1Angle = call.read<uint32_t>(0x4f964c); // 0.00872665f
        f[7] = camFull3pPov1Angle;
        bodyWidth = call.read<uint32_t>(0x4f9650); // 7.6f
        f[25] = bodyWidth;
        f[13] = 0xc1500000u;
        f[14] = 0xc1c00000u;
        f[15] = 0xc2180000u;
        camFull3pPov3Angle = call.read<uint32_t>(0x4f9654); // 0.0698132f
        f[16] = camFull3pPov3Angle;
        f[26] = 0x425c0000u;
        c0_0174533 = call.read<uint32_t>(0x4f9658); // 0.0174533f
        f[17] = c0_0174533;
        camFullPovOtherAngle = call.read<uint32_t>(0x4f965c); // 0.0349066f
        f[18] = camFullPovOtherAngle;
        f[20] = 0xc30c0000u;
        f[21] = 0x42340000u;
        camFull3pPov2Height = call.read<uint32_t>(0x4f9660); // 5.6f
        camFull3pPov3Height = call.read<uint32_t>(0x4f9664); // 9.6f
        f[9] = 0xc2890000u;
        c7_7 = call.read<uint32_t>(0x4f9668); // 7.7f
        f[10] = c7_7;
        f[11] = 0xc2aa0000u;
        f[12] = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = camFull3pPov1Height;
        f[19] = 0xc2580000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = camFull3pPov2Height;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc27c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = camFull3pPov3Height;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc21c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2890000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = c7_7;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_0174533;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2180000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2180000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_0174533;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = camFullPovOtherAngle;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = 0;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2580000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc29a0000u;
        f[0] = 0x40b00000u;
        f[2] = 0x41300000u;
        f[3] = 0xc1c80000u;
        f[4] = 0x40a00000u;
        f[5] = 0xc20c0000u;
        f[6] = 0xc25c0000u;
        f[8] = 0xc2700000u;
        f[1] = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = bodyWidth;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc25c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camFull3pPov1Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFull3pPov1Angle;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camFull3pPov1Angle;
        call.leave(at, 0x41200000);
    }
    goto L1a7eac;
L1a46e4:
    {
        yawRateBase2 = call.read<uint32_t>(0x4f966c); // 0.0392f
        topHeightRear2 = call.read<uint32_t>(0x4f9670); // 2.075f
        f[30] = 0x40c00000u;
        pitchDeadZoneBase2 = call.read<uint32_t>(0x4f9674); // 0.0005f
        f[23] = pitchDeadZoneBase2;
        pitchRateBase2 = call.read<uint32_t>(0x4f9678); // 0.02f
        f[24] = pitchRateBase2;
        brakeBase2 = call.read<uint32_t>(0x4f967c); // 0.14f
        accelBase2 = call.read<uint32_t>(0x4f9680); // 0.0595f
        accelPitchRise2 = call.read<uint32_t>(0x4f9684); // 3.7f
        maxBodyRoll2 = call.read<uint32_t>(0x4f9688); // 0.282743f
        suspTravelMax2 = call.read<uint32_t>(0x4f968c); // 0.525f
        bumpScale = call.read<uint32_t>(0x4f9690); // 0.725f
        bumpDecay2 = call.read<uint32_t>(0x4f9694); // 0.000694f
        bumpFrequency2 = call.read<uint32_t>(0x4f9698); // 0.186401f
        steerEase2 = call.read<uint32_t>(0x4f969c); // 0.03f
        pitchEase2 = call.read<uint32_t>(0x4f96a0); // 0.025f
        baseMass2 = call.read<uint32_t>(0x4f96a4); // 0.12f
        bottomZ2 = call.read<uint32_t>(0x4f96a8); // -2.664f
        tireOffsetX3 = call.read<uint32_t>(0x4f96ac); // 3.1f
        frontAxleY3 = call.read<uint32_t>(0x4f96b0); // 4.324f
        rearAxleY3 = call.read<uint32_t>(0x4f96b4); // -4.999f
        tireWidth2 = call.read<uint32_t>(0x4f96b8); // 1.2f
        tireRadius2 = call.read<uint32_t>(0x4f96bc); // 1.094f
        bodyFrontY3 = call.read<uint32_t>(0x4f96c0); // 9.298f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase2;
        bodyRearY3 = call.read<uint32_t>(0x4f96c4); // -9.298f
        f[28] = bodyRearY3;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42dc0000u;
        as<Vehicle>(call.reg(s1))->driftSteerScale = f[25];
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase2;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43390000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase2;
        as<Vehicle>(call.reg(s1))->accelPitchRise = accelPitchRise2;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll2;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax2;
        as<Vehicle>(call.reg(s1))->bumpScale = bumpScale;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay2;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency2;
        as<Vehicle>(call.reg(s1))->peelSwingMax = f[26];
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase2;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase2;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass2;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ2;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear2;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX3;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY3;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY3;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth2;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius2;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY3;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear2;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear2;
        bodyWidth2 = call.read<uint32_t>(0x4f96c8); // 7.6f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase2;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase2;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase2;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase2;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY3;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth2;
        camFull3pPov3Angle2 = call.read<uint32_t>(0x4f96cc); // 0.0698132f
        camFull3pPov1Height2 = call.read<uint32_t>(0x4f96d0); // 6.3f
        camFull3pPov2Height2 = call.read<uint32_t>(0x4f96d4); // 7.1f
        camLayout2Pov1Angle = call.read<uint32_t>(0x4f96d8); // 0.00872665f
        f[7] = camLayout2Pov1Angle;
        f[19] = 0xc1500000u;
        f[27] = 0xc2700000u;
        f[21] = 0xc2a00000u;
        f[26] = 0x425c0000u;
        f[22] = 0xc30c0000u;
        f[25] = 0x42340000u;
        camFull3pPov3Height2 = call.read<uint32_t>(0x4f96dc); // 11.4f
        f[9] = camFull3pPov3Height2;
        f[10] = 0xc2280000u;
        f[11] = 0x40900000u;
        f[12] = 0xc2ac0000u;
        c10_4 = call.read<uint32_t>(0x4f96e0); // 10.4f
        f[13] = c10_4;
        f[14] = 0xc2a20000u;
        f[15] = 0x41680000u;
        camFullPovOtherAngle2 = call.read<uint32_t>(0x4f96e4); // 0.0349066f
        f[16] = camFullPovOtherAngle2;
        f[17] = 0xc1f80000u;
        f[18] = 0x40600000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1e80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = camFull3pPov1Height2;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = camFull3pPov2Height2;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov3Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle2;
        f[20] = 0xc2780000u;
        camLayout2Pov3Angle = call.read<uint32_t>(0x4f96e8); // 0.0191986f
        f[8] = camLayout2Pov3Angle;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = camFull3pPov3Height2;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2280000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2ac0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = c10_4;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2a20000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41680000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle2;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc1f80000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40600000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle;
        f[0] = 0x40f00000u;
        f[1] = 0x41380000u;
        f[2] = 0xc1c80000u;
        f[3] = 0xc21c0000u;
        f[4] = 0x41000000u;
        f[5] = 0xc2500000u;
        f[6] = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2780000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41380000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov3Angle;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc21c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2500000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout2Pov1Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov3Angle;
        call.leave(at, 0x41400000);
    }
    goto L1a7eac;
L1a49a8:
    {
        topHeightRear3 = call.read<uint32_t>(0x4f96ec); // 4.6f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42dc0000u;
        yawRateBase3 = call.read<uint32_t>(0x4f96f0); // 0.04395f
        brakeBase3 = call.read<uint32_t>(0x4f96f4); // 0.14f
        accelBase3 = call.read<uint32_t>(0x4f96f8); // 0.06925f
        maxBodyRoll3 = call.read<uint32_t>(0x4f96fc); // 0.314159f
        suspTravelMax3 = call.read<uint32_t>(0x4f9700); // 0.945f
        bumpDecay3 = call.read<uint32_t>(0x4f9704); // 0.000892f
        bumpFrequency3 = call.read<uint32_t>(0x4f9708); // 0.15708f
        peelSwingMax2 = call.read<uint32_t>(0x4f970c); // 0.139626f
        pitchRateBase3 = call.read<uint32_t>(0x4f9710); // 0.02f
        f[27] = 0x40000000u;
        pitchDeadZoneBase3 = call.read<uint32_t>(0x4f9714); // 0.0005f
        f[24] = pitchDeadZoneBase3;
        steerEase3 = call.read<uint32_t>(0x4f9718); // 0.03f
        pitchEase3 = call.read<uint32_t>(0x4f971c); // 0.025f
        baseMass3 = call.read<uint32_t>(0x4f9720); // 0.3f
        bottomZ3 = call.read<uint32_t>(0x4f9724); // -4.671f
        tireOffsetX4 = call.read<uint32_t>(0x4f9728); // 3.702f
        frontAxleY4 = call.read<uint32_t>(0x4f972c); // 5.788f
        rearAxleY4 = call.read<uint32_t>(0x4f9730); // -5.094f
        tireWidth3 = call.read<uint32_t>(0x4f9734); // 1.895f
        tireRadius3 = call.read<uint32_t>(0x4f9738); // 1.9935f
        bodyFrontY4 = call.read<uint32_t>(0x4f973c); // 10.024f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase3;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase3;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432f0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase3;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40200000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll3;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax3;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f200000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay3;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency3;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax2;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear3;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear3;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear3;
        bodyRearY4 = call.read<uint32_t>(0x4f9740); // -10.072f
        f[26] = bodyRearY4;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase3;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase3;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase3;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass3;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ3;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX4;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY4;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY4;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth3;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius3;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY4;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase3;
        bodyWidth3 = call.read<uint32_t>(0x4f9744); // 9.359f
        camFull3pPov2Height3 = call.read<uint32_t>(0x4f9748); // 6.2f
        camFull3pPov2Angle = call.read<uint32_t>(0x4f974c); // 0.0785398f
        camFull3pPov3Height3 = call.read<uint32_t>(0x4f9750); // 11.2f
        camFull3pPov3Angle3 = call.read<uint32_t>(0x4f9754); // 0.0959931f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase3;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase3;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY4;
        f[21] = 0xc1500000u;
        f[22] = 0xc2be0000u;
        f[28] = 0x425c0000u;
        f[23] = 0x42340000u;
        f[14] = 0x41000000u;
        c16_1 = call.read<uint32_t>(0x4f9758); // 16.1f
        f[15] = c16_1;
        f[16] = 0xc30c0000u;
        camFullPovOtherAngle3 = call.read<uint32_t>(0x4f975c); // 0.0349066f
        f[17] = camFullPovOtherAngle3;
        f[18] = 0xc2400000u;
        f[19] = 0x40d00000u;
        f[25] = 0x40400000u;
        camLayout2Pov1Angle2 = call.read<uint32_t>(0x4f9760); // 0.010472f
        f[20] = camLayout2Pov1Angle2;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth3;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40800000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1dc0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40600000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2340000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = camFull3pPov2Height3;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc29e0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = camFull3pPov3Height3;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle3;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2c20000u;
        camLayout1Pov3Angle = call.read<uint32_t>(0x4f9764); // 0.0174533f
        f[0] = camLayout1Pov3Angle;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2be0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = c16_1;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle3;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = 0;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2be0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        f[1] = 0xc2b40000u;
        f[2] = 0x41280000u;
        f[3] = 0xc2f40000u;
        f[4] = 0x41580000u;
        camLayout2Pov3Angle2 = call.read<uint32_t>(0x4f9768); // 0.0279253f
        f[5] = camLayout2Pov3Angle2;
        f[6] = 0xc3220000u;
        f[7] = 0xc2200000u;
        f[8] = 0x40e00000u;
        f[9] = 0xc25c0000u;
        f[10] = 0x41180000u;
        f[11] = 0xc28a0000u;
        f[12] = 0x41680000u;
        f[13] = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle2;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2b40000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle2;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2f40000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41580000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov3Angle2;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3220000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc25c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc28a0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41680000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle;
        call.leave(at, 0xc2960000u);
    }
    goto L1a7eb8;
L1a4cb4:
    {
        yawRateBase4 = call.read<uint32_t>(0x4f976c); // 0.0525f
        pitchRateBase4 = call.read<uint32_t>(0x4f9770); // 0.02f
        f[27] = pitchRateBase4;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase4;
        brakeBase4 = call.read<uint32_t>(0x4f9774); // 0.14f
        accelBase4 = call.read<uint32_t>(0x4f9778); // 0.0556f
        maxBodyRoll4 = call.read<uint32_t>(0x4f977c); // 0.125664f
        suspTravelMax4 = call.read<uint32_t>(0x4f9780); // 0.35f
        bumpDecay4 = call.read<uint32_t>(0x4f9784); // 0.000397f
        bumpFrequency4 = call.read<uint32_t>(0x4f9788); // 0.210836f
        peelSwingMax3 = call.read<uint32_t>(0x4f978c); // 0.10472f
        speedCapBase = call.read<uint32_t>(0x4f9790); // 0.95f
        yawDeadZoneBase = call.read<uint32_t>(0x4f9794); // 0.0007f
        pitchDeadZoneBase4 = call.read<uint32_t>(0x4f9798); // 0.0005f
        steerEase4 = call.read<uint32_t>(0x4f979c); // 0.03f
        pitchEase4 = call.read<uint32_t>(0x4f97a0); // 0.025f
        baseMass4 = call.read<uint32_t>(0x4f97a4); // 0.08f
        bottomZ4 = call.read<uint32_t>(0x4f97a8); // -1.4f
        tireOffsetX5 = call.read<uint32_t>(0x4f97ac); // 3.2f
        frontAxleY5 = call.read<uint32_t>(0x4f97b0); // 5.02f
        rearAxleY5 = call.read<uint32_t>(0x4f97b4); // -3.69f
        tireWidth4 = call.read<uint32_t>(0x4f97b8); // 1.13f
        tireRadius4 = call.read<uint32_t>(0x4f97bc); // 1.209f
        bodyFrontY5 = call.read<uint32_t>(0x4f97c0); // 8.48f
        f[26] = bodyFrontY5;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x40200000u;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x40200000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x40200000u;
        bodyRearY5 = call.read<uint32_t>(0x4f97c4); // -7.74f
        f[28] = bodyRearY5;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42be0000u;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x3fc00000u;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase4;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x433e0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase4;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41300000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40600000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll4;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax4;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3ec00000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay4;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency4;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax3;
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = yawDeadZoneBase;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase4;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase4;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase4;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass4;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ4;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX5;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY5;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY5;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth4;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius4;
        bodyWidth4 = call.read<uint32_t>(0x4f97c8); // 7.9f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase4;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY5;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase4;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY5;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth4;
        camLayout2Pov1Angle3 = call.read<uint32_t>(0x4f97cc); // 0.00872665f
        f[9] = camLayout2Pov1Angle3;
        camFull3pPov3Angle4 = call.read<uint32_t>(0x4f97d0); // 0.0698132f
        f[21] = 0xc1500000u;
        f[22] = 0xc2100000u;
        f[25] = 0x425c0000u;
        f[24] = 0x42340000u;
        f[11] = 0xc24a0000u;
        f[12] = 0x40f00000u;
        cminus0_0174533 = call.read<uint32_t>(0x4f97d4); // -0.0174533f
        f[13] = cminus0_0174533;
        f[14] = 0xc2850000u;
        c8_3 = call.read<uint32_t>(0x4f97d8); // 8.3f
        f[15] = c8_3;
        f[16] = 0xc2b50000u;
        f[17] = 0x41940000u;
        f[18] = 0xc30c0000u;
        camFullPovOtherAngle4 = call.read<uint32_t>(0x4f97dc); // 0.0349066f
        f[19] = camFullPovOtherAngle4;
        camLayout2Pov1Height = call.read<uint32_t>(0x4f97e0); // 4.2f
        f[20] = camLayout2Pov1Height;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        f[23] = 0xc2500000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40200000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1b80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc24c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle4;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov3Angle4;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle4;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc24a0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = cminus0_0174533;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2850000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = c8_3;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2b50000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41940000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle4;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = camLayout2Pov1Height;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2500000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41100000u;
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
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3070000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1b00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout2Pov1Angle3;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc25c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov1Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout2Pov1Angle3;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout2Pov1Angle3;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a4fbc:
    {
        brakeBase5 = call.read<uint32_t>(0x4f97e4); // 0.14f
        yawRateBase5 = call.read<uint32_t>(0x4f97e8); // 0.04015f
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase5;
        topHeightRear4 = call.read<uint32_t>(0x4f97ec); // 1.6f
        f[23] = 0x41000000u;
        pitchRateBase5 = call.read<uint32_t>(0x4f97f0); // 0.02f
        pitchDeadZoneBase5 = call.read<uint32_t>(0x4f97f4); // 0.0005f
        f[24] = pitchDeadZoneBase5;
        accelBase5 = call.read<uint32_t>(0x4f97f8); // 0.05365f
        maxBodyRoll5 = call.read<uint32_t>(0x4f97fc); // 0.125664f
        suspTravelMax5 = call.read<uint32_t>(0x4f9800); // 0.35f
        bumpDecay5 = call.read<uint32_t>(0x4f9804); // 0.000397f
        bumpFrequency5 = call.read<uint32_t>(0x4f9808); // 0.210836f
        peelSwingMax4 = call.read<uint32_t>(0x4f980c); // 0.20944f
        steerEase5 = call.read<uint32_t>(0x4f9810); // 0.03f
        pitchEase5 = call.read<uint32_t>(0x4f9814); // 0.025f
        baseMass5 = call.read<uint32_t>(0x4f9818); // 0.08f
        bottomZ5 = call.read<uint32_t>(0x4f981c); // -2.92f
        tireOffsetX6 = call.read<uint32_t>(0x4f9820); // 2.805f
        frontAxleY6 = call.read<uint32_t>(0x4f9824); // 5.68f
        rearAxleY6 = call.read<uint32_t>(0x4f9828); // -4.947f
        tireWidth5 = call.read<uint32_t>(0x4f982c); // 1.05f
        tireRadius5 = call.read<uint32_t>(0x4f9830); // 1.405f
        bodyFrontY6 = call.read<uint32_t>(0x4f9834); // 8.97f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase5;
        bodyRearY6 = call.read<uint32_t>(0x4f9838); // -8.679f
        f[26] = bodyRearY6;
        camFull3pPov3Angle5 = call.read<uint32_t>(0x4f983c); // 0.0698132f
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43390000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase5;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40600000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll5;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax5;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3ec00000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay5;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency5;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax4;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase5;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase5;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase5;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass5;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ5;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear4;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX6;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY6;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY6;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth5;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius5;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY6;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40200000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase5;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear4;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear4;
        as<Vehicle>(call.reg(s1))->maxHealth = f[28];
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase5;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41000000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase5;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY6;
        camLayout2Pov1Angle4 = call.read<uint32_t>(0x4f9840); // 0.00872665f
        f[6] = camLayout2Pov1Angle4;
        f[15] = 0xc1500000u;
        f[16] = 0xc2140000u;
        f[20] = 0xc25c0000u;
        f[17] = 0xc2a00000u;
        f[22] = 0x425c0000u;
        f[18] = 0x40a00000u;
        c0_01745332 = call.read<uint32_t>(0x4f9844); // 0.0174533f
        f[19] = c0_01745332;
        f[21] = 0x42340000u;
        bodyWidth5 = call.read<uint32_t>(0x4f9848); // 8.06f
        camFull3pPov1Height3 = call.read<uint32_t>(0x4f984c); // 4.4f
        c0_0523599 = call.read<uint32_t>(0x4f9850); // 0.0523599f
        f[10] = c0_0523599;
        f[11] = 0xc28c0000u;
        f[12] = 0x41900000u;
        f[13] = 0xc30c0000u;
        camFullPovOtherAngle5 = call.read<uint32_t>(0x4f9854); // 0.0349066f
        f[14] = camFullPovOtherAngle5;
        f[25] = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle5;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov3Angle5;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle5;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth5;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1ac0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = camFull3pPov1Height3;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc21c0000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_0523599;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41900000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_01745332;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle5;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc25c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_01745332;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle4;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc25c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40f00000u;
        f[1] = 0xc2960000u;
        f[2] = 0xc3110000u;
        f[3] = 0xc1c80000u;
        f[4] = 0x40b00000u;
        f[5] = 0xc2100000u;
        f[7] = 0xc2480000u;
        f[8] = 0x41800000u;
        f[9] = 0xc2700000u;
        f[0] = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3110000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1c80000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout2Pov1Angle4;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle4;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov1Angle4;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout2Pov1Angle4;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout2Pov1Angle4;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a52a0:
    {
        steerEase6 = call.read<uint32_t>(0x4f9858); // 0.02f
        speedCapBase2 = call.read<uint32_t>(0x4f985c); // 0.65f
        f[25] = speedCapBase2;
        bodyFrontY7 = call.read<uint32_t>(0x4f9860); // 10.3f
        f[27] = bodyFrontY7;
        yawRateBase6 = call.read<uint32_t>(0x4f9864); // 0.0468f
        driftSteerScale2 = call.read<uint32_t>(0x4f9868); // 2.4f
        brakeBase6 = call.read<uint32_t>(0x4f986c); // 0.14f
        accelBase6 = call.read<uint32_t>(0x4f9870); // 0.04f
        maxBodyRoll6 = call.read<uint32_t>(0x4f9874); // 0.341386f
        suspTravelMax6 = call.read<uint32_t>(0x4f9878); // 1.225f
        bumpDecay6 = call.read<uint32_t>(0x4f987c); // 0.00109f
        bumpFrequency6 = call.read<uint32_t>(0x4f9880); // 0.132645f
        peelSwingMax5 = call.read<uint32_t>(0x4f9884); // 0.244346f
        yawDeadZoneBase2 = call.read<uint32_t>(0x4f9888); // 0.0004f
        pitchDeadZoneBase6 = call.read<uint32_t>(0x4f988c); // 0.0005f
        pitchEase6 = call.read<uint32_t>(0x4f9890); // 0.023f
        bottomZ6 = call.read<uint32_t>(0x4f9894); // -5.19f
        tireOffsetX7 = call.read<uint32_t>(0x4f9898); // 3.6f
        frontAxleY7 = call.read<uint32_t>(0x4f989c); // 6.48f
        rearAxleY7 = call.read<uint32_t>(0x4f98a0); // -5.6f
        tireWidth6 = call.read<uint32_t>(0x4f98a4); // 3.3f
        tireRadius6 = call.read<uint32_t>(0x4f98a8); // 2.53f
        f[24] = tireRadius6;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase6;
        as<Vehicle>(call.reg(s1))->pitchRate = steerEase6;
        as<Vehicle>(call.reg(s1))->pitchRateBase = steerEase6;
        bodyRearY7 = call.read<uint32_t>(0x4f98ac); // -9.836f
        f[26] = bodyRearY7;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43070000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase6;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale2;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase6;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase6;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41700000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll6;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax6;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay6;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency6;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax5;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = yawDeadZoneBase2;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase6;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase6;
        as<Vehicle>(call.reg(s1))->baseMass = 0x3e800000u;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ6;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x40800000u;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX7;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY7;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY7;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth6;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x40800000u;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x40800000u;
        bodyWidth6 = call.read<uint32_t>(0x4f98b0); // 11.26f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase2;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius6;
        as<Vehicle>(call.reg(s1))->bumpScale = speedCapBase2;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY7;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY7;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth6;
        c0_01745333 = call.read<uint32_t>(0x4f98b4); // 0.0174533f
        bodyHeight = call.read<uint32_t>(0x4f98b8); // 3.8f
        camFull3pPov1Angle2 = call.read<uint32_t>(0x4f98bc); // 0.00872665f
        f[5] = camFull3pPov1Angle2;
        f[18] = 0xc1500000u;
        f[19] = 0xc1f00000u;
        f[22] = 0x41000000u;
        f[23] = 0x425c0000u;
        f[21] = 0x42340000u;
        f[12] = 0xc2dc0000u;
        f[13] = 0x41b00000u;
        f[14] = 0xc30c0000u;
        camFullPovOtherAngle6 = call.read<uint32_t>(0x4f98c0); // 0.0349066f
        f[15] = camFullPovOtherAngle6;
        f[16] = 0xc2200000u;
        camLayout2Pov1Height2 = call.read<uint32_t>(0x4f98c4); // 6.3f
        f[17] = camLayout2Pov1Height2;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2ae0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2b40000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3090000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41880000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_01745333;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_01745333;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_01745333;
        camLayout2Pov1Angle5 = call.read<uint32_t>(0x4f98c8); // 0.0261799f
        f[20] = camLayout2Pov1Angle5;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle6;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = camLayout2Pov1Height2;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1f00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov1Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov1Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        f[0] = 0xc2a80000u;
        camLayout2Pov2Height = call.read<uint32_t>(0x4f98cc); // 8.3f
        f[1] = camLayout2Pov2Height;
        f[2] = 0xc2c40000u;
        camLayout2Pov3Angle3 = call.read<uint32_t>(0x4f98d0); // -0.0174533f
        f[3] = camLayout2Pov3Angle3;
        f[4] = 0xc31b0000u;
        f[6] = 0xc2700000u;
        f[7] = 0xc28c0000u;
        f[8] = 0x41100000u;
        f[9] = 0xc2c00000u;
        f[10] = 0x41500000u;
        f[11] = 0xc2d20000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle5;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2a80000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = camLayout2Pov2Height;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2c40000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = bodyFrontY7;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2c00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41500000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camFull3pPov1Angle2;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2d20000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = 0;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camFull3pPov1Angle2;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camFull3pPov1Angle2;
        call.leave(at, 0xc2d20000u);
    }
    goto L1a7eb8;
L1a5588:
    {
        yawRateBase7 = call.read<uint32_t>(0x4f98d4); // 0.04775f
        f[30] = 0x40000000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase7;
        pitchDeadZoneBase7 = call.read<uint32_t>(0x4f98d8); // 0.0005f
        f[23] = pitchDeadZoneBase7;
        pitchRateBase6 = call.read<uint32_t>(0x4f98dc); // 0.02f
        f[24] = pitchRateBase6;
        brakeBase7 = call.read<uint32_t>(0x4f98e0); // 0.14f
        accelBase7 = call.read<uint32_t>(0x4f98e4); // 0.05755f
        maxBodyRoll7 = call.read<uint32_t>(0x4f98e8); // 0.0837758f
        suspTravelMax7 = call.read<uint32_t>(0x4f98ec); // 0.42f
        bumpDecay7 = call.read<uint32_t>(0x4f98f0); // 0.000892f
        bumpFrequency7 = call.read<uint32_t>(0x4f98f4); // 0.113097f
        peelSwingMax6 = call.read<uint32_t>(0x4f98f8); // 0.10472f
        steerEase7 = call.read<uint32_t>(0x4f98fc); // 0.03f
        pitchEase7 = call.read<uint32_t>(0x4f9900); // 0.025f
        baseMass6 = call.read<uint32_t>(0x4f9904); // 0.12f
        bottomZ7 = call.read<uint32_t>(0x4f9908); // -2.923f
        frontAxleY8 = call.read<uint32_t>(0x4f990c); // 6.17f
        rearAxleY8 = call.read<uint32_t>(0x4f9910); // -4.742f
        tireWidth7 = call.read<uint32_t>(0x4f9914); // 2.01f
        tireRadius7 = call.read<uint32_t>(0x4f9918); // 1.214f
        bodyFrontY8 = call.read<uint32_t>(0x4f991c); // 9.29f
        bodyRearY8 = call.read<uint32_t>(0x4f9920); // -9.33f
        as<Vehicle>(call.reg(s1))->maxHealth = f[28];
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY8;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase7;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43390000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase7;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41000000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll7;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax7;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f900000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay7;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency7;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax6;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase7;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase7;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass6;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ7;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x40200000u;
        as<Vehicle>(call.reg(s1))->tireOffsetX = 0x40300000u;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY8;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY8;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth7;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius7;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY8;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x40200000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase7;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase6;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase7;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase6;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x40200000u;
        bodyWidth7 = call.read<uint32_t>(0x4f9924); // 7.3f
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth7;
        camFull3pPov1Angle3 = call.read<uint32_t>(0x4f9928); // 0.00872665f
        camFull3pPov2Angle2 = call.read<uint32_t>(0x4f992c); // 0.0698132f
        f[9] = camFull3pPov2Angle2;
        camLayout1Pov1Angle = call.read<uint32_t>(0x4f9930); // 0.0174533f
        f[8] = camLayout1Pov1Angle;
        camFullPovOtherAngle7 = call.read<uint32_t>(0x4f9934); // 0.0349066f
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
        camLayout2Pov1Angle6 = call.read<uint32_t>(0x4f9938); // 0.0436332f
        f[18] = camLayout2Pov1Angle6;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1c80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle3;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        f[21] = 0xc2680000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc29d0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2c90000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41840000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle6;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov2Angle2;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov1Angle;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle7;
        f[0] = 0xc2a20000u;
        f[1] = 0x41180000u;
        f[2] = 0x40d00000u;
        f[3] = 0xc2340000u;
        f[4] = 0x41380000u;
        f[5] = 0xc2700000u;
        f[6] = 0x41680000u;
        f[7] = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2680000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2a20000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camFullPovOtherAngle7;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov1Angle;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41380000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41680000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camFull3pPov2Angle2;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFullPovOtherAngle7;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camFull3pPov2Angle2;
        call.leave(at, 0xc28c0000u);
    }
    goto L1a7eb8;
L1a5888:
    {
        topHeightRear5 = call.read<uint32_t>(0x4f993c); // 5.3f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42f00000u;
        yawRateBase8 = call.read<uint32_t>(0x4f9940); // 0.03635f
        driftSteerScale3 = call.read<uint32_t>(0x4f9944); // 1.7f
        brakeBase8 = call.read<uint32_t>(0x4f9948); // 0.14f
        accelBase8 = call.read<uint32_t>(0x4f994c); // 0.04f
        maxBodyRoll8 = call.read<uint32_t>(0x4f9950); // 0.261799f
        suspTravelMax8 = call.read<uint32_t>(0x4f9954); // 0.7f
        bumpScale2 = call.read<uint32_t>(0x4f9958); // 0.775f
        bumpDecay8 = call.read<uint32_t>(0x4f995c); // 0.000793f
        peelSwingMax7 = call.read<uint32_t>(0x4f9960); // 0.139626f
        f[28] = 0x41700000u;
        pitchRateBase7 = call.read<uint32_t>(0x4f9964); // 0.02f
        f[26] = pitchRateBase7;
        bumpFrequency8 = call.read<uint32_t>(0x4f9968); // 0.113097f
        speedCapBase3 = call.read<uint32_t>(0x4f996c); // 0.65f
        yawDeadZoneBase3 = call.read<uint32_t>(0x4f9970); // 0.0004f
        pitchDeadZoneBase8 = call.read<uint32_t>(0x4f9974); // 0.0005f
        steerEase8 = call.read<uint32_t>(0x4f9978); // 0.03f
        pitchEase8 = call.read<uint32_t>(0x4f997c); // 0.025f
        baseMass7 = call.read<uint32_t>(0x4f9980); // 0.3f
        bottomZ8 = call.read<uint32_t>(0x4f9984); // -5.86f
        tireOffsetX8 = call.read<uint32_t>(0x4f9988); // 4.1f
        frontAxleY9 = call.read<uint32_t>(0x4f998c); // 7.754f
        rearAxleY9 = call.read<uint32_t>(0x4f9990); // -7.353f
        tireWidth8 = call.read<uint32_t>(0x4f9994); // 2.85f
        tireRadius8 = call.read<uint32_t>(0x4f9998); // 2.68f
        bodyFrontY9 = call.read<uint32_t>(0x4f999c); // 13.28f
        f[25] = bodyFrontY9;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase8;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale3;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase8;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase8;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40200000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll8;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax8;
        as<Vehicle>(call.reg(s1))->bumpScale = bumpScale2;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay8;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax7;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear5;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear5;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear5;
        bodyRearY9 = call.read<uint32_t>(0x4f99a0); // -13.62f
        f[27] = bodyRearY9;
        camFull3pPov3Angle6 = call.read<uint32_t>(0x4f99a4); // 0.0698132f
        c0_0261799 = call.read<uint32_t>(0x4f99a8); // 0.0261799f
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency8;
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase3;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = yawDeadZoneBase3;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase8;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase8;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase8;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass7;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ8;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX8;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY9;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY9;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth8;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius8;
        bodyWidth8 = call.read<uint32_t>(0x4f99ac); // 10.87f
        bodyHeight2 = call.read<uint32_t>(0x4f99b0); // 3.8f
        groundStepTolerance2 = call.read<uint32_t>(0x4f99b4); // 3.1f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase7;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY9;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41700000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase7;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY9;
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
        camFullPovOtherAngle8 = call.read<uint32_t>(0x4f99b8); // 0.0349066f
        f[19] = camFullPovOtherAngle8;
        f[20] = 0xc2840000u;
        camLayout2Pov1Angle7 = call.read<uint32_t>(0x4f99bc); // -0.0349066f
        f[11] = camLayout2Pov1Angle7;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth8;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight2;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance2;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1f00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc2440000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc27c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2c80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle6;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_0261799;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov3Angle6;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle6;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_0261799;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_0261799;
        camLayout1Pov3Angle2 = call.read<uint32_t>(0x4f99c0); // 0.0174533f
        f[0] = camLayout1Pov3Angle2;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41500000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2fa0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41980000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle8;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2840000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2fa0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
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
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle7;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2be0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2e20000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41380000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov1Angle7;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3200000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2a60000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41700000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle2;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle7;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle2;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle2;
        call.leave(at, 0xc2a00000u);
    }
    goto L1a7eb8;
L1a5b7c:
    {
        steerEase9 = call.read<uint32_t>(0x4f99c4); // 0.02f
        topHeightRear6 = call.read<uint32_t>(0x4f99c8); // 2.7f
        f[26] = 0x40c00000u;
        f[27] = 0x40000000u;
        yawRateBase9 = call.read<uint32_t>(0x4f99cc); // 0.05725f
        brakeBase9 = call.read<uint32_t>(0x4f99d0); // 0.14f
        accelBase9 = call.read<uint32_t>(0x4f99d4); // 0.06925f
        accelPitchRise3 = call.read<uint32_t>(0x4f99d8); // 4.35f
        maxBodyRoll9 = call.read<uint32_t>(0x4f99dc); // 0.303687f
        suspTravelMax9 = call.read<uint32_t>(0x4f99e0); // 0.525f
        bumpDecay9 = call.read<uint32_t>(0x4f99e4); // 0.000694f
        bumpFrequency9 = call.read<uint32_t>(0x4f99e8); // 0.132645f
        peelSwingMax8 = call.read<uint32_t>(0x4f99ec); // 0.191986f
        pitchDeadZoneBase9 = call.read<uint32_t>(0x4f99f0); // 0.0005f
        pitchEase9 = call.read<uint32_t>(0x4f99f4); // 0.025f
        baseMass8 = call.read<uint32_t>(0x4f99f8); // 0.13f
        bottomZ9 = call.read<uint32_t>(0x4f99fc); // -2.89f
        tireOffsetX9 = call.read<uint32_t>(0x4f9a00); // 3.398f
        frontAxleY10 = call.read<uint32_t>(0x4f9a04); // 5.216f
        rearAxleY10 = call.read<uint32_t>(0x4f9a08); // -5.908f
        tireWidth9 = call.read<uint32_t>(0x4f9a0c); // 0.925f
        tireRadius9 = call.read<uint32_t>(0x4f9a10); // 1.41f
        bodyFrontY10 = call.read<uint32_t>(0x4f9a14); // 8.84f
        bodyRearY10 = call.read<uint32_t>(0x4f9a18); // -10.297f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42dc0000u;
        bodyWidth9 = call.read<uint32_t>(0x4f9a1c); // 8.98f
        f[28] = bodyWidth9;
        camFull3pPov3Angle7 = call.read<uint32_t>(0x4f9a20); // 0.0698132f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase9;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase9;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432f0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase9;
        as<Vehicle>(call.reg(s1))->accelPitchRise = accelPitchRise3;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll9;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax9;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f600000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay9;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency9;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax8;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase9;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase9;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase9;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass8;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ9;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear6;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX9;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY10;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY10;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth9;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius9;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY10;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY10;
        as<Vehicle>(call.reg(s1))->pitchRate = steerEase9;
        as<Vehicle>(call.reg(s1))->pitchRateBase = steerEase9;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear6;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear6;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth9;
        camLayout2Pov1Angle8 = call.read<uint32_t>(0x4f9a24); // 0.00872665f
        f[6] = camLayout2Pov1Angle8;
        c0_01745334 = call.read<uint32_t>(0x4f9a28); // 0.0174533f
        f[21] = 0xc1500000u;
        f[24] = 0x425c0000u;
        f[22] = 0x42340000u;
        f[23] = 0xc2700000u;
        f[7] = 0xc2640000u;
        f[8] = 0x40e00000u;
        f[9] = 0xc28c0000u;
        f[10] = 0xc24c0000u;
        c5_3 = call.read<uint32_t>(0x4f9a2c); // 5.3f
        f[11] = c5_3;
        f[12] = 0xc2aa0000u;
        c7_4 = call.read<uint32_t>(0x4f9a30); // 7.4f
        f[13] = c7_4;
        f[14] = 0xc2ca0000u;
        f[15] = 0x41a00000u;
        f[16] = 0xc30c0000u;
        camFullPovOtherAngle9 = call.read<uint32_t>(0x4f9a34); // 0.0349066f
        f[17] = camFullPovOtherAngle9;
        f[18] = 0xc2220000u;
        f[19] = 0x40600000u;
        f[25] = 0x40400000u;
        f[20] = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle7;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov3Angle7;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle7;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1f00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc21c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_01745334;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_01745334;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_01745334;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2640000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc24c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = c5_3;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2aa0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = c7_4;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2ca0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle9;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2220000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40600000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle8;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc29e0000u;
        f[1] = 0xc3160000u;
        camLayout1Pov1Dist = call.read<uint32_t>(0x4f9a38); // -26.2f
        f[2] = camLayout1Pov1Dist;
        f[3] = 0xc2280000u;
        f[4] = 0xc2500000u;
        f[5] = 0x41000000u;
        f[0] = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3160000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = camLayout1Pov1Dist;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2280000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2500000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout2Pov1Angle8;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle8;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov1Angle8;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout2Pov1Angle8;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout2Pov1Angle8;
        call.leave(at, 0x41200000);
    }
    goto L1a7eb8;
L1a5e54:
    {
        const uint32_t v0Value = call.reg(a1) + 0x1b0000u;
        level = fieldAt<&TheGame::level>(v0Value + 0x3db0);
        call.leave(v0, 0x1a0000);
        call.leave(v1, level);
        call.leave(a0, 0x14);
    }
    if (wide(level) == 0x14ull)
    {
        {
            const uint32_t v0Value3 = call.reg(a1) + 0x1a8000u;
            // type: v0Value3 TheGame 0x1a8000
            gameMode = fieldAt<&TheGame::gameMode>(v0Value3 + 0x6650);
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
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43070000u;
        goto L1a5eac;
    }
L1a5e9c:
    f[0] = 0x42be0000u;
    as<Vehicle>(call.reg(s1))->maxHealth = 0x42be0000u;
L1a5eac:
    {
        yawRateBase10 = call.read<uint32_t>(0x4f9a3c); // 0.05155f
        peelSwingMax9 = call.read<uint32_t>(0x4f9a40); // 0.0349066f
        f[17] = peelSwingMax9;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase10;
        topHeightRear7 = call.read<uint32_t>(0x4f9a44); // 3.6f
        f[31] = 0x41000000u;
        f[24] = 0x40a00000u;
        pitchDeadZoneBase10 = call.read<uint32_t>(0x4f9a48); // 0.0005f
        f[25] = pitchDeadZoneBase10;
        pitchRateBase8 = call.read<uint32_t>(0x4f9a4c); // 0.02f
        f[26] = pitchRateBase8;
        driftSteerScale4 = call.read<uint32_t>(0x4f9a50); // 2.15f
        brakeBase10 = call.read<uint32_t>(0x4f9a54); // 0.14f
        accelBase10 = call.read<uint32_t>(0x4f9a58); // 0.04195f
        driftSlipLimit2 = call.read<uint32_t>(0x4f9a5c); // 2.00713f
        maxBodyRoll10 = call.read<uint32_t>(0x4f9a60); // 0.240855f
        suspTravelMax10 = call.read<uint32_t>(0x4f9a64); // 0.84f
        bumpScale3 = call.read<uint32_t>(0x4f9a68); // 0.35f
        bumpDecay10 = call.read<uint32_t>(0x4f9a6c); // 0.000694f
        bumpFrequency10 = call.read<uint32_t>(0x4f9a70); // 0.176627f
        steerEase10 = call.read<uint32_t>(0x4f9a74); // 0.03f
        pitchEase10 = call.read<uint32_t>(0x4f9a78); // 0.025f
        baseMass9 = call.read<uint32_t>(0x4f9a7c); // 0.05f
        bottomZ10 = call.read<uint32_t>(0x4f9a80); // -2.639f
        tireOffsetX10 = call.read<uint32_t>(0x4f9a84); // 2.3f
        tireWidth10 = call.read<uint32_t>(0x4f9a88); // 0.8f
        tireRadius10 = call.read<uint32_t>(0x4f9a8c); // 1.4f
        bodyRearY11 = call.read<uint32_t>(0x4f9a90); // -4.8f
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale4;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase10;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43430000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase10;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = driftSlipLimit2;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll10;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax10;
        as<Vehicle>(call.reg(s1))->bumpScale = bumpScale3;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay10;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency10;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase10;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase10;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass9;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ10;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear7;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX10;
        as<Vehicle>(call.reg(s1))->frontAxleY = 0x40600000u;
        as<Vehicle>(call.reg(s1))->rearAxleY = 0xc0400000u;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth10;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius10;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY11;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear7;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase10;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase8;
        as<Vehicle>(call.reg(s1))->bodyFrontY = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41000000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax9;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase10;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase8;
        bodyWidth10 = call.read<uint32_t>(0x4f9a94); // 6.7f
        f[30] = bodyWidth10;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear7;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth10;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1a00000u;
        camLayout1PovOtherHeight = as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight;
        f[20] = 0x40200000u;
        f[21] = 0xc1200000u;
        camFull3pPov2Angle3 = call.read<uint32_t>(0x4f9a98); // 0.10472f
        f[22] = camFull3pPov2Angle3;
        f[28] = 0x41200000u;
        bodyHeight3 = call.read<uint32_t>(0x4f9a9c); // 2.7f
        camFull3pPov3Angle8 = call.read<uint32_t>(0x4f9aa0); // 0.15708f
        c0_0698132 = call.read<uint32_t>(0x4f9aa4); // 0.0698132f
        f[11] = c0_0698132;
        f[12] = 0xc2890000u;
        f[13] = 0x40d00000u;
        f[14] = 0xc2a90000u;
        f[15] = 0x41680000u;
        f[16] = 0xc30c0000u;
        f[18] = 0xc2000000u;
        camLayout2Pov1Angle9 = call.read<uint32_t>(0x4f9aa8); // 0.0994838f
        f[19] = camLayout2Pov1Angle9;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight3;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1a80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2640000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle8;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2040000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = camLayout1PovOtherHeight;
        f[27] = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle3;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_0698132;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2890000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2a90000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41680000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = peelSwingMax9;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2000000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle9;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov2Angle3;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = peelSwingMax9;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = peelSwingMax9;
        f[23] = 0xc2400000u;
        camLayout1Pov3Angle3 = call.read<uint32_t>(0x4f9aac); // 0.0174533f
        f[0] = camLayout1Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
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
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2840000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3110000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout1Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout1Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle3;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle3;
        call.leave(at, 0xc2700000u);
    }
    goto L1a7eb8;
L1a61ac:
    {
        yawRateBase11 = call.read<uint32_t>(0x4f9ab0); // 0.04775f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42dc0000u;
        f[10] = 0x40c00000u;
        f[23] = 0x40000000u;
        pitchRateBase9 = call.read<uint32_t>(0x4f9ab4); // 0.02f
        pitchDeadZoneBase11 = call.read<uint32_t>(0x4f9ab8); // 0.0005f
        f[24] = pitchDeadZoneBase11;
        f[27] = 0x40a00000u;
        brakeBase11 = call.read<uint32_t>(0x4f9abc); // 0.14f
        accelBase11 = call.read<uint32_t>(0x4f9ac0); // 0.06925f
        maxBodyRoll11 = call.read<uint32_t>(0x4f9ac4); // 0.0240855f
        suspTravelMax11 = call.read<uint32_t>(0x4f9ac8); // 2.1f
        bumpDecay11 = call.read<uint32_t>(0x4f9acc); // 0.000199f
        bumpFrequency11 = call.read<uint32_t>(0x4f9ad0); // 0.117984f
        peelSwingMax10 = call.read<uint32_t>(0x4f9ad4); // 0.0523599f
        speedCapBase4 = call.read<uint32_t>(0x4f9ad8); // 0.95f
        steerEase11 = call.read<uint32_t>(0x4f9adc); // 0.03f
        pitchEase11 = call.read<uint32_t>(0x4f9ae0); // 0.025f
        baseMass10 = call.read<uint32_t>(0x4f9ae4); // 0.2f
        bottomZ11 = call.read<uint32_t>(0x4f9ae8); // -5.955f
        tireOffsetX11 = call.read<uint32_t>(0x4f9aec); // 5.478f
        tireWidth11 = call.read<uint32_t>(0x4f9af0); // 3.05f
        tireRadius11 = call.read<uint32_t>(0x4f9af4); // 8.964f
        bodyFrontY11 = call.read<uint32_t>(0x4f9af8); // 6.2f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase11;
        bodyRearY12 = call.read<uint32_t>(0x4f9afc); // -6.2f
        f[26] = bodyRearY12;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase11;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432f0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase11;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x40900000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll11;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax11;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3fa00000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay11;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency11;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax10;
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase4;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase9;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase11;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase11;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass10;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ11;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX11;
        as<Vehicle>(call.reg(s1))->rearAxleY = 0xc0a00000u;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth11;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius11;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY11;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase9;
        bodyHeight4 = call.read<uint32_t>(0x4f9b00); // 3.2f
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase11;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase11;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->frontAxleY = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY12;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight4;
        bodyWidth11 = call.read<uint32_t>(0x4f9b04); // 14.13f
        groundStepTolerance3 = call.read<uint32_t>(0x4f9b08); // 3.8f
        camFull3pPov1Angle4 = call.read<uint32_t>(0x4f9b0c); // 0.0436332f
        f[18] = 0xc1500000u;
        camFull3pPov3Angle9 = call.read<uint32_t>(0x4f9b10); // 0.1309f
        f[19] = camFull3pPov3Angle9;
        f[22] = 0x425c0000u;
        cminus0_0349066 = call.read<uint32_t>(0x4f9b14); // -0.0349066f
        f[20] = cminus0_0349066;
        f[21] = 0x42340000u;
        f[25] = 0x40400000u;
        f[13] = 0xc2f40000u;
        f[14] = 0x41500000u;
        f[15] = 0xc30c0000u;
        camFullPovOtherAngle10 = call.read<uint32_t>(0x4f9b18); // 0.0349066f
        f[16] = camFullPovOtherAngle10;
        f[17] = 0xc2300000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth11;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance3;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc20a0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle4;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc23a0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc28f0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3080000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41400000u;
        camLayout1Pov3Angle4 = call.read<uint32_t>(0x4f9b1c); // 0.0174533f
        f[2] = camLayout1Pov3Angle4;
        camLayout2Pov3Angle4 = call.read<uint32_t>(0x4f9b20); // -0.00872665f
        f[11] = camLayout2Pov3Angle4;
        f[12] = 0x41080000u;
        as<Vehicle>(call.reg(s1))->skidTireMode = 1u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle9;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = cminus0_0349066;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2f40000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41500000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle10;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2300000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle9;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = cminus0_0349066;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        camLayout2Pov1Angle10 = call.read<uint32_t>(0x4f9b24); // -0.0261799f
        f[0] = camLayout2Pov1Angle10;
        f[1] = 0xc2a20000u;
        f[3] = 0xc2b60000u;
        f[4] = 0xc3250000u;
        f[5] = 0xc2180000u;
        f[6] = 0xc2440000u;
        f[7] = 0x41480000u;
        f[8] = 0xc2880000u;
        f[9] = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle10;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2a20000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2b60000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov3Angle4;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3250000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2180000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2440000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41480000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2880000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle4;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov3Angle4;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle4;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle4;
        call.leave(at, 0xc2960000u);
        call.leave(v0, 1);
    }
    goto L1a7eb8;
L1a64ac:
    {
        yawRateBase12 = call.read<uint32_t>(0x4f9b28); // 0.0335f
        brakeBase12 = call.read<uint32_t>(0x4f9b2c); // 0.14f
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase12;
        topHeightFront = call.read<uint32_t>(0x4f9b30); // 4.2f
        f[16] = topHeightFront;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase12;
        pitchDeadZoneBase12 = call.read<uint32_t>(0x4f9b34); // 0.0005f
        f[21] = pitchDeadZoneBase12;
        pitchRateBase10 = call.read<uint32_t>(0x4f9b38); // 0.02f
        f[22] = pitchRateBase10;
        accelBase12 = call.read<uint32_t>(0x4f9b3c); // 0.04f
        maxBodyRoll12 = call.read<uint32_t>(0x4f9b40); // 0.10472f
        suspTravelMax12 = call.read<uint32_t>(0x4f9b44); // 0.385f
        bumpDecay12 = call.read<uint32_t>(0x4f9b48); // 0.000595f
        bumpFrequency12 = call.read<uint32_t>(0x4f9b4c); // 0.161967f
        steerEase12 = call.read<uint32_t>(0x4f9b50); // 0.03f
        pitchEase12 = call.read<uint32_t>(0x4f9b54); // 0.025f
        baseMass11 = call.read<uint32_t>(0x4f9b58); // 0.7f
        bottomZ12 = call.read<uint32_t>(0x4f9b5c); // -5.12f
        tireOffsetX12 = call.read<uint32_t>(0x4f9b60); // 3.9f
        tireWidth12 = call.read<uint32_t>(0x4f9b64); // 3.6f
        tireRadius12 = call.read<uint32_t>(0x4f9b68); // 3.8f
        bodyFrontY12 = call.read<uint32_t>(0x4f9b6c); // 9.8f
        camLayout1PovOtherHeight2 = as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43070000u;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40400000u;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase12;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41600000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll12;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax12;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3e800000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay12;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency12;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase12;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase12;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass11;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ12;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX12;
        as<Vehicle>(call.reg(s1))->rearAxleY = 0xc0c00000u;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth12;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius12;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY12;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->speedCapBase = f[30];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase12;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase10;
        as<Vehicle>(call.reg(s1))->accelPitchRise = f[30];
        as<Vehicle>(call.reg(s1))->peelSwingMax = 0;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase12;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase10;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightFront;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightFront;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightFront;
        as<Vehicle>(call.reg(s1))->frontAxleY = camLayout1PovOtherHeight2;
        bodyRearY13 = call.read<uint32_t>(0x4f9b70); // -9.8f
        f[28] = bodyRearY13;
        bodyWidth12 = call.read<uint32_t>(0x4f9b74); // 13.4f
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY13;
        camFullPovOtherAngle11 = call.read<uint32_t>(0x4f9b78); // 0.0349066f
        f[7] = camFullPovOtherAngle11;
        f[17] = 0xc1500000u;
        f[26] = 0xc20c0000u;
        camFull3pPov1Angle5 = call.read<uint32_t>(0x4f9b7c); // 0.0174533f
        f[25] = camFull3pPov1Angle5;
        f[18] = 0x40d00000u;
        camFull3pPov3Angle10 = call.read<uint32_t>(0x4f9b80); // 0.10472f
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
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth12;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40800000u;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = 0x40600000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1d80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40900000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2480000u;
        f[20] = 0x3fc00000u;
        camLayout1Pov3Angle5 = call.read<uint32_t>(0x4f9b84); // 0.0698132f
        f[0] = camLayout1Pov3Angle5;
        f[9] = 0x41000000u;
        as<Vehicle>(call.reg(s1))->skidTireMode = call.reg(v0);
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle10;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2e20000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2fc0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc22c0000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle5;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40d00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle10;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc28e0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = camFullPovOtherAngle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = camFullPovOtherAngle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle11;
        f[1] = 0xc2a80000u;
        camLayout2Pov3Height = call.read<uint32_t>(0x4f9b88); // 6.2f
        f[2] = camLayout2Pov3Height;
        f[3] = 0xc3200000u;
        f[4] = 0xc24c0000u;
        f[5] = 0xc2780000u;
        f[6] = 0x41300000u;
        f[8] = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x3fc00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camFullPovOtherAngle11;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc28e0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = topHeightFront;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFull3pPov1Angle5;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2a80000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = camLayout2Pov3Height;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3200000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc24c0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2780000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle5;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = 0;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41000000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle5;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle5;
        call.leave(at, 0xc28c0000u);
    }
    goto L1a7eb8;
L1a6794:
    {
        bottomZ13 = call.read<uint32_t>(0x4f9b8c); // -5.297f
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ13;
        pitchRateBase11 = call.read<uint32_t>(0x4f9b90); // 0.02f
        f[28] = pitchRateBase11;
        yawRateBase13 = call.read<uint32_t>(0x4f9b94); // 0.0335f
        driftSteerScale5 = call.read<uint32_t>(0x4f9b98); // 2.35f
        brakeBase13 = call.read<uint32_t>(0x4f9b9c); // 0.14f
        accelBase13 = call.read<uint32_t>(0x4f9ba0); // 0.04975f
        accelPitchRise4 = call.read<uint32_t>(0x4f9ba4); // 4.95f
        maxBodyRoll13 = call.read<uint32_t>(0x4f9ba8); // 0.188496f
        suspTravelMax13 = call.read<uint32_t>(0x4f9bac); // 0.63f
        bumpScale4 = call.read<uint32_t>(0x4f9bb0); // 0.725f
        bumpDecay13 = call.read<uint32_t>(0x4f9bb4); // 0.000892f
        bumpFrequency13 = call.read<uint32_t>(0x4f9bb8); // 0.181514f
        peelSwingMax11 = call.read<uint32_t>(0x4f9bbc); // 0.10472f
        speedCapBase5 = call.read<uint32_t>(0x4f9bc0); // 0.55f
        yawDeadZoneBase4 = call.read<uint32_t>(0x4f9bc4); // 0.0002f
        pitchDeadZoneBase13 = call.read<uint32_t>(0x4f9bc8); // 0.0005f
        steerEase13 = call.read<uint32_t>(0x4f9bcc); // 0.03f
        pitchEase13 = call.read<uint32_t>(0x4f9bd0); // 0.025f
        tireOffsetX13 = call.read<uint32_t>(0x4f9bd4); // 5.943f
        frontAxleY11 = call.read<uint32_t>(0x4f9bd8); // 10.972f
        rearAxleY11 = call.read<uint32_t>(0x4f9bdc); // -16.174f
        tireWidth13 = call.read<uint32_t>(0x4f9be0); // 3.34f
        tireRadius13 = call.read<uint32_t>(0x4f9be4); // 2.9f
        bodyFrontY13 = call.read<uint32_t>(0x4f9be8); // 16.9f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43070000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase13;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale5;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase13;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase13;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41700000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = accelPitchRise4;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll13;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax13;
        as<Vehicle>(call.reg(s1))->bumpScale = bumpScale4;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay13;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency13;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax11;
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase5;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = yawDeadZoneBase4;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase13;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase13;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase13;
        as<Vehicle>(call.reg(s1))->baseMass = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x41000000u;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX13;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY11;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY11;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth13;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius13;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY13;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x41000000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase11;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase11;
        bodyRearY14 = call.read<uint32_t>(0x4f9bec); // -20.665f
        f[30] = bodyRearY14;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x41000000u;
        camFull3pPov3Angle11 = call.read<uint32_t>(0x4f9bf0); // 0.0698132f
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY14;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle11;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov3Angle11;
        f[23] = 0xc1700000u;
        f[24] = 0x40b00000u;
        c0_02617992 = call.read<uint32_t>(0x4f9bf4); // 0.0261799f
        f[26] = c0_02617992;
        bodyWidth13 = call.read<uint32_t>(0x4f9bf8); // 16.2f
        bodyHeight5 = call.read<uint32_t>(0x4f9bfc); // 3.8f
        groundStepTolerance4 = call.read<uint32_t>(0x4f9c00); // 3.1f
        camFull3pPov1Angle6 = call.read<uint32_t>(0x4f9c04); // -0.0174533f
        camFull3pPov2Height4 = call.read<uint32_t>(0x4f9c08); // 10.7f
        camLayout1PovOtherHeight3 = as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight;
        f[25] = camLayout1PovOtherHeight3;
        camFull3pPov3Height4 = call.read<uint32_t>(0x4f9c0c); // 14.7f
        f[11] = camFull3pPov3Height4;
        f[12] = 0xc2f00000u;
        f[13] = 0xc2340000u;
        f[14] = 0x40e00000u;
        c0_0959931 = call.read<uint32_t>(0x4f9c10); // 0.0959931f
        f[15] = c0_0959931;
        f[16] = 0xc3200000u;
        f[17] = 0x41600000u;
        f[18] = 0x41b00000u;
        f[19] = 0xc30c0000u;
        f[20] = 0x42340000u;
        camFullPovOtherAngle12 = call.read<uint32_t>(0x4f9c14); // 0.0349066f
        f[21] = camFullPovOtherAngle12;
        f[22] = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth13;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight5;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance4;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle6;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2980000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = camFull3pPov2Height4;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2ea0000u;
        f[27] = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1700000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = camFull3pPov3Height4;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2340000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_0959931;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3200000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41600000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_02617992;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle12;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1700000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = camLayout1PovOtherHeight3;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_02617992;
        camLayout2Pov1Angle11 = call.read<uint32_t>(0x4f9c18); // 0.0174533f
        f[0] = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2f20000u;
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
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc33e0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2360000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc27e0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2b90000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41880000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2c80000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout2Pov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout2Pov1Angle11;
        call.leave(at, 0xc2c80000u);
    }
    goto L1a7eb8;
L1a6a9c:
    {
        yawRateBase14 = call.read<uint32_t>(0x4f9c1c); // 0.02875f
        bodyFrontY14 = call.read<uint32_t>(0x4f9c20); // 18.1f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase14;
        topHeightRear8 = call.read<uint32_t>(0x4f9c24); // 11.2f
        pitchDeadZoneBase14 = call.read<uint32_t>(0x4f9c28); // 0.0005f
        pitchRateBase12 = call.read<uint32_t>(0x4f9c2c); // 0.02f
        f[26] = 0x40000000u;
        brakeBase14 = call.read<uint32_t>(0x4f9c30); // 0.14f
        accelBase14 = call.read<uint32_t>(0x4f9c34); // 0.04f
        maxBodyRoll14 = call.read<uint32_t>(0x4f9c38); // 0.0733038f
        suspTravelMax14 = call.read<uint32_t>(0x4f9c3c); // 1.61f
        bumpScale5 = call.read<uint32_t>(0x4f9c40); // 1.15f
        bumpDecay14 = call.read<uint32_t>(0x4f9c44); // 0.000496f
        bumpFrequency14 = call.read<uint32_t>(0x4f9c48); // 0.147306f
        peelSwingMax12 = call.read<uint32_t>(0x4f9c4c); // 0.0698132f
        steerEase14 = call.read<uint32_t>(0x4f9c50); // 0.03f
        pitchEase14 = call.read<uint32_t>(0x4f9c54); // 0.025f
        frontAxleY12 = call.read<uint32_t>(0x4f9c58); // 6.4f
        rearAxleY12 = call.read<uint32_t>(0x4f9c5c); // -13.4f
        tireWidth14 = call.read<uint32_t>(0x4f9c60); // 3.68f
        tireRadius14 = call.read<uint32_t>(0x4f9c64); // 3.89f
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY14;
        bodyRearY15 = call.read<uint32_t>(0x4f9c68); // -17.2f
        f[27] = bodyRearY15;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43070000u;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase14;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x432a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase14;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll14;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax14;
        as<Vehicle>(call.reg(s1))->bumpScale = bumpScale5;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay14;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency14;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax12;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase14;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase12;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase14;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase14;
        as<Vehicle>(call.reg(s1))->bottomZ = 0xc0900000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear8;
        as<Vehicle>(call.reg(s1))->tireOffsetX = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY12;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY12;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth14;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius14;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase14;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase12;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear8;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear8;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->baseMass = f[30];
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = f[30];
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY15;
        c0_02617993 = call.read<uint32_t>(0x4f9c6c); // 0.0261799f
        bodyHeight6 = call.read<uint32_t>(0x4f9c70); // 4.2f
        groundStepTolerance5 = call.read<uint32_t>(0x4f9c74); // 3.1f
        camFull3pPov1Angle7 = call.read<uint32_t>(0x4f9c78); // 0.00872665f
        camFull3pPov2Angle4 = call.read<uint32_t>(0x4f9c7c); // 0.0436332f
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc3200000u;
        f[24] = 0xc1500000u;
        f[28] = 0x425c0000u;
        camFullPovOtherAngle13 = call.read<uint32_t>(0x4f9c80); // 0.0349066f
        f[25] = camFullPovOtherAngle13;
        f[21] = 0x41200000u;
        camFull3pPov3Angle12 = call.read<uint32_t>(0x4f9c84); // 0.10472f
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
        as<Vehicle>(call.reg(s1))->bodyWidth = 0x41700000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight6;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance5;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc2280000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40e00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle7;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle4;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2fa0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_02617993;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_02617993;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_02617993;
        camLayout1Pov3Angle6 = call.read<uint32_t>(0x4f9c88); // 0.0174533f
        f[0] = camLayout1Pov3Angle6;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle12;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc3020000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2840000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3430000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x41a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41940000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42480000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2ac0000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1500000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle13;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x41200000u;
        f[1] = 0xc3070000u;
        f[2] = 0xc3180000u;
        camLayout2Pov3Height2 = call.read<uint32_t>(0x4f9c8c); // 12.1f
        f[3] = camLayout2Pov3Height2;
        f[4] = 0xc3390000u;
        f[5] = 0x42340000u;
        f[6] = 0xc2080000u;
        f[7] = 0x41080000u;
        camLayout1Pov2Dist = call.read<uint32_t>(0x4f9c90); // -49.2f
        f[8] = camLayout1Pov2Dist;
        f[9] = 0x41280000u;
        f[10] = 0xc2820000u;
        f[11] = 0x41580000u;
        f[12] = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camFullPovOtherAngle13;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc3070000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc3180000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = camLayout2Pov3Height2;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3390000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42340000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41080000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = camLayout1Pov2Dist;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41580000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle6;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2960000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout1Pov3Angle6;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout1Pov3Angle6;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle6;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle6;
        call.leave(at, 0xc2960000u);
    }
    goto L1a7eb8;
L1a6da8:
    call.leave(v0, 1);
    if (call.reg64(v1) == 1ull)
    {
        call.leave(at, 0x43160000); // 150.0f
        f[0] = 0x43160000u;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43160000u;
    }
    else
    {
        f[0] = 0x437a0000u;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x437a0000u;
    }
    {
        const uint32_t game = sdata->game;
        suspTravelMax15 = call.read<uint32_t>(0x4f9c94); // 0.35f
        f[17] = suspTravelMax15;
        f[15] = 0x3f400000u;
        const uint32_t v1Value = game + 0x1a8000u;
        // type: v1Value TheGame 0x1a8000
        pitchDeadZoneBase15 = call.read<uint32_t>(0x4f9c98); // 0.0005f
        f[16] = pitchDeadZoneBase15;
        pitchRateBase13 = call.read<uint32_t>(0x4f9c9c); // 0.02f
        f[14] = pitchRateBase13;
        yawRateBase15 = call.read<uint32_t>(0x4f9ca0); // 0.024f
        f[0] = yawRateBase15;
        driftSteerScale6 = call.read<uint32_t>(0x4f9ca4); // 2.35f
        f[1] = driftSteerScale6;
        brakeBase15 = call.read<uint32_t>(0x4f9ca8); // 0.14f
        f[2] = brakeBase15;
        f[3] = 0x43480000u;
        accelBase15 = call.read<uint32_t>(0x4f9cac); // 0.0712f
        f[4] = accelBase15;
        f[5] = 0x41200000u;
        driftSlipLimit3 = call.read<uint32_t>(0x4f9cb0); // 2.00713f
        f[6] = driftSlipLimit3;
        maxBodyRoll15 = call.read<uint32_t>(0x4f9cb4); // 0.10472f
        f[7] = maxBodyRoll15;
        bumpDecay15 = call.read<uint32_t>(0x4f9cb8); // 0.000991f
        f[8] = bumpDecay15;
        bumpFrequency15 = call.read<uint32_t>(0x4f9cbc); // 0.210836f
        f[9] = bumpFrequency15;
        peelSwingMax13 = call.read<uint32_t>(0x4f9cc0); // 0.0698132f
        f[10] = peelSwingMax13;
        steerEase15 = call.read<uint32_t>(0x4f9cc4); // 0.03f
        f[11] = steerEase15;
        pitchEase15 = call.read<uint32_t>(0x4f9cc8); // 0.025f
        f[12] = pitchEase15;
        f[13] = 0x3f800000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(v1Value + 0x6650);
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase15;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale6;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase15;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43480000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase15;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = driftSlipLimit3;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll15;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax15;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay15;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency15;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax13;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase15;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase13;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase15;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase15;
        as<Vehicle>(call.reg(s1))->baseMass = 0x3f800000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = suspTravelMax15;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase15;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase13;
        call.leave(at, 0x3f800000);
        call.leave(v0, gameMode2);
        call.leave(v1, v1Value);
        call.leave(a0, 4);
    }
    if (wide(gameMode2) == 4ull)
    {
        {
            const uint32_t minionShieldSwitch = as<Vehicle>(call.reg(s1))->minionShieldSwitch[0];
            as<Vehicle>(call.reg(s1))->minionShieldStrength[0] = 0x64u;
            call.leave(v0, 0x64);
            call.leave(a0, minionShieldSwitch);
            call.leave(a1, 0);
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch1)) return;
    afterHierSetSwitch1:
        {
            as<Vehicle>(call.reg(s1))->minionShieldStrength[1] = 0x4bu;
            const uint32_t minionShieldSwitch2 = as<Vehicle>(call.reg(s1))->minionShieldSwitch[1];
            call.leave(a0, minionShieldSwitch2);
            call.leave(a1, 0);
            call.leave(s0, 0x4b);
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2)) return;
    afterHierSetSwitch2:
        as<Vehicle>(call.reg(s1))->minionShieldStrength[2] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(call.reg(s1))->minionShieldSwitch[2]);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3)) return;
    afterHierSetSwitch3:
        as<Vehicle>(call.reg(s1))->minionShieldStrength[3] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(call.reg(s1))->minionShieldSwitch[3]);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4)) return;
    afterHierSetSwitch4:
        call.leave(v1, as<Vehicle>(call.reg(s1))->state);
    }
    else
    {
        {
            const uint32_t minionShieldSwitch3 = as<Vehicle>(call.reg(s1))->minionShieldSwitch[0];
            as<Vehicle>(call.reg(s1))->minionShieldStrength[0] = 0x23u;
            call.leave(v0, 0x23);
            call.leave(a0, minionShieldSwitch3);
            call.leave(a1, 0);
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch5)) return;
    afterHierSetSwitch5:
        {
            const uint32_t minionShieldSwitch4 = as<Vehicle>(call.reg(s1))->minionShieldSwitch[1];
            as<Vehicle>(call.reg(s1))->minionShieldStrength[1] = 5u;
            call.leave(v0, 5);
            call.leave(a0, minionShieldSwitch4);
            call.leave(a1, 0);
            call.leave(s0, 0x19);
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch6)) return;
    afterHierSetSwitch6:
        as<Vehicle>(call.reg(s1))->minionShieldStrength[2] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(call.reg(s1))->minionShieldSwitch[2]);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch7)) return;
    afterHierSetSwitch7:
        as<Vehicle>(call.reg(s1))->minionShieldStrength[3] = call.reg(s0);
        call.leave(a1, 0);
        call.leave(a0, as<Vehicle>(call.reg(s1))->minionShieldSwitch[3]);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch8)) return;
    afterHierSetSwitch8:
        call.leave(v1, as<Vehicle>(call.reg(s1))->state);
    }
    {
        const bool c = call.reg64(v1) == 1ull;
        game3 = sdata->game;
        call.leave(v0, game3);
        if (!c)
        {
            {
                const uint32_t v0Value5 = game3 + 0x1b0000u;
                level2 = fieldAt<&TheGame::level>(v0Value5 + 0x3db0);
                call.leave(v0, v0Value5);
                call.leave(v1, level2);
                call.leave(a0, 0x1b0000);
                call.leave(a1, 0xe);
            }
            if (wide(level2) == 0xeull)
            {
                call.leave(a0, as<Vehicle>(call.reg(s1))->cs);
                goto L1a6fcc;
            }
        }
    }
    {
        topHeightRear9 = call.read<uint32_t>(0x4f9ccc); // 9.282f
        f[0] = topHeightRear9;
        bottomZ14 = call.read<uint32_t>(0x4f9cd0); // -4.401f
        f[1] = bottomZ14;
        tireOffsetX14 = call.read<uint32_t>(0x4f9cd4); // 4.7f
        f[2] = tireOffsetX14;
        frontAxleY13 = call.read<uint32_t>(0x4f9cd8); // 6.8f
        f[3] = frontAxleY13;
        f[4] = 0xc1b00000u;
        tireWidth15 = call.read<uint32_t>(0x4f9cdc); // 3.6f
        f[5] = tireWidth15;
        tireRadius15 = call.read<uint32_t>(0x4f9ce0); // 2.7f
        f[6] = tireRadius15;
        f[7] = 0x41600000u;
        f[8] = 0xc1d80000u;
        bodyWidth14 = call.read<uint32_t>(0x4f9ce4); // 15.79f
        f[9] = bodyWidth14;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ14;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear9;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX14;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY13;
        as<Vehicle>(call.reg(s1))->rearAxleY = 0xc1b00000u;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth15;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius15;
        as<Vehicle>(call.reg(s1))->bodyFrontY = 0x41600000u;
        as<Vehicle>(call.reg(s1))->bodyRearY = 0xc1d80000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth14;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear9;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear9;
        call.leave(at, 0xc1d80000u);
    }
    goto afterForceFieldSetState;
L1a6fcc:
    {
        topHeightRear10 = call.read<uint32_t>(0x4f9ce8); // 18.564f
        f[0] = topHeightRear10;
        bottomZ15 = call.read<uint32_t>(0x4f9cec); // -8.681f
        f[7] = bottomZ15;
        const uint32_t a1Value = call.reg(a0) + 0x10;
        tireOffsetX15 = call.read<uint32_t>(0x4f9cf0); // 9.66f
        f[9] = tireOffsetX15;
        const uint32_t a0Value2 = call.reg(a0) + 0x20;
        frontAxleY14 = call.read<uint32_t>(0x4f9cf4); // 14.34f
        f[8] = frontAxleY14;
        rearAxleY13 = call.read<uint32_t>(0x4f9cf8); // -44.818f
        f[1] = rearAxleY13;
        tireWidth16 = call.read<uint32_t>(0x4f9cfc); // 5.447f
        f[2] = tireWidth16;
        tireRadius16 = call.read<uint32_t>(0x4f9d00); // 7.2f
        f[3] = tireRadius16;
        bodyFrontY15 = call.read<uint32_t>(0x4f9d04); // 28.606f
        f[4] = bodyFrontY15;
        bodyRearY16 = call.read<uint32_t>(0x4f9d08); // -54.3f
        f[5] = bodyRearY16;
        bodyWidth15 = call.read<uint32_t>(0x4f9d0c); // 34.4676f
        f[6] = bodyWidth15;
        const uint32_t carId = as<Vehicle>(call.reg(s1))->carId;
        f[12] = 0xc1680000u;
        f[13] = 0x40800000u;
        f[14] = 0x41f00000u;
        f[15] = 0x42440000u;
        f[16] = 0x420c0000u;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ15;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear10;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX15;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY14;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY13;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth16;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius16;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY15;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY16;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth15;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear10;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear10;
        call.leave(at, 0x420c0000);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value);
        call.leave(a2, carId);
    }
    if (call.callGuest(8, kForceFieldCreate, kAfterForceFieldCreate)) return;
afterForceFieldCreate:
    call.leave(a0, 2);
    if (call.callGuest(8, kForceFieldSetState, kAfterForceFieldSetState)) return;
afterForceFieldSetState:
    {
        c0_02617994 = call.read<uint32_t>(0x4f9d10); // 0.0261799f
        bodyHeight7 = call.read<uint32_t>(0x4f9d14); // 4.2f
        groundStepTolerance6 = call.read<uint32_t>(0x4f9d18); // 3.1f
        camFull3pPov1Angle8 = call.read<uint32_t>(0x4f9d1c); // 0.00872665f
        f[22] = 0xc1a00000u;
        f[27] = 0x41b00000u;
        f[28] = 0x425c0000u;
        f[25] = 0xc3480000u;
        f[26] = 0x42480000u;
        camLayout2Pov1Angle12 = call.read<uint32_t>(0x4f9d20); // 0.0349066f
        f[23] = camLayout2Pov1Angle12;
        camFull3pPov2Angle5 = call.read<uint32_t>(0x4f9d24); // 0.0436332f
        f[10] = camFull3pPov2Angle5;
        f[11] = 0xc3050000u;
        camFull3pPov3Angle13 = call.read<uint32_t>(0x4f9d28); // 0.10472f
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
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight7;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance6;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x41200000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc2600000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x41a80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle8;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2b00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_02617994;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_02617994;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_02617994;
        f[24] = 0xc2ec0000u;
        camLayout1Pov3Angle7 = call.read<uint32_t>(0x4f9d2c); // 0.0174533f
        f[0] = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle5;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc3050000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle13;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2d40000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x42420000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc3200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2aa0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x41400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle12;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1a00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3480000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x42480000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camLayout2Pov1Angle12;
        f[1] = 0x41a00000u;
        f[2] = 0xc3220000u;
        f[3] = 0x41880000u;
        f[4] = 0xc2400000u;
        f[5] = 0xc2a00000u;
        f[6] = 0x41800000u;
        f[7] = 0xc2cc0000u;
        f[8] = 0x41d00000u;
        f[9] = 0xc2dc0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2ec0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41a00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc3220000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41880000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3480000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2cc0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41d00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle7;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherAngle = 0;
        const uint32_t vehicleKind2 = as<Vehicle>(call.reg(s1))->vehicleKind;
        call.leave(at, 0xc2dc0000u);
        call.leave(a2, vehicleKind2);
    }
    goto L1a7ebc;
L1a725c:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t a0Value3 = game2 + 0x1a8000u;
        // type: a0Value3 TheGame 0x1a8000
        gameMode3 = fieldAt<&TheGame::gameMode>(a0Value3 + 0x6650);
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, gameMode3);
        call.leave(a0, a0Value3);
        call.leave(a1, 4);
    }
    if (wide(gameMode3) == 4ull)
    {
        call.leave(at, 0x43610000); // 225.0f
        f[0] = 0x43610000u;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43610000u;
        goto L1a7ebc;
    }
    call.leave(at, 0x42fa0000); // 125.0f
    f[0] = 0x42fa0000u;
    as<Vehicle>(call.reg(s1))->maxHealth = 0x42fa0000u;
    goto L1a7ebc;
L1a729c:
    state = as<Vehicle>(call.reg(s1))->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) == 1ull)
    {
        call.leave(at, 0x43160000); // 150.0f
        f[0] = 0x43160000u;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x43160000u;
    }
    else
    {
        f[0] = 0x420c0000u;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x420c0000u;
    }
    {
        driftSteerScale7 = call.read<uint32_t>(0x4f9d30); // 2.35f
        topHeightRear11 = call.read<uint32_t>(0x4f9d34); // 17.272f
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale7;
        suspTravelMax16 = call.read<uint32_t>(0x4f9d38); // 0.35f
        f[24] = 0x3f400000u;
        pitchDeadZoneBase16 = call.read<uint32_t>(0x4f9d3c); // 0.0005f
        f[25] = pitchDeadZoneBase16;
        pitchRateBase14 = call.read<uint32_t>(0x4f9d40); // 0.02f
        f[26] = pitchRateBase14;
        yawRateBase16 = call.read<uint32_t>(0x4f9d44); // 0.024f
        brakeBase16 = call.read<uint32_t>(0x4f9d48); // 0.14f
        accelBase16 = call.read<uint32_t>(0x4f9d4c); // 0.0712f
        driftSlipLimit4 = call.read<uint32_t>(0x4f9d50); // 2.00713f
        maxBodyRoll16 = call.read<uint32_t>(0x4f9d54); // 0.10472f
        bumpDecay16 = call.read<uint32_t>(0x4f9d58); // 0.000991f
        bumpFrequency16 = call.read<uint32_t>(0x4f9d5c); // 0.210836f
        peelSwingMax14 = call.read<uint32_t>(0x4f9d60); // 0.0698132f
        steerEase16 = call.read<uint32_t>(0x4f9d64); // 0.03f
        pitchEase16 = call.read<uint32_t>(0x4f9d68); // 0.025f
        bottomZ16 = call.read<uint32_t>(0x4f9d6c); // -14.418f
        tireOffsetX16 = call.read<uint32_t>(0x4f9d70); // 12.401f
        frontAxleY15 = call.read<uint32_t>(0x4f9d74); // 25.404f
        tireWidth17 = call.read<uint32_t>(0x4f9d78); // 5.67f
        tireRadius17 = call.read<uint32_t>(0x4f9d7c); // 7.797f
        bodyFrontY16 = call.read<uint32_t>(0x4f9d80); // 42.484f
        bodyRearY17 = call.read<uint32_t>(0x4f9d84); // -37.929f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase16;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase16;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x437a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase16;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = driftSlipLimit4;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll16;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax16;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay16;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency16;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax14;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase16;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase16;
        as<Vehicle>(call.reg(s1))->baseMass = 0x3f800000u;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ16;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear11;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX16;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY15;
        as<Vehicle>(call.reg(s1))->rearAxleY = 0xc1cd0000u;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth17;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius17;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY16;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY17;
        as<Vehicle>(call.reg(s1))->accelPitchRise = suspTravelMax16;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear11;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase16;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase14;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x42480000u;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase16;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase14;
        bodyWidth16 = call.read<uint32_t>(0x4f9d88); // 30.879f
        f[29] = bodyWidth16;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear11;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth16;
        c0_02617995 = call.read<uint32_t>(0x4f9d8c); // 0.0261799f
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x41400000u;
        f[22] = 0xc1c00000u;
        f[30] = 0x41b00000u;
        f[31] = 0x425c0000u;
        f[28] = 0xc3480000u;
        camLayout2Pov1Angle13 = call.read<uint32_t>(0x4f9d90); // 0.0349066f
        f[27] = camLayout2Pov1Angle13;
        bodyHeight8 = call.read<uint32_t>(0x4f9d94); // 4.2f
        groundStepTolerance7 = call.read<uint32_t>(0x4f9d98); // 3.1f
        camFull3pPov1Angle9 = call.read<uint32_t>(0x4f9d9c); // 0.00872665f
        camFull3pPov2Angle6 = call.read<uint32_t>(0x4f9da0); // 0.0436332f
        f[10] = camFull3pPov2Angle6;
        f[11] = 0xc3050000u;
        camFull3pPov3Angle14 = call.read<uint32_t>(0x4f9da4); // 0.10472f
        f[12] = camFull3pPov3Angle14;
        f[13] = 0xc30c0000u;
        f[14] = 0xc2840000u;
        f[15] = 0x41280000u;
        f[16] = 0x42420000u;
        f[17] = 0xc31b0000u;
        f[18] = 0x41180000u;
        f[19] = 0xc3200000u;
        f[20] = 0xc2aa0000u;
        camLayout2PovOtherHeight = as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight;
        f[21] = camLayout2PovOtherHeight;
        as<Vehicle>(call.reg(s1))->bodyHeight = bodyHeight8;
        as<Vehicle>(call.reg(s1))->groundStepTolerance = groundStepTolerance7;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40800000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc2200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc2600000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x41a80000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle9;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc2b00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x41700000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = c0_02617995;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov2Angle6;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc3050000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov3Angle14;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc30c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2840000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x41280000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x42420000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc31b0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc3200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc2aa0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camLayout2Pov1Angle13;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc1c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc3480000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = camLayout2PovOtherHeight;
        f[23] = 0xc2ec0000u;
        camLayout1Pov3Angle8 = call.read<uint32_t>(0x4f9da8); // 0.0174533f
        f[0] = camLayout1Pov3Angle8;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camLayout2Pov1Angle13;
        f[1] = 0x41a00000u;
        f[2] = 0xc3220000u;
        f[3] = 0x41880000u;
        f[4] = 0xc2400000u;
        f[5] = 0xc2a00000u;
        f[6] = 0x41800000u;
        f[7] = 0xc2cc0000u;
        f[8] = 0x41d00000u;
        f[9] = 0xc2dc0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2ec0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x41a00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc3220000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x41880000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc3480000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc2400000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = 0x41b00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41800000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2cc0000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41d00000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle8;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc2dc0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camLayout1Pov3Angle8;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camLayout1Pov3Angle8;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle8;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle8;
        call.leave(at, 0xc2dc0000u);
    }
    goto L1a7eb8;
L1a75cc:
    {
        baseMass12 = call.read<uint32_t>(0x4f9dac); // 0.03f
        topHeightRear12 = call.read<uint32_t>(0x4f9db0); // 3.7f
        yawRateBase17 = call.read<uint32_t>(0x4f9db4); // 0.0715f
        brakeBase17 = call.read<uint32_t>(0x4f9db8); // 0.085f
        accelBase17 = call.read<uint32_t>(0x4f9dbc); // 0.0595f
        maxBodyRoll17 = call.read<uint32_t>(0x4f9dc0); // 0.141372f
        f[28] = 0x40200000u;
        pitchDeadZoneBase17 = call.read<uint32_t>(0x4f9dc4); // 0.0005f
        f[26] = pitchDeadZoneBase17;
        driftSlipLimit5 = call.read<uint32_t>(0x4f9dc8); // 2.00713f
        suspTravelMax17 = call.read<uint32_t>(0x4f9dcc); // 0.35f
        bumpDecay17 = call.read<uint32_t>(0x4f9dd0); // 0.000991f
        bumpFrequency17 = call.read<uint32_t>(0x4f9dd4); // 0.210836f
        peelSwingMax15 = call.read<uint32_t>(0x4f9dd8); // 0.174533f
        pitchRate = call.read<uint32_t>(0x4f9ddc); // 0.02f
        pitchEase17 = call.read<uint32_t>(0x4f9de0); // 0.025f
        bottomZ17 = call.read<uint32_t>(0x4f9de4); // -3.451f
        tireOffsetX17 = call.read<uint32_t>(0x4f9de8); // 3.7515f
        frontAxleY16 = call.read<uint32_t>(0x4f9dec); // 6.313f
        rearAxleY14 = call.read<uint32_t>(0x4f9df0); // -3.836f
        tireWidth18 = call.read<uint32_t>(0x4f9df4); // 2.4625f
        tireRadius18 = call.read<uint32_t>(0x4f9df8); // 1.775f
        f[24] = tireRadius18;
        bodyFrontY17 = call.read<uint32_t>(0x4f9dfc); // 8.948f
        f[25] = bodyFrontY17;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x42200000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase17;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase17;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x437a0000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase17;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll17;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass12;
        as<Vehicle>(call.reg(s1))->topHeightRear = topHeightRear12;
        as<Vehicle>(call.reg(s1))->pitchRateBase = baseMass12;
        as<Vehicle>(call.reg(s1))->steerEase = baseMass12;
        as<Vehicle>(call.reg(s1))->topHeightFront = topHeightRear12;
        as<Vehicle>(call.reg(s1))->topHeightMid = topHeightRear12;
        bodyRearY18 = call.read<uint32_t>(0x4f9e00); // -6.192f
        f[27] = bodyRearY18;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = driftSlipLimit5;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x3fc00000u;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax17;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f800000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay17;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency17;
        as<Vehicle>(call.reg(s1))->peelSwingMax = peelSwingMax15;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRate;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase17;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ17;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX17;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY16;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY14;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth18;
        bodyWidth17 = call.read<uint32_t>(0x4f9e04); // 10.242f
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase17;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius18;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY17;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40200000u;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase17;
        as<Vehicle>(call.reg(s1))->bodyRearY = bodyRearY18;
        camFull3pPov1Angle10 = call.read<uint32_t>(0x4f9e08); // 0.00872665f
        f[7] = camFull3pPov1Angle10;
        camLayout1Pov3Angle9 = call.read<uint32_t>(0x4f9e0c); // 0.0174533f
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
        camFullPovOtherAngle14 = call.read<uint32_t>(0x4f9e10); // 0.0349066f
        f[17] = camFullPovOtherAngle14;
        f[18] = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth17;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1200000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        f[21] = 0xc2480000u;
        f[10] = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc0f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle14;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc0f00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle10;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov1Angle10;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov1Angle10;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle9;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camFull3pPov1Angle10;
        f[0] = 0xc2820000u;
        f[1] = 0xc1980000u;
        camLayout1Pov1Height = call.read<uint32_t>(0x4f9e14); // 6.7f
        f[2] = camLayout1Pov1Height;
        f[3] = 0xc1e40000u;
        f[4] = 0x41180000u;
        f[5] = 0xc2140000u;
        f[6] = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camFull3pPov1Angle10;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = camLayout1Pov1Height;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle9;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFull3pPov1Angle10;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle9;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle9;
        call.leave(at, 0x41300000);
    }
    goto L1a7eb8;
L1a78a8:
    {
        yawRateBase18 = call.read<uint32_t>(0x4f9e18); // 0.0715f
        as<Vehicle>(call.reg(s1))->maxHealth = 0x41f00000u;
        f[19] = 0x40c00000u;
        pitchDeadZoneBase18 = call.read<uint32_t>(0x4f9e1c); // 0.0005f
        f[23] = pitchDeadZoneBase18;
        steerEase17 = call.read<uint32_t>(0x4f9e20); // 0.03f
        f[24] = steerEase17;
        brakeBase18 = call.read<uint32_t>(0x4f9e24); // 0.14f
        accelBase18 = call.read<uint32_t>(0x4f9e28); // 0.0595f
        maxBodyRoll18 = call.read<uint32_t>(0x4f9e2c); // 0.136136f
        suspTravelMax18 = call.read<uint32_t>(0x4f9e30); // 0.35f
        bumpDecay18 = call.read<uint32_t>(0x4f9e34); // 0.000991f
        bumpFrequency18 = call.read<uint32_t>(0x4f9e38); // 0.210836f
        pitchRate2 = call.read<uint32_t>(0x4f9e3c); // 0.02f
        pitchEase18 = call.read<uint32_t>(0x4f9e40); // 0.025f
        baseMass13 = call.read<uint32_t>(0x4f9e44); // 0.8f
        bottomZ18 = call.read<uint32_t>(0x4f9e48); // -6.147f
        tireOffsetX18 = call.read<uint32_t>(0x4f9e4c); // 4.14f
        frontAxleY17 = call.read<uint32_t>(0x4f9e50); // 11.15f
        rearAxleY15 = call.read<uint32_t>(0x4f9e54); // -10.073f
        tireWidth19 = call.read<uint32_t>(0x4f9e58); // 2.2f
        tireRadius19 = call.read<uint32_t>(0x4f9e5c); // 2.17f
        bodyFrontY18 = call.read<uint32_t>(0x4f9e60); // 14.8f
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase18;
        as<Vehicle>(call.reg(s1))->driftSteerScale = 0x40600000u;
        f[25] = 0xc1700000u;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase18;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x43480000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase18;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x41200000u;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x3fc00000u;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll18;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax18;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay18;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency18;
        as<Vehicle>(call.reg(s1))->speedCapBase = 0x3f400000u;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRate2;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase18;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass13;
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ18;
        as<Vehicle>(call.reg(s1))->tireOffsetX = tireOffsetX18;
        as<Vehicle>(call.reg(s1))->frontAxleY = frontAxleY17;
        as<Vehicle>(call.reg(s1))->rearAxleY = rearAxleY15;
        as<Vehicle>(call.reg(s1))->tireWidth = tireWidth19;
        as<Vehicle>(call.reg(s1))->tireRadius = tireRadius19;
        as<Vehicle>(call.reg(s1))->bodyFrontY = bodyFrontY18;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = f[31];
        as<Vehicle>(call.reg(s1))->bumpScale = f[30];
        as<Vehicle>(call.reg(s1))->peelSwingMax = f[26];
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase18;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase17;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase18;
        as<Vehicle>(call.reg(s1))->pitchRateBase = steerEase17;
        as<Vehicle>(call.reg(s1))->topHeightFront = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->topHeightMid = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->topHeightRear = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->bodyRearY = 0xc1700000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->hoodCamOffsetY = 0xc1200000u;
        bodyWidth18 = call.read<uint32_t>(0x4f9e64); // 12.222f
        camFull3pPov1Angle11 = call.read<uint32_t>(0x4f9e68); // 0.00872665f
        f[7] = camFull3pPov1Angle11;
        camLayout1Pov3Angle10 = call.read<uint32_t>(0x4f9e6c); // 0.0174533f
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
        camFullPovOtherAngle15 = call.read<uint32_t>(0x4f9e70); // 0.0349066f
        f[17] = camFullPovOtherAngle15;
        f[18] = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->bodyWidth = bodyWidth18;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->bodyHeight = 0x40400000u;
        f[21] = 0xc2480000u;
        f[10] = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = 0xc0f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle15;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = 0xc0f00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle11;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov1Angle11;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov1Angle11;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle10;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camFull3pPov1Angle11;
        f[0] = 0xc2820000u;
        f[1] = 0xc1980000u;
        camLayout1Pov1Height2 = call.read<uint32_t>(0x4f9e74); // 6.7f
        f[2] = camLayout1Pov1Height2;
        f[3] = 0xc1e40000u;
        f[4] = 0x41180000u;
        f[5] = 0xc2140000u;
        f[6] = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camFull3pPov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = camLayout1Pov1Height2;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle10;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFull3pPov1Angle11;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = camLayout1Pov3Angle10;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = camLayout1Pov3Angle10;
        call.leave(at, 0x41300000);
    }
    goto L1a7eb8;
L1a7b84:
    {
        f[16] = 0x3f800000u;
        v0Value7 = static_cast<int64_t>(call.reg64(a0)) < 2065;
        pitchDeadZoneBase19 = call.read<uint32_t>(0x4f9e78); // 0.0001f
        f[17] = pitchDeadZoneBase19;
        pitchRateBase15 = call.read<uint32_t>(0x4f9e7c); // 0.02f
        f[18] = pitchRateBase15;
        f[0] = 0x41f00000u;
        yawRateBase19 = call.read<uint32_t>(0x4f9e80); // 0.062f
        f[1] = yawRateBase19;
        driftSteerScale8 = call.read<uint32_t>(0x4f9e84); // 2.35f
        f[2] = driftSteerScale8;
        brakeBase19 = call.read<uint32_t>(0x4f9e88); // 0.085f
        f[3] = brakeBase19;
        f[4] = 0x42960000u;
        accelBase19 = call.read<uint32_t>(0x4f9e8c); // 0.02245f
        f[5] = accelBase19;
        f[6] = 0x40000000u;
        driftSlipLimit6 = call.read<uint32_t>(0x4f9e90); // 2.00713f
        f[7] = driftSlipLimit6;
        maxBodyRoll19 = call.read<uint32_t>(0x4f9e94); // 0.141372f
        f[8] = maxBodyRoll19;
        suspTravelMax19 = call.read<uint32_t>(0x4f9e98); // 0.35f
        f[9] = suspTravelMax19;
        bumpDecay19 = call.read<uint32_t>(0x4f9e9c); // 0.000991f
        f[10] = bumpDecay19;
        bumpFrequency19 = call.read<uint32_t>(0x4f9ea0); // 0.210836f
        f[11] = bumpFrequency19;
        speedCapBase6 = call.read<uint32_t>(0x4f9ea4); // 1.2f
        f[12] = speedCapBase6;
        steerEase18 = call.read<uint32_t>(0x4f9ea8); // 0.01f
        f[13] = steerEase18;
        pitchEase19 = call.read<uint32_t>(0x4f9eac); // 0.025f
        f[14] = pitchEase19;
        baseMass14 = call.read<uint32_t>(0x4f9eb0); // 0.03f
        f[15] = baseMass14;
        as<Vehicle>(call.reg(s1))->maxHealth = 0x41f00000u;
        as<Vehicle>(call.reg(s1))->yawRateBase = yawRateBase19;
        as<Vehicle>(call.reg(s1))->driftSteerScale = driftSteerScale8;
        as<Vehicle>(call.reg(s1))->brakeBase = brakeBase19;
        as<Vehicle>(call.reg(s1))->topSpeedBase = 0x42960000u;
        as<Vehicle>(call.reg(s1))->accelBase = accelBase19;
        as<Vehicle>(call.reg(s1))->driftTurnScale = 0x40000000u;
        as<Vehicle>(call.reg(s1))->driftSlipLimit = driftSlipLimit6;
        as<Vehicle>(call.reg(s1))->maxBodyRoll = maxBodyRoll19;
        as<Vehicle>(call.reg(s1))->suspTravelMax = suspTravelMax19;
        as<Vehicle>(call.reg(s1))->bumpScale = 0x3f800000u;
        as<Vehicle>(call.reg(s1))->bumpDecay = bumpDecay19;
        as<Vehicle>(call.reg(s1))->bumpFrequency = bumpFrequency19;
        as<Vehicle>(call.reg(s1))->speedCapBase = speedCapBase6;
        as<Vehicle>(call.reg(s1))->pitchDeadZoneBase = pitchDeadZoneBase19;
        as<Vehicle>(call.reg(s1))->pitchRateBase = pitchRateBase15;
        as<Vehicle>(call.reg(s1))->steerEase = steerEase18;
        as<Vehicle>(call.reg(s1))->pitchEase = pitchEase19;
        as<Vehicle>(call.reg(s1))->baseMass = baseMass14;
        as<Vehicle>(call.reg(s1))->accelPitchRise = 0x3f800000u;
        as<Vehicle>(call.reg(s1))->peelSwingMax = 0;
        as<Vehicle>(call.reg(s1))->yawDeadZoneBase = pitchDeadZoneBase19;
        as<Vehicle>(call.reg(s1))->pitchRate = pitchRateBase15;
        call.leave(at, 0x40000000);
        call.leave(v0, v0Value7);
    }
    if (wide(v0Value7) != 0)
    {
        f[0] = call.read<uint32_t>(0x4f9eb4); // 3.3f
        bottomZ19 = call.read<uint32_t>(0x4f9eb8); // -4.793f
        f[1] = bottomZ19;
        f[2] = call.read<uint32_t>(0x4f9ebc); // 3.917f
        f[3] = call.read<uint32_t>(0x4f9ec0); // 6.419f
        f[4] = call.read<uint32_t>(0x4f9ec4); // -4.362f
        f[5] = call.read<uint32_t>(0x4f9ec8); // 1.1f
        f[6] = call.read<uint32_t>(0x4f9ecc); // 1.653f
        f[7] = call.read<uint32_t>(0x4f9ed0); // 9.222f
        f[8] = call.read<uint32_t>(0x4f9ed4); // -8.41f
        f[9] = call.read<uint32_t>(0x4f9ed8); // 8.7f
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ19;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 2161);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 2257);
            if (!c)
            {
                call.leave(at, 0x40400000); // 3.0f
                f[0] = 0x40400000u;
                bottomZ20 = call.read<uint32_t>(0x4f9edc); // -3.124f
                f[1] = bottomZ20;
                f[2] = call.read<uint32_t>(0x4f9ee0); // 3.542f
                f[3] = call.read<uint32_t>(0x4f9ee4); // 6.81f
                f[4] = call.read<uint32_t>(0x4f9ee8); // -4.9545f
                f[5] = call.read<uint32_t>(0x4f9eec); // 0.88f
                f[6] = call.read<uint32_t>(0x4f9ef0); // 1.44f
                f[7] = call.read<uint32_t>(0x4f9ef4); // 10.137f
                f[8] = call.read<uint32_t>(0x4f9ef8); // -10.08f
                f[9] = call.read<uint32_t>(0x4f9efc); // 7.938f
                as<Vehicle>(call.reg(s1))->bottomZ = bottomZ20;
                goto L1a7ce0;
            }
        }
        f[0] = call.read<uint32_t>(0x4f9f00); // 2.2f
        bottomZ21 = call.read<uint32_t>(0x4f9f04); // -3.45f
        f[1] = bottomZ21;
        f[2] = call.read<uint32_t>(0x4f9f08); // 3.417f
        f[3] = call.read<uint32_t>(0x4f9f0c); // 6.163f
        f[4] = call.read<uint32_t>(0x4f9f10); // -4.564f
        f[5] = call.read<uint32_t>(0x4f9f14); // 0.82f
        f[6] = call.read<uint32_t>(0x4f9f18); // 1.405f
        f[7] = call.read<uint32_t>(0x4f9f1c); // 9.876f
        f[8] = call.read<uint32_t>(0x4f9f20); // -9.187f
        f[9] = call.read<uint32_t>(0x4f9f24); // 7.767f
        as<Vehicle>(call.reg(s1))->bottomZ = bottomZ21;
    }
L1a7ce0:
    {
        as<Vehicle>(call.reg(s1))->topHeightRear = f[0];
        as<Vehicle>(call.reg(s1))->tireOffsetX = f[2];
        as<Vehicle>(call.reg(s1))->frontAxleY = f[3];
        as<Vehicle>(call.reg(s1))->rearAxleY = f[4];
        as<Vehicle>(call.reg(s1))->tireWidth = f[5];
        as<Vehicle>(call.reg(s1))->tireRadius = f[6];
        as<Vehicle>(call.reg(s1))->bodyFrontY = f[7];
        as<Vehicle>(call.reg(s1))->bodyRearY = f[8];
        as<Vehicle>(call.reg(s1))->bodyWidth = f[9];
        as<Vehicle>(call.reg(s1))->topHeightFront = f[0];
        as<Vehicle>(call.reg(s1))->topHeightMid = f[0];
        camFull3pPov1Angle12 = call.read<uint32_t>(0x4f9f28); // 0.00872665f
        f[6] = camFull3pPov1Angle12;
        camLayout1Pov3Angle11 = call.read<uint32_t>(0x4f9f2c); // 0.0174533f
        f[7] = camLayout1Pov3Angle11;
        f[8] = 0x425c0000u;
        camModelValue34 = call.read<uint32_t>(0x4f9f30); // -6.8f
        f[20] = camModelValue34;
        f[21] = 0x40800000u;
        f[22] = 0x40c00000u;
        f[10] = 0x40200000u;
        f[11] = 0xc2640000u;
        f[12] = 0x40b00000u;
        f[13] = 0xc2880000u;
        f[14] = 0x40f00000u;
        f[15] = 0xc2c80000u;
        camFullPovOtherAngle16 = call.read<uint32_t>(0x4f9f34); // 0.0349066f
        f[16] = camFullPovOtherAngle16;
        f[17] = 0xc20c0000u;
        f[18] = 0x40400000u;
        f[19] = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camModelValue38 = 0x40000000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Dist = 0xc1800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Dist = 0xc1ec0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Dist = 0xc2100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Height = 0x41100000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherDist = 0xc2a00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherDist = 0xc2080000u;
        f[23] = 0xc2820000u;
        f[9] = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camModelValue34 = camModelValue34;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherHeight = 0x40200000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherDist = 0xc2640000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherHeight = 0x40b00000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherDist = 0xc2880000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherHeight = 0x40f00000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherDist = 0xc2c80000u;
        as<Vehicle>(call.reg(s1))->camFullPovOtherAngle = camFullPovOtherAngle16;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Dist = 0xc20c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Height = 0x40400000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Dist = 0xc2480000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camModelValue30 = camModelValue34;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Height = 0x40800000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov1Angle = camFull3pPov1Angle12;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camFull3pPov2Angle = camFull3pPov1Angle12;
        as<Vehicle>(call.reg(s1))->camFull3pPov3Angle = camFull3pPov1Angle12;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camFull3pPovOtherAngle = 0;
        as<Vehicle>(call.reg(s1))->camFullPovs[1].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[2].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[3].camLayout1PovOtherAngle = camLayout1Pov3Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov1Angle = camFull3pPov1Angle12;
        as<Vehicle>(call.reg(s1))->camLayout2Pov2Angle = camFull3pPov1Angle12;
        f[0] = 0xc1980000u;
        camLayout1Pov1Height3 = call.read<uint32_t>(0x4f9f38); // 6.7f
        f[1] = camLayout1Pov1Height3;
        f[2] = 0xc1e40000u;
        f[3] = 0x41180000u;
        f[4] = 0xc2140000u;
        f[5] = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Dist = 0xc2820000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Height = 0x40c00000u;
        as<Vehicle>(call.reg(s1))->camLayout2Pov3Angle = camFull3pPov1Angle12;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Dist = 0xc1980000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov1Height = camLayout1Pov1Height3;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Dist = 0xc1e40000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov2Height = 0x41180000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Dist = 0xc2140000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Height = 0x41300000u;
        as<Vehicle>(call.reg(s1))->camLayout1Pov3Angle = camLayout1Pov3Angle11;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherHeight = 0x425c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherDist = 0xc28c0000u;
        as<Vehicle>(call.reg(s1))->camLayout2PovOtherHeight = 0x425c0000u;
        call.leave(at, 0x41300000);
    }
L1a7eac:
    as<Vehicle>(call.reg(s1))->camLayout2PovOtherAngle = 0;
    as<Vehicle>(call.reg(s1))->camLayout1Pov1Angle = f[7];
    as<Vehicle>(call.reg(s1))->camLayout1Pov2Angle = f[7];
L1a7eb8:
    as<Vehicle>(call.reg(s1))->camFullPovs[0].camLayout1PovOtherAngle = 0;
L1a7ebc:
    call.leave(v0, 0x140);
    if (call.reg64(a2) != 0x140ull)
    {
        f[0] = as<Vehicle>(call.reg(s1))->bodyWidth;
    }
    else
    {
        tireOffsetX19 = as<Vehicle>(call.reg(s1))->tireOffsetX;
        f[0] = tireOffsetX19;
        frontAxleY18 = as<Vehicle>(call.reg(s1))->frontAxleY;
        f[1] = frontAxleY18;
        rearAxleY16 = as<Vehicle>(call.reg(s1))->rearAxleY;
        f[2] = rearAxleY16;
        as<Vehicle>(call.reg(s1))->cornerX = tireOffsetX19;
        as<Vehicle>(call.reg(s1))->cornerFrontY = frontAxleY18;
        as<Vehicle>(call.reg(s1))->cornerRearY = rearAxleY16;
        goto L1a7f34;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t half = 0x3f000000u;
        const uint32_t tireOffsetX = as<Vehicle>(call.reg(s1))->tireOffsetX;
        const uint32_t product = bozo::fmul(ctx, f[0], half);
        const uint32_t frontAxleY = as<Vehicle>(call.reg(s1))->frontAxleY;
        const uint32_t rearAxleY = as<Vehicle>(call.reg(s1))->rearAxleY;
        const uint32_t bodyFrontY = as<Vehicle>(call.reg(s1))->bodyFrontY;
        const uint32_t bodyRearY = as<Vehicle>(call.reg(s1))->bodyRearY;
        const uint32_t difference = bozo::fsub(ctx, product, tireOffsetX);
        const uint32_t difference2 = bozo::fsub(ctx, bodyFrontY, frontAxleY);
        const uint32_t difference3 = bozo::fsub(ctx, bodyRearY, rearAxleY);
        const uint32_t product2 = bozo::fmul(ctx, difference, half);
        const uint32_t product3 = bozo::fmul(ctx, difference2, half);
        const uint32_t product4 = bozo::fmul(ctx, difference3, half);
        const uint32_t sum = bozo::fadd(ctx, tireOffsetX, product2);
        const uint32_t sum2 = bozo::fadd(ctx, frontAxleY, product3);
        const uint32_t sum3 = bozo::fadd(ctx, rearAxleY, product4);
        as<Vehicle>(call.reg(s1))->cornerX = sum;
        as<Vehicle>(call.reg(s1))->cornerFrontY = sum2;
        as<Vehicle>(call.reg(s1))->cornerRearY = sum3;
        f[0] = product2;
        f[1] = product3;
        f[2] = product4;
        f[3] = half;
        f[4] = sum2;
        f[5] = sum3;
        f[6] = sum;
    }
L1a7f34:
    maxHealth = as<Vehicle>(call.reg(s1))->maxHealth;
    f[1] = maxHealth;
    baseMass15 = as<Vehicle>(call.reg(s1))->baseMass;
    f[0] = baseMass15;
    destructible0 = as<Vehicle>(call.reg(s1))->destructible0;
    call.leave(v0, destructible0);
    // type: v0 Destructible
    as<Vehicle>(call.reg(s1))->mass = std::bit_cast<float>(static_cast<uint32_t>(baseMass15));
    as<Vehicle>(call.reg(s1))->health = maxHealth;
    if (wide(destructible0) != 0)
    {
        asInt = bozo::ps2f::toInt(maxHealth);
        f[0] = asInt;
        const uint32_t damagePerStage = asInt;
        const uint32_t node = as<Destructible>(destructible0)->node;
        as<DestructNode>(node)->damagePerStage = damagePerStage;
        call.leave(v1, damagePerStage);
    }
    destructible1 = as<Vehicle>(call.reg(s1))->destructible1;
    call.leave(v0, destructible1);
    // type: v0 Destructible
    if (wide(destructible1) != 0)
    {
        asInt2 = bozo::ps2f::toInt(maxHealth);
        f[0] = asInt2;
        const uint32_t damagePerStage2 = asInt2;
        const uint32_t destructNode = as<Destructible>(destructible1)->node;
        // type: destructNode DestructNode
        as<DestructNode>(destructNode)->damagePerStage = damagePerStage2;
        call.leave(v0, destructNode);
        call.leave(v1, damagePerStage2);
    }
    {
        f[5] = 0x3f800000u;
        const uint32_t a2Value = call.reg(s1) + 0x1f0;
        tireRadius20 = as<Vehicle>(call.reg(s1))->tireRadius;
        const uint32_t a0Value4 = call.reg(s1) + 0x2a0;
        brakeBase20 = as<Vehicle>(call.reg(s1))->brakeBase;
        const uint32_t a1Value2 = call.reg(s1) + 0xe8;
        {
            const uint32_t quotient = bozo::fdiv(ctx, 0x3f800000u, tireRadius20);
            const uint32_t brakeScale = as<Vehicle>(call.reg(s1))->brakeScale;
            const uint32_t cornerFrontY = as<Vehicle>(call.reg(s1))->cornerFrontY;
            const uint32_t cornerRearY = as<Vehicle>(call.reg(s1))->cornerRearY;
            const uint32_t product5 = bozo::fmul(ctx, brakeBase20, brakeScale);
            as<Vehicle>(call.reg(s1))->deltaScale = 0x3f800000u;
            const uint32_t difference4 = bozo::fsub(ctx, cornerFrontY, cornerRearY);
            const uint32_t c0_0005106 = call.read<uint32_t>(0x4f9f3c); // 0.0005f
            as<Vehicle>(call.reg(s1))->brakeDecel = product5;
            as<Vehicle>(call.reg(s1))->invTireRadius = quotient;
            as<Vehicle>(call.reg(s1))->cornerLength = difference4;
            const uint32_t zero2 = 0;
            const uint32_t c0_003 = call.read<uint32_t>(0x4f9f40); // 0.003f
            const uint32_t c0_01 = call.read<uint32_t>(0x4f9f44); // 0.01f
            f[0] = difference4;
            f[1] = cornerRearY;
            f[2] = product5;
            f[3] = brakeScale;
            f[4] = quotient;
            f[12] = zero2;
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
        call.leave(a0, a0Value4);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value);
        call.leave(a3, 0);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x90);
    call.jumpGuest(kSmoothInit);
    return;
}
TMB_RESUMES(0x1a4238, 0x1a6eb4u, 0x1a6ec8u, 0x1a6ed8u, 0x1a6ee8u, 0x1a6f04u, 0x1a6f1cu, 0x1a6f2cu, 0x1a6f3cu, 0x1a705cu, 0x1a7064u);
// void Vehicle::vehicleUpdatePosition(void): moves and turns the vehicle by its velocities for the frames of this
// tick (+0x20c8), keeps its collision space (cs = +0x2018) and headlight in step.
// - Drive reset: with +0x1ef8 set and both +0x3e0 and +0x1a8 non-zero, the speed (+0x2c4) is scaled by
//   cosf(+0x1a8), the drive angles (+0x220) recomputed from the vector +0x1a0 (mathfRotationFromVector) with their x
//   zeroed, the drive matrix (+0x190) rebuilt from them (mathfRotMatrixRPH) and +0x2f4 = 1.
// - Attachment (+0x1ee4, -1 none): its entry (this +0x1a90 + 0xf0 * index) has a local point at +0x20; its world
//   place, position (+0x1d0) + orientation (+0xd0, 3x3 on VU0) * point, is stored at entry +0x30 (before moving).
// - Turning: the angular step (+0x1f0) times the frame count (at least 1; summed on VU0 in a loop, and the speed in
//   f20 likewise) is made a matrix at +0x110 (mathfRotMatrixRPH), applied to the orientation (vu0MulMatrix3x3 into
//   a 0x40-byte scratch at sp, copied back to +0xd0), which is re-orthonormalized (timer +0x2ec). The heading: +0x2e4
//   = cs +0x60 before mathfRPHFromMatrix(orientation, cs +0x60), +0x2e8 = its change.
// - With byte +0x474 set the drive matrix is orthonormalized too (timer +0x2f0) and the drive angles recomputed;
//   else the drive angles are cs +0x60's quad, the drive matrix the orientation, and +0x230 the summed step.
// - With an attachment its point is turned again and the vehicle moved so that the point stays where it was.
// - Moving: travel (+0x1e0) = drive matrix * (0, speed, 0); position += travel; then travel = position - the last
//   position (+0x250), which becomes the position. cs +0x10 = position, cs +0x20.. = the orientation (4 quads).
// - +0x20d4 (a time) is zeroed when pad bytes +0x588 / +0x58a are pressed (mask 0xff00ff) with the slip (+0x2d4)
//   over 0.855556, else counts on by the frame count.
// - Headlights, while game +0x1b4160 is set and +0x580 is 1 or 2: switches +0x202c / +0x2030 on (hierSetSwitch 1),
//   the light (+0x2024) on (+0x34 = 1), placed at position + orientation * (0, carLightOffY, carLightOffZ)
//   (plightSetPosition) and aimed along row 1 of the matrix of (cs +0x60 + carLightP * pi / 180, cs +0x64, cs +0x68)
//   (plightSetDirection). With game +0x1b4160 clear: the switches off and the light's +0x34 = 0.
// - Then hdReparentCsGrid(cs), and with +0x20bc set hierSetCameraVehiclePos(&position, +0x20c0).
// Frame 0x190: sp the rotated matrix, +0x40 an offset vector, +0x50 the attachment's place / the light position,
// +0x60 the summed step, +0x80 / +0xc0 the light matrix / angles, +0xd0 / +0xd4 pointers kept, f20 at +0x180.
// Registers: self (self) = this, orientation = +0xd0, position = +0x1d0, driveMatrix = +0x190, driveAngles = +0x220,
// offset = sp +0x40, orthoTimer = +0x2ec, fp = the travel (+0x1e0), s0 = the step matrix (+0x110), later the light
// position (sp +0x50); f20 = the speed.
// The entry saves only self and ra before taking this; the other saves follow the resume point 0x1aace0.
TMB_ROUTINE(0x1aacd0, "vehicleUpdatePosition__7Vehicle", calls, none)
{
    uint64_t a0Value;
    uint32_t v0Value;
    uint32_t v0Value5;
    uint32_t vehicleLightsOn;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, self = 17, orthoTimer = 18, offset = 19, driveAngles = 20, orientation = 21, position = 22, driveMatrix = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kHierSetSwitch = 0x1d4ff8, kHierSetCameraVehiclePos = 0x1d5028, kMathfRotMatrixRPH = 0x1db230, kMathfRPHFromMatrix = 0x1dbc60, kMathfRotationFromVector = 0x1dbd98, kMathfSetFVector = 0x1dc008, kMathfOrthonormalizeOverTime = 0x1dc0b8, kVu0MulMatrix3x3 = 0x1dcc08, kPlightSetPosition = 0x1eb180, kPlightSetDirection = 0x1eb1a0, kCosf = 0x2138b0, kAfterCosf = 0x1aad48, kAfterDriveAngles = 0x1aad60, kAfterDriveMatrix = 0x1aad70, kAfterStepMatrix = 0x1aae84, kAfterRotate = 0x1aae94, kAfterOrthonormalize = 0x1aaec0, kAfterHeading = 0x1aaed8, kAfterDriveOrthonormalize = 0x1aaf00, kAfterDriveAnglesAgain = 0x1aaf0c, kAfterForward = 0x1aafdc, kAfterSwitchOn1 = 0x1ab0e4, kAfterSwitchOn2 = 0x1ab0f8, kAfterLightOffset = 0x1ab120, kAfterPlightSetPosition = 0x1ab168, kAfterLightMatrix = 0x1ab1ac, kAfterPlightSetDirection = 0x1ab1c0, kAfterSwitchOff1 = 0x1ab1d8, kAfterSwitchOff2 = 0x1ab1ec, kAfterHdReparentCsGrid = 0x1ab200, kAfterHierSetCameraVehiclePos = 0x1ab218, kSumSteps = 0x1aae38, kSaveRest = 0x1aace0, kNoDriveReset = 0x1aad7c, kAttachment = 0x1aad80, kAttachmentIndex = 0x1aad84, kAttachmentPlace = 0x1aadd0, kNoAttachment = 0x1aade8, kAngularStep = 0x1aadf8, kSingleStep = 0x1aae68, kTurn = 0x1aae7c, kCopyOrientation = 0x1aaf14, kKeepAttachment = 0x1aaf54, kMove = 0x1aafc8, kCountTime = 0x1ab098, kLights = 0x1ab0a4, kSwitchOn2 = 0x1ab0e8, kHeadlight = 0x1ab0fc, kLightsOff = 0x1ab1c8, kSwitchOff2 = 0x1ab1dc, kHeadlightOff = 0x1ab1f0, kReparent = 0x1ab1f8, kRestore = 0x1ab21c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedFp = call.reg64(fp);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveMatrix = call.reg64(driveMatrix);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedPosition = call.reg64(position);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrientation = call.reg64(orientation);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveAngles = call.reg64(driveAngles);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOffset = call.reg64(offset);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrthoTimer = call.reg64(orthoTimer);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedS0 = call.reg64(s0);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, as<Vehicle>(call.reg(self))->airborne);
    call.leave(driveAngles, call.reg(self) + 0x220);
    if (call.reg64(v0) != 0)
    {
        f[0] = as<Vehicle>(call.reg(self))->grip;
        f[20] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
        call.leave(driveMatrix, call.reg(self) + 0x190);
        if (bozo::fcond(ctx))
            goto attachment;
        f[12] = call.read<uint32_t>(call.reg(self) + 0x1a8);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
        if (bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(call.reg(self))->pivotTire);
            goto attachmentIndex;
        }
        if (call.callGuest(8, kCosf, kAfterCosf)) return; // f12 = +0x1a8
    afterCosf:
        f[1] = as<Vehicle>(call.reg(self))->speed;
        call.move(a0, driveAngles);
        call.leave(a1, call.reg(self) + 0x1a0);
        f[1] = bozo::fmul(ctx, f[1], f[0]);
        as<Vehicle>(call.reg(self))->speed = f[1];
        if (call.callGuest(8, kMathfRotationFromVector, kAfterDriveAngles)) return;
    afterDriveAngles:
        call.write<uint32_t>(call.reg(self) + 0x220, f[20]);
        call.move(a0, driveMatrix);
        call.move(a1, driveAngles);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterDriveMatrix)) return;
    afterDriveMatrix:
        call.leave(v0, 1);
        as<Vehicle>(call.reg(self))->driveMatrixReset = 1u;
    }
    else
    {
    noDriveReset:
        call.leave(driveMatrix, call.reg(self) + 0x190);
    }
attachment:
    call.leave(v1, as<Vehicle>(call.reg(self))->pivotTire);
attachmentIndex:
    {
        const bool c = call.reg64(v1) == 0xffffffffffffffffull;
        call.leave(v0, 0xf0);
        if (c)
            goto noAttachment;
    }
    call.leave(orientation, call.reg(self) + 0xd0);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(offset, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, attachOffset));
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(v0, call.reg(self) + call.reg(v0));
    call.leave(v1, call.reg(v0) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aada8))
        tmb::decomp::lifted::ld128(call, call.reg(orientation), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadac))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb0))
        tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb4))
        tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadb8))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadbc))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadc0))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadc4))
        tmb::decomp::lifted::st128(call, call.reg(offset), &vf[16]);
    call.leave(v0, call.reg(v0) + 0x30);
    call.leave(position, call.reg(self) + 0x1d0);
attachmentPlace:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd0))
        tmb::decomp::lifted::ld128(call, call.reg(position), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd4))
        tmb::decomp::lifted::ld128(call, call.reg(offset), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aadd8))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaddc))
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
    call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, summedStep));
    goto angularStep;
noAttachment:
    call.leave(orientation, call.reg(self) + 0xd0);
    call.leave(offset, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, attachOffset));
    call.leave(position, call.reg(self) + 0x1d0);
    call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, summedStep));
angularStep:
    call.leave(a2, call.reg(self) + 0x1f0);
    as<VehicleVehicleUpdatePositionFrame>(call.sp())->summedStepPtr = call.reg(v0);
    call.move(a1, v0);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
    call.leave(a0, as<Vehicle>(call.reg(self))->frameTime);
    call.leave(v1, 1);
    f[20] = as<Vehicle>(call.reg(self))->speed;
    call.leave(v0, static_cast<int64_t>(1ull) < static_cast<int64_t>(call.reg64(a0)));
    f[0] = f[20];
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.reg(self) + 0x250);
        call.leave(s0, call.reg(self) + 0x110);
        as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr = call.reg(v0);
        call.leave(orthoTimer, call.reg(self) + 0x2ec);
        call.leave(fp, call.reg(self) + 0x1e0);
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
                const uint32_t v1Value = call.reg(v1) + 1;
                f[20] = bozo::fadd(ctx, f[20], f[0]);
                v0Value = static_cast<int64_t>(wide(v1Value)) < static_cast<int64_t>(call.reg64(a0));
                call.leave(v0, v0Value);
                call.leave(v1, v1Value);
            }
            if (wide(v0Value) == 0)
                break;
            if (call.checkpoint(32, kSumSteps)) return;
        }
    }
    else
    {
    singleStep:
        call.leave(v1, call.reg(self) + 0x250);
        call.leave(s0, call.reg(self) + 0x110);
        as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr = call.reg(v1);
        call.leave(orthoTimer, call.reg(self) + 0x2ec);
        call.leave(fp, call.reg(self) + 0x1e0);
    }
turn:
    call.move(a0, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterStepMatrix)) return;
afterStepMatrix:
    call.move(a2, orientation);
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kVu0MulMatrix3x3, kAfterRotate)) return;
afterRotate:
    tmb::decomp::lifted::ld128(call, call.sp(), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow1)), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(orientation), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(orientation) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow2)), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, turnedRow3)), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(orientation) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(orientation) + 0x30), &call.ctx->r[v1]);
    call.move(a1, orthoTimer);
    call.move(a0, orientation);
    if (call.callGuest(8, kMathfOrthonormalizeOverTime, kAfterOrthonormalize)) return;
afterOrthonormalize:
    call.leave(a1, as<Vehicle>(call.reg(self))->cs);
    // type: a1 HierCsPool
    call.move(a0, orientation);
    f[0] = as<HierCsPool>(call.reg(a1))->pitch;
    call.leave(a1, call.reg(a1) + 0x60);
    as<Vehicle>(call.reg(self))->prevPitch = f[0];
    if (call.callGuest(8, kMathfRPHFromMatrix, kAfterHeading)) return;
afterHeading:
    call.leave(a0, as<Vehicle>(call.reg(self))->cs);
    // type: a0 HierCsPool
    f[1] = as<Vehicle>(call.reg(self))->prevPitch;
    f[0] = as<HierCsPool>(call.reg(a0))->pitch;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(self))->drifting)));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<Vehicle>(call.reg(self))->pitchDelta = f[0];
    if (call.reg64(v0) != 0)
    {
        call.move(a0, driveMatrix);
        call.leave(a1, call.reg(self) + 0x2f0);
        if (call.callGuest(8, kMathfOrthonormalizeOverTime, kAfterDriveOrthonormalize)) return;
    afterDriveOrthonormalize:
        call.move(a0, driveAngles);
        call.leave(a1, call.reg(self) + 0x1a0);
        if (call.callGuest(8, kMathfRotationFromVector, kAfterDriveAnglesAgain)) return;
    afterDriveAnglesAgain:
        call.leave(v1, as<Vehicle>(call.reg(self))->pivotTire);
    }
    else
    {
    copyOrientation:
        call.leave(a0, call.reg(a0) + 0x60);
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(driveAngles), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, call.reg(orientation), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, call.reg(driveMatrix), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (call.reg(driveMatrix) + 0x10), &call.ctx->r[v1]);
        tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x30), &call.ctx->r[v1]);
        tmb::decomp::lifted::st128(call, (call.reg(driveMatrix) + 0x20), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (call.reg(driveMatrix) + 0x30), &call.ctx->r[v1]);
        call.leave(a0, call.reg(self) + 0x230);
        call.leave(v1, as<VehicleVehicleUpdatePositionFrame>(call.sp())->summedStepPtr);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v0]);
        call.leave(v1, as<Vehicle>(call.reg(self))->pivotTire);
    }
keepAttachment:
    {
        const bool c = call.reg64(v1) == 0xffffffffffffffffull;
        call.leave(v0, 0xf0);
        if (!c)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xf0u));
            call.leave(v0, call.reg(v0) + 0x1a90);
            call.leave(v0, call.reg(self) + call.reg(v0));
            call.leave(v1, call.reg(v0) + 0x20);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf70))
                tmb::decomp::lifted::ld128(call, call.reg(orientation), &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf74))
                tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf78))
                tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x10), &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf7c))
                tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x20), &vf[13]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf80))
                bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf84))
                bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf88))
                bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf8c))
                tmb::decomp::lifted::st128(call, call.reg(offset), &vf[16]);
            call.leave(a0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPosX));
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf94))
                tmb::decomp::lifted::ld128(call, call.reg(position), &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaf98))
                tmb::decomp::lifted::ld128(call, call.reg(offset), &vf[12]);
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
                tmb::decomp::lifted::st128(call, call.reg(offset), &vf[13]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafb8))
                tmb::decomp::lifted::ld128(call, call.reg(position), &vf[11]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafbc))
                tmb::decomp::lifted::ld128(call, call.reg(offset), &vf[12]);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafc0))
                bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafc4))
                tmb::decomp::lifted::st128(call, call.reg(position), &vf[13]);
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
        tmb::decomp::lifted::ld128(call, call.reg(driveMatrix), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe0))
        tmb::decomp::lifted::ld128(call, call.reg(offset), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe4))
        tmb::decomp::lifted::ld128(call, (call.reg(driveMatrix) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafe8))
        tmb::decomp::lifted::ld128(call, (call.reg(driveMatrix) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aafec))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff0))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff4))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaff8))
        tmb::decomp::lifted::st128(call, call.reg(fp), &vf[16]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1aaffc))
        tmb::decomp::lifted::ld128(call, call.reg(position), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab000))
        tmb::decomp::lifted::ld128(call, call.reg(fp), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab004))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab008))
        tmb::decomp::lifted::st128(call, call.reg(position), &vf[13]);
    call.leave(v0, as<VehicleVehicleUpdatePositionFrame>(call.sp())->lastPositionPtr);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab010))
        tmb::decomp::lifted::ld128(call, call.reg(position), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab014))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab018))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab01c))
        tmb::decomp::lifted::st128(call, call.reg(fp), &vf[13]);
    call.move(v1, v0);
    tmb::decomp::lifted::ld128(call, call.reg(position), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, as<Vehicle>(call.reg(self))->cs);
    call.leave(v1, call.reg(a1) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(position), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, call.reg(a1) + 0x20);
    tmb::decomp::lifted::ld128(call, call.reg(orientation), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x10), &call.ctx->r[v1]);
    tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x30), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x20), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.reg(a1) + 0x30), &call.ctx->r[v1]);
    call.leave64(a0, as<Vehicle>(call.reg(self))->padDrive);
    {
        a0Value = call.reg64(a0) & 0xff00ffull;
        call.leave64(v0, 0xff00ffull);
        call.leave64(a0, a0Value);
    }
    if (a0Value == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(self))->parkedTime);
    }
    else
    {
        f[1] = as<Vehicle>(call.reg(self))->absSpeed;
        f[0] = call.read<uint32_t>(0x4fa074); // 0.855556f
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(call.reg(self))->parkedTime);
            goto countTime;
        }
        as<Vehicle>(call.reg(self))->parkedTime = 0;
        goto lights;
    }
countTime:
    call.leave(v1, as<Vehicle>(call.reg(self))->frameTime);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    as<Vehicle>(call.reg(self))->parkedTime = call.reg(v0);
lights:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value3 = game + 0x1b0000u;
        vehicleLightsOn = fieldAt<&TheGame::vehicleLightsOn>(v0Value3 + 0x4160);
        call.leave(v0, v0Value3);
        call.leave(v1, 0x1b0000);
        call.leave(a0, vehicleLightsOn);
    }
    if (wide(vehicleLightsOn) == 0)
    {
        call.leave(a0, as<Vehicle>(call.reg(self))->headlightSwitch);
    }
    else
    {
        call.leave(v0, as<Vehicle>(call.reg(self))->state);
        {
            const uint32_t v0Value4 = call.reg(v0) - 0x1;
            v0Value5 = wide(v0Value4) < 0x2ull;
            call.leave(v0, v0Value5);
        }
        if (wide(v0Value5) == 0)
            goto reparent;
        call.leave(a0, as<Vehicle>(call.reg(self))->headlightSwitch);
        if (call.reg64(a0) == 0)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x2030));
        }
        else
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOn1)) return;
        afterSwitchOn1:
            call.leave(a0, as<Vehicle>(call.reg(self))->headlightSwitch2);
        }
    switchOn2:
        if (call.reg64(a0) == 0)
        {
            call.leave(v1, as<Vehicle>(call.reg(self))->carLight);
        }
        else
        {
            call.leave(a1, 1);
            if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOn2)) return;
        afterSwitchOn2:
            call.leave(v1, as<Vehicle>(call.reg(self))->carLight);
        }
    headlight:
        // type: v1 PointLight
        call.leave(s0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPosX));
        if (call.reg64(v1) == 0)
            goto reparent;
        {
            f[12] = 0;
            const uint64_t s0Value = call.reg64(s0);
            f[13] = sdata->carLightOffY;
            f[14] = sdata->carLightOffZ;
            as<PointLight>(call.reg(v1))->positional = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value);
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterLightOffset)) return;
    afterLightOffset:
        call.leave(v0, call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightOffsetTurned));
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab124))
            tmb::decomp::lifted::ld128(call, call.reg(orientation), &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab128))
            tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[15]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab12c))
            tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x10), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab130))
            tmb::decomp::lifted::ld128(call, (call.reg(orientation) + 0x20), &vf[13]);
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
            tmb::decomp::lifted::ld128(call, call.reg(position), &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab14c))
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1ab150))
            tmb::decomp::lifted::st128(call, call.reg(s0), &vf[13]);
        call.leave(a0, as<Vehicle>(call.reg(self))->carLight);
        f[12] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosX;
        f[13] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosY;
        f[14] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPosZ;
        if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition)) return;
    afterPlightSetPosition:
        {
            f[1] = sdata->carLightP;
            const uint32_t angles = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightMatrix);
            f[0] = call.read<uint32_t>(0x4fa078); // 3.14159f
            const uint32_t a1Value = call.sp() + offsetof(VehicleVehicleUpdatePositionFrame, lightPitch);
            f[2] = 0x43340000u;
            f[1] = bozo::fmul(ctx, f[1], f[0]);
            call.leave(at, 0x43340000);
            call.leave(a0, angles);
            call.leave(a1, a1Value);
        }
        call.leave(v0, as<Vehicle>(call.reg(self))->cs);
        {
             // type: v0 HierCsPool
            const uint32_t pitch = as<HierCsPool>(call.reg(v0))->pitch;
            const uint32_t quotient = bozo::fdiv(ctx, f[1], 0x43340000u);
            const uint32_t sum = bozo::fadd(ctx, pitch, quotient);
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightPitch = sum;
            const uint32_t roll = as<HierCsPool>(call.reg(v0))->roll;
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightRoll = roll;
            const uint32_t yaw = as<HierCsPool>(call.reg(v0))->yaw;
            as<VehicleVehicleUpdatePositionFrame>(call.sp())->lightYaw = yaw;
            f[0] = yaw;
            f[1] = roll;
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterLightMatrix)) return;
    afterLightMatrix:
        call.leave(a0, as<Vehicle>(call.reg(self))->carLight);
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
        call.leave(a0, call.read<uint32_t>(call.reg(self) + 0x2030));
    }
    else
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOff1)) return;
    afterSwitchOff1:
        call.leave(a0, as<Vehicle>(call.reg(self))->headlightSwitch2);
    }
switchOff2:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(self))->carLight);
    }
    else
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kHierSetSwitch, kAfterSwitchOff2)) return;
    afterSwitchOff2:
        call.leave(v0, as<Vehicle>(call.reg(self))->carLight);
    }
headlightOff:
    // type: v0 PointLight
    if (call.reg64(v0) != 0)
    {
        as<PointLight>(call.reg(v0))->positional = 0;
    }
reparent:
    call.leave(a0, as<Vehicle>(call.reg(self))->cs);
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    call.leave(v0, as<Vehicle>(call.reg(self))->hasCamera);
    call.leave64(ra, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, as<Vehicle>(call.reg(self))->viewIndex);
        call.move(a0, position);
        if (call.callGuest(8, kHierSetCameraVehiclePos, kAfterHierSetCameraVehiclePos)) return;
    afterHierSetCameraVehiclePos:
        call.leave64(ra, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedRa);
    }
restore:
    call.leave64(fp, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedFp);
    call.leave64(driveMatrix, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveMatrix);
    call.leave64(position, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedPosition);
    call.leave64(orientation, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrientation);
    call.leave64(driveAngles, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedDriveAngles);
    call.leave64(offset, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOffset);
    call.leave64(orthoTimer, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedOrthoTimer);
    call.leave64(self, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedSelf);
    call.leave64(s0, as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedS0);
    f[20] = as<VehicleVehicleUpdatePositionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x190);
    return;
}
TMB_RESUMES(0x1aacd0, 0x1aace0u, 0x1aad48u, 0x1aad60u, 0x1aad70u, 0x1aad7cu, 0x1aad80u, 0x1aad84u, 0x1aadd0u, 0x1aade8u, 0x1aadf8u, 0x1aae38u, 0x1aae68u, 0x1aae7cu, 0x1aae84u, 0x1aae94u, 0x1aaec0u, 0x1aaed8u, 0x1aaf00u, 0x1aaf0cu, 0x1aaf14u, 0x1aaf54u, 0x1aafc8u, 0x1aafdcu, 0x1ab098u, 0x1ab0a4u, 0x1ab0e4u, 0x1ab0e8u, 0x1ab0f8u, 0x1ab0fcu, 0x1ab120u, 0x1ab168u, 0x1ab1acu, 0x1ab1c0u, 0x1ab1c8u, 0x1ab1d8u, 0x1ab1dcu, 0x1ab1ecu, 0x1ab1f0u, 0x1ab1f8u, 0x1ab200u, 0x1ab218u, 0x1ab21cu);
TMB_WAITS(0x1aacd0);
