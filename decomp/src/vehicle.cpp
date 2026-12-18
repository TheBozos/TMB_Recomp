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
        f[20] = call.read<uint32_t>(call.sp() + 0x60);
        call.close64(0x70, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    const auto target = [&] { return call.read<uint32_t>(sym::game) + call.reg(s2); };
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
        call.write<uint32_t>(call.sp() + 0x60, f[20]);
        const uint32_t tanker = call.arg(0), game = call.read<uint32_t>(sym::game);
        call.move(a1, a0);
        call.leave(v0, 0x150560);
        call.leave(a0, game);
        f[0] = call.read<uint32_t>(kSlow);
        f[1] = call.read<uint32_t>(kDrop);
        call.leave(t0, game + 0x150560);
        call.write<uint32_t>(tanker + 0x408, f[0]);
        call.leave(v1, static_cast<int32_t>(call.read<uint32_t>(tanker + 0x440)) < 121);
        call.write<uint32_t>(tanker + 0x394, f[1]);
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
        call.write<uint32_t>(tanker + 0x440, kTimer);
        call.move(a0, s1);
        if (call.callGuest(8, kExplodeSound, kSounded))
            return;
    }
sounded:
    call.leave(v0, target());
    call.move(a0, s1);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x3500) + 0x10);
    if (call.callGuest(8, kManhatDist, kMeasured))
        return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
        return finish();
    call.leave(a0, call.read<uint32_t>(sym::game));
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
        f[0] = call.read<uint32_t>(call.read<uint32_t>(keeper + 0x3500) + 0x10);
        call.write<uint32_t>(stack, f[0]);
        f[0] = call.read<uint32_t>(call.read<uint32_t>(keeper + 0x3500) + 0x14);
        call.write<uint32_t>(stack + 4, f[0]);
        const uint32_t hit = call.read<uint32_t>(keeper + 0x3500);
        call.leave(v0, hit);
        call.write<uint32_t>(info + 8, 1);
        f[0] = call.read<uint32_t>(hit + 0x18);
        call.write<uint32_t>(info, stack);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(stack + 8, f[0]);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    {
        const uint32_t keeper = target();
        call.move(a1, s0);
        call.leave(a0, call.read<uint32_t>(sym::interactives));
        call.leave(a2, kHit);
        call.leave(a3, 0);
        call.leave(v0, call.read<uint32_t>(keeper + 0x3500));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.leave(t0, (call.read<uint32_t>(call.reg(v1)) >> 7) & 0x7ff);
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
    {
        const bool midget = call.read<uint32_t>(call.reg(s0) + 0x580) == kMidget;
        call.leave(v0, call.read<uint32_t>(sym::midgetSkidMarks));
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
    call.leave(a0, call.reg(s0) + 0x2140);
    call.move(a1, s0);
    if (call.callGuest(8, kUpdateLauncher, kLauncher))
        return;
launcher:
    {
        const uint32_t vehicle = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x2114));
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(vehicle + 0x20dc, 0);
        else
        {
            call.leave(v1, call.read<uint32_t>(vehicle + 0x20c8));
            call.leave(v0, call.read<uint32_t>(vehicle + 0x20dc) + call.reg(v1));
            call.write<uint32_t>(vehicle + 0x20dc, call.reg(v0));
        }
        const bool hidden = call.read<int8_t>(vehicle + 0x487) != 0;
        call.leave(v0, call.read<uint32_t>(sym::midgetSkidMarks));
        if (hidden)
            goto lateMarks;
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a0, game);
        call.leave(s5, call.read<uint32_t>(vehicle + 0x20a8));
        call.leave(s4, vehicle + 0x1d0);
        call.leave(v1, game + 0x150000);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4b0));
        call.leave(s2, 0);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
        {
            call.leave(v0, call.read<uint32_t>(sym::midgetSkidMarks));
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
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s1, call.reg(s1) + kHudSize);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kHud))
            return;
        goto hud;
    }
    call.leave(v0, call.read<uint32_t>(sym::midgetSkidMarks));
lateMarks:
    // v0 holds midgetSkidMarks here.
    {
        const bool marks = call.reg64(v0) != 0;
        call.leave(v0, kMidget);
        if (marks)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
            if (call.reg64(v1) != call.reg64(v0))
            {
                call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2104));
                goto spawned;
            }
            call.move(a0, s0);
            if (call.callGuest(8, kSkidmarks, kMarkedLate))
                return;
        }
    }
markedLate:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2104));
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
        f[3] = call.read<uint32_t>(kTurnScale);
        call.move(s1, a0);
        call.move(s0, a1);
        f[0] = call.read<uint32_t>(vehicle + 0x310);
        f[2] = call.read<uint32_t>(vehicle + 0x300);
        f[0] = bozo::fmul(ctx, f[0], f[3]);
        f[1] = call.read<uint32_t>(vehicle + 0x330);
        f[3] = call.read<uint32_t>(vehicle + 0x340);
        f[4] = call.read<uint32_t>(vehicle + 0x354);
        f[12] = call.read<uint32_t>(vehicle + 0x370);
        f[13] = call.read<uint32_t>(vehicle + 0x3bc);
        call.write<uint32_t>(vehicle + 0x304, f[2]);
        call.write<uint32_t>(vehicle + 0x334, f[1]);
        call.write<uint32_t>(vehicle + 0x314, f[0]);
        call.write<uint32_t>(vehicle + 0x33c, f[3]);
        call.write<uint32_t>(vehicle + 0x350, f[4]);
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
    }
angle:
    call.write<uint32_t>(call.reg(s1) + 0x36c, f[0]);
    if (call.callGuest(8, kUpdateRate, kRate))
        return;
