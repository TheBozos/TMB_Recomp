// TMB decompilation: vehicle, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Vehicle::vehicleDecrementTurbo()
TMB_ROUTINE(0x1aaa58, "vehicleDecrementTurbo__7Vehicle", leaf, v0)
{
    const int8_t value = call.read<int8_t>(call.arg(0) + 0x48bu);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value))) == 0)
    {
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
    }
    else
    {
        const int8_t value2 = call.read<int8_t>(call.arg(0) + 0x489u);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        }
        else
        {
            const float value3 = call.read<float>(call.arg(0) + 0x410u);
            const float value4 = call.read<float>(0x4fa05cu);
            const float f0 = ps2::sub(value3, value4);
            const bool isSet = ps2::less(f0, ps2::value(0x0u));
            call.write<float>(call.arg(0) + 0x410u, f0);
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
                call.write<uint32_t>(call.arg(0) + 0x410u, 0u);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetSwitch = 0x1d4ff8;
    call.move(a1, a0);
    const uint32_t vehicle = call.reg(a1);
    const uint32_t state = call.read<uint32_t>(vehicle + 0x580) - 1;
    call.leave(v0, state < 2);
    if (state >= 2)
        return;
    call.leave(v0, call.read<uint8_t>(vehicle + 0x58c));
    const bool braking = call.reg64(v0) != 0;
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (!braking)
    {
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2034));
        call.leave(a1, 0);
        call.jumpGuest(kSetSwitch);
        return;
    }
    call.leave(v1, 0x1b0000);
    call.leave(v0, call.reg(v0) + 0x1b0000);
    const bool lights = call.read<uint32_t>(call.reg(v0) + 0x4160) != 0;
    call.leave(a0, call.read<uint32_t>(vehicle + 0x2034));
    call.leave(a1, lights ? 2 : 1);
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
    const uint64_t held = call.read<uint64_t>(vehicle + 0x588) & kHeld;
    if (held != 0)
    {
        call.leave64(v0, held);
        call.write<uint32_t>(vehicle + 0x20d0, 0);
    }
    else
    {
        call.leave(v1, call.read<uint32_t>(vehicle + 0x20c8));
        call.leave(v0, call.read<uint32_t>(vehicle + 0x20d0) + call.reg(v1));
        call.write<uint32_t>(vehicle + 0x20d0, call.reg(v0));
    }
    call.leave(a0, vehicle + 0x584);
    call.leave(a1, 0);
    call.leave64(v0, unaligned(vehicle + 0x584));
    call.leave64(v1, unaligned(vehicle + 0x58c));
    call.leave64(t0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + 0x594))));
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + 0x595))));
    store(vehicle + 0x596, call.reg64(v0));
    store(vehicle + 0x59e, call.reg64(v1));
    call.write<uint8_t>(vehicle + 0x5a6, static_cast<uint8_t>(call.reg(t0)));
    call.write<uint8_t>(vehicle + 0x5a7, static_cast<uint8_t>(call.reg(t1)));
    call.leave(a2, 0x12);
    call.tailGuest(kMemset);
}

// void Vehicle::vehicleCheckSMC(void): the vehicle's speed cap for the frame: +0x35c = +0x358 times the constant at
// 0x4f9f54 times +0x560, cut by the difficulty (+0x1edc: 2 times the constant at 0x4f9f58, 3 and up three quarters);
// +0x32c = +0x328 times +0x564, 0 when +0x3e0 is set and +0x1ef8 too; the time at +0x20fc counts on by +0x20c8.
TMB_ROUTINE(0x1a9028, "vehicleCheckSMC__7Vehicle", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kScale = 0x4f9f54, kHard = 0x4f9f58, kThreeQuarters = 0x3f400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0);
    f[2] = call.read<uint32_t>(kScale);
    f[0] = call.read<uint32_t>(vehicle + 0x358);
    f[1] = call.read<uint32_t>(vehicle + 0x560);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    const int32_t difficulty = call.read<int32_t>(vehicle + 0x1edc);
    call.leave(v1, static_cast<uint32_t>(difficulty));
    call.leave(v0, difficulty < 2);
    f[1] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(vehicle + 0x35c, f[1]);
    if (difficulty >= 2)
    {
        call.leave(v0, difficulty < 3);
        f[0] = call.read<uint32_t>(kHard);
        if (difficulty < 3)
            f[0] = bozo::fmul(ctx, f[1], f[0]);
        else
        {
            call.leave(at, kThreeQuarters);
            f[0] = bozo::fmul(ctx, f[1], kThreeQuarters);
        }
        call.write<uint32_t>(vehicle + 0x35c, f[0]);
    }
    f[0] = call.read<uint32_t>(vehicle + 0x328);
    f[1] = call.read<uint32_t>(vehicle + 0x564);
    f[2] = call.read<uint32_t>(vehicle + 0x3e0);
    f[3] = 0;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[3]));
    call.write<uint32_t>(vehicle + 0x32c, f[0]);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(vehicle + 0x1ef8));
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(vehicle + 0x32c, f[3]);
    }
    call.leave(v1, call.read<uint32_t>(vehicle + 0x20c8));
    call.leave(v0, call.read<uint32_t>(vehicle + 0x20fc) + call.reg(v1));
    call.write<uint32_t>(vehicle + 0x20fc, call.reg(v0));
}

