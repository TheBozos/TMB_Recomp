// TMB decompilation: animChan, the animation channels: the straight-line routines (first written by
// tools/tmb_decomp_simple.py from the lifted ones: reads and writes by name, the registers the original leaves at the
// end) and the keyframe search written by hand.
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// animationSetChain(R11_animHandleT0)
TMB_ROUTINE(0x1bdc18, "animationSetChain__FR11_animHandleT0", leaf, none)
{

}

// float evaluateBetweenKeyframes(_animkey *key, float t): the key's cubic at t - key->time, by Horner's rule
// (_animkey: time 0, then the coefficients a 4, b 8, c 0xc, d 0x10).
TMB_ROUTINE(0x1beb48, "evaluateBetweenKeyframes__FP8_animkeyf", leaf, f0)
{
    const uint32_t key = call.arg(0);
    const float dt = ps2::sub(call.farg(0), call.read<float>(key));
    const float a = call.read<float>(key + 0x4u), b = call.read<float>(key + 0x8u);
    const float c = call.read<float>(key + 0xcu), d = call.read<float>(key + 0x10u);
    const float ab = ps2::add(ps2::mul(dt, a), b);
    const float abc = ps2::add(ps2::mul(dt, ab), c);
    const float cubic = ps2::mul(dt, abc);
    call.retFloat(ps2::add(cubic, d));

    // The registers the original leaves.
    call.leaveF(1, abc);
    call.leaveF(2, b);
    call.leaveF(3, c);
    call.leaveF(12, cubic);
}

// animationCalculatePlayTime(_animHandle &)
TMB_ROUTINE(0x1bdde8, "animationCalculatePlayTime__FR11_animHandle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(value);
        call.retBits(0u);

        // The registers the original leaves.
        call.leaveFBits(0, 0u);
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
        const float value3 = call.read<float>(value2 + 0x1cu);
        const bool isSet = ps2::equal(value3, ps2::value(0x0u));
        const int32_t value4 = call.read<int32_t>(value2 + 0x4u);
        if (isSet)
        {
            call.ret(value4);
            call.retBits(0u);

            // The registers the original leaves.
            call.leaveFBits(0, 0u);
            call.leaveF(2, value3);
            call.leaveCondition(isSet);
        }
        else
        {
            const float value5 = call.read<float>(value4 + 0x4u);
            const float f2 = ps2::abs(value3);
            const float value6 = call.read<float>(value4 + 0x8u);
            const float f1 = ps2::sub(value6, value5);
            const float f0 = ps2::div(f1, f2);
            call.ret(value4);
            call.retFloat(f0);

            // The registers the original leaves.
            call.leaveF(0, f0);
            call.leaveF(1, f1);
            call.leaveF(2, f2);
            call.leaveCondition(isSet);
        }
    }
}

// animationLoop(_animHandle &, bool)
TMB_ROUTINE(0x1be2c0, "animationLoop__FR11_animHandleb", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(value);
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
        call.write<int8_t>(value2 + 0x29u, static_cast<int8_t>(call.arg(1)));
        call.ret(value2);
    }
}

// animationGetDirection(_animHandle &)
TMB_ROUTINE(0x1be5f0, "animationGetDirection__FR11_animHandle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(1u);
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
        const float value3 = call.read<float>(value2 + 0x1cu);
        const bool isSet = ps2::less(value3, ps2::value(0x0u));
        if (isSet)
        {
            call.ret(0u);
            call.retFloat(value3);

            // The registers the original leaves.
            call.leave(3, value2); // v1
            call.leaveF(0, value3);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(1u);
            call.retFloat(value3);

            // The registers the original leaves.
            call.leave(3, value2); // v1
            call.leaveF(0, value3);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
    }
}

// animationGetLastFrame(_animHandle &)
TMB_ROUTINE(0x1be628, "animationGetLastFrame__FR11_animHandle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        const int16_t value2 = call.read<int16_t>(call.arg(0) + 0x8u);
        const int32_t value3 = call.read<int32_t>(value + 0x20u);
        const int32_t value4 = call.read<int32_t>((value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        const float value5 = call.read<float>(value4 + 0x8u);
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(value5);

        // The registers the original leaves.
        call.leave(3, (value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, value4); // a0
        call.leaveF(0, value5);
    }
}

// animationIsRunning(_animHandle &)
TMB_ROUTINE(0x1be660, "animationIsRunning__FR11_animHandle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
        const uint8_t value3 = call.read<uint8_t>(value2 + 0x28u);
        const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(value3))));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, value2); // v1
    }
}

// animationSetTotalRunTime(_animHandle &, float)
TMB_ROUTINE(0x1be680, "animationSetTotalRunTime__FR11_animHandlef", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        const int16_t value2 = call.read<int16_t>(call.arg(0) + 0x8u);
        const int32_t value3 = call.read<int32_t>(value + 0x20u);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x4u);
        const int32_t value5 = call.read<int32_t>((value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        const float value6 = call.read<float>(value5 + 0x4u);
        const float value7 = call.read<float>(value5 + 0x8u);
        const float f0 = ps2::sub(value7, value6);
        const float f0_2 = ps2::div(call.farg(0), f0);
        call.write<float>(value4 + 0x1cu, f0_2);
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, value5); // a0
        call.leave(5, value4); // a1
        call.leaveF(0, f0_2);
        call.leaveF(1, value6);
    }
}

// animationGetTotalRunTime(_animHandle &)
TMB_ROUTINE(0x1be6c0, "animationGetTotalRunTime__FR11_animHandle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        const int16_t value2 = call.read<int16_t>(call.arg(0) + 0x8u);
        const int32_t value3 = call.read<int32_t>(value + 0x20u);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x4u);
        const int32_t value5 = call.read<int32_t>((value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        const float value6 = call.read<float>(value4 + 0x1cu);
        const float value7 = call.read<float>(value5 + 0x4u);
        const float value8 = call.read<float>(value5 + 0x8u);
        const float f0 = ps2::sub(value8, value7);
        const float f0_2 = ps2::mul(value6, f0);
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, value5); // a0
        call.leave(5, value4); // a1
        call.leaveF(0, f0_2);
        call.leaveF(1, value7);
        call.leaveF(2, value6);
    }
}

// animationGetFrameAtPercent(_animHandle &, float)
TMB_ROUTINE(0x1be708, "animationGetFrameAtPercent__FR11_animHandlef", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.retBits(0xbf800000u);

        // The registers the original leaves.
        call.leave(1, 0xbf800000u); // at
        call.leave(3, value); // v1
    }
    else
    {
        const int16_t value2 = call.read<int16_t>(call.arg(0) + 0x8u);
        const int32_t value3 = call.read<int32_t>(value + 0x20u);
        const int32_t value4 = call.read<int32_t>((value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        const float value5 = call.read<float>(value4 + 0x4u);
        const float value6 = call.read<float>(value4 + 0x8u);
        const float f0 = ps2::sub(value6, value5);
        const float f0_2 = ps2::mul(f0, call.farg(0));
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(1, 0xbf800000u); // at
        call.leave(3, (value3 + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, value4); // a0
        call.leaveF(0, f0_2);
        call.leaveF(1, value5);
    }
}

// animationSetIterations(_animHandle &, unsigned short)
TMB_ROUTINE(0x1be748, "animationSetIterations__FR11_animHandleUs", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(value);

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffffu)); // a1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
        call.write<int16_t>(value2 + 0x2au, static_cast<int16_t>((call.arg(1) & 0xffffu)));
        call.ret(value2);

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffffu)); // a1
    }
}

