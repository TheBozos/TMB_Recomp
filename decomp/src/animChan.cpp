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