rate:
    {
        const uint32_t vehicle = call.reg(s1);
        call.move(v1, v0);
        bool scale = false;
        if (call.reg64(s0) == 0)
        {
            const bool none = call.reg64(v1) == 0;
            call.leave(v0, 60);
            scale = !none && call.reg64(v1) != call.reg64(v0);
        }
        if (scale)
        {
            f[1] = bozo::ps2f::fromInt(call.reg(v1));
            draa_vehicleFloat(call, 0, kOne);
            f[8] = bozo::ps2f::fromInt(call.read<uint32_t>(vehicle + 0x430));
            draa_vehicleFloat(call, 2, kSixty);
            f[3] = call.read<uint32_t>(vehicle + 0x304);
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            f[4] = call.read<uint32_t>(vehicle + 0x334);
            f[7] = call.read<uint32_t>(vehicle + 0x33c);
            f[3] = bozo::fmul(ctx, f[3], f[2]);
            f[6] = call.read<uint32_t>(vehicle + 0x350);
            f[4] = bozo::fmul(ctx, f[4], f[2]);
            f[5] = call.read<uint32_t>(vehicle + 0x2c4);
            f[7] = bozo::fmul(ctx, f[7], f[2]);
            f[1] = call.read<uint32_t>(vehicle + 0x1f8);
            f[6] = bozo::fmul(ctx, f[6], f[2]);
            f[5] = bozo::fmul(ctx, f[5], f[8]);
            f[1] = bozo::fmul(ctx, f[1], f[8]);
            f[3] = bozo::fmul(ctx, f[3], f[0]);
            f[4] = bozo::fmul(ctx, f[4], f[0]);
            f[1] = bozo::fmul(ctx, f[1], f[0]);
            f[7] = bozo::fmul(ctx, f[7], f[0]);
            call.write<uint32_t>(vehicle + 0x304, f[3]);
            f[6] = bozo::fmul(ctx, f[6], f[0]);
            call.write<uint32_t>(vehicle + 0x334, f[4]);
            f[5] = bozo::fmul(ctx, f[5], f[0]);
            call.write<uint32_t>(vehicle + 0x1f8, f[1]);
            call.write<uint32_t>(vehicle + 0x33c, f[7]);
            call.write<uint32_t>(vehicle + 0x350, f[6]);
            call.write<uint32_t>(vehicle + 0x2c4, f[5]);
        }
        draa_vehicleFloat(call, 3, kFour);
        f[0] = call.read<uint32_t>(vehicle + 0x304);
        f[6] = call.read<uint32_t>(vehicle + 0x3e8);
        f[0] = bozo::fmul(ctx, f[0], f[3]);
        f[1] = call.read<uint32_t>(vehicle + 0x314);
        f[4] = call.read<uint32_t>(vehicle + 0x334);
        f[5] = call.read<uint32_t>(vehicle + 0x348);
        f[1] = bozo::fmul(ctx, f[1], f[6]);
        f[0] = bozo::fmul(ctx, f[0], f[6]);
        f[2] = call.read<uint32_t>(kTurnBoost);
        f[5] = bozo::fmul(ctx, f[5], f[3]);
        draa_vehicleFloat(call, 7, kOneAndQuarter);
        f[4] = bozo::fmul(ctx, f[4], f[3]);
        call.write<uint32_t>(vehicle + 0x314, f[1]);
        f[2] = bozo::fmul(ctx, f[1], f[2]);
        call.write<uint32_t>(vehicle + 0x308, f[0]);
        f[0] = bozo::fadd(ctx, f[0], f[0]);
        call.write<uint32_t>(vehicle + 0x430, call.reg(v1));
        f[4] = bozo::fmul(ctx, f[4], f[6]);
        f[5] = bozo::fmul(ctx, f[5], f[6]);
        call.write<uint32_t>(vehicle + 0x318, f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[7]);
        call.write<uint32_t>(vehicle + 0x30c, f[0]);
        call.write<uint32_t>(vehicle + 0x338, f[4]);
        call.write<uint32_t>(vehicle + 0x34c, f[5]);
        call.write<uint32_t>(vehicle + 0x320, f[1]);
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
        call.move(s0, a0);
        call.write<uint32_t>(call.sp(), vehicle + 0x1d0);
        call.leave(fp, 0);
        call.leave(v0, vehicle + 0xd0);
        call.leave(s6, vehicle + 0x203c);
        call.leave(s7, 0);
        call.leave(s5, vehicle + 0x2c50);
        call.leave(s4, vehicle + 0x2cd0);
        call.leave(s2, vehicle + 0x2cf0);
        call.move(s3, s6);
        call.write<uint32_t>(call.sp() + 4, call.reg(v0));
        call.leave(v1, call.read<uint8_t>(vehicle + 0x58b));
    }
turbo:
    {
        const uint32_t vehicle = call.reg(s0);
        bool on = call.reg64(v1) != 0;
        if (on)
        {
            f[1] = call.read<uint32_t>(vehicle + 0x410);
            f[0] = call.read<uint32_t>(kMinSpeed);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            on = bozo::fcond(ctx);
        }
        if (on)
        {
            call.leave(v0, call.read<uint32_t>(vehicle + 0x2110));
            on = call.reg64(v0) != 0;
        }
        if (!on)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s2)));
            call.leave(s1, kNone);
            call.leave(v0, call.reg(s6) + call.reg(s7));
            if (call.reg64(a0) == call.reg64(s1))
                goto switchOff;
            if (call.callGuest(8, kKillFx, kKilled))
                return;
            goto killed;
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s3)));
        call.leave(v0, kNone);
        if (call.reg64(a0) == 0)
            goto next;
        call.leave(v1, call.read<uint32_t>(call.reg(s2)));
        call.leave(a2, kTurboFx);
        if (call.reg64(v1) != call.reg64(v0))
            goto switchOn;
        draa_vehicleFloat(call, 12, kOne);
        call.leave(a0, call.read<uint32_t>(call.sp()));
        call.move(a3, s4);
        f[13] = 0;
        call.move(t0, s5);
        call.leave(a1, call.read<uint32_t>(call.sp() + 4));
        call.leave(t1, 0);
        if (call.callGuest(8, kCreateFx, kCreated))
            return;
    }
created:
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(s3)));
switchOn:
    if (call.reg64(a0) == 0)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(s0) + 0x58b));
        goto next;
    }
    call.leave(v0, call.read<uint8_t>(call.reg(a0) + 8));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(s0) + 0x58b));
        goto next;
    }
    call.leave(a1, 1);
    goto setSwitch;
killed:
    call.write<uint32_t>(call.reg(s2), call.reg(s1));
    call.leave(v0, call.reg(s6) + call.reg(s7));
switchOff:
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(a0) == 0)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(s0) + 0x58b));
        goto next;
    }
    call.leave(v0, call.read<uint8_t>(call.reg(a0) + 8));
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
        goto switched;
setSwitch:
    if (call.callGuest(8, kSetSwitch, kSwitched))
        return;
switched:
    call.leave(v1, call.read<uint8_t>(call.reg(s0) + 0x58b));