// bool findCurrentKeyframe(_animchannel *channel, float t, float, unsigned short *current): moves *current to the
// keyframe whose span holds t (keyframes of 20 bytes from channel + 8, each starting with its time; their count, a
// short, at channel + 0). One step forward or back from where it was, else a bisection; false past either end.
TMB_ROUTINE(0x1bea20, "findCurrentKeyframe__FP12_animchannelffPUs", calls, v0)
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    enum : uint32_t
    {
        kFound = 0x1bea80, kOutside = 0x1bea90, kBisect = 0x1beaf0
    };
    constexpr uint32_t kKeyframe = 20;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t current = call.arg(1);
    // The time of keyframe `index` in f0: the offset in register `offset`, the address in v0.
    const auto keyTime = [&](int offset, uint32_t index, uint32_t keys) {
        call.leave(offset, static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, index, call.reg(a3))));
        call.leave(v0, call.reg(offset) + keys);
        f[0] = call.read<uint32_t>(call.reg(v0));
    };
    const auto compare = [&](bool c) {
        bozo::fcompare(ctx, c);
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case kFound: goto found;
    case kOutside: goto outside;
    case kBisect: goto bisect;
    default: break;
    }

    call.leave(v1, call.read<uint16_t>(current));
    call.leave(a3, kKeyframe);
    call.leave(t3, call.arg(0) + 8);
    call.leave(a2, call.reg(v1) + 1);
    keyTime(t0, call.reg(a2), call.reg(t3));
    call.move(t2, t3);
    if (compare(bozo::ps2f::lt(f[0], f[12])))
    {
        // Past the next keyframe: in the span after it, or past the end.
        const int32_t count = call.read<int16_t>(call.arg(0));
        call.leave(a0, static_cast<uint32_t>(count));
        const bool before = static_cast<int32_t>(call.reg(v1)) < count - 2;
        call.leave(v0, call.reg(v1) + 2);
        if (!before)
            return call.ret(0);
        keyTime(t0, call.reg(v0), call.reg(t3));
        const bool within = compare(bozo::ps2f::le(f[12], f[0]));
        call.leave(a0, call.reg(a0) - 1);
        if (!within)
        {
            call.move(t0, a2);
            goto bisect; // between the next keyframe and the last
        }
        call.write<uint16_t>(current, static_cast<uint16_t>(call.reg(a2)));
        return call.ret(1);
    }
    // Before the next keyframe: in the current span, the one before it, or before the start.
    keyTime(a0, call.reg(v1), call.reg(t3));
    if (!compare(bozo::ps2f::lt(f[12], f[0])))
    {
        if (call.checkpoint(32, kFound))
            return;
        goto found;
    }
    {
        const bool first = static_cast<int32_t>(call.reg(v1)) <= 0;
        call.leave(a0, call.reg(v1) - 1);
        if (first)
        {
            if (call.checkpoint(32, kOutside))
                return;
            goto outside;
        }
    }
    keyTime(a2, call.reg(a0), call.reg(t3));
    if (compare(bozo::ps2f::le(f[0], f[12])))
    {
        call.write<uint16_t>(current, static_cast<uint16_t>(call.reg(a0)));
        if (call.checkpoint(32, kFound))
            return;
        goto found;
    }
    // Between the first keyframe and the current one.
    call.move(a0, v1);
    call.leave(t0, 0);
    call.leave(v1, 0);
    call.leave(a2, 1);

bisect:
    // Between keyframes v1 (low) and a0 (high): a2 = v1 + 1 is the next to look at; t0 the low end of the next halving.
    call.leave(a3, kKeyframe);
    keyTime(t1, call.reg(a2), call.reg(t2));
    if (compare(bozo::ps2f::lt(f[0], f[12])))
        call.move(t0, v1);
    else
    {
        call.leave(a0, static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a3))));
        call.leave(v0, call.reg(a0) + call.reg(t3));
        f[0] = call.read<uint32_t>(call.reg(v0));
        const bool after = compare(bozo::ps2f::lt(f[12], f[0]));
        call.move(a0, v1);
        if (!after)
        {
            call.write<uint16_t>(current, static_cast<uint16_t>(call.reg(v1)));
            if (call.checkpoint(32, kFound))
                return;
            goto found;
        }
    }
    call.leave(v0, call.reg(t0) + call.reg(a0));
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
    call.leave(a2, call.reg(v1) + 1);
    if (call.checkpoint(32, kBisect))
        return;
    goto bisect;

found:
    return call.ret(1);
outside:
    return call.ret(0);
}
TMB_RESUMES(0x1bea20, 0x1bea80u, 0x1bea90u, 0x1beaf0u);

// float animationGetCurrentTime(_animHandle &handle): the animation's time: its start (+0x18) plus its rate (+0x1c)
// times the fields since it started (+0x14; a running one, +0x28, counts from timerGetFieldCount, its start moved up
// to now if now is earlier; a stopped one keeps the count at +0x14). 0 with no animation. s0 the handle.
TMB_ROUTINE(0x1bdd58, "animationGetCurrentTime__FR11_animHandle", calls, f0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTimerGetFieldCount = 0x1f6a48, kCounted = 0x1bdd90;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCounted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        f[0] = 0;
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        if (call.reg64(v0) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0x28));
        if (call.reg64(v0) == 0)
        {
            // Stopped: the fields counted when it stopped.
            f[0] = call.read<uint32_t>(call.reg(v1) + 0x1c);
            f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(call.reg(v1) + 0x14));
            goto time;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kCounted))
            return;
    }
    {
        const uint32_t animation = call.read<uint32_t>(call.reg(s0) + 4);
        call.leave(v1, animation);
        call.move(a0, v0);
        const int32_t now = static_cast<int32_t>(call.reg(a0));
        const bool early = now < call.read<int32_t>(animation + 0x14);
        if (early)
            call.write<int32_t>(animation + 0x14, now);
        call.leave(v0, static_cast<uint32_t>(now) - call.read<uint32_t>(animation + 0x14));
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[1] = call.read<uint32_t>(animation + 0x1c);
    }
time:
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::fadd(ctx, f[1], call.read<uint32_t>(call.reg(v1) + 0x18));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1bdd58, 0x1bdd90u);

