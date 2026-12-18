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