next:
    call.leave(fp, call.reg(fp) + 1);
    call.leave(s2, call.reg(s2) + 4);
    call.leave(s7, call.reg(s7) + 4);
    call.leave(s5, call.reg(s5) + 0x40);
    call.leave(s4, call.reg(s4) + 0x10);
    call.leave(v0, static_cast<int64_t>(call.reg64(fp)) < 2);
    call.leave(s3, call.reg(s3) + 4);
    if (call.reg64(v0) != 0)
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto restore = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto flag = [&](uint32_t offset) {
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(call.reg(s0) + offset))));
        return call.reg64(v0) != 0;
    };
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    // The fire put out: +0x460 and +0x485 cleared, the effect killed.
    const auto putOut = [&](uint32_t site) {
        const uint32_t vehicle = call.reg(s0);
        call.write<uint32_t>(vehicle + 0x460, 0);
        call.write<uint8_t>(vehicle + 0x485, 0);
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2b14));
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
    {
        const bool burning = flag(0x485);
        call.leave(s1, call.reg(s0) + 0x2b18);
        if (!burning)
            return restore();
    }
    call.leave(a1, call.reg(s0) + 0x1d0);
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateSound, kSounded))
        return;
sounded:
    if (!flag(0x48b))
        goto timed;
    call.leave(v1, 0xffff00);
    call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x488) & 0xffff00ull);
    if (call.reg64(v0) != 0)
        goto timed;
    call.leave(a0, 0);
    call.leave(a1, 30);
    if (call.callGuest(8, kRand, kRolled))
        return;
rolled:
    if (call.reg64(v0) != 0)
        goto timed;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3f4);
    draa_vehicleFloat(call, 1, kOne);
    if (!less(f[1], f[0]) || flag(0x475))
        goto timed;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x3f4, f[0]);
timed:
    {
        const uint32_t vehicle = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x460));
        call.leave(v1, call.read<uint32_t>(vehicle + 0x20c8));
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, static_cast<int32_t>(call.reg(v0)) < 301);
        call.write<uint32_t>(vehicle + 0x460, call.reg(v0));
        if (call.reg64(a0) != 0 && !flag(0x484))
        {
            call.leave(v0, call.read<uint8_t>(vehicle + 0x58b));
            goto boosting;
        }
    }
    if (putOut(kKilled))
        return;
killed:
    call.leave(v0, kNone);
    call.move(a0, s1);
    call.write<uint32_t>(call.reg(s0) + 0x2b14, kNone);
    if (call.callGuest(8, kTerminateSound, kSilenced))
        return;
silenced:
    call.leave(v0, call.read<uint8_t>(call.reg(s0) + 0x58b));
boosting:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) == 0)
        return restore();
    {
        const uint32_t vehicle = call.reg(s0);
        f[0] = call.read<uint32_t>(vehicle + 0x410);
        draa_vehicleFloat(call, 1, kTwoAndHalf);
        if (!less(f[1], f[0]) && !flag(0x48e))
            return restore();
        if (flag(0x48b) && !flag(0x489))
        {
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            call.write<uint32_t>(vehicle + 0x410, f[0]);
        }
        f[1] = 0;
        if (less(f[0], f[1]))
            call.write<uint32_t>(vehicle + 0x410, f[1]);
    }
    if (putOut(kKilledLast))
        return;
killedLast:
    call.leave(v0, kNone);
    call.move(a0, s1);
    call.write<uint32_t>(call.reg(s0) + 0x2b14, kNone);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x40);
        call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    // One part's value written and its switch turned off.
    const auto part = [&](int valueReg, uint32_t valueOffset, uint32_t switchOffset, uint32_t site) {
        call.write<uint32_t>(call.reg(s1) + valueOffset, call.reg(valueReg));
        call.leave(a1, 0);
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + switchOffset));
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
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(a1, 0);
    call.leave(a2, 0x10);
    call.move(s1, a0);
    f[20] = f[12];
    call.move(a0, sp);
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    {
        const uint32_t vehicle = call.reg(s1);
        f[2] = call.read<uint32_t>(vehicle + 0x3f4);
        f[1] = call.read<uint32_t>(vehicle + 0x3f0);
        draa_vehicleFloat(call, 0, kOne);
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[2]));
        call.write<uint32_t>(call.sp() + 4, f[0]);
        if (bozo::fcond(ctx)) // full already
            return finish();
        f[0] = bozo::fmul(ctx, f[1], f[20]);
        f[0] = bozo::fadd(ctx, f[2], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.write<uint32_t>(vehicle + 0x3f4, f[0]);
        if (bozo::fcond(ctx))
            call.write<uint32_t>(vehicle + 0x3f4, f[1]);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x2068));
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, call.read<uint32_t>(vehicle + 0x20a8));
            goto boss;
        }
        f[12] = call.read<uint32_t>(vehicle + 0x3f4);
        if (call.callGuest(8, kCeilf, kRounded))
            return;
    }
rounded:
    {
        const uint32_t vehicle = call.reg(s1);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(a2, f[1]);
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2068));
        call.leave(t0, call.read<uint32_t>(vehicle + 0x20a4));
        call.move(a1, sp);
        call.leave(a3, 0);
        call.leave(t1, vehicle + 0x1d0);
        call.leave(t2, vehicle + 0x220);
        if (call.callGuest(8, kVehicleTakeHit, kTold))
            return;
    }
told:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
boss:
    call.leave(v0, kBoss);
    if (call.reg64(v1) != call.reg64(v0))
        return finish();
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(v0))
        return finish();
    {
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v0, 0x1a8000);
        call.leave(a1, 4);
        call.leave(a0, game + 0x1a8000);
        call.leave(v1, call.read<uint32_t>(game + 0x1ae650));
        const bool mode4 = call.reg64(v1) == call.reg64(a1);
        call.leave(v0, 0x23);
        if (!mode4)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2058));
            call.write<uint32_t>(call.reg(s1) + 0x3f8, 0x23);
            call.leave(a1, 0);
            if (call.callGuest(8, kSetSwitch, kFirst))
                return;
            goto first;
        }
        call.leave(v0, 0x64);
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2058));
        call.write<uint32_t>(call.reg(s1) + 0x3f8, 0x64);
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
    const auto field = [&](uint32_t offset) { return call.reg(s0) + offset; };
    const auto cloaked = [&] {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(field(0x487)))));
    };
    // Each body model's +0xc: shown when rand()'s low 16 bits are under 0x7fff.
    const auto flicker = [&] {
        call.leave64(v0, call.reg64(v0) & 0xffff);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < kFlicker);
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
        call.leave(s1, 1);
        call.write<uint32_t>(field(0x458), 0);
        call.move(a0, s0);
        call.write<uint32_t>(field(0x45c), 0);
        call.leave(a1, 1);
        call.write<uint8_t>(field(0x487), 0);
        call.write<uint8_t>(call.reg(v1) + 0xc, 1);
        call.leave(v0, call.read<uint32_t>(field(0x201c)));
        call.write<uint8_t>(call.reg(v0) + 0xc, 1);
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
            call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(s1)));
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
    if (call.reg64(v0) == 0)
        goto sound;
    call.leave(v1, call.read<uint32_t>(field(0x45c)));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave(v1, call.read<uint32_t>(field(0x2018)));
        call.move(a0, s0);
        call.leave(a1, 0);
        call.write<uint8_t>(call.reg(v1) + 0xc, 0);
        call.leave(v0, call.read<uint32_t>(field(0x201c)));
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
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
        call.write<uint8_t>(call.reg(v1) + 0xc, 1);
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(field(0x2018)));
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    }
    if (call.callGuest(8, kRand, kSecondDrawn))
        return;