// void animationCheckDirty(_animCharInstance *instance, _animtransform *transform): marks the transform's
// rotation dirty (bit 2 of the doubleword at +0xc0) when any of its three rotation channels (shorts at +0x12, +0x14,
// +0x16; negative for none) is set in the instance's dirty bits (+8, a bit per channel), and its translation (bit 1)
// for the three at +0x18, +0x1a, +0x1c. Registers as the original leaves them.
TMB_ROUTINE(0x1be768, "animationCheckDirty__FP17_animCharInstanceP14_animtransform", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    call.move(a2, a1);
    call.move(t0, a0);
    const uint32_t transform = call.reg(a2), instance = call.reg(t0);
    // One channel's dirty bit, or 0 for none (a0 set only after the first of a group).
    const auto channel = [&](uint32_t offset, bool first) -> uint32_t {
        const uint32_t shifted = static_cast<uint32_t>(call.read<uint16_t>(transform + offset)) << 16;
        const int32_t number = static_cast<int32_t>(shifted) >> 16;
        call.leave(v0, shifted);
        call.leave(a1, static_cast<uint32_t>(number));
        if (number < 0)
        {
            if (!first)
                call.leave(a0, static_cast<uint32_t>(number >> 3));
            return 0;
        }
        call.leave(a0, static_cast<uint32_t>(number >> 3));
        call.leave(a1, static_cast<uint32_t>(number & 7));
        call.leave(v1, call.read<uint32_t>(instance + 8) + static_cast<uint32_t>(number >> 3));
        const uint32_t bits = call.read<uint8_t>(call.reg(v1)) >> (number & 7);
        call.leave(v0, first ? bits : bits & 1); // the first's mask goes straight into a3
        return bits & 1;
    };
    const auto group = [&](uint32_t offset, uint32_t flag) {
        uint32_t dirty = channel(offset, true);
        call.leave(a3, dirty);
        dirty |= channel(offset + 2, false);
        call.leave(a3, dirty);
        dirty |= channel(offset + 4, false);
        call.leave(a3, dirty);
        call.leave(v1, flag);
        if (dirty != 0)
        {
            const uint64_t flags = call.read<uint64_t>(transform + 0xc0) | flag;
            call.leave64(v0, flags);
            call.write<uint64_t>(transform + 0xc0, flags);
        }
    };
    group(0x12, 2);
    group(0x18, 1);
}

// void animationClearDirty(_animCharInstance *instance, _animtransform *transform): the transform's six channels
// (shorts at +0x12 to +0x1c; negative for none) cleared in the instance's dirty bits (+8), then its own dirty flags
// (the halfword at +0xc0) cleared. Registers as the original leaves them.
TMB_ROUTINE(0x1be8c0, "animationClearDirty__FP17_animCharInstanceP14_animtransform", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    call.move(a2, a1);
    call.move(a3, a0);
    const uint32_t transform = call.reg(a2), instance = call.reg(a3);
    for (uint32_t offset = 0x12; offset <= 0x1c; offset += 2)
    {
        const uint32_t shifted = static_cast<uint32_t>(call.read<uint16_t>(transform + offset)) << 16;
        const int32_t number = static_cast<int32_t>(shifted) >> 16;
        call.leave(v0, shifted);
        call.leave(a1, static_cast<uint32_t>(number));
        if (number < 0)
        {
            if (offset != 0x12)
                call.leave(v0, static_cast<uint32_t>(number >> 3));
            continue;
        }
        call.leave(v0, static_cast<uint32_t>(number >> 3));
        call.leave(a1, static_cast<uint32_t>(number & 7));
        const uint32_t byte = call.read<uint32_t>(instance + 8) + static_cast<uint32_t>(number >> 3);
        call.leave(a0, byte);
        call.leave64(v1, ~static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(1u << (number & 7)))));
        call.leave64(v0, call.read<uint8_t>(byte) & call.reg64(v1));
        call.write<uint8_t>(byte, static_cast<uint8_t>(call.reg(v0)));
    }
    call.write<uint16_t>(transform + 0xc0, 0);
}

// float animationGetCurrentFrame(_animHandle &handle): the animation's current time (animationGetCurrentTime), -1
// without one.
TMB_ROUTINE(0x1be048, "animationGetCurrentFrame__FR11_animHandle", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kGetCurrentTime = 0x1bdd58, kTimed = 0x1be068, kMinusOne = 0xbf800000;
    if (call.from != kTimed)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
        call.leave(at, kMinusOne);
        call.ctx->fu[0] = kMinusOne;
        if (call.reg64(v0) != 0 && call.callGuest(8, kGetCurrentTime, kTimed))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1be048, 0x1be068u);

// void animationSetSpeed(_animHandle &handle, float speed): the animation restarted from its current time (+0x18,
// animationGetCurrentTime) at the field count now (+0x14, timerGetFieldCount; 0 for one not running, +0x28) and its
// speed (+0x1c) set: the new one when stopped, else its magnitude in the old one's direction. s0 handle; f20 the
// time, f21 speed, f22 |speed|.
TMB_ROUTINE(0x1be2e0, "animationSetSpeed__FR11_animHandlef", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetCurrentTime = 0x1bdd58, kFieldCount = 0x1f6a48, kTimed = 0x1be314, kCounted = 0x1be31c
    };
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x30}, {21, 0x28}, {20, 0x20}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        f[21] = f[12];
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        f[22] = f[21] & 0x7fffffffu;
        if (call.reg64(v0) == 0)
            goto done;
        if (call.callGuest(8, kGetCurrentTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        f[20] = f[0];
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t anim = call.read<uint32_t>(call.reg(s0) + 4);
        call.leave(a0, anim);
        call.move(v1, v0);
        call.leave(v0, call.read<uint8_t>(anim + 0x28));
        call.move(a1, a0);
        call.write<uint32_t>(anim + 0x18, f[20]);
        call.write<uint32_t>(anim + 0x14, call.reg64(v0) != 0 ? call.reg(v1) : 0);
        f[0] = call.read<uint32_t>(anim + 0x1c);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        if (bozo::fcond(ctx))
            call.write<uint32_t>(anim + 0x1c, f[21]);
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            f[0] = bozo::fcond(ctx) ? f[22] : f[22] ^ 0x80000000u;
            call.write<uint32_t>(anim + 0x1c, f[0]);
        }
        break;
    }
    default:
        return;
    }
done:
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x40, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1be2e0, 0x1be314u, 0x1be31cu);

// The static constructor of animChan's globals: blendStack, a MemoryStack over BlendingMemPool's 0x5000 bytes
// (MemoryStack::MemoryStack(void *, unsigned), jumped to).
TMB_ROUTINE(0x1bff80, "_GLOBAL_$I$blendStack", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kMemoryStack = 0x1ded00; // __11MemoryStackPvUi
    call.leave(a0, sym::blendStack);
    call.leave(a1, sym::BlendingMemPool);
    call.leave(a2, 0x5000);
    call.jumpGuest(kMemoryStack);
}