// void Vehicle::vehicleCheckStun(void): while stunned (+0x464, counting down by the frame's +0x20c8 to 0), the pad
// flags (18 bytes at +0x584) are cleared (memset) but the first, the value at +0x2c4 zeroed, and the vector at +0x1f0
// set to it (mathfSetFVector, jumped to). s0 the first flag, s1 this.
TMB_ROUTINE(0x1a94c0, "vehicleCheckStun__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kMemset = 0x21d0b8, kSetFVector = 0x1dc008, kCleared = 0x1a9508;
    uint32_t *f = call.ctx->fu;
    if (call.from != kCleared)
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        const uint32_t vehicle = call.reg(s1);
        call.leave(v1, call.read<uint32_t>(vehicle + 0x464));
        if (call.reg64(v1) == 0)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, call.reg(v1) - call.read<uint32_t>(vehicle + 0x20c8));
        call.write<uint32_t>(vehicle + 0x464, call.reg(v0));
        if (static_cast<int32_t>(call.reg(v0)) < 0)
            call.write<uint32_t>(vehicle + 0x464, 0);
        call.leave64(s0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + 0x584))));
        call.leave(a0, vehicle + 0x584);
        call.leave(a1, 0);
        call.leave(a2, 0x12);
        if (call.callGuest(8, kMemset, kCleared))
            return;
    }
    const uint32_t vehicle = call.reg(s1);
    call.write<uint32_t>(vehicle + 0x2c4, 0);
    call.leave(a0, vehicle + 0x1f0);
    call.write<uint8_t>(vehicle + 0x584, static_cast<uint8_t>(call.reg(s0)));
    f[12] = call.read<uint32_t>(vehicle + 0x2c4);
    f[13] = f[12];
    f[14] = f[12];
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCosf = 0x2138b0, kCosine = 0x1aac54;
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
        const uint32_t vehicle = call.reg(s0);
        f[0] = call.read<uint32_t>(vehicle + 0x3e0);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        call.leave(s1, 0);
        if (bozo::fcond(ctx))
            return finish(true);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x1ef8));
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, 1);
            return finish(true);
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + 0x490))));
        if (call.reg64(v0) != 0)
        {
            call.leave(s1, 1);
            return finish(true);
        }
        f[12] = call.read<uint32_t>(vehicle + 0x424);
        if (call.callGuest(8, kCosf, kCosine))
            return;
    }
    const uint32_t vehicle = call.reg(s0);
    f[1] = call.read<uint32_t>(vehicle + 0x284);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        return finish(true);
    }
    f[0] = call.read<uint32_t>(vehicle + 0x360) & 0x7fffffffu;
    f[1] = call.read<uint32_t>(vehicle + 0x424);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        return finish(true);
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + 0x491))));
    if (call.reg64(v0) == 0)
    {
        call.move(v0, s1);
        return finish(false);
    }
    constexpr uint64_t kHeld = 0xff00ff0000ull;
    call.leave64(v1, kHeld);
    call.leave64(v0, call.read<uint64_t>(vehicle + 0x478) & kHeld);
    call.leave(s1, call.reg64(v0) != 0);
    finish(true);
}
TMB_RESUMES(0x1aac08, 0x1aac54u);