secondDrawn:
    if (flicker())
    {
        call.leave(v1, call.read<uint32_t>(field(0x201c)));
        call.move(a0, s0);
        call.leave(a1, 1);
        call.write<uint8_t>(call.reg(v1) + 0xc, 1);
        if (call.callGuest(8, kShadow, kSecondShown))
            return;
    }
    else
    {
        call.leave(v0, call.read<uint32_t>(field(0x201c)));
        call.move(a0, s0);
        call.leave(a1, 0);
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
        if (call.callGuest(8, kShadow, kSecondHidden))
            return;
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
    const auto field = [&](uint32_t offset) { return call.reg(s1) + offset; };
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto savedRa = [&] { call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50)); };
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
    call.leave(v0, 1);
    call.move(s1, a0);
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
    call.leave(v0, kTanker);
    call.leave(s4, kNone);
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(field(0x248c)));
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
    }
    call.leave(s2, field(0x203c));
    call.leave(s0, field(0x2cf0));
    call.leave(s3, 1);
effect:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(a0) != call.reg64(s4))
    {
        if (call.callGuest(8, kKillFx, kFxKilled))
            return;
    fxKilled:
        call.write<uint32_t>(call.reg(s0), call.reg(s4));
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s2)));
    if (call.reg64(a0) != 0)
    {
        call.leave(v0, call.read<uint8_t>(call.reg(a0) + 8));
        if (call.reg64(v0) != 0)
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
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(s0, kGameHigh);
    call.leave(v1, 1);
    call.leave(a2, call.reg(a1) + kGameHigh);
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x3db8));
    {
        const bool single = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0x1a0000);
        if (!single)
        {
            call.leave(a0, 4);
            call.leave(v0, call.reg(a1) + 0x1a8000);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
            savedRa();
            if (call.reg64(v1) != call.reg64(a0))
                return finish();
        }
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x3db0));
    call.leave(v0, 0x14);
    {
        const bool skip = call.reg64(v1) == call.reg64(v0);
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
    call.leave(a2, 1);
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 5));
    call.leave(t0, 0);
    call.leave(a1, call.reg(a1) + 0x1e);
    if (call.callGuest(8, kAddMessage, kMessaged))
        return;
messaged:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, call.reg(a0) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x3dd0));
    call.leave(v1, static_cast<int64_t>(call.reg64(a1)) < 2);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFodderLeftTurnSignal = 0x12b678, kFodderRightTurnSignal = 0x12b710, kTerminateFlameSound = 0x17a070, kHierSetSwitch = 0x1d4ff8, kParticleKillFx = 0x1e70b0, kFirstOff = 0x1aee84, kSecondOff = 0x1aee98, kThirdOff = 0x1aeeac, kLeftSignalOff = 0x1aeec0, kLeftOff = 0x1aeecc, kRightSignalOff = 0x1aeee0, kRightOff = 0x1aeeec, kModePartOne = 0x1aef40, kModePartTwo = 0x1aef54, kModePartThree = 0x1aef64, kModePartFour = 0x1aef74, kPartOne = 0x1aef8c, kPartTwo = 0x1aefa4, kPartThree = 0x1aefb4, kPartFour = 0x1aefc4, kFxKilled = 0x1aefe0
    };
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
    call.leave(v0, 3);
    call.move(s1, a0);
    call.write<uint8_t>(call.reg(s1) + 0x475, 0);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3f0);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.write<uint32_t>(call.reg(s1) + 0x3f4, f[0]);
    call.write<uint8_t>(call.reg(s1) + 0x478, 0);
    if (call.reg64(v1) != call.reg64(v0))
        goto rightOff;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2028));
    call.write<uint32_t>(call.reg(s1) + 0x2090, 0);
    if (call.reg64(a0) == 0)
        goto firstOff;
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kFirstOff)) return;
firstOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x202c));
    if (call.reg64(a0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2030));
        goto third;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kSecondOff)) return;
secondOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2030));
third:
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2034));
        goto signals;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kThirdOff)) return;
thirdOff:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2034));
signals:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto leftOff;
    call.leave(a1, 0);
    if (call.callGuest(8, kFodderLeftTurnSignal, kLeftSignalOff)) return;
leftSignalOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2034));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kLeftOff)) return;
leftOff:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2038));
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto rightOff;
    call.leave(a1, 0);
    if (call.callGuest(8, kFodderRightTurnSignal, kRightSignalOff)) return;
rightSignalOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2038));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kRightOff)) return;
rightOff:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(v0, 0x1e0);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x485))));
        goto fire;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x485))));
        goto fire;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 4);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x6650));
    call.leave(v0, 0x23);
    if (call.reg64(v1) != call.reg64(a1))
        goto otherMode;
    call.leave(v0, 0x64);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2058));
    call.write<uint32_t>(call.reg(s1) + 0x3f8, call.reg(v0));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kModePartOne)) return;
modePartOne:
    call.leave(s0, 0x4b);
    call.write<uint32_t>(call.reg(s1) + 0x3fc, call.reg(s0));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x205c));
    if (call.callGuest(8, kHierSetSwitch, kModePartTwo)) return;
modePartTwo:
    call.write<uint32_t>(call.reg(s1) + 0x400, call.reg(s0));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2060));
    if (call.callGuest(8, kHierSetSwitch, kModePartThree)) return;
modePartThree:
    call.write<uint32_t>(call.reg(s1) + 0x404, call.reg(s0));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2064));
    if (call.callGuest(8, kHierSetSwitch, kModePartFour)) return;
modePartFour:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x485))));
    goto fire;
otherMode:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2058));
    call.write<uint32_t>(call.reg(s1) + 0x3f8, call.reg(v0));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kPartOne)) return;
partOne:
    call.leave(s0, 0x19);
    call.leave(v0, 5);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x205c));
    call.write<uint32_t>(call.reg(s1) + 0x3fc, call.reg(v0));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kPartTwo)) return;
partTwo:
    call.write<uint32_t>(call.reg(s1) + 0x400, call.reg(s0));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2060));
    if (call.callGuest(8, kHierSetSwitch, kPartThree)) return;