// void animationResetSpeed(_animHandle &handle): animationSetSpeed(handle, 1.0) (jumped to), when the handle has an
// animation (+0).
TMB_ROUTINE(0x1be3a0, "animationResetSpeed__FR11_animHandle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4
    };
    constexpr uint32_t kSetSpeed = 0x1be2e0, kOne = 0x3f800000;
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(v0) == 0)
        return;
    call.leave(at, kOne);
    call.ctx->fu[12] = kOne;
    call.jumpGuest(kSetSpeed);
}

// void animationInitGlobal(void): globalAnimation's 14 words zeroed, the last first (v0 the word, v1 the words left
// after it).
TMB_ROUTINE(0x1bfe18, "animationInitGlobal__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3
    };
    constexpr uint32_t kWord = 0x1bfe28;
    if (call.from != kWord)
    {
        call.leave(v1, 13);
        call.leave(v0, sym::globalAnimation + 0x34);
    }
word:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 4);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kWord))
            return;
        goto word;
    }
}
TMB_RESUMES(0x1bfe18, 0x1bfe28u);

// float animationGetCurrentPercent(_animHandle &handle): how far the handle's channel is through its keys: (current
// time (animationGetCurrentTime) - first key's time) / (last - first), the times at +4 and +8 of the record at +8 of
// the animation's (+0) channel table (+0x20) entry for the handle's index (+8, a signed short); -1 without an
// animation. s0 the record; f20 the span (saved at sp + 0x20).
TMB_ROUTINE(0x1be128, "animationGetCurrentPercent__FR11_animHandle", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kGetCurrentTime = 0x1bdd58, kTimed = 0x1be16c, kMinusOne = 0xbf800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{ra, 0x10}, {s0, 0}});
        const uint32_t handle = call.reg(a0);
        call.leave(v0, call.read<uint32_t>(handle));
        call.leave(at, kMinusOne);
        f[0] = kMinusOne;
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        if (call.reg64(v0) == 0)
            break;
        const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(call.read<uint16_t>(handle + 8)));
        call.leave(v1, index << 2);
        call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x20) + call.reg(v1));
        call.leave(s0, call.read<uint32_t>(call.reg(v0) + 8));
        f[20] = call.read<uint32_t>(call.reg(s0) + 8);
        f[0] = call.read<uint32_t>(call.reg(s0) + 4);
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        if (call.callGuest(8, kGetCurrentTime, kTimed))
            return;
        [[fallthrough]];
    }
    case kTimed:
        f[1] = call.read<uint32_t>(call.reg(s0) + 4);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[0] = bozo::fdiv(ctx, f[0], f[20]);
        break;
    default:
        return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1be128, 0x1be16cu);

// void animationSetInstance(_animmgr *mgr, int instance): each of the manager's animations (+4 the count, +8 the
// pointers) gets the instance (its low 11 bits) in bits 7-17 of its first word. a3 mgr, t0 the pointers, t1 the
// instance, a2 the index (v0 its offset), a0 the animation.
TMB_ROUTINE(0x1bfc50, "animationSetInstance__FP8_animmgri", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kAnimation = 0x1bfc70;
    if (call.from != kAnimation)
    {
        call.move(a3, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(a3) + 4));
        call.leave(a2, 0);
        if (call.reg64(v0) == 0)
            return;
        call.leave64(t1, call.reg64(a1) & 0x7ff);
        call.leave(t0, call.reg(a3) + 8);
        call.leave(v0, 0);
    }
animation:
    {
        call.leave(v0, call.reg(t0) + call.reg(v0));
        call.leave(a0, call.read<uint32_t>(call.reg(v0)));
        call.leave(a1, call.reg(t1) << 7);
        call.leave(a2, call.reg(a2) + 1);
        const uint32_t word = call.read<uint32_t>(call.reg(a0));
        call.leave(v0, (word & 0xfffc007fu) | call.reg(a1));
        call.write<uint32_t>(call.reg(a0), call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(a3) + 4));
        const bool more = call.reg64(a2) < call.reg64(v1); // sltu
        call.leave(v1, more ? 1 : 0);
        call.leave(v0, call.reg(a2) << 2);
        if (more)
        {
            if (call.checkpoint(32, kAnimation))
                return;
            goto animation;
        }
    }
}
TMB_RESUMES(0x1bfc50, 0x1bfc70u);

TMB_WAITS(0x1bfc50);

// void animationRemoveFromActiveTree(_animHandle &handle): the handle's node (+0) is taken off the active tree: when
// its active record (node +0x24) is a 0x21 one (low 6 bits of its first word) whose animation is the handle's (+4),
// the handle is paused (animationPause) and the node's +0x24 cleared. s0 the node.
TMB_ROUTINE(0x1bf7a0, "animationRemoveFromActiveTree__FR11_animHandle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPause = 0x1be190, kPaused = 0x1bf7e4
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t handle = call.reg(a0);
        call.leave(s0, call.read<uint32_t>(handle));
        if (call.reg64(s0) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x24));
        call.leave(v1, 0x21);
        if (call.reg64(a1) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, call.read<uint32_t>(call.reg(a1)) & 0x3f);
        if (call.reg(v0) != 0x21)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, call.read<uint32_t>(handle + 4));
        if (call.reg64(v0) != call.reg64(a1))
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kPause, kPaused))
            return;
    }
    else if (call.from != kPaused)
        return;
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1bf7a0, 0x1bf7e4u);
TMB_WAITS(0x1bf7a0);

// void animationRunGlobal(void): each manager in globalAnimation's word table is run (animationManager) while the
// count of loaded NGP files (getNgpFilesLoaded, asked again before each) is over its index; empty slots skipped.
// s0 the index, s1 0x500000 (globalAnimation's page; v1 the slot, a0 the manager).
TMB_ROUTINE(0x1bfcb0, "animationRunGlobal__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kManager = 0x1bfbe8, kNgpFilesLoaded = 0x1c25a0, kSlot = 0x1bfcd0, kRan = 0x1bfce4, kCounted = 0x1bfcec
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.leave(s0, 0);
        call.leave(s1, 0x500000);
        goto count;
    case kSlot:
        goto slot;
    case kRan:
        goto count;
    case kCounted:
        goto counted;
    default:
        return;
    }
slot:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.move(a0, v0);
    if (call.reg64(v0) != 0 && call.callGuest(8, kManager, kRan))
        return;
count:
    if (call.callGuest(8, kNgpFilesLoaded, kCounted))
        return;
counted:
    {
        call.leave(v1, call.reg(s0) << 2);
        call.leave(a0, call.reg(s1) - 0xc60); // globalAnimation
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, call.reg(v1) + call.reg(a0));
        call.leave(s0, call.reg(s0) + 1);
        if (more)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1bfcb0, 0x1bfcd0u, 0x1bfce4u, 0x1bfcecu);
TMB_WAITS(0x1bfcb0);