// void Vehicle::vehicleSlowDown(float by): the vehicle's speed (+0x2c4) brought toward 0 by a step (at least 0),
// not past it; then its magnitude in +0x2d4 and that over the top speed (+0x320), at most 1, in +0x2cc.
TMB_ROUTINE(0x1ae268, "vehicleSlowDown__7Vehiclef", leaf, none)
{
    enum
    {
        at = 1, a0 = 4
    };
    constexpr uint32_t kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[1]));
    if (bozo::fcond(ctx))
        f[12] = f[1];
    f[0] = call.read<uint32_t>(vehicle + 0x2c4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[0], f[12]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    }
    else
    {
        f[0] = bozo::fadd(ctx, f[0], f[12]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    }
    call.write<uint32_t>(vehicle + 0x2c4, f[0]);
    if (bozo::fcond(ctx))
        call.write<uint32_t>(vehicle + 0x2c4, f[1]);
    f[0] = call.read<uint32_t>(vehicle + 0x2c4) & 0x7fffffffu;
    f[1] = call.read<uint32_t>(vehicle + 0x320);
    call.leave(at, kOne);
    f[2] = kOne;
    f[1] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(vehicle + 0x2d4, f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.write<uint32_t>(vehicle + 0x2cc, f[1]);
    if (bozo::fcond(ctx))
        call.write<uint32_t>(vehicle + 0x2cc, f[2]);
}
// ---- Drafts for decomp/src/vehicle.cpp (append after the existing routines) ----------------------------------------

// void Vehicle::vehicleStunCar(int time): the stun time (+0x464, counted down by vehicleCheckStun) set.
TMB_ROUTINE(0x1af4b8, "vehicleStunCar__7Vehiclei", leaf, none)
{
    call.write<uint32_t>(call.arg(0) + 0x464, call.arg(1));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kQuarter = 0x3e800000, kNearAbove = 0x4fa25c, kNearBelow = 0x4fa260, kRestBelow = 0x4fb4dc;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t vehicle = call.reg(a0), rot = call.reg(a1);
    call.leave(v1, call.read<uint32_t>(vehicle + 0x580));
    call.leave(v0, 3);
    f[1] = call.read<uint32_t>(rot);
    if (call.reg(v1) == 3)
    {
        call.leave(at, kQuarter);
        f[0] = kQuarter;
        f[12] = bozo::fmul(ctx, f[12], f[0]);
    }
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[2]));
    if (bozo::fcond(ctx))
        return;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, f[1], f[12]);
        f[0] = call.read<uint32_t>(kNearAbove);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.write<uint32_t>(rot, f[1]);
        if (bozo::fcond(ctx))
            call.write<uint32_t>(rot, f[2]);
        return;
    }
    f[1] = bozo::fadd(ctx, f[1], f[12]);
    f[0] = call.read<uint32_t>(kNearBelow);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(rot, f[1]);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0x500000);
        f[0] = call.read<uint32_t>(kRestBelow);
        call.write<uint32_t>(rot, f[0]);
    }
}
TMB_WAITS(0x1ad178);