partThree:
    call.write<uint32_t>(call.reg(s1) + 0x404, call.reg(s0));
    call.leave(a1, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2064));
    if (call.callGuest(8, kHierSetSwitch, kPartFour)) return;
partFour:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x485))));
fire:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) == 0)
        goto done;
    call.write<uint32_t>(call.reg(s1) + 0x460, 0);
    call.write<uint8_t>(call.reg(s1) + 0x485, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2b14));
    if (call.callGuest(8, kParticleKillFx, kFxKilled)) return;
fxKilled:
    call.leave(v0, 0xffffffff);
    call.leave(a0, call.reg(s1) + 0x2b18);
    call.write<uint32_t>(call.reg(s1) + 0x2b14, call.reg(v0));
    finish();
    call.jumpGuest(kTerminateFlameSound);
    return;
done:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kEased = 0x1aa73c, kLevelled = 0x1aa7cc, kFollowed = 0x1aa808
    };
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
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x20, f[20]);
    call.leave(a0, call.read<uint8_t>((call.reg(s0) + 0x58f)));
    if (call.reg64(a0) != 0)
    {
        call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58f)));
        goto inputs;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x590)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x587))));
        goto rate;
    }
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58f)));
inputs:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) == 0)
        goto full;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x590)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x587))));
        goto rate;
    }
full:
    call.leave(v0, 0x7f);
    if (call.reg64(v1) != 0)
        goto fullCheck;
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x590)));
    if (call.reg64(v1) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x587))));
        goto rate;
    }
fullCheck:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x587))));
        goto rate;
    }
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x587, call.reg(v0));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x587))));
rate:
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x350);
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x418);
    if (call.reg64(v0) == 0)
        goto noFull;
    f[13] = bozo::fadd(ctx, f[13], f[13]);
    goto pitchUp;
noFull:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x58f)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
pitchUp:
    call.leave64(v0, call.reg64(a0) & 0xffull);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x590)));
        goto pitchDown;
    }
    call.leave(v1, call.read<uint8_t>((call.reg(s0) + 0x58f)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) != 0)
        goto followUp;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.read<uint32_t>(0x4fa014); // 0.00787402f
    f[0] = bozo::fmul(ctx, f[0], f[13]);
    f[13] = bozo::fmul(ctx, f[0], f[1]);
followUp:
    f[15] = call.read<uint32_t>(0x4fa018); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x1f0);
    goto follow;
pitchDown:
    call.move(v1, v0);
    if (call.reg64(v0) == 0)
        goto noInput;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v0) != 0)
    {
        f[13] = f[13] ^ 0x80000000;
        goto followDown;
    }
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.read<uint32_t>(0x4fa01c); // 0.00787402f
    f[0] = bozo::fmul(ctx, f[0], f[13]);
    f[13] = bozo::fmul(ctx, f[0], f[1]);
    f[13] = f[13] ^ 0x80000000;
followDown:
    f[15] = call.read<uint32_t>(0x4fa020); // 0.0001f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x1f0);
    goto follow;
noInput:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3e0);
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x1f0);
    if (!bozo::fcond(ctx))
        goto inAir;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    if (bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0xe8);
        goto levelRead;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[14] = call.reg(at);
    f[15] = call.read<uint32_t>(0x4fa024); // 0.001f
    f[13] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    f[1] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
    call.write<uint32_t>(call.reg(s0) + 0x1f0, f[1]);
    if (!bozo::fcond(ctx))
        goto negative;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x34c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
     goto snap;
negative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0xe8);
        goto levelRead;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x34c);
    f[0] = f[0] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
snap:
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x1f0, f[20]);
        goto level;
    }
level:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0xe8);
levelRead:
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (bozo::fcond(ctx))
        goto doneNoWrite;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2130));
    if (call.reg64(v0) == 0)
        goto ease;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20bc));
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restore;
    }
ease:
    f[14] = call.read<uint32_t>(0x4fa028); // 0.01f
    f[15] = call.read<uint32_t>(0x4fa02c); // 0.005f
     if (call.callGuest(8, kSmoothEasyIn, kLevelled)) return;
levelled:
    call.write<uint32_t>(call.reg(s0) + 0xe8, f[0]);
    goto done;
inAir:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[20]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (bozo::fcond(ctx))
        goto doneNoWrite;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1ef8));
    if (call.reg64(v0) != 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restore;
    }
    call.leave(at, 0x3e800000); // 0.25f
    f[14] = call.reg(at);
    f[13] = f[20];
    f[15] = call.read<uint32_t>(0x4fa030); // 0.001f
follow:
     if (call.callGuest(8, kSmoothEasyIn, kFollowed)) return;
followed:
    call.write<uint32_t>(call.reg(s0) + 0x1f0, f[0]);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
doneNoWrite:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
restore:
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleShouldBeDrifting = 0x1aaaa0, kBoundFAngle = 0x1bffc8, kMathfMulMatrix = 0x1da318, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kSmoothEasyInAngle = 0x1ee258, kPrint = 0x21d1c8, kCopied = 0x1aa888, kTurnSet = 0x1aa8a0, kTurnMade = 0x1aa8ac, kTurned = 0x1aa8bc, kDonePrinted = 0x1aa8c8, kStartPrinted = 0x1aa914, kBounded = 0x1aa970, kRolled = 0x1aa9d0, kDrifting = 0x1aaa20
    };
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
    call.write<uint32_t>(call.sp() + 0xf0, f[20]);
    call.move(s3, a0);
    call.write<uint32_t>(call.sp() + 0x100, f[22]);
    call.write<uint32_t>(call.sp() + 0xf8, f[21]);
    f[20] = 0;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    f[21] = f[20];
    if (!bozo::fcond(ctx))
        goto inAir;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x490))));
    f[22] = call.read<uint32_t>(0x4fa034); // 0.01f
    call.write<uint8_t>(call.reg(s3) + 0x474, 0);
    if (call.reg64(v0) == 0)
        goto upright;
    call.leave(s1, call.sp() + 0x40);
    call.leave(s2, call.reg(s3) + 0xd0);
    call.write<uint8_t>(call.reg(s3) + 0x490, 0);
    call.move(a0, s1);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfCopyMatrix, kCopied)) return;
copied:
    call.leave(s0, call.sp() + 0x80);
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
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x1900);
    if (call.callGuest(8, kPrint, kDonePrinted)) return;
donePrinted:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2130));
    goto easeCheckRead;
upright:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0xf8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s3) + 0x2dc);
        goto aim;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x491))));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2130));
        goto easeCheckRead;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s3) + 0x58f)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2130));
        goto easeCheckRead;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(s3) + 0x590)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2130));
        goto easeCheckRead;
    }
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x1918);
    if (call.callGuest(8, kPrint, kStartPrinted)) return;