// void animationManager(_animmgr *mgr): each of the manager's animations (+4 the count, +8 the pointers) whose active
// record (+0x24) is set is updated (animationUpdateActiveTree(record, animation)). s2 mgr, s0 the pointer, s1 the
// count done.
TMB_ROUTINE(0x1bfbe8, "animationManager__FP8_animmgr", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kUpdateActiveTree = 0x1bf058, kAnimation = 0x1bfc10, kUpdated = 0x1bfc28
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.move(s2, a0);
        call.leave(s1, 0);
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 4));
        call.leave(s0, call.reg(s2) + 8);
        if (call.reg64(v1) == 0)
            goto done;
        goto animation;
    case kAnimation:
        goto animation;
    case kUpdated:
        goto updated;
    default:
        return;
    }
animation:
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x24));
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(a0) == 0)
        goto next;
    if (call.callGuest(8, kUpdateActiveTree, kUpdated))
        return;
updated:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 4));
next:
    {
        const bool more = call.reg64(s1) < call.reg64(v1);
        call.leave(v0, more ? 1 : 0);
        call.leave(s0, call.reg(s0) + 4);
        if (more)
        {
            if (call.checkpoint(32, kAnimation))
                return;
            goto animation;
        }
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1bfbe8, 0x1bfc10u, 0x1bfc28u);
TMB_WAITS(0x1bfbe8);

// void animationAddToActiveTree(_animHandle &handle): the handle's node (+0) gets the handle's animation (+4) as its
// active record (+0x24); a 0x21 record there before (low 6 bits of its first word) is paused first, through a
// temporary handle on the stack (node, record, the short at +0x10 of the record's +4). s1 handle, s0 the node.
TMB_ROUTINE(0x1bf728, "animationAddToActiveTree__FR11_animHandle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPause = 0x1be190, kPaused = 0x1bf780
    };
    if (call.from == 0)
    {
        call.open64(0x40, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        call.move(s1, a0);
        call.leave(s0, call.read<uint32_t>(call.reg(s1)));
        if (call.reg64(s0) == 0)
            return call.close64(0x40, {{s1, 0x20}, {s0, 0x10}});
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x24));
        call.leave(v1, 0x21);
        if (call.reg64(a1) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a1)) & 0x3f);
            if (call.reg(v0) == 0x21)
            {
                const uint32_t sp_ = call.sp();
                call.leave(v1, call.read<uint32_t>(call.reg(a1) + 4));
                call.move(a0, sp);
                call.write<uint32_t>(sp_, call.reg(s0));
                call.leave(v0, call.read<uint16_t>(call.reg(v1) + 0x10));
                call.write<uint32_t>(sp_ + 4, call.reg(a1));
                call.write<uint16_t>(sp_ + 8, static_cast<uint16_t>(call.reg(v0)));
                if (call.callGuest(8, kPause, kPaused))
                    return;
            }
        }
    }
    else if (call.from != kPaused)
        return;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
    call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(v0));
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1bf728, 0x1bf780u);
TMB_WAITS(0x1bf728);

// void animationPause(_animHandle &handle): a running animation (handle +4; its byte +0x28 set) stops: its start
// field (+0x14) made the fields elapsed (timerGetFieldCount), its time (+0x20) the play time
// (animationCalculatePlayTime), its +0x24 the field count less the new +0x14, +0x28 cleared. Nothing without a node
// (+0). s1 handle, s0 the field count.
TMB_ROUTINE(0x1be190, "animationPause__FR11_animHandle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8, kCounted = 0x1be1c8, kTimed = 0x1be1e4
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        if (call.reg64(v0) == 0)
            break;
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0x28));
        if (call.reg64(v1) == 0)
            break;
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 4));
        call.move(s0, v0);
        call.move(a0, s1);
        call.leave(v0, call.reg(s0) - call.read<uint32_t>(call.reg(v1) + 0x14));
        call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(v0));
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
    {
        const uint32_t anim = call.read<uint32_t>(call.reg(s1) + 4);
        call.leave(v0, anim);
        call.leave(v1, call.read<uint32_t>(anim + 0x14));
        call.write<uint32_t>(anim + 0x20, call.ctx->fu[0]);
        call.leave(s0, call.reg(s0) - call.reg(v1));
        call.write<uint8_t>(anim + 0x28, 0);
        call.write<uint32_t>(anim + 0x24, call.reg(s0));
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1be190, 0x1be1c8u, 0x1be1e4u);
TMB_WAITS(0x1be190);

// void animationResume(_animHandle &handle): a stopped animation (handle +4, byte +0x28 clear) runs again: its start
// field (+0x14) made the fields elapsed (timerGetFieldCount), +0x28 set, its time (+0x20) the play time
// (animationCalculatePlayTime). Then, when the node (+0) has no active record (+0x24), the animation starts
// (animationStart or animationStartReverse by animationGetDirection; jumped to, the flag 0). s0 handle.
TMB_ROUTINE(0x1be210, "animationResume__FR11_animHandle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8, kGetDirection = 0x1be5f0, kStart = 0x1bde30,
        kStartReverse = 0x1bdee0, kCounted = 0x1be244, kTimed = 0x1be25c, kDirected = 0x1be284
    };
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        if (call.reg64(a0) == 0)
            return close();
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0x28));
        if (call.reg64(v1) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x24));
            goto active;
        }
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 4));
        call.move(a0, s0);
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x14));
        call.leave(v0, call.reg(v0) - call.reg(v1));
        call.write<uint32_t>(call.reg(a1) + 0x14, call.reg(v0));
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(v0, 1);
        call.write<uint8_t>(call.reg(v1) + 0x28, 1);
        call.write<uint32_t>(call.reg(v1) + 0x20, call.ctx->fu[0]);
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x24));
    active:
        if (call.reg64(v0) != 0)
            return close();
        call.move(a0, s0);
        if (call.callGuest(8, kGetDirection, kDirected))
            return;
        [[fallthrough]];
    case kDirected:
    {
        const bool forward = call.reg64(v0) != 0;
        call.move(a0, s0);
        close();
        call.leave(a1, 0);
        call.jumpGuest(forward ? kStart : kStartReverse);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1be210, 0x1be244u, 0x1be25cu, 0x1be284u);
TMB_WAITS(0x1be210);