// void Vehicle::vehicleEnable(VehicleTypes type): the vehicle's type (+0x580) set, +0x20e8 and +0x210c cleared; its
// body (the cs at +0x2018) and its second one (+0x201c, when there is one) drawn (hierSetCsDrawMe 1), and then, with
// a second one, its second shadow on (shadow2ndOnOff 1, jumped to). s0 this.
TMB_ROUTINE(0x1a3b98, "vehicleEnable__7Vehicle12VehicleTypes", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kShadow2ndOnOff = 0x15e598, kBodyDrawn = 0x1a3bc0, kSecondDrawn = 0x1a3bd4
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t vehicle = call.reg(s0);
        call.write<uint32_t>(vehicle + 0x580, call.reg(a1));
        call.write<uint32_t>(vehicle + 0x20e8, 0);
        call.leave(a1, 1);
        call.write<uint32_t>(vehicle + 0x210c, 0);
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2018));
        if (call.callGuest(8, kSetCsDrawMe, kBodyDrawn))
            return;
        [[fallthrough]];
    }
    case kBodyDrawn:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x201c));
        if (call.reg64(a0) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kShadow2ndOnOff = 0x15e598, kStopVehicleSounds = 0x16fe90,
        kBodyHidden = 0x1a3c18, kSecondHidden = 0x1a3c2c, kShadowOff = 0x1a3c38
    };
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
        call.leave(a1, 0);
        call.move(s0, a0);
        call.write<uint32_t>(call.reg(s0) + 0x580, 0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2018));
        if (call.callGuest(8, kSetCsDrawMe, kBodyHidden))
            return;
    }
    if (stage <= 1)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x201c));
        second = call.reg64(a0) != 0;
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
    const uint32_t vehicle = call.reg(s0);
    call.leave(v1, call.read<uint32_t>(vehicle + 0x580));
    call.leave(v0, 3);
    if (call.reg(v1) != 3)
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
    const int32_t first = call.read<int32_t>(vehicle + 0x3f8);
    const int32_t second = call.read<int32_t>(vehicle + 0x3fc);
    const int32_t third = call.read<int32_t>(vehicle + 0x400);
    const int32_t fourth = call.read<int32_t>(vehicle + 0x404);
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
    call.leave(a0, call.read<uint32_t>(kTable + (spent << 2)));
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
        const uint32_t vehicle = call.reg(s0);
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + 0x484))));
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(vehicle + 0x243c));
        call.leave(a0, call.read<uint32_t>(vehicle + 0x204c));
        level = call.reg64(v0) != 0 ? 2 : 1;
        call.leave(a1, level);
        if (call.callGuest(8, kSetSwitch, level == 2 ? kOnFirst : kOffFirst))
            return;
    }
    if (stage <= 1)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2050));
        call.leave(a1, level);
        if (call.callGuest(8, kSetSwitch, level == 2 ? kOnSecond : kOffSecond))
            return;
    }
    if (stage <= 2)
    {
        const uint32_t vehicle = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x454));
        call.leave(s1, vehicle + 0x2b1c);
        call.leave(v1, call.read<uint32_t>(vehicle + 0x20c8));
        call.move(a0, s1);
        call.leave(a1, vehicle + 0x1d0);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.write<uint32_t>(vehicle + 0x454, call.reg(v0));
        if (call.callGuest(8, kUpdateShieldSound, kSounded))
            return;
    }
    if (stage <= 3)
    {
        const uint32_t vehicle = call.reg(s0);
        const bool running = call.read<int32_t>(vehicle + 0x454) < 181;
        call.leave(v0, running);
        if (running)
            return finish();
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + 0x48a))));
        call.write<uint32_t>(vehicle + 0x454, 0);
        call.write<uint8_t>(vehicle + 0x484, 0);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 1);
            call.write<uint8_t>(vehicle + 0x48b, 1);
        }
        call.leave(a0, call.read<uint32_t>(vehicle + 0x204c));
        call.leave(a1, 0);
        if (call.callGuest(8, kSetSwitch, kDroppedFirst))
            return;
    }
    if (stage <= 4)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2050));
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
        const uint32_t vehicle = call.reg(s1);
        const bool early = call.read<int32_t>(vehicle + 0x17c0) < 10;
        call.leave(v0, early);
        if (!early)
        {
            call.leave(v0, call.read<uint32_t>(vehicle + 0x20bc));
            call.leave(a2, call.read<uint32_t>(sym::game));
            bool camera = false;
            if (call.reg64(v0) != 0)
            {
                call.leave(a1, call.read<uint32_t>(vehicle + 0x20c0));
                call.leave(a0, call.reg(a1) << 2);
                call.leave(v0, call.reg(a2) + 0x14c0d0 + call.reg(a0));
                const bool few = call.read<int32_t>(call.reg(v0)) < 5;
                call.leave(v1, few);
                camera = !few;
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
                call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + 0x476))));
                if (call.reg64(v0) != 0)
                    call.write<uint8_t>(vehicle + 0x476, 0);
            }
        }
    }
    if (stage <= 1)
    {
        const uint32_t vehicle = call.reg(s1);
        call.leave(a2, call.read<uint32_t>(vehicle + 0x2100));
        if (static_cast<int32_t>(call.reg(a2)) < 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(vehicle + 0x580) - 1);
        const bool inPlay = call.reg(v0) < 2;
        call.leave(v0, inPlay);
        call.leave(v1, call.read<uint32_t>(sym::game));
        if (!inPlay)
            return finish();
        call.leave(v0, 0x155290);
        call.leave(a2, call.reg(a2) << 5);
        call.leave(v1, call.reg(v1) + call.reg(v0));
        call.move(a0, sp);
        call.leave(s0, call.read<uint32_t>(call.reg(v1)));
        call.leave(a1, vehicle + 0x1d0);
        call.leave(s0, call.reg(s0) + call.reg(a2));
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
    if (stage <= 2)
    {
        const uint32_t sp0 = call.sp();
        f[1] = call.read<uint32_t>(call.reg(s1) + 0x394);
        call.move(a1, s0);
        f[0] = call.read<uint32_t>(sp0 + 8);
        call.move(a0, sp);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(sp0 + 8, f[0]);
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
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        call.leave(s1, 0);
        decided = bozo::fcond(ctx);
        if (!decided && call.callGuest(8, kFullDrift, kAsked))
            return;
    }
    else if (call.from != kAsked)
        return;
    if (!decided)
    {
        const uint32_t vehicle = call.reg(s0);
        // Each test below that fails ends the decision (s1 as it is).
        const auto decide = [&]() -> void {
            if (call.reg64(v0) != 0)
                return call.leave(s1, 1);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + 0x491))));
            if (call.reg64(v0) == 0)
                return;
            // f3 the speed ratio, f2 the turn ratio, f4 their bound.
            f[1] = call.read<uint32_t>(vehicle + 0x2d4);
            f[0] = call.read<uint32_t>(vehicle + 0x35c);
            call.leave(at, kMaxRatio);
            f[4] = kMaxRatio;
            f[3] = bozo::fdiv(ctx, f[1], f[0]);
            if (less(f[4], f[3]))
                f[3] = f[4];
            f[0] = call.read<uint32_t>(vehicle + 0x1f8);
            f[1] = call.read<uint32_t>(kTurnScale);
            f[2] = call.read<uint32_t>(vehicle + 0x358);
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            f[0] &= 0x7fffffffu;
            f[2] = bozo::fdiv(ctx, f[0], f[2]);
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
                f[1] = bozo::fadd(ctx, f[3], f[2]);
                f[0] = call.read<uint32_t>(sumMark);
                const bool over = less(f[0], f[1]);
                return over;
            };
            if (past(kDriftTurn, kDriftSum))
                return call.leave(s1, 1);
            if (past(kSlideTurn, kSlideSum))
            {
                call.leave(v0, 1);
                call.write<uint8_t>(vehicle + 0x47d, 1);
            }
        };
        decide();
    }
    {
        const uint32_t vehicle = call.reg(s0);
        call.leave(v0, 1);
        if (call.reg64(s1) != 0)
            call.write<uint8_t>(vehicle + 0x47d, 1);
        else
        {
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(vehicle + 0x474))));
            if (call.reg64(v0) == 0)
                call.write<uint8_t>(vehicle + 0x47d, 0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    bool rearView = call.from == kRearViewAsked;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        call.move(s0, a0);
        if (call.callGuest(8, kOverloadScale, kScaled))
            return;
    }
    else if (call.from != kScaled && !rearView)
        return;
    const uint32_t vehicle = call.reg(s0);
    if (!rearView)
    {
        call.leave(v0, call.read<uint32_t>(vehicle + 0x20bc));
        f[20] = f[0];
        if (call.reg64(v0) != 0)
        {
            call.leave(v1, call.read<uint32_t>(vehicle + 0x20c0));
            call.leave(v0, call.read<uint32_t>(vehicle + 0x2018));
            call.leave(a0, call.read<uint8_t>(vehicle + 0x20c0));
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.write<uint8_t>(call.reg(v0) + 0x9c, static_cast<uint8_t>(call.reg(a0)));
            call.leave(v1, call.read<uint32_t>(vehicle + 0x20c0));
            call.leave(a1, call.read<uint32_t>(sym::game));
            if (call.reg64(v1) == 0)
            {
                if (call.callGuest(8, kRearViewMode, kRearViewAsked))
                    return;
                rearView = true;
            }
        }
        else
            call.leave(a1, call.read<uint32_t>(sym::game));
    }
    if (rearView)
    {
        const bool on = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (on)
        {
            call.leave(v1, call.read<uint32_t>(vehicle + 0x2018));
            call.write<uint8_t>(call.reg(v1) + 0x9d, 1);
        }
        call.leave(a1, call.read<uint32_t>(sym::game));
    }
    // Which rise applies: the full one when the mode is 4 or game + 0x1b3db8 is 3 or more.
    call.leave(v0, call.reg(a1) + 0x1a8000);
    call.leave(a0, 4);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
    bool full = call.reg(v1) == 4;
    call.leave(v0, 0x1b0000);
    if (!full)
    {
        call.leave(v0, call.reg(a1) + 0x1b0000);
        const bool small = call.read<int32_t>(call.reg(v0) + 0x3db8) < 3;
        call.leave(v1, small);
        full = !small;
    }
    f[0] = call.read<uint32_t>(full ? kRiseOver : kRiseSmallOver);
    const bool rise = less(f[0], f[20]);
    call.leave(a0, call.read<uint32_t>(vehicle + 0x2018));
    const uint32_t klod = call.reg(a0) + 0x94;
    if (rise)
    {
        const uint32_t most = full ? kEight : kFour;
        f[1] = call.read<uint32_t>(full ? kRise : kRiseSmall);
        f[0] = call.read<uint32_t>(klod);
        call.leave(at, most);
        f[2] = most;
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.write<uint32_t>(klod, f[0]);
    }
    else
    {
        call.leave(at, kOne);
        f[2] = kOne;
        f[1] = call.read<uint32_t>(klod);
        if (!less(f[2], f[1]))
            return finish();
        f[0] = call.read<uint32_t>(kFall);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
        call.write<uint32_t>(klod, f[0]);
    }
    if (bozo::fcond(ctx)) // past the bound: held at it
        call.write<uint32_t>(klod, f[2]);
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
    call.leave(v0, call.read<uint32_t>(vehicle + 0x20a8));
    call.leave(v1, 0x160);
    f[2] = call.read<uint32_t>(vehicle + 0x2d4);
    if (call.reg(v0) == 0x160)
    {
        call.leave(v1, call.read<uint32_t>(vehicle + 0x2470));
        call.leave(v0, 2);
        if (call.reg(v1) == 2)
        {
            call.leave(v0, 1);
            call.write<uint8_t>(vehicle + 0x495, 1);
            call.write<uint8_t>(vehicle + 0x589, 1);
            call.write<uint32_t>(vehicle + 0x2e0, f[2]);
        }
    }
    call.leave64(v0, call.read<uint64_t>(vehicle + 0x588) & kPressed);
    call.leave(v1, 1);
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(vehicle + 0x2e0, f[2]);
        call.write<uint8_t>(vehicle + 0x495, 0);
        return;
    }
    const uint32_t first = call.read<uint8_t>(vehicle + 0x588);
    call.leave(v0, first < 0x65);
    if (first == 1 || first >= 0x65)
    {
        f[1] = call.read<uint32_t>(vehicle + 0x2c4);
        f[0] = 0;
        if (less(f[1], f[0]))
        {
            call.write<uint32_t>(vehicle + 0x2e0, f[2]);
            call.write<uint8_t>(vehicle + 0x495, 1);
            call.write<uint8_t>(vehicle + 0x589, 1);
            return;
        }
    }
    f[0] = call.read<uint32_t>(kSlowSpeed);
    if (!less(f[2], f[0]))
    {
        call.write<uint32_t>(vehicle + 0x2e0, f[2]);
        call.write<uint8_t>(vehicle + 0x495, 0);
        return;
    }
    call.leave(v0, signedByte(0x47c));
    f[1] = f[2];
    if (call.reg64(v0) != 0)
        call.write<uint32_t>(vehicle + 0x2e0, f[2]); // f0 stays the slow speed
    else
    {
        f[1] = call.read<uint32_t>(vehicle + 0x2e0);
        f[0] = call.read<uint32_t>(vehicle + 0x314);
        if (less(f[1], f[0]))
        {
            // A byte reads "held" at 2..100: +0x588 decides, or +0x58a when +0x588 is under 2.
            call.leave(v1, call.read<uint8_t>(vehicle + 0x588));
            bool grow;
            if (call.reg(v1) < 2)
            {
                call.leave(v0, 1);
                call.leave(v1, call.read<uint8_t>(vehicle + 0x58a));
                call.leave(v0, call.reg(v1) < 2);
                if (call.reg64(v0) != 0)
                    grow = true;
                else
                {
                    call.leave(v0, call.reg(v1) < 0x65);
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
                f[0] = call.read<uint32_t>(vehicle + 0x304);
                f[0] = bozo::fadd(ctx, f[1], f[0]);
                f[1] = f[0];
                call.write<uint32_t>(vehicle + 0x2e0, f[0]);
            }
            else
            {
                call.write<uint32_t>(vehicle + 0x2e0, 0);
                f[1] = call.read<uint32_t>(vehicle + 0x2e0);
            }
        }
        f[0] = call.read<uint32_t>(kSlipLimit);
    }
    const bool slipping = less(f[0], f[1]);
    call.leave(v0, 1);
    if (slipping)
        call.write<uint8_t>(vehicle + 0x495, 1);
    const bool lost = call.read<int8_t>(vehicle + 0x495) != 0;
    call.leave(v0, 1);
    if (lost)
        call.write<uint8_t>(vehicle + 0x589, 1);
}
TMB_WAITS(0x1a9548);