startPrinted:
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s3) + 0x434, 0);
    call.write<uint8_t>(call.reg(s3) + 0x490, call.reg(v1));
    call.write<uint32_t>(call.reg(s3) + 0x438, 0);
    goto easeCheck;
aim:
    f[1] = call.read<uint32_t>(0x4fa03c); // 1.0472f
    f[21] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[21]));
    if (!bozo::fcond(ctx))
        goto aimLow;
    f[21] = f[1];
    goto rate;
aimLow:
    f[0] = call.read<uint32_t>(0x4fa040); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    if (bozo::fcond(ctx))
    {
        f[21] = f[0];
        goto rate;
    }
rate:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x548);
    call.leave(a0, call.sp() + 0x90);
    f[0] = bozo::fsub(ctx, f[21], f[0]);
    call.write<uint32_t>(call.sp() + 0x90, f[0]);
    if (call.callGuest(8, kBoundFAngle, kBounded)) return;
bounded:
    f[0] = call.read<uint32_t>(call.sp() + 0x90);
    f[3] = call.read<uint32_t>(0x4fa044); // 0.07f
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = call.read<uint32_t>(0x4fa048); // 1.0472f
    f[2] = call.read<uint32_t>(0x4fa04c); // 0.08f
    f[4] = call.read<uint32_t>(0x4fa050); // 0.01f
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[22] = bozo::fsub(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[4]));
    if (bozo::fcond(ctx))
    {
        f[22] = f[4];
        goto easeCheck;
    }
easeCheck:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2130));
easeCheckRead:
    if (call.reg64(v0) == 0)
    {
        f[12] = call.read<uint32_t>(call.reg(s3) + 0x548);
        goto ease;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20bc));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xe0));
    if (call.reg64(v0) != 0)
        goto restore;
    f[12] = call.read<uint32_t>(call.reg(s3) + 0x548);
ease:
    f[13] = f[21];
    f[15] = call.read<uint32_t>(0x4fa054); // 0.0001f
    f[14] = f[22];
    if (call.callGuest(8, kSmoothEasyInAngle, kRolled)) return;
rolled:
    call.write<uint32_t>(call.reg(s3) + 0x548, f[0]);
    goto done;
inAir:
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x1f4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x474))));
        goto drift;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef8));
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        goto decayed;
    }
    f[0] = call.read<uint32_t>(0x4fa058); // 0.98f
    f[0] = bozo::fmul(ctx, f[1], f[0]);
decayed:
    call.write<uint32_t>(call.reg(s3) + 0x1f4, f[0]);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x474))));
drift:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xe0));
    if (call.reg64(v0) != 0)
        goto restore;
    call.move(a0, s3);
    if (call.callGuest(8, kVehicleShouldBeDrifting, kDrifting)) return;
drifting:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    call.write<uint8_t>(call.reg(s3) + 0x474, call.reg(v0));
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xe0));
restore:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0xa0));
    f[22] = call.read<uint32_t>(call.sp() + 0x100);
    f[21] = call.read<uint32_t>(call.sp() + 0xf8);
    f[20] = call.read<uint32_t>(call.sp() + 0xf0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShadowRestoreVp = 0x15e320, kTerminateShieldSound = 0x172318, kTerminateFlameSound = 0x17a070, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHierSetSwitch = 0x1d4ff8, kParticleKillFx = 0x1e70b0, kFirstHandle = 0x1a8054, kFirstFrame = 0x1a8060, kFirstOff = 0x1a806c, kSecondOff = 0x1a8080, kSecondHandle = 0x1a8098, kSecondFrame = 0x1a80a4, kFireKilled = 0x1a80cc, kFireSilenced = 0x1a80dc, kFirstFxKilled = 0x1a80e8, kSecondFxKilled = 0x1a80f4, kShieldOff = 0x1a8114, kShieldOff2 = 0x1a8120, kShieldSilenced = 0x1a8128, kThirdFxKilled = 0x1a8154, kAnimationHandle = 0x1a8178, kAnimationFrame = 0x1a8184, kHandle30 = 0x1a81a8, kFrame30 = 0x1a81b4, kHandle31 = 0x1a81cc, kFrame31 = 0x1a81d8, kShadowRestored = 0x1a820c, kAnimation = 0x1a8160
    };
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
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x483))));
    call.leave(a3, 0);
    if (call.reg64(v0) == 0)
        goto fire;
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.move(a0, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    f[20] = 0;
    call.leave(a1, call.reg(a1) + 0xe);
    if (call.callGuest(8, kAnimationGetHandle, kFirstHandle)) return;
firstHandle:
    call.move(a0, sp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kFirstFrame)) return;
firstFrame:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2044));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kFirstOff)) return;
firstOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2048));
    if (call.reg64(a0) == 0)
    {
        call.write<uint32_t>(call.reg(s1) + 0x448, 0);
        goto animationsCleared;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kSecondOff)) return;
secondOff:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.move(a0, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(a3, 1);
    call.leave(a1, call.reg(a1) + 0xe);
    if (call.callGuest(8, kAnimationGetHandle, kSecondHandle)) return;
secondHandle:
    f[12] = f[20];
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kSecondFrame)) return;
secondFrame:
    call.write<uint32_t>(call.reg(s1) + 0x448, 0);
animationsCleared:
    call.write<uint32_t>(call.reg(s1) + 0x44c, 0);
    call.write<uint8_t>(call.reg(s1) + 0x483, 0);
fire:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x485))));
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1d18));
        goto effects;
    }
    call.write<uint32_t>(call.reg(s1) + 0x460, 0);
    call.write<uint8_t>(call.reg(s1) + 0x485, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2b14));
    if (call.callGuest(8, kParticleKillFx, kFireKilled)) return;
fireKilled:
    call.leave(v0, 0xffffffff);
    call.leave(a0, call.reg(s1) + 0x2b18);
    call.write<uint32_t>(call.reg(s1) + 0x2b14, call.reg(v0));
    if (call.callGuest(8, kTerminateFlameSound, kFireSilenced)) return;
fireSilenced:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1d18));
effects:
    call.leave(s0, 0xffffffff);
    if (call.callGuest(8, kParticleKillFx, kFirstFxKilled)) return;
firstFxKilled:
    call.write<uint32_t>(call.reg(s1) + 0x1d18, call.reg(s0));
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x1e08));
    if (call.callGuest(8, kParticleKillFx, kSecondFxKilled)) return;