// void animationSetToPercent(_animHandle &handle, float percent): the handle's animation (+4) resumed
// (animationResume), set to the time percent of the way between its channel record's first and last key times (+4,
// +8 of the record at +8 of the node's (+0) channel table (+0x20) entry for the handle's index (+8, a signed short))
// at its time (+0x18) and start field (+0x14, timerGetFieldCount), updated (animationUpdate(record, node)), then
// paused (animationPause, jumped to). s1 handle, s0 the record, f21 percent, f20 the time.
TMB_ROUTINE(0x1be078, "animationSetToPercent__FR11_animHandlef", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kResume = 0x1be210, kFieldCount = 0x1f6a48, kUpdate = 0x1bfa18, kPause = 0x1be190, kResumed = 0x1be0b8,
        kCounted = 0x1be0d0, kUpdated = 0x1be0e8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto close = [&] {
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[21] = call.read<uint32_t>(call.sp() - 0x40 + 0x38);
        f[20] = call.read<uint32_t>(call.sp() - 0x40 + 0x30);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.write<uint32_t>(call.sp() + 0x38, f[21]);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(s1, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        f[21] = f[12];
        if (call.reg64(v0) == 0)
            return close();
        const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 8)));
        call.leave(v1, index << 2);
        call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x20) + call.reg(v1));
        call.leave(s0, call.read<uint32_t>(call.reg(v0) + 8));
        if (call.callGuest(8, kResume, kResumed))
            return;
        [[fallthrough]];
    }
    case kResumed:
        f[0] = call.read<uint32_t>(call.reg(s0) + 4);
        f[20] = call.read<uint32_t>(call.reg(s0) + 8);
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        f[20] = bozo::fmul(ctx, f[20], f[21]);
        f[20] = bozo::fadd(ctx, f[20], f[0]);
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 4));
        call.move(a0, s0);
        call.leave(a1, call.read<uint32_t>(call.reg(s1)));
        call.write<uint32_t>(call.reg(v1) + 0x18, f[20]);
        call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(v0));
        if (call.callGuest(8, kUpdate, kUpdated))
            return;
        [[fallthrough]];
    case kUpdated:
        call.move(a0, s1);
        close();
        call.jumpGuest(kPause);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1be078, 0x1be0b8u, 0x1be0d0u, 0x1be0e8u);
TMB_WAITS(0x1be078);

namespace
{
    // animationSetToBeginning and animationSetToEnd: the same code but for the key time they read (+4 the first, +8
    // the last of the channel record) and their labels (0xa0 apart).
    void drae_animChanSetToKey(const Call &call, uint32_t key, uint32_t counted, uint32_t timed)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
        };
        enum : uint32_t
        {
            kSetToFrame = 0x1bdf90, kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8
        };
        uint32_t *f = call.ctx->fu;
        const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
            call.move(s0, a0);
            call.leave(v1, call.read<uint32_t>(call.reg(s0)));
            if (call.reg64(v1) == 0)
                return close();
            const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 8)));
            call.leave(v0, index << 2);
            call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x20) + call.reg(v0));
            call.leave(s1, call.read<uint32_t>(call.reg(v1) + 8));
            if (call.reg64(a1) != 0)
            {
                // At once: animationSetToFrame(handle, key time), jumped to.
                f[12] = call.read<uint32_t>(call.reg(s1) + key);
                close();
                call.jumpGuest(kSetToFrame);
                return;
            }
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
            call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0x28));
            if (call.reg64(v0) == 0)
                call.write<uint32_t>(call.reg(v1) + 0x14, 0);
            else
            {
                if (call.callGuest(8, kFieldCount, counted))
                    return;
                call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
                call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(v0));
            }
        }
        else if (call.from == counted)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
            call.write<uint32_t>(call.reg(v1) + 0x14, call.reg(v0));
        }
        if (call.from != timed)
        {
            if (call.from != 0 && call.from != counted)
                return;
            f[0] = call.read<uint32_t>(call.reg(s1) + key);
            call.move(a0, s0);
            call.write<uint32_t>(call.reg(v1) + 0x18, f[0]);
            if (call.callGuest(8, kPlayTime, timed))
                return;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
        call.write<uint32_t>(call.reg(v0) + 0x20, f[0]);
        call.write<uint32_t>(call.reg(v0) + 0x24, 0);
        close();
    }
}

// void animationSetToBeginning(_animHandle &handle, bool now): the handle's animation (+4) put at its channel's first
// key time (+4 of the record at +8 of the node's (+0) channel table (+0x20) entry for the handle's index (+8, a signed
// short)). With now set, through animationSetToFrame (jumped to); else as its time (+0x18), its start field (+0x14)
// the field count (timerGetFieldCount) when running (+0x28) or 0, its play time (+0x20, animationCalculatePlayTime),
// +0x24 cleared. s0 handle, s1 the record.
TMB_ROUTINE(0x1be3c8, "animationSetToBeginning__FR11_animHandleb", calls, none)
{
    drae_animChanSetToKey(call, 4, 0x1be430, 0x1be448);
}
TMB_RESUMES(0x1be3c8, 0x1be430u, 0x1be448u);
TMB_WAITS(0x1be3c8);

// void animationSetToEnd(_animHandle &handle, bool now): as animationSetToBeginning with the last key time (+8 of
// the record).
TMB_ROUTINE(0x1be468, "animationSetToEnd__FR11_animHandleb", calls, none)
{
    drae_animChanSetToKey(call, 8, 0x1be4d0, 0x1be4e8);
}
TMB_RESUMES(0x1be468, 0x1be4d0u, 0x1be4e8u);
TMB_WAITS(0x1be468);

// void animationUpdateActiveTree(_hierhead *node, _animCharInstance *instance): for a node of type 0x21 (low 6 bits
// of its first word) the instance's words +4..+0xc are copied to the node's +8..+0x10, for type 0x22 to its +4..+0xc,
// then the tree processed (animationProcessActiveTree; for 0x21 with a1 as it came in). After a 0x21 node whose byte
// +0x28 is clear a handle (instance, node, the short at +0x10 of the node's +4) is left on the stack, unused. s0 node,
// s1 instance.
TMB_ROUTINE(0x1bf058, "animationUpdateActiveTree__FP9_hierheadP17_animCharInstance", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kProcessActiveTree = 0x1bf108, kProcessed21 = 0x1bf0a0, kProcessed22 = 0x1bf0f4
    };
    const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    // The instance's three words to the node at `to`.
    const auto copy = [&](uint32_t to) {
        const uint32_t instance = call.reg(s1), node = call.reg(s0);
        call.leave(a2, call.read<uint32_t>(instance + 4));
        call.move(a0, s0);
        call.leave(v1, call.read<uint32_t>(instance + 8));
        call.leave(v0, call.read<uint32_t>(instance + 0xc));
        call.write<uint32_t>(node + to, call.reg(a2));
        call.write<uint32_t>(node + to + 4, call.reg(v1));
        call.write<uint32_t>(node + to + 8, call.reg(v0));
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(v1, 0x21);
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        call.leave64(a0, call.reg64(v0) & 0x3f);
        call.move(s1, a1);
        if (call.reg(a0) == 0x21)
        {
            copy(8);
            if (call.callGuest(8, kProcessActiveTree, kProcessed21))
                return;
            goto processed21;
        }
        call.leave(v0, 0x22);
        if (call.reg64(a0) != 0x22)
            return close();
        copy(4);
        call.move(a1, s1);
        if (call.callGuest(8, kProcessActiveTree, kProcessed22))
            return;
        return close();
    case kProcessed21:
        goto processed21;
    case kProcessed22:
        return close();
    default:
        return;
    }