secondFxKilled:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x484))));
    call.write<uint32_t>(call.reg(s1) + 0x1e08, call.reg(s0));
    if (call.reg64(v0) == 0)
        goto shieldDone;
    call.write<uint32_t>(call.reg(s1) + 0x454, 0);
    call.leave(a1, 0);
    call.write<uint8_t>(call.reg(s1) + 0x484, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x204c));
    if (call.callGuest(8, kHierSetSwitch, kShieldOff)) return;
shieldOff:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2050));
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kShieldOff2)) return;
shieldOff2:
    call.leave(a0, call.reg(s1) + 0x2b1c);
    if (call.callGuest(8, kTerminateShieldSound, kShieldSilenced)) return;
shieldSilenced:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x48a))));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s1) + 0x458, 0);
        goto rest;
    }
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s1) + 0x48b, call.reg(v0));
shieldDone:
    call.write<uint32_t>(call.reg(s1) + 0x458, 0);
rest:
    call.leave(s0, 0);
    call.write<uint32_t>(call.reg(s1) + 0x45c, 0);
    call.write<uint8_t>(call.reg(s1) + 0x487, 0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2b10));
    if (call.callGuest(8, kParticleKillFx, kThirdFxKilled)) return;
thirdFxKilled:
    call.leave(v0, 0xffffffff);
    call.write<uint32_t>(call.reg(s1) + 0x2b10, call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
animation:
    call.move(a3, s0);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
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
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAnimation)) return;
        goto animation;
    }
    call.move(a0, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(a3, 0x1e);
    f[20] = 0;
    call.leave(a1, call.reg(a1) + 6);
    if (call.callGuest(8, kAnimationGetHandle, kHandle30)) return;
handle30:
    call.move(a0, sp);
    f[12] = f[20];
    if (call.callGuest(8, kAnimationSetToFrame, kFrame30)) return;
frame30:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.move(a0, sp);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(a3, 0x1f);
    call.leave(a1, call.reg(a1) + 6);
    if (call.callGuest(8, kAnimationGetHandle, kHandle31)) return;
handle31:
    f[12] = f[20];
    call.move(a0, sp);
    if (call.callGuest(8, kAnimationSetToFrame, kFrame31)) return;
frame31:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) != call.reg64(v0))
        goto done;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    if (call.reg64(v1) == 0)
    {
        call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
        goto doneTwo;
    }
    call.move(a0, s1);
    if (call.callGuest(8, kShadowRestoreVp, kShadowRestored)) return;
shadowRestored:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
done:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
doneTwo:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kTimerGetFieldCount = 0x1f6a48, kSinf = 0x213aa0, kCounted = 0x1abb84, kSwung = 0x1abbec, kPushed = 0x1abc18, kRateEased = 0x1abc34, kSwingSine = 0x1abc94, kStraightened = 0x1abcc8, kEased = 0x1abd18, kSine = 0x1abd30, kTransformed = 0x1abd60
    };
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
    call.move(s0, a0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x48f))));
    call.leave(v1, 0);
    if (call.reg64(v0) == 0)
        goto notPeeling;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x318);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x530);
        goto fast;
    }
    if (call.reg64(a1) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x491))));
        goto swing;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x364);
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x2cc);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x574, 0);
    call.write<uint32_t>(call.reg(s0) + 0x538, 0);
    call.write<uint32_t>(call.reg(s0) + 0x534, 0);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x540, f[1]);
    if (call.callGuest(8, kTimerGetFieldCount, kCounted)) return;
counted:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) == 0)
        goto swingLeft;
    f[0] = call.read<uint32_t>(0x4fa0b8); // 0.174533f
    call.write<uint32_t>(call.reg(s0) + 0x53c, f[0]);
    goto swingRead;
swingLeft:
    f[0] = call.read<uint32_t>(0x4fa0bc); // -0.174533f
    call.write<uint32_t>(call.reg(s0) + 0x53c, f[0]);
swingRead:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x491))));
swing:
    if (call.reg64(v0) == 0)
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x538);
        goto rock;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x1f8);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x534);
    if (!bozo::fcond(ctx))
        goto swingNegative;
    f[13] = call.read<uint32_t>(0x4fa0c0); // 1.5708f
     goto swingEase;
swingNegative:
    f[13] = call.read<uint32_t>(0x4fa0c4); // -1.5708f
swingEase:
    f[14] = call.read<uint32_t>(0x4fa0c8); // 0.02f
    f[15] = call.read<uint32_t>(0x4fa0cc); // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kSwung)) return;
swung:
    call.write<uint32_t>(call.reg(s0) + 0x534, f[0]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x540);
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x364);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[13]));
    if (!bozo::fcond(ctx))
        goto decayRead;
    f[14] = call.read<uint32_t>(0x4fa0d0); // 0.04f
    f[15] = call.read<uint32_t>(0x4fa0d4); // 0.001f
    f[12] = f[1];
    if (call.callGuest(8, kSmoothEasyIn, kPushed)) return;
pushed:
    f[1] = f[0];
    call.write<uint32_t>(call.reg(s0) + 0x540, f[0]);
    goto decayRead;
rock:
    f[14] = call.read<uint32_t>(0x4fa0d8); // 0.02f
    f[15] = call.read<uint32_t>(0x4fa0dc); // 0.0001f
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x53c);
    if (call.callGuest(8, kSmoothEasyIn, kRateEased)) return;
rateEased:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x20c8);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x538, f[0]);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x534);
    f[3] = call.read<uint32_t>(0x4fa0e0); // 1.5708f
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
    call.write<uint32_t>(call.reg(s0) + 0x534, f[2]);
    if (!bozo::fcond(ctx))
        goto rockLow;
    call.write<uint32_t>(call.reg(s0) + 0x534, f[3]);
    goto decay;
rockLow:
    f[0] = call.read<uint32_t>(0x4fa0e4); // -1.5708f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x534, f[0]);
        goto decay;
    }
decay:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x540);
decayRead:
    f[0] = call.read<uint32_t>(0x4fa0e8); // 0.99f
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x534);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x540, f[0]);
    if (call.callGuest(8, kSinf, kSwingSine)) return;
swingSine:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x540);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    goto eased;
fast:
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
    call.leave(v1, 1);
    if (bozo::fcond(ctx))
        goto apply;
    f[14] = call.read<uint32_t>(0x4fa0ec); // 0.04f
    f[15] = call.read<uint32_t>(0x4fa0f0); // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngle, kStraightened)) return;
straightened:
    call.write<uint32_t>(call.reg(s0) + 0x530, f[0]);
    goto changed;
notPeeling:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x530);
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
    if (bozo::fcond(ctx))
        goto apply;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1ef8));
    if (call.reg64(v0) == 0)
        goto easeOut;
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[12], f[0]);
    goto eased;
easeOut:
    f[14] = call.read<uint32_t>(0x4fa0f4); // 0.08f
    f[15] = call.read<uint32_t>(0x4fa0f8); // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    call.write<uint32_t>(call.reg(s0) + 0x530, f[0]);
changed:
    call.leave(v1, 1);
apply:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v1) == 0)
        goto done;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x530);
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3b0);
    f[0] = f[0] ^ 0x80000000;
    f[2] = call.read<uint32_t>(0x4fa0fc); // 1.8f
    call.leave(a0, call.reg(s0) + 0xd0);
    call.write<uint32_t>(call.sp() + 4, 0);
    call.move(a1, sp);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    call.write<uint32_t>(call.sp() + 8, 0);
    call.leave(a2, call.reg(s0) + 0x520);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kTransform, kTransformed)) return;
transformed:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x574));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20c8));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x574, call.reg(v0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
done:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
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
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisSlideVehicle = 0x11a260, kTireInitJump = 0x18ad58, kTransform = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfMatrixFromNormal = 0x1dbef0, kTransformed = 0x1af120, kMatrixMade = 0x1af134, kTransformedByNormal = 0x1af148, kNormalized = 0x1af16c, kJumped = 0x1af258, kDirNormalized = 0x1af2d4, kSlid = 0x1af2f0, kTire = 0x1af1a0
    };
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
    call.move(s2, a1);
    call.move(s6, a3);
    call.write<uint32_t>(call.sp() + 0x100, f[22]);
    call.write<uint32_t>(call.sp() + 0xf8, f[21]);
    call.write<uint32_t>(call.sp() + 0xf0, f[20]);
    if (call.reg64(s6) == 0)
        goto unscaled;
    f[1] = call.reg(s4);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(0x4fa29c); // 0.0075f
    f[20] = bozo::fmul(ctx, f[1], f[0]);
    goto frame;
unscaled:
    f[20] = call.reg(s4);
    f[20] = bozo::ps2f::fromInt(f[20]);
frame:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1790));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    call.leave(s0, call.sp() + 0x40);
    if (call.reg64(v0) == 0)
        goto byNormal;
    call.leave(a0, call.reg(s3) + 0xd0);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kTransformed)) return;
transformed:
    f[1] = call.read<uint32_t>(call.sp() + 0x40);
    goto flatten;
byNormal:
    call.move(a0, sp);
    call.leave(a1, call.reg(s3) + 0xe0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixMade)) return;
matrixMade:
    call.leave(s0, call.sp() + 0x40);
    call.move(a0, sp);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kTransformedByNormal)) return;
transformedByNormal:
    f[1] = call.read<uint32_t>(call.sp() + 0x40);
flatten:
    call.move(a0, s0);
    f[0] = call.read<uint32_t>(call.sp() + 0x44);
    call.move(a1, a0);
    f[1] = f[1] ^ 0x80000000;
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x40, f[1]);
    call.write<uint32_t>(call.sp() + 0x44, f[0]);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    f[1] = call.read<uint32_t>(call.sp() + 0x48);
    f[0] = call.read<uint32_t>(0x4fa2a0); // 0.4f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.sp() + 0x48, 0);
        goto tires;
    }
tires:
    f[22] = call.read<uint32_t>(0x4fa2a4); // 0.1f
    call.leave(s0, 0);
    f[21] = 0;
    call.leave(s5, static_cast<int64_t>(call.reg64(s4)) < 51);
    call.leave(fp, 1);
    call.leave(s1, call.reg(s3) + 0x1a90);
    call.leave(s7, 2);
tire:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto nextTire;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
    if (call.reg64(s0) == call.reg64(fp))
        goto corner1;
    if (call.reg64(v0) == 0)
        goto upperCorners;
    f[1] = call.read<uint32_t>(call.sp() + 0x40);
    if (call.reg64(s0) == 0)
        goto corner0;
    f[0] = call.read<uint32_t>(call.sp() + 0x44);
    goto negateX;
upperCorners:
    f[1] = call.read<uint32_t>(call.sp() + 0x40);
    if (call.reg64(s0) == call.reg64(s7))
        goto corner2;
    f[0] = call.read<uint32_t>(call.sp() + 0x44);
    goto negateX;
corner0:
    f[0] = call.read<uint32_t>(call.sp() + 0x40);
    f[1] = call.read<uint32_t>(call.sp() + 0x44);
    f[0] = f[0] ^ 0x80000000;
    f[1] = bozo::fmul(ctx, f[20], f[1]);
    f[12] = bozo::fmul(ctx, f[20], f[0]);
    f[12] = bozo::fadd(ctx, f[12], f[1]);
    goto addZ;
corner1:
    f[1] = call.read<uint32_t>(call.sp() + 0x40);
    f[0] = call.read<uint32_t>(call.sp() + 0x44);
    goto sum;
corner2:
    f[0] = call.read<uint32_t>(call.sp() + 0x44);
    goto negateY;
negateX:
    f[1] = f[1] ^ 0x80000000;
negateY:
    f[0] = f[0] ^ 0x80000000;
sum:
    f[12] = bozo::fmul(ctx, f[20], f[1]);
    f[0] = bozo::fmul(ctx, f[20], f[0]);
    f[12] = bozo::fadd(ctx, f[12], f[0]);
addZ:
    f[0] = call.read<uint32_t>(call.sp() + 0x48);
    f[0] = bozo::fmul(ctx, f[20], f[0]);
    f[12] = bozo::fadd(ctx, f[12], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[12]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s0, call.reg(s0) + 1);
        goto nextTire;
    }
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x64);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[21]));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto jumped;
    call.move(a1, s0);
    if (call.callGuest(8, kTireInitJump, kJumped)) return;
jumped:
    call.leave(s0, call.reg(s0) + 1);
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
        call.leave64(s4, call.reg64(v0));
    if (call.reg64(s6) == 0)
        goto slid;
    f[0] = call.read<uint32_t>(call.reg(s2));
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s2) + 8);
        goto slide;
    }
    f[0] = call.read<uint32_t>(call.reg(s2) + 4);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto done;
    f[0] = call.read<uint32_t>(call.reg(s2) + 8);
slide:
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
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
slid:
    call.leave(v0, 1);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xe0));
    call.write<uint32_t>(call.reg(s3) + 0x1ef4, call.reg(v0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x50));
    f[22] = call.read<uint32_t>(call.sp() + 0x100);
    f[21] = call.read<uint32_t>(call.sp() + 0xf8);
    f[20] = call.read<uint32_t>(call.sp() + 0xf0);
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1af088, 0x1af120u, 0x1af134u, 0x1af148u, 0x1af16cu, 0x1af1a0u, 0x1af258u, 0x1af2d4u, 0x1af2f0u);