processed21:
    call.leave(v0, call.read<uint8_t>(call.reg(s0) + 0x28));
    if (call.reg64(v0) == 0)
    {
        const uint32_t sp = call.sp();
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
        call.write<uint32_t>(sp, call.reg(s1));
        call.leave(v1, call.read<uint16_t>(call.reg(v0) + 0x10));
        call.write<uint32_t>(sp + 4, call.reg(s0));
        call.write<uint16_t>(sp + 8, static_cast<uint16_t>(call.reg(v1)));
    }
    close();
}
TMB_RESUMES(0x1bf058, 0x1bf0a0u, 0x1bf0f4u);
TMB_WAITS(0x1bf058);

namespace
{
    // animationStart and animationStartReverse: the same code but for the direction set, the key compared (the first
    // key, +4, for a forward start; the last, +8, in reverse), the compare's order and where they go (animationSetTo-
    // Beginning or animationSetToEnd). Labels: `base` is the return from animationAddToActiveTree.
    struct drae_animChanStart
    {
        uint32_t base, direction, key, setTo;
        bool reverse;
    };
    void drae_animChanStartRun(const Call &call, const drae_animChanStart &k)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
        };
        enum : uint32_t
        {
            kAddToActiveTree = 0x1bf728, kResume = 0x1be210, kSetDirection = 0x1be508, kGetCurrentTime = 0x1bdd58
        };
        const uint32_t added = k.base, resumed = k.base + 8, directed = k.base + 0x14, timed = k.base + 0x1c;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
        int step;
        if (call.from == 0)
            step = 0;
        else if (call.from == added)
            step = 1;
        else if (call.from == resumed)
            step = 2;
        else if (call.from == directed)
            step = 3;
        else if (call.from == timed)
            step = 4;
        else
            return;
        if (step == 0)
        {
            call.open64(0x40, {{s2, 0x20}, {s0, 0}, {ra, 0x30}, {s1, 0x10}});
            call.move(s0, a0);
            call.leave(v0, call.read<uint32_t>(call.reg(s0)));
            call.move(s2, a1);
            if (call.reg64(v0) == 0)
                return close();
            const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 8)));
            call.leave(v1, index << 2);
            call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x20) + call.reg(v1));
            call.leave(s1, call.read<uint32_t>(call.reg(v0) + 8));
            if (call.callGuest(8, kAddToActiveTree, added))
                return;
        }
        if (step <= 1)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kResume, resumed))
                return;
        }
        if (step <= 2)
        {
            call.move(a0, s0);
            call.leave(a1, k.direction);
            if (call.callGuest(8, kSetDirection, directed))
                return;
        }
        if (step <= 3)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kGetCurrentTime, timed))
                return;
        }
        f[1] = f[0];
        if (call.reg64(s2) == 0)
        {
            // Not asked to: set to the key only when the time is short of it (past it, in reverse).
            f[0] = call.read<uint32_t>(call.reg(s1) + k.key);
            bozo::fcompare(ctx, k.reverse ? bozo::ps2f::lt(f[0], f[1]) : bozo::ps2f::lt(f[1], f[0]));
            if (!bozo::fcond(ctx))
                return close();
        }
        call.move(a0, s0);
        close();
        call.leave(a1, 0);
        call.jumpGuest(k.setTo);
    }
}

// void animationStart(_animHandle &handle, bool fromBeginning): the handle's animation put on the active tree
// (animationAddToActiveTree), resumed (animationResume), set forward (animationSetDirection(handle, 1)); then, when
// fromBeginning or its current time (animationGetCurrentTime) is before its channel's first key (+4 of the record at
// +8 of the node's (+0) channel table (+0x20) entry for the handle's index (+8)), animationSetToBeginning(handle, 0),
// jumped to. Nothing without a node. s0 handle, s1 the record, s2 fromBeginning.
TMB_ROUTINE(0x1bde30, "animationStart__FR11_animHandleb", calls, none)
{
    drae_animChanStartRun(call, {0x1bde6c, 1, 4, 0x1be3c8, false});
}
TMB_RESUMES(0x1bde30, 0x1bde6cu, 0x1bde74u, 0x1bde80u, 0x1bde88u);
TMB_WAITS(0x1bde30);

// void animationStartReverse(_animHandle &handle, bool fromEnd): as animationStart, set backward
// (animationSetDirection(handle, 0)), to the last key (+8 of the record) when fromEnd or the time is past it
// (animationSetToEnd(handle, 0), jumped to).
TMB_ROUTINE(0x1bdee0, "animationStartReverse__FR11_animHandleb", calls, none)
{
    drae_animChanStartRun(call, {0x1bdf1c, 0, 8, 0x1be468, true});
}
TMB_RESUMES(0x1bdee0, 0x1bdf1cu, 0x1bdf24u, 0x1bdf30u, 0x1bdf38u);
TMB_WAITS(0x1bdee0);

// void animationSetToFrame(_animHandle &handle, float time): the handle's animation (+4) resumed (animationResume),
// its start field (+0x14) the field count (timerGetFieldCount), its time (+0x18) the given one held between its
// channel record's first and last key times (+4, +8 of the record at +8 of the node's (+0) channel table (+0x20)
// entry for the handle's index (+8)), updated (animationUpdate(record, node)) and paused (animationPause, jumped to).
// s0 handle, s1 the record, f20 time.
TMB_ROUTINE(0x1bdf90, "animationSetToFrame__FR11_animHandlef", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kResume = 0x1be210, kFieldCount = 0x1f6a48, kUpdate = 0x1bfa18, kPause = 0x1be190, kResumed = 0x1bdfcc,
        kCounted = 0x1bdfd4, kUpdated = 0x1be010
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto close = [&] {
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[20] = call.read<uint32_t>(call.sp() - 0x40 + 0x30);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        f[20] = f[12];
        if (call.reg64(v0) == 0)
            return close();
        const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 8)));
        call.leave(v1, index << 2);
        call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x20) + call.reg(v1));
        call.leave(s1, call.read<uint32_t>(call.reg(v0) + 8));
        if (call.callGuest(8, kResume, kResumed))
            return;
        [[fallthrough]];
    }
    case kResumed:
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t record = call.reg(s1);
        f[0] = call.read<uint32_t>(record + 8);
        const uint32_t anim = call.read<uint32_t>(call.reg(s0) + 4);
        call.leave(v1, anim);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        const bool past = bozo::fcond(ctx);
        call.write<uint32_t>(anim + 0x14, call.reg(v0));
        if (past)
            call.write<uint32_t>(anim + 0x18, f[0]); // the last key
        else
        {
            f[0] = call.read<uint32_t>(record + 4);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
            call.write<uint32_t>(anim + 0x18, bozo::fcond(ctx) ? f[0] : f[20]);
        }
        call.leave(a1, call.read<uint32_t>(call.reg(s0)));
        call.move(a0, s1);
        if (call.callGuest(8, kUpdate, kUpdated))
            return;
        [[fallthrough]];
    }
    case kUpdated:
        call.move(a0, s0);
        close();
        call.jumpGuest(kPause);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1bdf90, 0x1bdfccu, 0x1bdfd4u, 0x1be010u);
TMB_WAITS(0x1bdf90);

// void animationSetDirection(_animHandle &handle, bool forward): the handle's animation (+4) restarted at the field
// count now (timerGetFieldCount; its start field +0x14 first held at most the count) with its time (+0x18) moved on
// by the fields elapsed (count - start, unsigned through float) times its speed (+0x1c), its speed negated, when
// that speed runs the other way (under 0 asked forward, over 0 asked backward). Nothing without a node (+0). s0
// handle, s1 forward; a0/a2 the animation, a1 the count.
TMB_ROUTINE(0x1be508, "animationSetDirection__FR11_animHandleb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kCounted = 0x1be530
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        call.move(s1, a1);
        if (call.reg64(v0) == 0)
            return close();
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    const uint32_t anim = call.read<uint32_t>(call.reg(s0) + 4);
    call.leave(a0, anim);
    call.move(a1, v0);
    call.leave(v0, call.read<uint32_t>(anim + 0x14));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.move(a2, a0);
    if (call.reg64(v0) != 0)
        call.write<uint32_t>(anim + 0x14, call.reg(a1));
    // The fields elapsed as an unsigned number: halved (the low bit kept) and doubled back past 2^31.
    const uint32_t elapsed = call.reg(a1) - call.read<uint32_t>(anim + 0x14);
    call.leave(v0, elapsed);
    call.leave(v1, elapsed >> 1);
    if (static_cast<int32_t>(elapsed) < 0)
    {
        call.leave64(v0, (call.reg64(v0) & 1) | call.reg64(v1));
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[0] = bozo::fadd(ctx, f[0], f[0]);
    }
    else
        f[0] = bozo::ps2f::fromInt(elapsed);
    f[2] = call.read<uint32_t>(anim + 0x1c);
    f[1] = call.read<uint32_t>(anim + 0x18);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[0], f[1]);
    f[0] = 0;
    bozo::fcompare(ctx, call.reg64(s1) != 0 ? bozo::ps2f::lt(f[2], f[0]) : bozo::ps2f::lt(f[0], f[2]));
    if (bozo::fcond(ctx))
    {
        f[0] = f[2] ^ 0x80000000u;
        call.write<uint32_t>(anim + 0x18, f[1]);
        call.write<uint32_t>(anim + 0x14, call.reg(a1));
        call.write<uint32_t>(anim + 0x1c, f[0]);
    }
    close();
}
TMB_RESUMES(0x1be508, 0x1be530u);

// void animationInitialize(_animation *animation, _animCharInstance *instance, int index): the instance's record
// for index (0x3c bytes each from instance + 0x10) set up for the animation: the index kept at animation + 0x10; the
// record's first word gets bits 18-31 and 7-17 from the first word of its +4 (bits 0-6 its own); its time (+0x18)
// the animation's start (+4), its play time (+0x20, animationCalculatePlayTime) and +0x24 cleared, through a handle
// on the stack (instance, record, the short at +0x10 of the record's +4). A running record (+0x28) also gets the
// field count as its start (+0x14, timerGetFieldCount; 0 otherwise) and is put on the active tree
// (animationAddToActiveTree). s1 animation, s0 the record, t1 instance, t0 the record's +4.
TMB_ROUTINE(0x1bfd18, "animationInitialize__FP10_animationP17_animCharInstancei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8, kAddToActiveTree = 0x1bf728, kCounted = 0x1bfdac,
        kTimed = 0x1bfdc0, kAdded = 0x1bfdd0, kStoppedTimed = 0x1bfdfc
    };
    constexpr uint32_t kRecordSize = 0x3c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    const auto handle = [&] { // the handle at sp: instance, record, the short
        call.write<uint32_t>(call.sp(), call.reg(t1));
        call.write<uint16_t>(call.sp() + 8, static_cast<uint16_t>(call.reg(v0)));
        call.write<uint32_t>(call.sp() + 4, call.reg(s0));
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(v0, kRecordSize);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0)));
        call.move(t1, a1);
        call.move(s1, a0);
        call.write<uint16_t>(call.reg(s1) + 0x10, static_cast<uint16_t>(call.reg(a2)));
        call.leave(a0, 0x3ffff);
        call.leave(v1, call.read<uint32_t>(call.reg(t1) + 0x10));
        call.leave(a2, 0x3ff80);
        call.leave64(a1, 0xfffffffffffc007full);
        call.leave(s0, call.reg(v1) + call.reg(v0));
        const uint32_t record = call.reg(s0);
        call.leave(t0, call.read<uint32_t>(record + 4));
        call.leave64(v1, call.reg64(a0) & bozo::sx32(call.read<uint32_t>(record)));
        call.leave(a3, call.read<uint8_t>(record + 0x28));
        call.leave(v0, call.read<uint32_t>(call.reg(t0)) & 0xfffc0000u);
        call.leave64(v1, call.reg64(v1) | call.reg64(v0));
        call.write<uint32_t>(record, call.reg(v1));
        call.leave64(v1, call.reg64(v1) & call.reg64(a1));
        call.leave64(v0, bozo::sx32(call.read<uint32_t>(call.reg(t0))) & call.reg64(a2));
        call.leave64(v1, call.reg64(v1) | call.reg64(v0));
        call.write<uint32_t>(record, call.reg(v1));
        if (call.reg64(a3) == 0)
        {
            // Not running: the start 0.
            call.leave(v0, call.read<uint16_t>(call.reg(t0) + 0x10));
            call.move(a0, sp);
            f[0] = call.read<uint32_t>(call.reg(s1) + 4);
            call.write<uint32_t>(record + 0x14, 0);
            call.write<uint32_t>(call.sp(), call.reg(t1));
            call.write<uint16_t>(call.sp() + 8, static_cast<uint16_t>(call.reg(v0)));
            call.write<uint32_t>(record + 0x18, f[0]);
            call.write<uint32_t>(call.sp() + 4, record);
            if (call.callGuest(8, kPlayTime, kStoppedTimed))
                return;
            goto stoppedTimed;
        }
        call.leave(v0, call.read<uint16_t>(call.reg(t0) + 0x10));
        handle();
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
        f[0] = call.read<uint32_t>(call.reg(s1) + 4);
        call.move(a0, sp);
        call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(v0));
        call.write<uint32_t>(call.reg(s0) + 0x18, f[0]);
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        call.write<uint32_t>(call.reg(s0) + 0x24, 0);
        call.move(a0, sp);
        call.write<uint32_t>(call.reg(s0) + 0x20, f[0]);
        if (call.callGuest(8, kAddToActiveTree, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        return close();
    case kStoppedTimed:
        goto stoppedTimed;
    default:
        return;
    }
stoppedTimed:
    call.write<uint32_t>(call.reg(s0) + 0x20, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
    close();
}
TMB_RESUMES(0x1bfd18, 0x1bfdacu, 0x1bfdc0u, 0x1bfdd0u, 0x1bfdfcu);
TMB_WAITS(0x1bfd18);
