// TMB decompilation: animChan, the animation channels: the straight-line routines (first written by
// tools/tmb_decomp_simple.py from the lifted ones: reads and writes by name, the registers the original leaves at the
// end) and the keyframe search written by hand.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameConst.h"
#include "records/GameData.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/AnimTable.h"
#include "records/AnimTransitionNode.h"
#include "records/animCharInstance.h"
#include "records/animControlNode.h"
#include "records/animation.h"
#include "records/animationOutputBlock.h"
#include "records/animchannel.h"
#include "records/animkey.h"
#include "records/animmgr.h"
#include "records/animtransform.h"
#include "records/hierhead.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::AnimTable;
using tmb::decomp::records::AnimTransitionNode;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animControlNode;
using tmb::decomp::records::animation;
using tmb::decomp::records::animationOutputBlock;
using tmb::decomp::records::animchannel;
using tmb::decomp::records::animkey;
using tmb::decomp::records::animmgr;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hierhead;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/AnimKeyCursor.h"
#include "records/AnimDirtyByte.h"
#include "frames/animChan.h"
#include "records/AnimChannelArray.h"
#include "records/AnimHandle.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::AnimKeyCursor;
using tmb::decomp::records::AnimDirtyByte;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::AnimHandle;

// animationSetChain(R11_animHandleT0)
TMB_ROUTINE(0x1bdc18, "animationSetChain__FR11_animHandleT0", leaf, none)
{

}

// float evaluateBetweenKeyframes(_animkey *key, float t): the key's cubic at t - key->time, by Horner's rule
// (_animkey: time 0, then the coefficients a 4, b 8, c 0xc, d 0x10).
TMB_ROUTINE(0x1beb48, "evaluateBetweenKeyframes__FP8_animkeyf", leaf, f0)
{
    const uint32_t key = call.arg(0);
    const float dt = ps2::sub(call.farg(0), as<animkey>(key)->time);
    const float a = as<animkey>(key)->a, b = as<animkey>(key)->b;
    const float c = as<animkey>(key)->c, d = as<animkey>(key)->d;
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

// float animationCalculatePlayTime(_animHandle &animHandle)
TMB_ROUTINE(0x1bdde8, "animationCalculatePlayTime__FR11_animHandle", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.ret(instancePtr);
        call.retBits(0u);

        // The registers the original leaves.
        call.leaveFBits(0, 0u);
    }
    else
    {
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        const float playRate = as<animControlNode>(controlNode)->rate;
        const bool isSet = ps2::equal(playRate, ps2::value(0x0u));
        const int32_t anim = std::bit_cast<int32_t>(as<animControlNode>(controlNode)->animation);
        if (isSet)
        {
            call.ret(anim);
            call.retBits(0u);

            // The registers the original leaves.
            call.leaveFBits(0, 0u);
            call.leaveF(2, playRate);
            call.leaveCondition(isSet);
        }
        else
        {
            const float animStart = as<animation>(anim)->startTime;
            const float f2 = ps2::abs(playRate);
            const float animEnd = as<animation>(anim)->endTime;
            const float f1 = ps2::sub(animEnd, animStart);
            const float f0 = ps2::div(f1, f2);
            call.ret(anim);
            call.retFloat(f0);

            // The registers the original leaves.
            call.leaveF(0, f0);
            call.leaveF(1, f1);
            call.leaveF(2, f2);
            call.leaveCondition(isSet);
        }
    }
}

// void animationLoop(_animHandle &animHandle, bool loop)
TMB_ROUTINE(0x1be2c0, "animationLoop__FR11_animHandleb", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.ret(instancePtr);
    }
    else
    {
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        as<animControlNode>(controlNode)->loop = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>(call.arg(1))));
        call.ret(controlNode);
    }
}

// int animationGetDirection(_animHandle &animHandle)
TMB_ROUTINE(0x1be5f0, "animationGetDirection__FR11_animHandle", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.ret(1u);
    }
    else
    {
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        const float playRate = as<animControlNode>(controlNode)->rate;
        const bool isSet = ps2::less(playRate, ps2::value(0x0u));
        if (isSet)
        {
            call.ret(0u);
            call.retFloat(playRate);

            // The registers the original leaves.
            call.leave(3, controlNode); // v1
            call.leaveF(0, playRate);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(1u);
            call.retFloat(playRate);

            // The registers the original leaves.
            call.leave(3, controlNode); // v1
            call.leaveF(0, playRate);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
    }
}

// animationGetLastFrame(_animHandle &)
TMB_ROUTINE(0x1be628, "animationGetLastFrame__FR11_animHandle", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    // type: value animCharInstance
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, instancePtr); // v1
    }
    else
    {
        // type: a0 AnimHandle
        const int16_t value2 = std::bit_cast<int16_t>(as<AnimHandle>(call.arg(0))->index);
        const int32_t animTablePtr = std::bit_cast<int32_t>(as<animCharInstance>(instancePtr)->animTable);
        const int32_t anim = call.read<int32_t>((animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        // type: value4 animation
        const float animEnd = as<animation>(anim)->endTime;
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(animEnd);

        // The registers the original leaves.
        call.leave(3, (animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, anim); // a0
        call.leaveF(0, animEnd);
    }
}

// int animationIsRunning(_animHandle &animHandle)
TMB_ROUTINE(0x1be660, "animationIsRunning__FR11_animHandle", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, instancePtr); // v1
    }
    else
    {
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        const uint8_t value3 = as<animControlNode>(controlNode)->running;
        const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(value3))));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, controlNode); // v1
    }
}

// animationSetTotalRunTime(_animHandle &, float)
TMB_ROUTINE(0x1be680, "animationSetTotalRunTime__FR11_animHandlef", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    // type: value animCharInstance
    if (static_cast<int32_t>(instancePtr) == 0)
    {

        // The registers the original leaves.
        call.leave(3, instancePtr); // v1
    }
    else
    {
        // type: a0 AnimHandle
        const int16_t value2 = std::bit_cast<int16_t>(as<AnimHandle>(animHandle)->index);
        const int32_t animTablePtr = std::bit_cast<int32_t>(as<animCharInstance>(instancePtr)->animTable);
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->animation);
        const int32_t anim = call.read<int32_t>((animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        // type: value5 animation
        // type: value4 animControlNode
        const float animStart = as<animation>(anim)->startTime;
        const float animEnd = as<animation>(anim)->endTime;
        const float f0 = ps2::sub(animEnd, animStart);
        const float f0_2 = ps2::div(call.farg(0), f0);
        as<animControlNode>(controlNode)->rate = f0_2;
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, anim); // a0
        call.leave(5, controlNode); // a1
        call.leaveF(0, f0_2);
        call.leaveF(1, animStart);
    }
}

// animationGetTotalRunTime(_animHandle &)
TMB_ROUTINE(0x1be6c0, "animationGetTotalRunTime__FR11_animHandle", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    // type: value animCharInstance
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, instancePtr); // v1
    }
    else
    {
        // type: a0 AnimHandle
        const int16_t value2 = std::bit_cast<int16_t>(as<AnimHandle>(call.arg(0))->index);
        const int32_t animTablePtr = std::bit_cast<int32_t>(as<animCharInstance>(instancePtr)->animTable);
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        const int32_t anim = call.read<int32_t>((animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        // type: value5 animation
        // type: value4 animControlNode
        const float playRate = as<animControlNode>(controlNode)->rate;
        const float animStart = as<animation>(anim)->startTime;
        const float animEnd = as<animation>(anim)->endTime;
        const float f0 = ps2::sub(animEnd, animStart);
        const float f0_2 = ps2::mul(playRate, f0);
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, anim); // a0
        call.leave(5, controlNode); // a1
        call.leaveF(0, f0_2);
        call.leaveF(1, animStart);
        call.leaveF(2, playRate);
    }
}

// animationGetFrameAtPercent(_animHandle &, float)
TMB_ROUTINE(0x1be708, "animationGetFrameAtPercent__FR11_animHandlef", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    // type: value animCharInstance
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.retBits(0xbf800000u);

        // The registers the original leaves.
        call.leave(1, 0xbf800000u); // at
        call.leave(3, instancePtr); // v1
    }
    else
    {
        // type: a0 AnimHandle
        const int16_t value2 = std::bit_cast<int16_t>(as<AnimHandle>(call.arg(0))->index);
        const int32_t animTablePtr = std::bit_cast<int32_t>(as<animCharInstance>(instancePtr)->animTable);
        const int32_t anim = call.read<int32_t>((animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2)) + 0x8u);
        // type: value4 animation
        const float animStart = as<animation>(anim)->startTime;
        const float animEnd = as<animation>(anim)->endTime;
        const float f0 = ps2::sub(animEnd, animStart);
        const float f0_2 = ps2::mul(f0, call.farg(0));
        call.ret((static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(1, 0xbf800000u); // at
        call.leave(3, (animTablePtr + (static_cast<uint32_t>(static_cast<int32_t>(value2)) << 2))); // v1
        call.leave(4, anim); // a0
        call.leaveF(0, f0_2);
        call.leaveF(1, animStart);
    }
}

// animationSetIterations(_animHandle &, unsigned short)
TMB_ROUTINE(0x1be748, "animationSetIterations__FR11_animHandleUs", leaf, v0)
{
    const uint32_t animHandle = call.arg(0);
    // type: a0 AnimHandle
    const uint32_t arg1 = call.arg(1);
    const int32_t instancePtr = std::bit_cast<int32_t>(as<AnimHandle>(animHandle)->charInstance);
    if (static_cast<int32_t>(instancePtr) == 0)
    {
        call.ret(instancePtr);

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffffu)); // a1
    }
    else
    {
        // type: a0 AnimHandle
        const int32_t controlNode = std::bit_cast<int32_t>(as<AnimHandle>(call.arg(0))->animation);
        // type: value2 animControlNode
        as<animControlNode>(controlNode)->iterations = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(1) & 0xffffu))));
        call.ret(controlNode);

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
    const RegVar lowKey{call, v1}; // v1, role 1,2
    const RegVar prevKey{call, a0}; // a0, role 3
    const RegVar probeKey{call, a2}; // a2, role 1
    const RegVar keyAt{call, v0}; // v0, role 1,3
    const RegVar keyBase{call, t3}; // t3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &keyStart = f[0]; // f0
    uint32_t &sampleTime = f[12]; // f12
    const uint32_t current = call.arg(1);
    // type: current AnimKeyCursor
    // The time of keyframe `index` in f0: the offset in register `offset`, the address in v0.
    const auto keyTime = [&](int offset, uint32_t index, uint32_t keys) {
        call.leave(offset, static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, index, call.reg(a3))));
        keyAt = call.reg(offset) + keys;
        keyStart = std::bit_cast<uint32_t>(as<animkey>(keyAt)->time);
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

    {
        const uint32_t currentKey = as<AnimKeyCursor>(current)->key;
        const uint32_t keyframeStride = kKeyframe;
        const uint32_t keysAt = call.arg(0) + 8;
        const uint32_t nextKey = currentKey + 1;
        lowKey = currentKey;
        probeKey = nextKey;
        call.leave(a3, keyframeStride);
        keyBase = keysAt;
    }
    keyTime(t0, probeKey, keyBase);
    call.move(t2, t3);
    if (compare(bozo::ps2f::lt(keyStart, sampleTime)))
    {
        // Past the next keyframe: in the span after it, or past the end.
        const int32_t count = as<animchannel>(call.arg(0))->keyCount;
        call.leave(a0, static_cast<uint32_t>(count));
        const bool before = static_cast<int32_t>(lowKey) < count - 2;
        call.leave(v0, lowKey + 2);
        if (!before)
            return call.ret(0);
        keyTime(t0, call.reg(v0), keyBase);
        const bool within = compare(bozo::ps2f::le(sampleTime, keyStart));
        call.leave(a0, call.reg(a0) - 1);
        if (!within)
        {
            call.move(t0, a2);
            goto bisect; // between the next keyframe and the last
        }
        as<AnimKeyCursor>(current)->key = static_cast<uint16_t>(probeKey);
        return call.ret(1);
    }
    // Before the next keyframe: in the current span, the one before it, or before the start.
    keyTime(a0, lowKey, keyBase);
    if (!compare(bozo::ps2f::lt(sampleTime, keyStart)))
    {
        if (call.checkpoint(32, kFound))
            return;
        goto found;
    }
    {
        const bool first = static_cast<int32_t>(lowKey) <= 0;
        prevKey = lowKey - 1;
        if (first)
        {
            if (call.checkpoint(32, kOutside))
                return;
            goto outside;
        }
    }
    keyTime(a2, prevKey, keyBase);
    if (compare(bozo::ps2f::le(keyStart, sampleTime)))
    {
        as<AnimKeyCursor>(current)->key = static_cast<uint16_t>(prevKey);
        if (call.checkpoint(32, kFound))
            return;
        goto found;
    }
    // Between the first keyframe and the current one.
    call.move(a0, v1);
    call.leave(t0, 0);
    lowKey = 0;
    call.leave(a2, 1);

bisect:
    // Between keyframes v1 (low) and a0 (high): a2 = v1 + 1 is the next to look at; t0 the low end of the next halving.
    call.leave(a3, kKeyframe);
    keyTime(t1, call.reg(a2), call.reg(t2));
    if (compare(bozo::ps2f::lt(keyStart, sampleTime)))
        call.move(t0, v1);
    else
    {
        call.leave(a0, static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, lowKey, call.reg(a3))));
        keyAt = call.reg(a0) + keyBase;
        keyStart = std::bit_cast<uint32_t>(as<animkey>(keyAt)->time);
        const bool after = compare(bozo::ps2f::lt(sampleTime, keyStart));
        call.move(a0, v1);
        if (!after)
        {
            as<AnimKeyCursor>(current)->key = static_cast<uint16_t>(lowKey);
            if (call.checkpoint(32, kFound))
                return;
            goto found;
        }
    }
    {
        const uint32_t lowHighSum = call.reg(t0) + call.reg(a0);
        const uint32_t midKey = static_cast<uint32_t>(static_cast<int32_t>(lowHighSum) >> 1);
        const uint32_t midNextKey = midKey + 1;
        call.leave(v0, lowHighSum);
        call.leave(v1, midKey);
        call.leave(a2, midNextKey);
    }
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
    uint32_t scaledElapsed;
    uint32_t startField;
    uint32_t animation2;
    uint32_t charInstance;
    uint32_t running;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTimerGetFieldCount = 0x1f6a48, kCounted = 0x1bdd90;
    uint32_t animHandleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCounted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                f[0] = 0;
                const uint64_t animHandle = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
                const uint32_t charInstanceCopy = charInstance;
                const uint64_t animHandleArg = animHandle;
                animHandleSaved = static_cast<uint32_t>(animHandleArg);
                call.leave(v0, charInstanceCopy);
                call.leave64(s0, animHandleArg);
            }
        }
        if (wide(charInstance) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        {
            animation2 = as<AnimHandle>(animHandleSaved)->animation;
            running = as<animControlNode>(animation2)->running;
            call.leave(v0, running);
            call.leave(v1, animation2);
        }
        if (wide(running) == 0)
        {
            // Stopped: the fields counted when it stopped.
            f[0] = std::bit_cast<uint32_t>(as<animControlNode>(animation2)->rate);
            f[1] = bozo::ps2f::fromInt(as<animControlNode>(animation2)->startField);
            goto time;
        }
        if (call.callGuest(8, kTimerGetFieldCount, kCounted))
            return;
    }
    {
        const uint32_t animation = as<AnimHandle>(animHandleSaved)->animation;
        call.leave(v1, animation);
        call.move(a0, v0);
        const int32_t now = static_cast<int32_t>(call.reg(a0));
        const bool early = now < std::bit_cast<int32_t>(as<animControlNode>(animation)->startField);
        if (early)
            as<animControlNode>(animation)->startField = std::bit_cast<uint32_t>(static_cast<int32_t>(now));
        startField = static_cast<uint32_t>(now) - as<animControlNode>(animation)->startField;
        call.leave(v0, startField);
        f[0] = bozo::ps2f::fromInt(startField);
        f[1] = std::bit_cast<uint32_t>(as<animControlNode>(animation)->rate);
    }
time:
    scaledElapsed = bozo::fmul(ctx, f[1], f[0]);
    f[1] = scaledElapsed;
    f[0] = bozo::fadd(ctx, scaledElapsed, std::bit_cast<uint32_t>(as<animControlNode>(call.reg(v1))->baseTime));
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
    const RegVar dirtyByteAt{call, v1}; // v1, role 1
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
        dirtyByteAt = as<animCharInstance>(instance)->dirtyBits + static_cast<uint32_t>(number >> 3);
        // type: v1 AnimDirtyByte
        const uint32_t bits = as<AnimDirtyByte>(dirtyByteAt)->bits >> (number & 7);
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
            const uint64_t flags = as<animtransform>(transform)->flags | flag;
            call.leave64(v0, flags);
            as<animtransform>(transform)->flags = flags;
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
        {
            const uint32_t dirtyByteIndex = static_cast<uint32_t>(number >> 3);
            const uint32_t dirtyBitIndex = static_cast<uint32_t>(number & 7);
            const uint32_t byte = as<animCharInstance>(instance)->dirtyBits + static_cast<uint32_t>(number >> 3);
            // type: byte AnimDirtyByte
            const uint64_t clearMask = ~static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(1u << (number & 7))));
            const uint64_t clearedBits = as<AnimDirtyByte>(byte)->bits & clearMask;
            as<AnimDirtyByte>(byte)->bits = static_cast<uint8_t>(static_cast<uint32_t>(clearedBits));
            call.leave64(v0, clearedBits);
            call.leave64(v1, clearMask);
            call.leave(a0, byte);
            call.leave(a1, dirtyBitIndex);
        }
    }
    // type: transform animtransform
    as<animtransform>(transform)->animated = 0;
}

// float animationGetCurrentFrame(_animHandle &handle): the animation's current time (animationGetCurrentTime), -1
// without one.
TMB_ROUTINE(0x1be048, "animationGetCurrentFrame__FR11_animHandle", calls, f0)
{
    uint32_t charInstance;
    enum
    {
        at = 1, v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kGetCurrentTime = 0x1bdd58, kTimed = 0x1be068, kMinusOne = 0xbf800000;
    if (call.from != kTimed)
    {
        call.open64(0x10, {{ra, 0}});
        charInstance = as<AnimHandle>(call.reg(a0))->charInstance;
        call.leave(v0, charInstance);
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
    uint32_t charInstance;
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
    const RegVar handle{call, s0}; // s0, role 1
    uint32_t animHandle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &currentTime = f[0]; // f0, role 1
    uint32_t &oldRate = f[0]; // f0, role 3
    uint32_t &signedSpeed = f[0]; // f0, role 4
    uint32_t &newSpeed = f[21]; // f21
    uint32_t &absSpeed = f[22]; // f22
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {ra, 0x10}});
        handle.setFull(call.reg64(a0));
        animHandle = handle;
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        newSpeed = f[12];
        charInstance = as<AnimHandle>(animHandle)->charInstance;
        call.leave(v0, charInstance);
        absSpeed = newSpeed & 0x7fffffffu;
        if (wide(charInstance) == 0)
            goto done;
        if (call.callGuest(8, kGetCurrentTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        f[20] = currentTime;
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t anim = as<AnimHandle>(animHandle)->animation;
        {
            const uint64_t fieldCount = call.reg64(v0);
            const uint32_t running = as<animControlNode>(anim)->running;
            as<animControlNode>(anim)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
            as<animControlNode>(anim)->startField = wide(running) != 0 ? static_cast<uint32_t>(fieldCount) : 0;
            oldRate = std::bit_cast<uint32_t>(as<animControlNode>(anim)->rate);
            f[1] = 0;
            call.leave(v0, running);
            call.leave64(v1, fieldCount);
            call.leave(a0, anim);
            call.leave(a1, anim);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(oldRate, 0u));
        if (bozo::fcond(ctx))
            as<animControlNode>(anim)->rate = std::bit_cast<float>(static_cast<uint32_t>(newSpeed));
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, oldRate));
            signedSpeed = bozo::fcond(ctx) ? absSpeed : absSpeed ^ 0x80000000u;
            as<animControlNode>(anim)->rate = std::bit_cast<float>(static_cast<uint32_t>(signedSpeed));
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
    call.jumpGuest(kMemoryStack, {argIn(a0, sym::blendStack), argIn(a1, sym::BlendingMemPool), argIn(a2, 0x5000)});
}

// void animationResetSpeed(_animHandle &handle): animationSetSpeed(handle, 1.0) (jumped to), when the handle has an
// animation (+0).
TMB_ROUTINE(0x1be3a0, "animationResetSpeed__FR11_animHandle", calls, none)
{
    uint32_t charInstance;
    const uint32_t animHandle = call.arg(0);
    enum
    {
        at = 1, v0 = 2, a0 = 4
    };
    constexpr uint32_t kSetSpeed = 0x1be2e0, kOne = 0x3f800000;
    charInstance = as<AnimHandle>(animHandle)->charInstance;
    call.leave(v0, charInstance);
    if (wide(charInstance) == 0)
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
    const RegVar wordAt{call, v0}; // v0, role 1
    const RegVar wordsLeft{call, v1}; // v1, role 1,2
    if (call.from != kWord)
    {
        wordsLeft = 13;
        wordAt = sym::globalAnimation + 0x34;
    }
word:
    element<&GameBss::globalAnimation>(wordAt) = 0;
    wordsLeft = wordsLeft - 1;
    call.leave(v0, wordAt - 4);
    if (static_cast<int64_t>(wordsLeft.full()) >= 0)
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
    uint32_t charInstance;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kGetCurrentTime = 0x1bdd58, kTimed = 0x1be16c, kMinusOne = 0xbf800000;
    uint32_t animation2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &currentTime = f[0]; // f0, role 3
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{ra, 0x10}, {s0, 0}});
        const uint32_t handle = call.reg(a0);
        charInstance = as<AnimHandle>(handle)->charInstance;
        call.leave(v0, charInstance);
        call.leave(at, kMinusOne);
        f[0] = kMinusOne;
        as<AnimationGetCurrentPercentFrame>(call.sp())->savedF20 = f[20];
        if (wide(charInstance) == 0)
            break;
        {
            {
                const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(as<AnimHandle>(handle)->index));
                const uint32_t animOffset = index << 2;
                // type: v0 animCharInstance
                const uint32_t animTable = as<animCharInstance>(charInstance)->animTable + animOffset;
                // type: animTable AnimTable
                const uint32_t animation2 = as<AnimTable>(animTable)->animations;
                {
                     // type: animation2 animation
                    const uint32_t animEndTime = std::bit_cast<uint32_t>(as<animation>(animation2)->endTime);
                    const uint32_t animStartTime = std::bit_cast<uint32_t>(as<animation>(animation2)->startTime);
                    const uint32_t keySpan = bozo::fsub(ctx, animEndTime, animStartTime);
                    animation2Saved = animation2;
                    f[0] = animStartTime;
                    f[20] = keySpan;
                }
                call.leave(v0, animTable);
                call.leave(v1, animOffset);
                call.leave(s0, animation2);
            }
        }
        if (call.callGuest(8, kGetCurrentTime, kTimed))
            return;
        [[fallthrough]];
    }
    case kTimed:
        {
             // type: s0 animation
            const uint32_t animStartTime2 = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
            const uint32_t timeIntoKeys = bozo::fsub(ctx, currentTime, animStartTime2);
            const uint32_t percentDone = bozo::fdiv(ctx, timeIntoKeys, f[20]);
            f[0] = percentDone;
            f[1] = animStartTime2;
        }
        break;
    default:
        return;
    }
    f[20] = as<AnimationGetCurrentPercentFrame>(call.sp())->savedF20;
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1be128, 0x1be16cu);

// void animationSetInstance(_animmgr *mgr, int instance): each of the manager's animations (+4 the count, +8 the
// pointers) gets the instance (its low 11 bits) in bits 7-17 of its first word. a3 mgr, t0 the pointers, t1 the
// instance, a2 the index (v0 its offset), a0 the animation.
TMB_ROUTINE(0x1bfc50, "animationSetInstance__FP8_animmgri", calls, none)
{
    uint32_t nextIndex;
    uint32_t count;
    uint32_t count2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kAnimation = 0x1bfc70;
    const RegVar animOffset{call, v0}; // v0, role 2
    const RegVar animIndex{call, a2}; // a2, role 1
    const RegVar manager{call, a3}; // a3, role 1
    const RegVar animsBase{call, t0}; // t0, role 1
    const RegVar instanceIndex{call, t1}; // t1, role 1
    if (call.from != kAnimation)
    {
        {
            const uint64_t animmgr2 = call.reg64(a0);
            count = as<animmgr>(static_cast<uint32_t>(animmgr2))->count;
            call.leave(v0, count);
            animIndex = 0;
            manager.setFull(animmgr2);
        }
        if (wide(count) == 0)
            return;
        instanceIndex.setFull(call.reg64(a1) & 0x7ff);
        animsBase = manager + 8;
        animOffset = 0;
    }
animation:
    {
        {
            const uint32_t animmgr3 = animsBase + animOffset;
            const uint32_t instances = as<animmgr>(animmgr3 - 0x8)->instances;
            const uint32_t instanceBits = instanceIndex << 7;
            nextIndex = animIndex + 1;
            const uint32_t oldFlags = as<animCharInstance>(instances)->flags;
            const uint32_t flags = (oldFlags & 0xfffc007fu) | instanceBits;
            as<animCharInstance>(instances)->flags = flags;
            count2 = as<animmgr>(manager)->count;
            call.leave(a0, instances);
            call.leave(a1, instanceBits);
            call.leave(a2, nextIndex);
        }
        const bool more = wide(nextIndex) < wide(count2); // sltu
        call.leave(v1, more ? 1 : 0);
        call.leave(v0, nextIndex << 2);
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
    uint32_t charInstance2;
    uint32_t activeTree;
    uint32_t animation;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPause = 0x1be190, kPaused = 0x1bf7e4
    };
    const RegVar treeType{call, v0}; // v0, role 1
    const RegVar treeRoot{call, a1}; // a1, role 1
    const RegVar characterInstance{call, s0}; // s0, role 1
    uint32_t charInstance = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t handle = call.reg(a0);
        charInstance2 = as<AnimHandle>(handle)->charInstance;
        characterInstance = charInstance2;
        charInstance = characterInstance;
        // type: s0 animCharInstance
        if (wide(charInstance2) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        activeTree = as<animCharInstance>(charInstance)->activeTree;
        treeRoot = activeTree;
        call.leave(v1, 0x21);
        if (wide(activeTree) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        // type: a1 animControlNode
        treeType = as<animControlNode>(treeRoot)->flags & 0x3f;
        if (treeType != 0x21)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        animation = as<AnimHandle>(handle)->animation;
        call.leave(v0, animation);
        if (wide(animation) != treeRoot.full())
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kPause, kPaused))
            return;
    }
    else if (call.from != kPaused)
        return;
    // type: s0 animCharInstance
    as<animCharInstance>(charInstance)->activeTree = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1bf7a0, 0x1bf7e4u);
TMB_WAITS(0x1bf7a0);

// void animationRunGlobal(void): each manager in globalAnimation's word table is run (animationManager) while the
// count of loaded NGP files (getNgpFilesLoaded, asked again before each) is over its index; empty slots skipped. s0
// the index, s1 0x500000 (globalAnimation's page; v1 the slot, a0 the manager).
TMB_ROUTINE(0x1bfcb0, "animationRunGlobal__Fv", calls, none)
{
    uint32_t globalAnimation;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kManager = 0x1bfbe8, kNgpFilesLoaded = 0x1c25a0, kSlot = 0x1bfcd0, kRan = 0x1bfce4, kCounted = 0x1bfcec
    };
    const RegVar managerAt{call, v0}; // v0, role 1
    const RegVar filesLoaded{call, v0}; // v0, role 3
    const RegVar slotOffset{call, v1}; // v1, role 3
    const RegVar animPage{call, s1}; // s1, role 1
    const RegVar managerIndex{call, s0}; // s0
    uint32_t globalAnimPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t index = managerIndex; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        managerIndex = 0;
        index = managerIndex;
        animPage = 0x500000;
        globalAnimPage = animPage;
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
    globalAnimation = element<&GameBss::globalAnimation>(call.reg(v1));
    managerAt = globalAnimation;
    call.move(a0, v0);
    if (managerAt.full() != 0 && call.callGuest(8, kManager, kRan))
        return;
count:
    if (call.callGuest(8, kNgpFilesLoaded, kCounted))
        return;
counted:
    {
        slotOffset = index << 2;
        call.leave(a0, globalAnimPage - 0xc60); // globalAnimation
        const bool more = static_cast<int64_t>(managerIndex.full()) < static_cast<int64_t>(filesLoaded.full());
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, slotOffset + call.reg(a0));
        managerIndex = index + 1;
        index = managerIndex;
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
    uint32_t activeTree;
    uint32_t count;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kUpdateActiveTree = 0x1bf058, kAnimation = 0x1bfc10, kUpdated = 0x1bfc28
    };
    const RegVar animCount{call, v1}; // v1, role 3
    const RegVar manager{call, s2}; // s2, role 1
    const RegVar animCursor{call, s0}; // s0
    const RegVar animsDone{call, s1}; // s1
    uint32_t pointer = animCursor; // what s0 holds (a resume re-enters here)
    uint32_t countDone = animsDone; // what s1 holds (a resume re-enters here)
    uint32_t animmgr2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        {
            const uint64_t animmgr2 = call.reg64(a0);
            count = as<animmgr>(static_cast<uint32_t>(animmgr2))->count;
            const uint32_t animsAt = static_cast<uint32_t>(animmgr2) + 8;
            call.leave(v1, count);
            animCursor = animsAt;
            pointer = animCursor;
            animsDone = 0;
            countDone = animsDone;
            manager.setFull(animmgr2);
            animmgr2Saved = manager;
        }
        if (wide(count) == 0)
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
    {
        const uint32_t instances = as<animmgr>(pointer - 0x8)->instances;
        activeTree = as<animCharInstance>(instances)->activeTree;
        const uint32_t nextCount = countDone + 1;
        call.leave(a0, activeTree);
        call.leave(a1, instances);
        animsDone = nextCount;
        countDone = animsDone;
    }
    if (wide(activeTree) != 0)
    {
        if (call.callGuest(8, kUpdateActiveTree, kUpdated))
            return;
    updated:
        animCount = as<animmgr>(animmgr2Saved)->count;
    }
    {
        const bool more = animsDone.full() < animCount.full();
        call.leave(v0, more ? 1 : 0);
        animCursor = pointer + 4;
        pointer = animCursor;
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
    uint32_t activeTree;
    uint32_t animation3;
    uint32_t charInstance;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPause = 0x1be190, kPaused = 0x1bf780
    };
    const RegVar treeType{call, v0}; // v0, role 1
    uint32_t charInstanceSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animHandleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x40, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        {
            {
                const uint64_t animHandle = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
                const uint32_t charInstanceArg = charInstance;
                charInstanceSaved = charInstanceArg;
                const uint64_t animHandleArg = animHandle;
                animHandleSaved = static_cast<uint32_t>(animHandleArg);
                call.leave(s0, charInstanceArg);
                call.leave64(s1, animHandleArg);
            }
        }
        if (wide(charInstance) == 0)
            return call.close64(0x40, {{s1, 0x20}, {s0, 0x10}});
        activeTree = as<animCharInstance>(charInstanceSaved)->activeTree;
        call.leave(a1, activeTree);
        call.leave(v1, 0x21);
        if (wide(activeTree) != 0)
        {
            treeType = as<hierhead>(activeTree)->word & 0x3f;
            if (treeType == 0x21)
            {
                {
                    const uint32_t sp_ = call.sp();
                    const uint32_t animation2 = as<animControlNode>(activeTree)->animation;
                    const uint64_t handle = call.reg64(sp);
                    as<AnimationAddToActiveTreeFrame>(sp_)->pauseHandleInstance = charInstanceSaved;
                    const uint32_t index = as<animation>(animation2)->index;
                    as<AnimationAddToActiveTreeFrame>(sp_)->pauseHandleAnimation = activeTree;
                    as<AnimationAddToActiveTreeFrame>(sp_)->pauseHandleIndex = static_cast<uint16_t>(index);
                    call.leave(v0, index);
                    call.leave(v1, animation2);
                    call.leave64(a0, handle);
                }
                if (call.callGuest(8, kPause, kPaused))
                    return;
            }
        }
    }
    else if (call.from != kPaused)
        return;
    // type: s1 AnimHandle
    animation3 = as<AnimHandle>(animHandleSaved)->animation;
    call.leave(v0, animation3);
    as<animCharInstance>(charInstanceSaved)->activeTree = animation3;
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
    uint32_t startField2;
    uint32_t charInstance;
    uint32_t running;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8, kCounted = 0x1be1c8, kTimed = 0x1be1e4
    };
    const RegVar currentFields{call, s0}; // s0, role 1
    const RegVar elapsedFields{call, s0}; // s0, role 2
    const RegVar pausedHandle{call, s1}; // s1, role 1
    uint32_t fieldCount = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animHandle = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        {
            {
                const uint64_t animHandle2 = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle2))->charInstance;
                const uint64_t animHandleArg = animHandle2;
                animHandle = static_cast<uint32_t>(animHandleArg);
                call.leave(v0, charInstance);
                pausedHandle.setFull(animHandleArg);
            }
        }
        if (wide(charInstance) == 0)
            break;
        {
            const uint32_t animation = as<AnimHandle>(animHandle)->animation;
            running = as<animControlNode>(animation)->running;
            call.leave(v0, animation);
            call.leave(v1, running);
        }
        if (wide(running) == 0)
            break;
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        {
            const uint32_t animation2 = as<AnimHandle>(animHandle)->animation;
            const uint64_t currentFieldCount = call.reg64(v0);
            const uint64_t animHandle3 = pausedHandle.full();
            const uint32_t startField = static_cast<uint32_t>(currentFieldCount) - as<animControlNode>(animation2)->startField;
            as<animControlNode>(animation2)->startField = startField;
            call.leave(v0, startField);
            call.leave(v1, animation2);
            call.leave64(a0, animHandle3);
            currentFields.setFull(currentFieldCount);
            fieldCount = currentFields;
        }
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
    {
        const uint32_t anim = as<AnimHandle>(animHandle)->animation;
        call.leave(v0, anim);
        startField2 = as<animControlNode>(anim)->startField;
        call.leave(v1, startField2);
        as<animControlNode>(anim)->playTime = std::bit_cast<float>(static_cast<uint32_t>(call.ctx->fu[0]));
        elapsedFields = fieldCount - startField2;
        fieldCount = elapsedFields;
        as<animControlNode>(anim)->running = 0;
        as<animControlNode>(anim)->pausedFields = fieldCount;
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
    uint32_t fieldCount;
    uint64_t direction;
    uint32_t charInstance;
    uint32_t running;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kPlayTime = 0x1bdde8, kGetDirection = 0x1be5f0, kStart = 0x1bde30,
        kStartReverse = 0x1bdee0, kCounted = 0x1be244, kTimed = 0x1be25c, kDirected = 0x1be284
    };
    const RegVar controlNode{call, v1}; // v1, role 5
    const RegVar charInst{call, a0}; // a0, role 1
    const RegVar handleAt{call, s0}; // s0
    const auto close = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t animHandle = call.reg64(a0);
            charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
            charInst = charInstance;
            handleAt.setFull(animHandle);
        }
        if (wide(charInstance) == 0)
            return close();
        {
            const uint32_t animation = as<AnimHandle>(handleAt)->animation;
            running = as<animControlNode>(animation)->running;
            call.leave(v0, animation);
            call.leave(v1, running);
        }
        if (wide(running) != 0)
        {
            call.leave(v0, as<animCharInstance>(charInst)->activeTree);
            goto active;
        }
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        fieldCount = call.reg(v0);
        {
            const uint32_t animation2 = as<AnimHandle>(handleAt)->animation;
            const uint64_t animHandle2 = handleAt.full();
            const uint32_t startField = as<animControlNode>(animation2)->startField;
            const uint32_t startField2 = fieldCount - startField;
            as<animControlNode>(animation2)->startField = startField2;
            call.leave(v0, startField2);
            call.leave(v1, startField);
            call.leave64(a0, animHandle2);
            call.leave(a1, animation2);
        }
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        {
            const uint32_t animation3 = as<AnimHandle>(handleAt)->animation;
            as<animControlNode>(animation3)->running = 1;
            call.leave(v0, 1);
            controlNode = animation3;
        }
        as<animControlNode>(controlNode)->playTime = std::bit_cast<float>(static_cast<uint32_t>(call.ctx->fu[0]));
        {
            const uint32_t charInstance2 = as<AnimHandle>(handleAt)->charInstance;
            const uint32_t activeTree = as<animCharInstance>(charInstance2)->activeTree;
            call.leave(v0, activeTree);
            call.leave(a0, charInstance2);
        }
    active:
        if (call.reg64(v0) != 0)
            return close();
        if (call.callGuest(8, kGetDirection, kDirected, {argIn64(a0, handleAt.full())}))
            return;
        [[fallthrough]];
    case kDirected:
        direction = call.reg64(v0);
    {
        const bool forward = direction != 0;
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
    uint32_t charInstance;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kResume = 0x1be210, kFieldCount = 0x1f6a48, kUpdate = 0x1bfa18, kPause = 0x1be190, kResumed = 0x1be0b8,
        kCounted = 0x1be0d0, kUpdated = 0x1be0e8
    };
    const RegVar fieldCount{call, v0}; // v0, role 4
    const RegVar channelRecord{call, s0}; // s0, role 1
    uint32_t animationsSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animHandle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &newTime = f[20]; // f20
    uint32_t &percent = f[21]; // f21
    const auto close = [&] {
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        percent = call.read<uint32_t>(call.sp() - 0x40 + 0x38);
        newTime = call.read<uint32_t>(call.sp() - 0x40 + 0x30);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        {
            {
                as<AnimationSetToPercentFrame>(call.sp())->savedF21 = f[21];
                as<AnimationSetToPercentFrame>(call.sp())->savedF20 = f[20];
                const uint64_t animHandle2 = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle2))->charInstance;
                percent = f[12];
                const uint32_t charInstanceCopy = charInstance;
                const uint64_t animHandleArg = animHandle2;
                animHandle = static_cast<uint32_t>(animHandleArg);
                call.leave(v0, charInstanceCopy);
                call.leave64(s1, animHandleArg);
            }
        }
        if (wide(charInstance) == 0)
            return close();
        {
            {
                const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(as<AnimHandle>(animHandle)->index));
                const uint32_t animOffset = index << 2;
                const uint32_t animTable = as<animCharInstance>(call.reg(v0))->animTable + animOffset;
                const uint32_t animations = as<AnimTable>(animTable)->animations;
                animationsSaved = animations;
                call.leave(v0, animTable);
                call.leave(v1, animOffset);
                channelRecord = animations;
            }
        }
        if (call.callGuest(8, kResume, kResumed))
            return;
        [[fallthrough]];
    }
    case kResumed:
        {
            const uint32_t animStartTime = std::bit_cast<uint32_t>(as<animation>(animationsSaved)->startTime);
            const uint32_t animEndTime = std::bit_cast<uint32_t>(as<animation>(animationsSaved)->endTime);
            const uint32_t keySpan = bozo::fsub(ctx, animEndTime, animStartTime);
            const uint32_t spanAtPercent = bozo::fmul(ctx, keySpan, percent);
            const uint32_t timeAtPercent = bozo::fadd(ctx, spanAtPercent, animStartTime);
            f[0] = animStartTime;
            newTime = timeAtPercent;
        }
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
        {
            const uint32_t animation2 = as<AnimHandle>(animHandle)->animation;
            const uint64_t anim = channelRecord.full();
            const uint32_t charInstance2 = as<AnimHandle>(animHandle)->charInstance;
            as<animControlNode>(animation2)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(newTime));
            as<animControlNode>(animation2)->startField = fieldCount;
            call.leave(v1, animation2);
            call.leave64(a0, anim);
            call.leave(a1, charInstance2);
        }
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
            // type: s0 AnimHandle
            call.leave(v1, as<AnimHandle>(call.reg(s0))->charInstance);
            if (call.reg64(v1) == 0)
                return close();
            const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(as<AnimHandle>(call.reg(s0))->index));
            call.leave(v0, index << 2);
            call.leave(v1, as<animCharInstance>(call.reg(v1))->animTable + call.reg(v0));
            call.leave(s1, as<AnimTable>(call.reg(v1))->animations);
            if (call.reg64(a1) != 0)
            {
                // At once: animationSetToFrame(handle, key time), jumped to.
                f[12] = call.read<uint32_t>(call.reg(s1) + key);
                close();
                call.jumpGuest(kSetToFrame);
                return;
            }
            call.leave(v1, as<AnimHandle>(call.reg(s0))->animation);
            call.leave(v0, as<animControlNode>(call.reg(v1))->running);
            if (call.reg64(v0) == 0)
                as<animControlNode>(call.reg(v1))->startField = 0;
            else
            {
                if (call.callGuest(8, kFieldCount, counted))
                    return;
                // type: s0 AnimHandle
                call.leave(v1, as<AnimHandle>(call.reg(s0))->animation);
                as<animControlNode>(call.reg(v1))->startField = call.reg(v0);
            }
        }
        else if (call.from == counted)
        {
            call.leave(v1, as<AnimHandle>(call.reg(s0))->animation);
            as<animControlNode>(call.reg(v1))->startField = call.reg(v0);
        }
        if (call.from != timed)
        {
            if (call.from != 0 && call.from != counted)
                return;
            f[0] = call.read<uint32_t>(call.reg(s1) + key);
            call.move(a0, s0);
            as<animControlNode>(call.reg(v1))->baseTime = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            if (call.callGuest(8, kPlayTime, timed))
                return;
        }
        call.leave(v0, as<AnimHandle>(call.reg(s0))->animation);
        as<animControlNode>(call.reg(v0))->playTime = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        as<animControlNode>(call.reg(v0))->pausedFields = 0;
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
    uint32_t running;
    uint64_t nodeType;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kProcessActiveTree = 0x1bf108, kProcessed21 = 0x1bf0a0, kProcessed22 = 0x1bf0f4
    };
    const RegVar treeHead{call, s0}; // s0, role 1
    const RegVar charInstance{call, s1}; // s1, role 1
    uint32_t instance2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierhead2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    // The instance's three words to the node at `to`.
    const auto copy = [&](uint32_t to) {
        {
            const uint32_t instance = instance2Saved, node = hierhead2Saved;
            const uint32_t channelValues = as<animCharInstance>(instance)->channelValues;
            const uint64_t nodeWide = call.reg64(s0);
            const uint32_t dirtyBits = as<animCharInstance>(instance)->dirtyBits;
            const uint32_t matrices = as<animCharInstance>(instance)->matrices;
            call.write<uint32_t>(node + to, channelValues);
            call.write<uint32_t>(node + to + 4, dirtyBits);
            call.write<uint32_t>(node + to + 8, matrices);
            call.leave(v0, matrices);
            call.leave(v1, dirtyBits);
            call.leave64(a0, nodeWide);
            call.leave(a2, channelValues);
        }
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        {
            const uint64_t hierhead2 = call.reg64(a0);
            const uint32_t nodeWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
            nodeType = wide(nodeWord) & 0x3f;
            const uint64_t instance2 = call.reg64(a1);
            call.leave(v0, nodeWord);
            call.leave(v1, 0x21);
            call.leave64(a0, nodeType);
            treeHead.setFull(hierhead2);
            hierhead2Saved = treeHead;
            charInstance.setFull(instance2);
            instance2Saved = charInstance;
        }
        if (static_cast<uint32_t>(nodeType) == 0x21)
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
        if (call.callGuest(8, kProcessActiveTree, kProcessed22, {argIn64(a1, charInstance.full())}))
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
    running = as<animControlNode>(hierhead2Saved)->running;
    call.leave(v0, running);
    if (wide(running) == 0)
    {
        {
            const uint32_t sp = call.sp();
            const uint32_t animation2 = as<animControlNode>(hierhead2Saved)->animation;
            as<AnimationUpdateActiveTreeFrame>(sp)->handleInstance = instance2Saved;
            const uint32_t index = as<animation>(animation2)->index;
            as<AnimationUpdateActiveTreeFrame>(sp)->handleAnimation = hierhead2Saved;
            as<AnimationUpdateActiveTreeFrame>(sp)->handleIndex = static_cast<uint16_t>(index);
            call.leave(v0, animation2);
            call.leave(v1, index);
        }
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
            call.leave(v0, as<AnimHandle>(call.reg(s0))->charInstance);
            call.move(s2, a1);
            if (call.reg64(v0) == 0)
                return close();
            const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(as<AnimHandle>(call.reg(s0))->index));
            call.leave(v1, index << 2);
            call.leave(v0, as<animCharInstance>(call.reg(v0))->animTable + call.reg(v1));
            call.leave(s1, as<AnimTable>(call.reg(v0))->animations);
            if (call.callGuest(8, kAddToActiveTree, added))
                return;
        }
        if (step <= 1)
        {
            if (call.callGuest(8, kResume, resumed, {argIn64(a0, call.reg64(s0))}))
                return;
        }
        if (step <= 2)
        {
            if (call.callGuest(8, kSetDirection, directed, {argIn64(a0, call.reg64(s0)), argIn(a1, k.direction)}))
                return;
        }
        if (step <= 3)
        {
            if (call.callGuest(8, kGetCurrentTime, timed, {argIn64(a0, call.reg64(s0))}))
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
    uint32_t charInstance;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kResume = 0x1be210, kFieldCount = 0x1f6a48, kUpdate = 0x1bfa18, kPause = 0x1be190, kResumed = 0x1bdfcc,
        kCounted = 0x1bdfd4, kUpdated = 0x1be010
    };
    const RegVar fieldCount{call, v0}; // v0, role 4
    const RegVar animationRecord{call, s1}; // s1, role 1
    uint32_t animHandle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animationsSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &boundTime = f[0]; // f0
    uint32_t &frameTime = f[20]; // f20
    const auto close = [&] {
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        frameTime = call.read<uint32_t>(call.sp() - 0x40 + 0x30);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            {
                as<AnimationSetToFrameFrame>(call.sp())->savedF20 = f[20];
                const uint64_t animHandle2 = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle2))->charInstance;
                frameTime = f[12];
                const uint32_t charInstanceCopy = charInstance;
                const uint64_t animHandleArg = animHandle2;
                animHandle = static_cast<uint32_t>(animHandleArg);
                call.leave(v0, charInstanceCopy);
                call.leave64(s0, animHandleArg);
            }
        }
        if (wide(charInstance) == 0)
            return close();
        {
            {
                const uint32_t index = static_cast<uint32_t>(static_cast<int16_t>(as<AnimHandle>(animHandle)->index));
                const uint32_t animOffset = index << 2;
                const uint32_t animTable = as<animCharInstance>(call.reg(v0))->animTable + animOffset;
                const uint32_t animations = as<AnimTable>(animTable)->animations;
                animationsSaved = animations;
                call.leave(v0, animTable);
                call.leave(v1, animOffset);
                animationRecord = animations;
            }
        }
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
        const uint32_t record = animationsSaved;
        boundTime = std::bit_cast<uint32_t>(as<animation>(record)->endTime);
        const uint32_t anim = as<AnimHandle>(animHandle)->animation;
        call.leave(v1, anim);
        bozo::fcompare(ctx, bozo::ps2f::lt(boundTime, frameTime));
        const bool past = bozo::fcond(ctx);
        as<animControlNode>(anim)->startField = fieldCount;
        if (past)
            as<animControlNode>(anim)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(boundTime)); // the last key
        else
        {
            boundTime = std::bit_cast<uint32_t>(as<animation>(record)->startTime);
            bozo::fcompare(ctx, bozo::ps2f::lt(frameTime, boundTime));
            as<animControlNode>(anim)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(bozo::fcond(ctx) ? boundTime : frameTime));
        }
        // type: s0 AnimHandle
        if (call.callGuest(8, kUpdate, kUpdated, {argIn(a1, as<AnimHandle>(animHandle)->charInstance), argIn64(a0, animationRecord.full())}))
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
    uint32_t nodeRate;
    uint32_t charInstance;
    uint64_t startField2;
    uint32_t startBefore;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFieldCount = 0x1f6a48, kCounted = 0x1be530
    };
    const RegVar elapsedRounded{call, v0}; // v0, role 5
    const RegVar halfElapsed{call, v1}; // v1, role 2
    uint32_t animHandleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &elapsedFields = f[0]; // f0, role 3
    uint32_t &negRate = f[0]; // f0, role 5
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t animHandle = call.reg64(a0);
                charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
                const uint64_t forward = call.reg64(a1);
                const uint32_t charInstanceCopy = charInstance;
                const uint64_t animHandleArg = animHandle;
                animHandleSaved = static_cast<uint32_t>(animHandleArg);
                const uint64_t forwardArg = forward;
                call.leave(v0, charInstanceCopy);
                call.leave64(s0, animHandleArg);
                call.leave64(s1, forwardArg);
            }
        }
        if (wide(charInstance) == 0)
            return close();
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
    }
    else if (call.from != kCounted)
        return;
    // type: s0 AnimHandle
    const uint32_t anim = as<AnimHandle>(animHandleSaved)->animation;
    {
        startField2 = call.reg64(v0);
        const uint32_t startField = as<animControlNode>(anim)->startField;
        startBefore = static_cast<int64_t>(startField2) < static_cast<int64_t>(wide(startField)) ? 1 : 0;
        call.leave(v0, startBefore);
        call.leave(a0, anim);
        call.leave64(a1, startField2);
        call.leave(a2, anim);
    }
    if (wide(startBefore) != 0)
        as<animControlNode>(anim)->startField = static_cast<uint32_t>(startField2);
    // The fields elapsed as an unsigned number: halved (the low bit kept) and doubled back past 2^31.
    const uint32_t elapsed = static_cast<uint32_t>(startField2) - as<animControlNode>(anim)->startField;
    call.leave(v0, elapsed);
    halfElapsed = elapsed >> 1;
    if (static_cast<int32_t>(elapsed) < 0)
    {
        elapsedRounded.setFull((wide(elapsed) & 1) | halfElapsed.full());
        {
            const uint32_t elapsedHalfF = bozo::ps2f::fromInt(elapsedRounded);
            const uint32_t elapsedF = bozo::fadd(ctx, elapsedHalfF, elapsedHalfF);
            f[0] = elapsedF;
        }
    }
    else
        elapsedFields = bozo::ps2f::fromInt(elapsed);
    {
        nodeRate = std::bit_cast<uint32_t>(as<animControlNode>(anim)->rate);
        const uint32_t nodeBaseTime = std::bit_cast<uint32_t>(as<animControlNode>(anim)->baseTime);
        const uint32_t elapsedTime = bozo::fmul(ctx, elapsedFields, nodeRate);
        const uint32_t movedTime = bozo::fadd(ctx, elapsedTime, nodeBaseTime);
        bozo::fcompare(ctx, call.reg64(s1) != 0 ? bozo::ps2f::lt(nodeRate, 0u) : bozo::ps2f::lt(0u, nodeRate));
        f[0] = 0u;
        f[1] = movedTime;
        f[2] = nodeRate;
    }
    if (bozo::fcond(ctx))
    {
        negRate = nodeRate ^ 0x80000000u;
        as<animControlNode>(anim)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        as<animControlNode>(anim)->startField = static_cast<uint32_t>(startField2);
        as<animControlNode>(anim)->rate = std::bit_cast<float>(static_cast<uint32_t>(negRate));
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
    uint64_t animation3;
    uint64_t animCharInstance2;
    uint64_t keepMask;
    uint32_t animation2;
    uint32_t running2;
    uint32_t recordAt;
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
    const RegVar recordOffset{call, v0}; // v0, role 2
    const RegVar fieldCount{call, v0}; // v0, role 7
    const RegVar anim{call, a0}; // a0, role 0
    const RegVar slotIndex{call, a2}; // a2, role 0
    const RegVar nodeRecord{call, s0}; // s0, role 1
    const RegVar initAnimation{call, s1}; // s1, role 1
    uint32_t recordAtSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animation3Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &animStart = f[0]; // f0, role 1,4
    uint32_t &calcPlayTime = f[0]; // f0, role 5
    const auto close = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    const auto handle = [&] { // the handle at sp: instance, record, the short
        as<AnimationInitializeFrame>(call.sp())->handleInstance = call.reg(t1);
        as<AnimationInitializeFrame>(call.sp())->handleIndex = static_cast<uint16_t>(call.reg(v0));
        as<AnimationInitializeFrame>(call.sp())->handleNode = recordAtSaved;
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.leave(v0, kRecordSize);
        recordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, call.reg(v0)));
        {
            animCharInstance2 = call.reg64(a1);
            animation3 = anim.full();
            as<animation>(static_cast<uint32_t>(animation3))->index = static_cast<uint16_t>(slotIndex);
            const uint32_t controlNodes = as<animCharInstance>(static_cast<uint32_t>(animCharInstance2))->controlNodes;
            keepMask = 0xfffffffffffc007full;
            recordAt = controlNodes + recordOffset;
            call.leave(a0, 0x3ffff);
            call.leave64(a1, keepMask);
            call.leave(a2, 0x3ff80);
            call.leave64(t1, animCharInstance2);
            nodeRecord = recordAt;
            recordAtSaved = nodeRecord;
            initAnimation.setFull(animation3);
            animation3Saved = initAnimation;
        }
        const uint32_t record = recordAt;
        {
            animation2 = as<animControlNode>(record)->animation;
            const uint64_t flags = 0x3ffffull & bozo::sx32(as<animControlNode>(record)->flags);
            running2 = as<animControlNode>(record)->running;
            const uint32_t flagsHigh = as<animation>(animation2)->flags & 0xfffc0000u;
            const uint64_t flags2 = flags | wide(flagsHigh);
            as<animControlNode>(record)->flags = static_cast<uint32_t>(flags2);
            const uint64_t keptFlags = flags2 & keepMask;
            const uint64_t channelBits = bozo::sx32(as<animation>(animation2)->flags) & 0x3ff80ull;
            const uint64_t flags3 = keptFlags | channelBits;
            as<animControlNode>(record)->flags = static_cast<uint32_t>(flags3);
            call.leave64(v0, channelBits);
            call.leave64(v1, flags3);
            call.leave(a3, running2);
            call.leave(t0, animation2);
        }
        if (wide(running2) == 0)
        {
            // Not running: the start 0.
            {
                const uint32_t index = as<animation>(animation2)->index;
                const uint64_t stackPointer = call.reg64(sp);
                animStart = std::bit_cast<uint32_t>(as<animation>(static_cast<uint32_t>(animation3))->startTime);
                as<animControlNode>(record)->startField = 0;
                as<AnimationInitializeFrame>(call.sp())->handleInstance = static_cast<uint32_t>(animCharInstance2);
                as<AnimationInitializeFrame>(call.sp())->handleIndex = static_cast<uint16_t>(index);
                as<animControlNode>(record)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(animStart));
                as<AnimationInitializeFrame>(call.sp())->handleNode = record;
                call.leave(v0, index);
                call.leave64(a0, stackPointer);
            }
            if (call.callGuest(8, kPlayTime, kStoppedTimed))
                return;
            goto stoppedTimed;
        }
        call.leave(v0, as<animation>(call.reg(t0))->index);
        handle();
        if (call.callGuest(8, kFieldCount, kCounted))
            return;
        [[fallthrough]];
    }
    case kCounted:
        animStart = std::bit_cast<uint32_t>(as<animation>(animation3Saved)->startTime);
        call.move(a0, sp);
        as<animControlNode>(recordAtSaved)->startField = fieldCount;
        as<animControlNode>(recordAtSaved)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(animStart));
        if (call.callGuest(8, kPlayTime, kTimed))
            return;
        [[fallthrough]];
    case kTimed:
        as<animControlNode>(recordAtSaved)->pausedFields = 0;
        call.move(a0, sp);
        as<animControlNode>(recordAtSaved)->playTime = std::bit_cast<float>(static_cast<uint32_t>(calcPlayTime));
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
    as<animControlNode>(recordAtSaved)->playTime = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    as<animControlNode>(recordAtSaved)->pausedFields = 0;
    close();
}
TMB_RESUMES(0x1bfd18, 0x1bfdacu, 0x1bfdc0u, 0x1bfdd0u, 0x1bfdfcu);
TMB_WAITS(0x1bfd18);
// void animationTransitionInto(animHandle &h, float duration, int restart): blends the handle's character into
// animation h (+0 the character instance, +8 the animation index, signed halfword; the instance's +0x10 animations
// are 0x3c bytes each, +0x24 its current control node). With no instance nothing happens; with no current node the
// tail jump animationStart(&h, 0). Otherwise a 0x38-byte transition node is allocated (__builtin_new) with type 0x22
// (low 6 bits of +0). With restart: animationResume, animationSetToBeginning(&h, 0), animationPause; then always
// animationResume. The old node: type 0x21 gets +0x28 = 1; type 0x22 gets +0x10 = the new node and +0x1e = 1. The new
// node: +0x18 the animation, +0x14 the old node, its +0 bits 18..31 and 7..17 copied from the animation's first word,
// +0x24 duration, +0x20 0, +0x1d 0, +0x1c 1, +0x34 0, +0x2c and +0x30 the time (timerGetCurTics as a float), +0x10 0.
// It becomes the instance's +0x24 and okToBlend = 0. f20 duration (saved at sp+0x60), s1 &h, s3 restart, s2 the
// animation, s0 the node, s4 the instance.
TMB_ROUTINE(0x1bd530, "animationTransitionInto__FR11_animHandlefi", calls, none)
{
    uint32_t nowTicsF;
    uint64_t index;
    uint32_t controlNodes;
    uint32_t activeTree2;
    uint32_t activeTree;
    uint64_t nodeType;
    uint32_t charInstance;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190, kAnimationResume = 0x1be210, kAnimationSetToBeginning = 0x1be3c8, kTimerGetCurTics = 0x1f6a28, kBuiltinNew = 0x21acd0, kAllocated = 0x1bd588, kRestartResumed = 0x1bd5b0, kRewound = 0x1bd5bc, kPaused = 0x1bd5c4, kResumed = 0x1bd5cc, kTimed = 0x1bd66c
    };
    const RegVar nodeOffset{call, v0}; // v0, role 2
    const RegVar newTransition{call, v0}; // v0, role 3
    const RegVar ownerInstance{call, a0}; // a0, role 1
    const RegVar oldTree{call, a0}; // a0, role 8
    const RegVar transitionNode{call, s0}; // s0, role 1
    const RegVar handle{call, s1}; // s1, role 1
    const RegVar animSlot{call, s2}; // s2, role 1
    const RegVar instance{call, s4}; // s4, role 1
    uint32_t animation = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t animTransitionNodeSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animHandleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t charInstance2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &blendLength = f[12]; // f12, role 0
    uint32_t &nowTics = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated:
        goto allocated;
    case kRestartResumed:
        goto restartResumed;
    case kRewound:
        goto rewound;
    case kPaused:
        goto paused;
    case kResumed:
        goto resumed;
    case kTimed:
        goto timed;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x30}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s2, 0x20}, {s0, 0}});
    {
        const uint64_t restart = call.reg64(a1);
        as<AnimationTransitionIntoFrame>(call.sp())->savedF20 = f[20];
        const uint64_t animHandle = call.reg64(a0);
        charInstance = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
        f[20] = blendLength;
        ownerInstance = charInstance;
        handle.setFull(animHandle);
        animHandleSaved = handle;
        call.leave64(s3, restart);
    }
    if (wide(charInstance) == 0)
        goto done;
    index = static_cast<uint64_t>(static_cast<int16_t>(as<AnimHandle>(animHandleSaved)->index));
    call.leave64(v0, index);
    call.leave(v1, 0x3c);
    controlNodes = as<animCharInstance>(ownerInstance)->controlNodes;
    call.leave(a1, controlNodes);
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(index), 0x3cu));
    activeTree2 = as<animCharInstance>(ownerInstance)->activeTree;
    call.leave(a0, activeTree2);
    animSlot = controlNodes + nodeOffset;
    animation = animSlot;
    if (wide(activeTree2) == 0)
        goto start;
    if (call.callGuest(8, kBuiltinNew, kAllocated, {argIn(a0, 0x38)})) return;
allocated:
    {
        const uint64_t animTransitionNode = newTransition.full();
        const uint32_t flags = as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode))->flags;
        const uint32_t charInstance2 = as<AnimHandle>(animHandleSaved)->charInstance;
        const uint64_t flagsNoType = wide(flags) & 0xffffffffffffffc0ull;
        const uint64_t flags5 = flagsNoType | 0x22ull;
        as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode))->flags = static_cast<uint32_t>(flags5);
        call.leave64(v0, flags5);
        call.leave(v1, 0xffffffc0u);
        transitionNode.setFull(animTransitionNode);
        animTransitionNodeSaved = transitionNode;
        instance = charInstance2;
        charInstance2Saved = instance;
    }
    if (call.reg64(s3) != 0)
    {
        if (call.callGuest(8, kAnimationResume, kRestartResumed, {argIn64(a0, handle.full())})) return;
    restartResumed:
        if (call.callGuest(8, kAnimationSetToBeginning, kRewound, {argIn64(a0, handle.full()), argIn(a1, 0)})) return;
    rewound:
        if (call.callGuest(8, kAnimationPause, kPaused, {argIn64(a0, handle.full())})) return;
    }
paused:
    if (call.callGuest(8, kAnimationResume, kResumed, {argIn64(a0, handle.full())})) return;
resumed:
    {
        const uint32_t charInstance3 = as<AnimHandle>(animHandleSaved)->charInstance;
        activeTree = as<animCharInstance>(charInstance3)->activeTree;
        const uint32_t treeWord = as<hierhead>(activeTree)->word;
        nodeType = wide(treeWord) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        oldTree = activeTree;
        call.leave64(a1, nodeType);
        call.leave(a2, charInstance3);
    }
    if (nodeType == 0x21ull)
    {
        {
            as<animControlNode>(activeTree)->running = 1u;
            const uint32_t charInstance4 = as<AnimHandle>(animHandleSaved)->charInstance;
            call.leave(v0, 1);
            call.leave(a2, charInstance4);
        }
    }
    else
    {
        // type: a2 animCharInstance
        if (nodeType != call.reg64(v0))
        {
            call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
            goto fillNode;
        }
        as<animControlNode>(oldTree)->outMatrices = animTransitionNodeSaved;
        as<animControlNode>(oldTree)->transitionFlag = 1u;
    }
    call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
fillNode:
    {
        as<AnimTransitionNode>(animTransitionNodeSaved)->toNode = animation;
        as<AnimTransitionNode>(animTransitionNodeSaved)->fromNode = call.reg(v0);
        const uint32_t flags2 = as<AnimTransitionNode>(animTransitionNodeSaved)->flags;
        const uint32_t flags3 = as<animControlNode>(animation)->flags;
        const uint64_t flagsLow18 = wide(flags2) & 0x3ffffull;
        const uint32_t flagsHighPart = flags3 >> 18;
        const uint32_t flagsHighBits = flagsHighPart << 18;
        const uint64_t flags6 = flagsLow18 | wide(flagsHighBits);
        as<AnimTransitionNode>(animTransitionNodeSaved)->flags = static_cast<uint32_t>(flags6);
        const uint64_t flagsMasked = flags6 & 0xfffffffffffc007full;
        const uint32_t flags4 = as<animControlNode>(animation)->flags;
        as<AnimTransitionNode>(animTransitionNodeSaved)->duration = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        const uint64_t channelBits = wide(flags4) & 0x3ff80ull;
        as<AnimTransitionNode>(animTransitionNodeSaved)->weight = std::bit_cast<float>(static_cast<uint32_t>(0));
        const uint64_t flags7 = flagsMasked | channelBits;
        as<AnimTransitionNode>(animTransitionNodeSaved)->flags = static_cast<uint32_t>(flags7);
        call.leave64(v0, flags7);
        call.leave64(v1, channelBits);
        if (call.callGuest(8, kTimerGetCurTics, kTimed, {argIn64(a0, 0x3ffffull), argIn64(a1, 0xfffffffffffc007full), argIn64(a2, 0x3ff80ull)})) return;
    }
timed:
    nowTics = call.reg(v0);
    nowTicsF = bozo::ps2f::fromInt(nowTics);
    nowTics = nowTicsF;
    as<AnimTransitionNode>(animTransitionNodeSaved)->flag1d = 0;
    call.leave(v0, 1);
    as<AnimTransitionNode>(animTransitionNodeSaved)->startPercent = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<AnimTransitionNode>(animTransitionNodeSaved)->blending = 1u;
    as<animCharInstance>(charInstance2Saved)->activeTree = animTransitionNodeSaved;
    as<AnimTransitionNode>(animTransitionNodeSaved)->createTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNodeSaved)->startTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNodeSaved)->parent = 0;
    sdata->okToBlend = 0;
    goto done;
start:
    call.move(a0, s1);
    call.leave64(ra, as<AnimationTransitionIntoFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AnimationTransitionIntoFrame>(call.sp())->savedS4);
    call.leave(a1, 0);
    call.leave64(s3, as<AnimationTransitionIntoFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AnimationTransitionIntoFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AnimationTransitionIntoFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AnimationTransitionIntoFrame>(call.sp())->savedS0);
    f[20] = as<AnimationTransitionIntoFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kAnimationStart);
    return;
done:
    call.leave64(ra, as<AnimationTransitionIntoFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AnimationTransitionIntoFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AnimationTransitionIntoFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AnimationTransitionIntoFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AnimationTransitionIntoFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AnimationTransitionIntoFrame>(call.sp())->savedS0);
    f[20] = as<AnimationTransitionIntoFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1bd530, 0x1bd588u, 0x1bd5b0u, 0x1bd5bcu, 0x1bd5c4u, 0x1bd5ccu, 0x1bd66cu);
TMB_WAITS(0x1bd530);

// void animationTransitionIntoAtTime(animHandle &h, float time, float duration): as animationTransitionInto without
// the restart (a 0x38-byte type 0x22 node after animationResume; the old node's +0x28 = 1 for type 0x21, or +0x10 =
// the new node and +0x1e = 1 for type 0x22), but the node's end time +0x30 = now + time * 576.0 (now from
// timerGetCurTics, also +0x2c), +0x24 duration, +0x34 0. With no current node the tail jump animationStart(&h, 0).
// f21 time, f20 duration (saved at sp+0x58/0x50), s1 &h, s2 the animation, s0 the node, s3 the instance.
TMB_ROUTINE(0x1bd6f0, "animationTransitionIntoAtTime__FR11_animHandleff", calls, none)
{
    uint64_t index;
    uint32_t controlNodes;
    uint32_t activeTree;
    uint32_t animControlNode2;
    uint64_t nodeType;
    uint32_t animCharInstance2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationStart = 0x1bde30, kAnimationResume = 0x1be210, kTimerGetCurTics = 0x1f6a28, kBuiltinNew = 0x21acd0, kAllocated = 0x1bd748, kResumed = 0x1bd76c, kTimed = 0x1bd80c
    };
    const RegVar nodeOffset{call, v0}; // v0, role 2
    const RegVar transitionNode{call, v0}; // v0, role 3
    const RegVar nowTics{call, v0}; // v0, role 11
    const RegVar handleOwner{call, a0}; // a0, role 1
    const RegVar oldNode{call, a0}; // a0, role 6
    const RegVar handleAt{call, s1}; // s1
    const RegVar animNode{call, s2}; // s2
    const RegVar ownerInstance{call, s3}; // s3
    uint32_t handleRef = handleAt; // what s1 holds (a resume re-enters here)
    uint32_t animation = animNode; // what s2 holds (a resume re-enters here)
    uint32_t instance = ownerInstance; // what s3 holds (a resume re-enters here)
    uint32_t animTransitionNode = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &atTime = f[12]; // f12, role 0
    uint32_t &blendLength = f[13]; // f13, role 0
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated:
        goto allocated;
    case kResumed:
        goto resumed;
    case kTimed:
        goto timed;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF21 = f[21];
        const uint64_t animHandle = call.reg64(a0);
        as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF20 = f[20];
        f[21] = atTime;
        animCharInstance2 = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
        // type: animCharInstance2 animCharInstance
        f[20] = blendLength;
        handleOwner = animCharInstance2;
        handleAt.setFull(animHandle);
        handleRef = handleAt;
    }
    if (wide(animCharInstance2) == 0)
        goto done;
    index = static_cast<uint64_t>(static_cast<int16_t>(as<AnimHandle>(handleRef)->index));
    call.leave64(v0, index);
    call.leave(v1, 0x3c);
    controlNodes = as<animCharInstance>(handleOwner)->controlNodes;
    call.leave(a1, controlNodes);
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(index), 0x3cu));
    activeTree = as<animCharInstance>(handleOwner)->activeTree;
    call.leave(a0, activeTree);
    animNode = controlNodes + nodeOffset;
    animation = animNode;
    // type: s2 animControlNode
    if (wide(activeTree) == 0)
        goto start;
    if (call.callGuest(8, kBuiltinNew, kAllocated, {argIn(a0, 0x38)})) return;
allocated:
    {
        {
            const uint64_t animTransitionNode2 = transitionNode.full();
            // type: animTransitionNode2 AnimTransitionNode
            const uint32_t flags = as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags;
            const uint64_t handleSaved = handleAt.full();
            const uint32_t animCharInstance3 = as<AnimHandle>(handleRef)->charInstance;
            // type: animCharInstance3 animCharInstance
            const uint64_t flagsNoType = wide(flags) & 0xffffffffffffffc0ull;
            const uint64_t flags6 = flagsNoType | 0x22ull;
            as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags = static_cast<uint32_t>(flags6);
            const uint64_t transitionFlags = flags6;
            const uint64_t handle = handleSaved;
            const uint64_t transitionNodeArg = animTransitionNode2;
            animTransitionNode = static_cast<uint32_t>(transitionNodeArg);
            call.leave64(v0, transitionFlags);
            call.leave(v1, 0xffffffc0u);
            call.leave64(a0, handle);
            call.leave64(s0, transitionNodeArg);
            ownerInstance = animCharInstance3;
            instance = ownerInstance;
        }
    }
    if (call.callGuest(8, kAnimationResume, kResumed)) return;
resumed:
    {
        const uint32_t animCharInstance4 = as<AnimHandle>(handleRef)->charInstance;
        // type: animCharInstance4 animCharInstance
        animControlNode2 = as<animCharInstance>(animCharInstance4)->activeTree;
        // type: animControlNode2 animControlNode
        const uint32_t flags2 = as<AnimTransitionNode>(animControlNode2)->flags;
        nodeType = wide(flags2) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        oldNode = animControlNode2;
        call.leave64(a1, nodeType);
        call.leave(a2, animCharInstance4);
    }
    if (nodeType == 0x21ull)
    {
        {
            call.write<uint8_t>(animControlNode2 + 0x28, 1u);
            const uint32_t charInstance = as<AnimHandle>(handleRef)->charInstance;
            call.leave(v0, 1);
            call.leave(a2, charInstance);
        }
    }
    else
    {
        // type: a2 animCharInstance
        if (nodeType != call.reg64(v0))
        {
            call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
            goto fillNode;
        }
        // type: a0 AnimTransitionNode
        as<AnimTransitionNode>(oldNode)->parent = animTransitionNode;
        as<AnimTransitionNode>(oldNode)->superseded = 1u;
    }
    // type: a2 animCharInstance
    call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
fillNode:
    // type: s2 animControlNode
    // type: s0 AnimTransitionNode
    {
        as<AnimTransitionNode>(animTransitionNode)->toNode = animation;
        as<AnimTransitionNode>(animTransitionNode)->fromNode = call.reg(v0);
        const uint32_t flags3 = as<AnimTransitionNode>(animTransitionNode)->flags;
        const uint32_t flags4 = as<animControlNode>(animation)->flags;
        const uint64_t flagsLow18 = wide(flags3) & 0x3ffffull;
        const uint32_t flagsHighPart = flags4 >> 18;
        const uint32_t flagsHighBits = flagsHighPart << 18;
        const uint64_t flags7 = flagsLow18 | wide(flagsHighBits);
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags7);
        const uint64_t flagsMasked = flags7 & 0xfffffffffffc007full;
        const uint32_t flags5 = as<animControlNode>(animation)->flags;
        as<AnimTransitionNode>(animTransitionNode)->duration = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        const uint64_t channelBits = wide(flags5) & 0x3ff80ull;
        as<AnimTransitionNode>(animTransitionNode)->weight = std::bit_cast<float>(static_cast<uint32_t>(0));
        const uint64_t flags8 = flagsMasked | channelBits;
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags8);
        call.leave64(v0, flags8);
        call.leave64(v1, channelBits);
        if (call.callGuest(8, kTimerGetCurTics, kTimed, {argIn64(a0, 0x3ffffull), argIn64(a1, 0xfffffffffffc007full), argIn64(a2, 0x3ff80ull)})) return;
    }
timed:
    // type: s3 animCharInstance
    // type: s0 AnimTransitionNode
    {
        {
            const uint32_t nowTicsInt = nowTics;
            const uint32_t nowTicsF = bozo::ps2f::fromInt(nowTicsInt);
            as<AnimTransitionNode>(animTransitionNode)->flag1d = 0;
            const uint32_t timeTics = bozo::fmul(ctx, f[21], 0x44100000u);
            as<AnimTransitionNode>(animTransitionNode)->blending = 1u;
            as<AnimTransitionNode>(animTransitionNode)->startTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
            as<animCharInstance>(instance)->activeTree = animTransitionNode;
            const uint32_t endTics = bozo::fadd(ctx, nowTicsF, timeTics);
            as<AnimTransitionNode>(animTransitionNode)->startPercent = std::bit_cast<float>(static_cast<uint32_t>(0));
            as<AnimTransitionNode>(animTransitionNode)->parent = 0;
            sdata->okToBlend = 0;
            as<AnimTransitionNode>(animTransitionNode)->createTics = std::bit_cast<float>(static_cast<uint32_t>(endTics));
            f[0] = timeTics;
            f[1] = endTics;
        }
        call.leave(at, 0x44100000);
        call.leave(v0, 1);
    }
    goto done;
start:
    {
        const uint64_t handleSaved2 = handleAt.full();
        const uint64_t savedRa = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedRa;
        const uint64_t savedS3 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS0;
        animTransitionNode = static_cast<uint32_t>(savedS0);
        f[21] = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF21;
        f[20] = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF20;
        call.leave64(a0, handleSaved2);
        call.leave(a1, 0);
        call.leave64(s0, savedS0);
        handleAt.setFull(savedS1);
        handleRef = handleAt;
        animNode.setFull(savedS2);
        animation = animNode;
        ownerInstance.setFull(savedS3);
        instance = ownerInstance;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kAnimationStart);
    return;
done:
    {
        const uint64_t savedRa2 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedRa;
        const uint64_t savedS32 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS3;
        const uint64_t savedS22 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedS0;
        animTransitionNode = static_cast<uint32_t>(savedS02);
        f[21] = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF21;
        f[20] = as<AnimationTransitionIntoAtTimeFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS02);
        handleAt.setFull(savedS12);
        handleRef = handleAt;
        animNode.setFull(savedS22);
        animation = animNode;
        ownerInstance.setFull(savedS32);
        instance = ownerInstance;
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1bd6f0, 0x1bd748u, 0x1bd76cu, 0x1bd80cu);
TMB_WAITS(0x1bd6f0);

// void animationTransitionIntoAtPercent(animHandle &h, float percent, float duration): as
// animationTransitionIntoAtTime, but the node's +0x34 = percent and +0x2c/+0x30 both the current time
// (timerGetCurTics); +0x24 duration. With no current node the tail jump animationStart(&h, 0). f21 percent, f20
// duration (saved at sp+0x58/0x50), s1 &h, s2 the animation, s0 the node, s3 the instance.
TMB_ROUTINE(0x1bd8a0, "animationTransitionIntoAtPercent__FR11_animHandleff", calls, none)
{
    uint32_t nowTicsF;
    uint64_t index;
    uint32_t controlNodes;
    uint32_t activeTree;
    uint32_t animControlNode2;
    uint64_t nodeType;
    uint32_t animCharInstance2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationStart = 0x1bde30, kAnimationResume = 0x1be210, kTimerGetCurTics = 0x1f6a28, kBuiltinNew = 0x21acd0, kAllocated = 0x1bd8f8, kResumed = 0x1bd91c, kTimed = 0x1bd9bc
    };
    const RegVar nodeOffset{call, v0}; // v0, role 2
    const RegVar transitionNode{call, v0}; // v0, role 3
    const RegVar handleOwner{call, a0}; // a0, role 1
    const RegVar oldNode{call, a0}; // a0, role 6
    const RegVar handleAt{call, s1}; // s1
    const RegVar animNode{call, s2}; // s2
    const RegVar ownerInstance{call, s3}; // s3
    uint32_t handleRef = handleAt; // what s1 holds (a resume re-enters here)
    uint32_t animation = animNode; // what s2 holds (a resume re-enters here)
    uint32_t instance = ownerInstance; // what s3 holds (a resume re-enters here)
    uint32_t animTransitionNode = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &percent = f[12]; // f12, role 0
    uint32_t &blendLength = f[13]; // f13, role 0
    uint32_t &nowTics = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated:
        goto allocated;
    case kResumed:
        goto resumed;
    case kTimed:
        goto timed;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF21 = f[21];
        const uint64_t animHandle = call.reg64(a0);
        as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF20 = f[20];
        f[21] = percent;
        animCharInstance2 = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
        // type: animCharInstance2 animCharInstance
        f[20] = blendLength;
        handleOwner = animCharInstance2;
        handleAt.setFull(animHandle);
        handleRef = handleAt;
    }
    if (wide(animCharInstance2) == 0)
        goto done;
    index = static_cast<uint64_t>(static_cast<int16_t>(as<AnimHandle>(handleRef)->index));
    call.leave64(v0, index);
    call.leave(v1, 0x3c);
    controlNodes = as<animCharInstance>(handleOwner)->controlNodes;
    call.leave(a1, controlNodes);
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(index), 0x3cu));
    activeTree = as<animCharInstance>(handleOwner)->activeTree;
    call.leave(a0, activeTree);
    animNode = controlNodes + nodeOffset;
    animation = animNode;
    // type: s2 animControlNode
    if (wide(activeTree) == 0)
        goto start;
    if (call.callGuest(8, kBuiltinNew, kAllocated, {argIn(a0, 0x38)})) return;
allocated:
    {
        {
            const uint64_t animTransitionNode2 = transitionNode.full();
            // type: animTransitionNode2 AnimTransitionNode
            const uint32_t flags = as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags;
            const uint64_t handleSaved = handleAt.full();
            const uint32_t animCharInstance3 = as<AnimHandle>(handleRef)->charInstance;
            // type: animCharInstance3 animCharInstance
            const uint64_t flagsNoType = wide(flags) & 0xffffffffffffffc0ull;
            const uint64_t flags6 = flagsNoType | 0x22ull;
            as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags = static_cast<uint32_t>(flags6);
            const uint64_t transitionFlags = flags6;
            const uint64_t handle = handleSaved;
            const uint64_t transitionNodeArg = animTransitionNode2;
            animTransitionNode = static_cast<uint32_t>(transitionNodeArg);
            call.leave64(v0, transitionFlags);
            call.leave(v1, 0xffffffc0u);
            call.leave64(a0, handle);
            call.leave64(s0, transitionNodeArg);
            ownerInstance = animCharInstance3;
            instance = ownerInstance;
        }
    }
    if (call.callGuest(8, kAnimationResume, kResumed)) return;
resumed:
    {
        const uint32_t animCharInstance4 = as<AnimHandle>(handleRef)->charInstance;
        // type: animCharInstance4 animCharInstance
        animControlNode2 = as<animCharInstance>(animCharInstance4)->activeTree;
        // type: animControlNode2 animControlNode
        const uint32_t flags2 = as<AnimTransitionNode>(animControlNode2)->flags;
        nodeType = wide(flags2) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        oldNode = animControlNode2;
        call.leave64(a1, nodeType);
        call.leave(a2, animCharInstance4);
    }
    if (nodeType == 0x21ull)
    {
        {
            call.write<uint8_t>(animControlNode2 + 0x28, 1u);
            const uint32_t charInstance = as<AnimHandle>(handleRef)->charInstance;
            call.leave(v0, 1);
            call.leave(a2, charInstance);
        }
    }
    else
    {
        // type: a2 animCharInstance
        if (nodeType != call.reg64(v0))
        {
            call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
            goto fillNode;
        }
        // type: a0 AnimTransitionNode
        as<AnimTransitionNode>(oldNode)->parent = animTransitionNode;
        as<AnimTransitionNode>(oldNode)->superseded = 1u;
    }
    // type: a2 animCharInstance
    call.leave(v0, as<animCharInstance>(call.reg(a2))->activeTree);
fillNode:
    // type: s2 animControlNode
    // type: s0 AnimTransitionNode
    {
        as<AnimTransitionNode>(animTransitionNode)->toNode = animation;
        as<AnimTransitionNode>(animTransitionNode)->fromNode = call.reg(v0);
        const uint32_t flags3 = as<AnimTransitionNode>(animTransitionNode)->flags;
        const uint32_t flags4 = as<animControlNode>(animation)->flags;
        const uint64_t flagsLow18 = wide(flags3) & 0x3ffffull;
        const uint32_t flagsHighPart = flags4 >> 18;
        const uint32_t flagsHighBits = flagsHighPart << 18;
        const uint64_t flags7 = flagsLow18 | wide(flagsHighBits);
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags7);
        const uint64_t flagsMasked = flags7 & 0xfffffffffffc007full;
        const uint32_t flags5 = as<animControlNode>(animation)->flags;
        as<AnimTransitionNode>(animTransitionNode)->duration = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        const uint64_t channelBits = wide(flags5) & 0x3ff80ull;
        as<AnimTransitionNode>(animTransitionNode)->weight = std::bit_cast<float>(static_cast<uint32_t>(0));
        const uint64_t flags8 = flagsMasked | channelBits;
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags8);
        call.leave64(v0, flags8);
        call.leave64(v1, channelBits);
        if (call.callGuest(8, kTimerGetCurTics, kTimed, {argIn64(a0, 0x3ffffull), argIn64(a1, 0xfffffffffffc007full), argIn64(a2, 0x3ff80ull)})) return;
    }
timed:
    // type: s3 animCharInstance
    // type: s0 AnimTransitionNode
    nowTics = call.reg(v0);
    nowTicsF = bozo::ps2f::fromInt(nowTics);
    nowTics = nowTicsF;
    as<AnimTransitionNode>(animTransitionNode)->flag1d = 0;
    call.leave(v0, 1);
    as<AnimTransitionNode>(animTransitionNode)->startPercent = std::bit_cast<float>(static_cast<uint32_t>(f[21]));
    as<AnimTransitionNode>(animTransitionNode)->blending = 1u;
    as<animCharInstance>(instance)->activeTree = animTransitionNode;
    as<AnimTransitionNode>(animTransitionNode)->createTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNode)->startTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNode)->parent = 0;
    sdata->okToBlend = 0;
    goto done;
start:
    {
        const uint64_t handleSaved2 = handleAt.full();
        const uint64_t savedRa = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedRa;
        const uint64_t savedS3 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS0;
        animTransitionNode = static_cast<uint32_t>(savedS0);
        f[21] = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF21;
        f[20] = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF20;
        call.leave64(a0, handleSaved2);
        call.leave(a1, 0);
        call.leave64(s0, savedS0);
        handleAt.setFull(savedS1);
        handleRef = handleAt;
        animNode.setFull(savedS2);
        animation = animNode;
        ownerInstance.setFull(savedS3);
        instance = ownerInstance;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kAnimationStart);
    return;
done:
    {
        const uint64_t savedRa2 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedRa;
        const uint64_t savedS32 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS3;
        const uint64_t savedS22 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedS0;
        animTransitionNode = static_cast<uint32_t>(savedS02);
        f[21] = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF21;
        f[20] = as<AnimationTransitionIntoAtPercentFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS02);
        handleAt.setFull(savedS12);
        handleRef = handleAt;
        animNode.setFull(savedS22);
        animation = animNode;
        ownerInstance.setFull(savedS32);
        instance = ownerInstance;
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1bd8a0, 0x1bd8f8u, 0x1bd91cu, 0x1bd9bcu);
TMB_WAITS(0x1bd8a0);

// void animationTransitionIntoAtSamePercent(animHandle &h, float duration): as animationTransitionInto (no
// restart), but the new animation starts at the old one's percent: a handle on the stack (sp+0: instance, +4: the
// old node's animation, +8: its index) is built from the old node (type 0x21: its +4 animation and that one's +0x10
// index, +0x28 = 1; type 0x22: the animation of index (+0 >> 18) in the instance's +0x10 table, +0x10 = the new node,
// +0x1e = 1); if the instance is set, animationSetToPercent(&h, animationGetCurrentPercent(&sp)) and animationResume.
// The node then gets +0x24 duration, +0x34 0, +0x2c/+0x30 now. With no current node, animationStart(&h, 0) is a
// call here. f20 duration (saved at sp+0x70), s1 &h, s3 the animation, s0 the node, s2 the instance, s4 0x3c.
TMB_ROUTINE(0x1bda40, "animationTransitionIntoAtSamePercent__FR11_animHandlef", calls, none)
{
    uint32_t nowTicsF;
    uint64_t index2;
    uint32_t controlNodes2;
    uint32_t activeTree2;
    uint32_t animControlNode2;
    uint32_t animCharInstance2;
    uint32_t controlNodes;
    uint32_t handleIndex;
    uint64_t nodeType;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationStart = 0x1bde30, kAnimationSetToPercent = 0x1be078, kAnimationGetCurrentPercent = 0x1be128, kAnimationResume = 0x1be210, kTimerGetCurTics = 0x1f6a28, kBuiltinNew = 0x21acd0, kAllocated = 0x1bda94, kResumed = 0x1bdab8, kPercentRead = 0x1bdb3c, kPercentSet = 0x1bdb48, kResumedAtPercent = 0x1bdb50, kTimed = 0x1bdbb4, kStarted = 0x1bdbf4
    };
    const RegVar charInst{call, v1}; // v1, role 1
    const RegVar nodeOffset{call, v0}; // v0, role 2
    const RegVar transitionNode{call, v0}; // v0, role 3
    const RegVar nowTics{call, v0}; // v0, role 15
    const RegVar handleOffset{call, a0}; // a0, role 7
    const RegVar supersededNode{call, a1}; // a1, role 3
    const RegVar handleAt{call, s1}; // s1
    const RegVar ownerInstance{call, s2}; // s2
    const RegVar animNode{call, s3}; // s3
    uint32_t handleRef = handleAt; // what s1 holds (a resume re-enters here)
    uint32_t controlNode = animNode; // what s3 holds (a resume re-enters here)
    uint32_t nodeStride = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t instance = ownerInstance; // what s2 holds (a resume re-enters here)
    uint32_t animTransitionNode = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &oldPercent = f[0]; // f0, role 3
    uint32_t &blendLength = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated:
        goto allocated;
    case kResumed:
        goto resumed;
    case kPercentRead:
        goto percentRead;
    case kPercentSet:
        goto percentSet;
    case kResumedAtPercent:
        goto resumedAtPercent;
    case kTimed:
        goto timed;
    case kStarted:
        goto started;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x20}, {ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
    {
        as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedF20 = f[20];
        const uint64_t animHandle = call.reg64(a0);
        animCharInstance2 = as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance;
        // type: animCharInstance2 animCharInstance
        f[20] = blendLength;
        charInst = animCharInstance2;
        handleAt.setFull(animHandle);
        handleRef = handleAt;
    }
    if (wide(animCharInstance2) == 0)
        goto started;
    index2 = static_cast<uint64_t>(static_cast<int16_t>(as<AnimHandle>(handleRef)->index));
    call.leave64(v0, index2);
    call.leave(s4, 0x3c);
    nodeStride = call.reg(s4);
    controlNodes2 = as<animCharInstance>(charInst)->controlNodes;
    call.leave(a0, controlNodes2);
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(index2), 0x3cu));
    activeTree2 = as<animCharInstance>(charInst)->activeTree;
    call.leave(v1, activeTree2);
    animNode = controlNodes2 + nodeOffset;
    controlNode = animNode;
    // type: s3 animControlNode
    if (wide(activeTree2) == 0)
        goto start;
    if (call.callGuest(8, kBuiltinNew, kAllocated, {argIn(a0, 0x38)})) return;
allocated:
    {
        {
            const uint64_t animTransitionNode2 = transitionNode.full();
            // type: animTransitionNode2 AnimTransitionNode
            const uint32_t flags = as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags;
            const uint64_t handleSaved = handleAt.full();
            const uint32_t animCharInstance3 = as<AnimHandle>(handleRef)->charInstance;
            // type: animCharInstance3 animCharInstance
            const uint64_t flagsNoType = wide(flags) & 0xffffffffffffffc0ull;
            const uint64_t flags7 = flagsNoType | 0x22ull;
            as<AnimTransitionNode>(static_cast<uint32_t>(animTransitionNode2))->flags = static_cast<uint32_t>(flags7);
            const uint64_t transitionFlags = flags7;
            const uint64_t handle = handleSaved;
            const uint64_t transitionNodeArg = animTransitionNode2;
            animTransitionNode = static_cast<uint32_t>(transitionNodeArg);
            call.leave64(v0, transitionFlags);
            call.leave(v1, 0xffffffc0u);
            call.leave64(a0, handle);
            call.leave64(s0, transitionNodeArg);
            ownerInstance = animCharInstance3;
            instance = ownerInstance;
        }
    }
    if (call.callGuest(8, kAnimationResume, kResumed)) return;
resumed:
    {
        const uint32_t animCharInstance4 = as<AnimHandle>(handleRef)->charInstance;
        // type: animCharInstance4 animCharInstance
        animControlNode2 = as<animCharInstance>(animCharInstance4)->activeTree;
        // type: animControlNode2 animControlNode
        const uint32_t flags2 = as<AnimTransitionNode>(animControlNode2)->flags;
        nodeType = wide(flags2) & 0x3full;
        call.leave(v0, 0x22);
        call.leave64(v1, nodeType);
        call.leave(a0, 0x21);
        supersededNode = animControlNode2;
    }
    if (nodeType == 0x21ull)
    {
        {
            const uint32_t animation2 = as<AnimTransitionNode>(animControlNode2)->outValues;
            // type: animation2 animation
            call.write<uint8_t>(animControlNode2 + 0x28, 1u);
            as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleInstance = instance;
            const uint32_t index = as<animation>(animation2)->index;
            as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleNode = animControlNode2;
            as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleIndex = index;
            call.leave(v0, index);
            call.leave(v1, animation2);
        }
    }
    else
    {
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleInstance);
            if (c)
                goto testInstance;
        }
        // type: s2 animCharInstance
        {
            as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleInstance = instance;
            // type: a1 AnimTransitionNode
            as<AnimTransitionNode>(supersededNode)->superseded = 1u;
            const uint32_t flags3 = as<AnimTransitionNode>(supersededNode)->flags;
            controlNodes = as<animCharInstance>(instance)->controlNodes;
            handleIndex = flags3 >> 18;
            as<AnimTransitionNode>(supersededNode)->parent = animTransitionNode;
            call.leave(v0, handleIndex);
            call.leave(v1, controlNodes);
            call.leave(a0, 1);
        }
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, handleIndex, nodeStride));
        as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleIndex = handleIndex;
        call.leave(v1, controlNodes + handleOffset);
        as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleNode = call.reg(v1);
    }
    call.leave(v0, as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->handleInstance);
testInstance:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, as<AnimHandle>(handleRef)->charInstance);
    }
    else
    {
        if (call.callGuest(8, kAnimationGetCurrentPercent, kPercentRead, {argIn64(a0, call.reg64(sp))})) return;
    percentRead:
        f[12] = oldPercent;
        if (call.callGuest(8, kAnimationSetToPercent, kPercentSet, {argIn64(a0, handleAt.full())})) return;
    percentSet:
        if (call.callGuest(8, kAnimationResume, kResumedAtPercent, {argIn64(a0, handleAt.full())})) return;
    resumedAtPercent:
        call.leave(a0, as<AnimHandle>(handleRef)->charInstance);
    }
    // type: s3 animControlNode
    // type: s0 AnimTransitionNode
    // type: a0 animCharInstance
    {
        const uint32_t flags4 = as<AnimTransitionNode>(animTransitionNode)->flags;
        const uint32_t activeTree = as<animCharInstance>(call.reg(a0))->activeTree;
        as<AnimTransitionNode>(animTransitionNode)->toNode = controlNode;
        const uint64_t flagsLow18 = wide(flags4) & 0x3ffffull;
        as<AnimTransitionNode>(animTransitionNode)->fromNode = activeTree;
        const uint32_t flags5 = as<animControlNode>(controlNode)->flags;
        const uint32_t flagsHighPart = flags5 >> 18;
        const uint32_t flagsHighBits = flagsHighPart << 18;
        const uint64_t flags8 = flagsLow18 | wide(flagsHighBits);
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags8);
        const uint64_t flagsMasked = flags8 & 0xfffffffffffc007full;
        const uint32_t flags6 = as<animControlNode>(controlNode)->flags;
        as<AnimTransitionNode>(animTransitionNode)->duration = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        const uint64_t channelBits = wide(flags6) & 0x3ff80ull;
        as<AnimTransitionNode>(animTransitionNode)->weight = std::bit_cast<float>(static_cast<uint32_t>(0));
        const uint64_t flags9 = flagsMasked | channelBits;
        as<AnimTransitionNode>(animTransitionNode)->flags = static_cast<uint32_t>(flags9);
        call.leave64(v0, channelBits);
        call.leave64(v1, flags9);
        if (call.callGuest(8, kTimerGetCurTics, kTimed, {argIn64(a0, 0xfffffffffffc007full), argIn64(a1, 0x3ff80ull), argIn(a2, activeTree)})) return;
    }
timed:
    // type: s2 animCharInstance
    // type: s0 AnimTransitionNode
    f[0] = nowTics;
    nowTicsF = bozo::ps2f::fromInt(f[0]);
    f[0] = nowTicsF;
    as<AnimTransitionNode>(animTransitionNode)->flag1d = 0;
    call.leave(v0, 1);
    as<AnimTransitionNode>(animTransitionNode)->startPercent = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<AnimTransitionNode>(animTransitionNode)->blending = 1u;
    as<animCharInstance>(instance)->activeTree = animTransitionNode;
    as<AnimTransitionNode>(animTransitionNode)->createTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNode)->startTics = std::bit_cast<float>(static_cast<uint32_t>(nowTicsF));
    as<AnimTransitionNode>(animTransitionNode)->parent = 0;
    sdata->okToBlend = 0;
    goto started;
start:
    if (call.callGuest(8, kAnimationStart, kStarted, {argIn64(a0, handleAt.full()), argIn(a1, 0)})) return;
started:
    {
        const uint64_t savedRa = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedRa;
        const uint64_t savedS4 = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedS0;
        animTransitionNode = static_cast<uint32_t>(savedS0);
        f[20] = as<AnimationTransitionIntoAtSamePercentFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        handleAt.setFull(savedS1);
        handleRef = handleAt;
        ownerInstance.setFull(savedS2);
        instance = ownerInstance;
        animNode.setFull(savedS3);
        controlNode = animNode;
        call.leave64(s4, savedS4);
        nodeStride = call.reg(s4);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1bda40, 0x1bda94u, 0x1bdab8u, 0x1bdb3cu, 0x1bdb48u, 0x1bdb50u, 0x1bdbb4u, 0x1bdbf4u);
TMB_WAITS(0x1bda40);

// void animationGetHandle(animHandle *h, unsigned kind, unsigned sub, unsigned id): clears h (+0, +4 0, +8 -1), then
// searches the loaded NGP files (i < getNgpFilesLoaded(), each globalAnimation[i]: +4 the set count, +8 the sets) for
// a set whose first word has kind in bits 18..31 and sub in bits 7..17; in its +0x20 table (+0 the halfword count,
// +8 the entries) the first entry whose first word >> 18 is id gives h = {set, set's +0x10 + j * 0x3c, j}. A null
// file entry ends the search. s0 h, s4 kind, s2 sub, s1 id, s3 i, s5 &globalAnimation[i], t1 the sets left, t2 the
// set pointer, a2 the set, a3 its table, a0 j, a1 the entry pointer, t0 j * 0x3c.
TMB_ROUTINE(0x1bdc20, "animationGetHandle__FP11_animHandleUiUiUi", calls, none)
{
    uint32_t count2;
    uint32_t animTable;
    uint32_t flags;
    uint32_t count;
    uint32_t animKind;
    uint64_t animSub;
    uint32_t animKind2;
    uint32_t moreAnims;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetNgpFilesLoaded = 0x1c25a0, kCounted = 0x1bdd24, kEntry = 0x1bdcc8, kSet = 0x1bdc88, kFile = 0x1bdc70
    };
    const RegVar charInst{call, a2}; // a2, role 1
    const RegVar filesLoaded{call, v0}; // v0, role 9
    const RegVar moreFiles{call, v0}; // v0, role 10
    const RegVar animIndex{call, a0}; // a0, role 1
    const RegVar animAt{call, a1}; // a1, role 1
    const RegVar nodeOffset{call, t0}; // t0, role 1
    const RegVar setAt{call, t2}; // t2, role 1
    const RegVar handle{call, s0}; // s0, role 1
    const RegVar fileIndex{call, s3}; // s3, role 1,2
    const RegVar globalSlotAt{call, s5}; // s5
    const RegVar setsLeft{call, t1}; // t1
    uint32_t globalSlot = globalSlotAt; // what s5 holds (a resume re-enters here)
    uint32_t animHandleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kFile:
        goto file;
    case kSet:
        goto set;
    case kEntry:
        goto entry;
    case kCounted:
        goto counted;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}});
    {
        const uint64_t animHandle = call.reg64(a0);
        const uint64_t kind = call.reg64(a1);
        const uint64_t sub = call.reg64(a2);
        const uint64_t idArg = call.reg64(a3);
        as<AnimHandle>(static_cast<uint32_t>(animHandle))->index = 0xffffffffu;
        as<AnimHandle>(static_cast<uint32_t>(animHandle))->charInstance = 0;
        as<AnimHandle>(static_cast<uint32_t>(animHandle))->animation = 0;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, 0x500000);
        handle.setFull(animHandle);
        animHandleSaved = handle;
        call.leave64(s1, idArg);
        call.leave64(s2, sub);
        fileIndex = 0;
        call.leave64(s4, kind);
        globalSlotAt = sym::globalAnimation.address;
        globalSlot = globalSlotAt;
    }
    goto checkFiles;
file:
    call.leave64(ra, as<AnimationGetHandleFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    count2 = as<animmgr>(call.reg(v0))->count;
    setsLeft = count2;
    setAt = call.reg(v0) + 8;
    if (wide(count2) == 0)
        goto nextFile;
set:
    {
        const uint32_t instances = as<animmgr>(setAt - 0x8)->instances;
        flags = as<animCharInstance>(instances)->flags;
        animKind = flags >> 18;
        call.leave(v0, animKind);
        call.leave(v1, flags);
        charInst = instances;
    }
    if (wide(animKind) != call.reg64(s4))
    {
        setsLeft = setsLeft - 0x1;
    }
    else
    {
        {
            const uint32_t flagsShifted7 = flags >> 7;
            animSub = wide(flagsShifted7) & 0x7ffull;
            call.leave64(v0, animSub);
        }
        if (animSub != call.reg64(s2))
        {
            setsLeft = setsLeft - 0x1;
            goto nextSet;
        }
        {
            animTable = as<animCharInstance>(charInst)->animTable;
            count = as<AnimTable>(animTable)->count;
            call.leave(v0, count);
            call.leave(v1, animTable);
            animIndex = 0;
        }
        if (wide(count) != 0)
        {
            {
                const uint64_t animTableCopy = wide(animTable);
                const uint32_t animsAt = static_cast<uint32_t>(animTableCopy) + 8;
                animAt = animsAt;
                call.leave64(a3, animTableCopy);
                nodeOffset = 0;
            }
            while (true)
            {
        entry:
                {
                    const uint32_t animations = as<AnimTable>(animAt - 0x8)->animations;
                    const uint32_t flags2 = as<animation>(animations)->flags;
                    animKind2 = flags2 >> 18;
                    call.leave(v0, animKind2);
                    call.leave(v1, animations);
                }
                if (wide(animKind2) != call.reg64(s1))
                {
                    call.leave(v0, as<AnimTable>(call.reg(a3))->count);
                }
                else
                {
                    {
                        const uint32_t controlNodes = as<animCharInstance>(charInst)->controlNodes;
                        as<AnimHandle>(animHandleSaved)->index = animIndex;
                        const uint32_t animation2 = controlNodes + nodeOffset;
                        as<AnimHandle>(animHandleSaved)->charInstance = charInst;
                        as<AnimHandle>(animHandleSaved)->animation = animation2;
                        call.leave(v0, animation2);
                    }
                    goto found;
                }
                {
                    const uint32_t nextIndex = animIndex + 1;
                    const uint32_t nextEntryAt = nodeOffset + 0x3c;
                    moreAnims = wide(nextIndex) < call.reg64(v0);
                    const uint32_t nextAnimAt = animAt + 4;
                    call.leave(v0, moreAnims);
                    call.leave(a0, nextIndex);
                    call.leave(a1, nextAnimAt);
                    call.leave(t0, nextEntryAt);
                }
                if (wide(moreAnims) == 0)
                    break;
                if (call.checkpoint(32, kEntry)) return;
            }
        }
        setsLeft = setsLeft - 0x1;
    }
nextSet:
    call.leave(t2, setAt + 4);
    if (setsLeft.full() != 0)
    {
        if (call.checkpoint(32, kSet)) return;
        goto set;
    }
nextFile:
    globalSlotAt = globalSlot + 4;
    globalSlot = globalSlotAt;
    fileIndex = fileIndex + 1;
checkFiles:
     if (call.callGuest(8, kGetNgpFilesLoaded, kCounted)) return;
counted:
    moreFiles = static_cast<int64_t>(fileIndex.full()) < static_cast<int64_t>(filesLoaded.full());
    if (moreFiles.full() != 0)
    {
        call.leave(v0, element<&GameBss::globalAnimation>(globalSlot));
        if (call.checkpoint(32, kFile)) return;
        goto file;
    }
found:
    call.leave64(ra, as<AnimationGetHandleFrame>(call.sp())->savedRa);
done:
    globalSlotAt.setFull(as<AnimationGetHandleFrame>(call.sp())->savedS5);
    call.leave64(s4, as<AnimationGetHandleFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AnimationGetHandleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AnimationGetHandleFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AnimationGetHandleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AnimationGetHandleFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1bdc20, 0x1bdc70u, 0x1bdc88u, 0x1bdcc8u, 0x1bdd24u);

// void animationChannelEvaluate(animchannel *ch, float t, unsigned short *key, animationOutputBlock *out): the
// channel's value at time t. ch: +0 the key count (signed halfword) and in +0 bits 20..23 the after-end mode, +2
// bits 0..3 the before-start mode, +4 the output index, +8 the keys (0x14 bytes: +0 time, +0xc/+0x14 in/out slopes,
// +0x10 value; first value +0x18). *key restarts at 0 when it is not below the last key. Before the first key
// (t <= first time) the mode (jump table 0x4f1e80) gives: 0 hold the first value, 1 extrapolate back with the first
// key's slope, 2/3 wrap t by whole spans (fixsfdi/floatdisf of (first - t) / span), 3 also adding the
// difference between last and first values per span to f24, 4 ping-pong; past the last key (t >= last time; table
// 0x4f1ea0) likewise with the last key. Otherwise (or after wrapping) findCurrentKeyframe(ch, key, t) and, when it
// finds one, value = evaluateBetweenKeyframes(&keys[*key], t, span) + f24. out's +0 float array [index] = value; when
// that changed, bit index of out's +4 byte array is set. f20 the first time, f21 t, f22 the span (last - first), f23
// the value, f24 the cycle offset (f20..f24 saved at sp+0x70..0x90), s0 ch, s3 key, s5 out, s1 the last key index, s2
// ch + 8, s4 1 while keys are still to be evaluated.
TMB_ROUTINE(0x1beb80, "animationChannelEvaluate__FP12_animchannelfPUsP21_animationOutputBlock", calls, none)
{
    uint32_t wrapShift;
    uint32_t wrapShift2;
    uint32_t mirrorShift;
    uint32_t wrapShift3;
    uint32_t valueSpan;
    uint32_t wrapShift4;
    uint32_t mirrorShift2;
    uint32_t key2;
    uint32_t outputIndex;
    uint32_t animChannelArray2;
    uint32_t animationChannelEvaluateJumps;
    uint32_t jtAnimChannelMode;
    uint32_t key;
    uint32_t keyCountMinus1;
    uint32_t keysAt;
    uint64_t resultBitSigned2;
    uint32_t modeInTable;
    uint64_t resultBitSigned;
    uint32_t beforeLastKey;
    uint32_t valueModeInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFindCurrentKeyframe = 0x1bea20, kEvaluateBetweenKeyframes = 0x1beb48, kFixsfdi = 0x217838, kFloatdisf = 0x217a08, kBeforeCycleCount = 0x1bec7c, kBeforeCycleFloat = 0x1bec84, kBeforeRepeatCount = 0x1becac, kBeforePingPongCount = 0x1becbc, kBeforeWrapped = 0x1bece0, kBeforeMirrored = 0x1becf4, kAfterCycleCount = 0x1bed8c, kAfterCycleFloat = 0x1bed94, kAfterRepeatCount = 0x1bedc4, kAfterPingPongCount = 0x1bedd4, kAfterWrapped = 0x1bedf8, kAfterMirrored = 0x1bee1c, kKeyFound = 0x1bee3c, kEvaluated = 0x1bee5c, kBeforeHold = 0x1bec44, kBeforeLinear = 0x1bec50, kBeforeRepeat = 0x1beca4, kBeforeCycle = 0x1bec74, kBeforePingPong = 0x1becb4, kAfterHold = 0x1bed44, kAfterLinear = 0x1bed5c, kAfterRepeat = 0x1bedbc, kAfterCycle = 0x1bed84, kAfterPingPong = 0x1bedcc
    };
    const RegVar endKeyOffset{call, v0}; // v0, role 2
    const RegVar lastKeyAt{call, v0}; // v0, role 12,22,29,34
    const RegVar foundKey{call, v0}; // v0, role 36
    const RegVar lastKeyOffset{call, v1}; // v1, role 6,9,17,21,25
    const RegVar currentKeyOffset{call, a0}; // a0, role 29
    const RegVar keyCursor{call, s3}; // s3, role 1
    const RegVar evalChannel{call, s0}; // s0
    const RegVar lastKey{call, s1}; // s1
    const RegVar keyArray{call, s2}; // s2
    const RegVar outBlock{call, s5}; // s5
    uint32_t channel = evalChannel; // what s0 holds (a resume re-enters here)
    uint32_t channelKeys = keyArray; // what s2 holds (a resume re-enters here)
    uint32_t outputBlock = outBlock; // what s5 holds (a resume re-enters here)
    uint32_t lastKeyIndex = lastKey; // what s1 holds (a resume re-enters here)
    uint32_t animKeyCursor = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lastKeyTime = f[0]; // f0, role 1
    uint32_t &spanCount = f[0]; // f0, role 5,8,10,15,18,20
    uint32_t &keyframeValue = f[0]; // f0, role 23
    uint32_t &previousOut = f[0]; // f0, role 24
    uint32_t &firstValue = f[1]; // f1, role 2
    uint32_t &channelTime = f[12]; // f12, role 0
    uint32_t &beforeStartGap = f[12]; // f12, role 2
    uint32_t &pastEndGap = f[12]; // f12, role 13
    uint32_t &startTime = f[20]; // f20, role 1
    uint32_t &timeBeforeStart = f[20]; // f20, role 2
    uint32_t &endTime = f[20]; // f20, role 3
    uint32_t &timeBeforeEnd = f[20]; // f20, role 4
    uint32_t &sampleTime = f[21]; // f21
    uint32_t &span = f[22]; // f22
    uint32_t &outValue = f[23]; // f23
    uint32_t &valueOffset = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kBeforeHold:
        goto beforeHold;
    case kBeforeLinear:
        goto beforeLinear;
    case kBeforeCycle:
        goto beforeCycle;
    case kBeforeCycleCount:
        goto beforeCycleCount;
    case kBeforeCycleFloat:
        goto beforeCycleFloat;
    case kBeforeRepeat:
        goto beforeRepeat;
    case kBeforeRepeatCount:
        goto beforeRepeatCount;
    case kBeforePingPong:
        goto beforePingPong;
    case kBeforePingPongCount:
        goto beforePingPongCount;
    case kBeforeWrapped:
        goto beforeWrapped;
    case kBeforeMirrored:
        goto beforeMirrored;
    case kAfterHold:
        goto afterHold;
    case kAfterLinear:
        goto afterLinear;
    case kAfterCycle:
        goto afterCycle;
    case kAfterCycleCount:
        goto afterCycleCount;
    case kAfterCycleFloat:
        goto afterCycleFloat;
    case kAfterRepeat:
        goto afterRepeat;
    case kAfterRepeatCount:
        goto afterRepeatCount;
    case kAfterPingPong:
        goto afterPingPong;
    case kAfterPingPongCount:
        goto afterPingPongCount;
    case kAfterWrapped:
        goto afterWrapped;
    case kAfterMirrored:
        goto afterMirrored;
    case kKeyFound:
        goto keyFound;
    case kEvaluated:
        goto evaluated;
    default:
        return;
    }
    call.open64(0xa0, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
    // type: a1 AnimKeyCursor
    {
        {
            const uint64_t out = call.reg64(a2);
            const uint64_t animKeyCursor2 = call.reg64(a1);
            // type: animKeyCursor2 AnimKeyCursor
            as<AnimationChannelEvaluateFrame>(call.sp())->savedF24 = f[24];
            const uint64_t animchannel2 = call.reg64(a0);
            as<AnimationChannelEvaluateFrame>(call.sp())->savedF23 = f[23];
            keysAt = static_cast<uint32_t>(animchannel2) + 8;
            as<AnimationChannelEvaluateFrame>(call.sp())->savedF22 = f[22];
            as<AnimationChannelEvaluateFrame>(call.sp())->savedF21 = f[21];
            sampleTime = channelTime;
            as<AnimationChannelEvaluateFrame>(call.sp())->savedF20 = f[20];
            startTime = std::bit_cast<uint32_t>(as<animchannel>(static_cast<uint32_t>(animchannel2))->firstKeyTime);
            const uint64_t keyCount = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animchannel>(static_cast<uint32_t>(animchannel2))->keyCount)));
            valueOffset = 0;
            keyCountMinus1 = static_cast<uint32_t>(keyCount) - 0x1;
            key = as<AnimKeyCursor>(static_cast<uint32_t>(animKeyCursor2))->key;
            const uint32_t keyCopy = key;
            const uint64_t keyCountArg = keyCount;
            const uint64_t channelArg = animchannel2;
            const uint32_t lastKeyCopy = keyCountMinus1;
            const uint32_t keysAtCopy = keysAt;
            const uint64_t keyCursorArg = animKeyCursor2;
            animKeyCursor = static_cast<uint32_t>(keyCursorArg);
            const uint64_t outArg = out;
            call.leave(v0, 0x14);
            call.leave(v1, keyCopy);
            call.leave64(a0, keyCountArg);
            evalChannel.setFull(channelArg);
            channel = evalChannel;
            lastKey = lastKeyCopy;
            lastKeyIndex = lastKey;
            keyArray = keysAtCopy;
            channelKeys = keyArray;
            keyCursor.setFull(keyCursorArg);
            call.leave(s4, 1);
            outBlock.setFull(outArg);
            outputBlock = outBlock;
        }
    }
    endKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, keyCountMinus1, 0x14u));
    {
        outValue = 0u;
        beforeLastKey = static_cast<int64_t>(wide(key)) < static_cast<int64_t>(wide(keyCountMinus1));
        const uint32_t animkey2 = keysAt + endKeyOffset;
        lastKeyTime = std::bit_cast<uint32_t>(as<animkey>(animkey2)->time);
        span = bozo::fsub(ctx, lastKeyTime, startTime);
        call.leave(v0, animkey2);
        call.leave(v1, beforeLastKey);
    }
    if (wide(beforeLastKey) == 0)
    {
        as<AnimKeyCursor>(animKeyCursor)->key = 0;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(sampleTime, startTime));
    if (!bozo::fcond(ctx))
        goto checkAfter;
    {
        const uint32_t modes = as<animchannel>(channel)->modes;
        const uint64_t channelMode = wide(modes) & 0xfull;
        modeInTable = channelMode < 0x5ull;
        f[12] = bozo::fsub(ctx, startTime, sampleTime);
        call.leave(v0, modeInTable);
        call.leave64(v1, channelMode);
    }
    if (wide(modeInTable) == 0)
        goto evaluate;
    {
        const uint32_t modeJumpOffset = call.reg(v1) << 2;
        const uint32_t modeJumpAt = modeJumpOffset + 0x4f1e80u;
        jtAnimChannelMode = fieldAt<&GameConst::jtAnimChannelMode>(modeJumpAt);
        call.leave(v0, 0x4f1e80u);
        call.leave(v1, modeJumpAt);
        call.leave(a0, jtAnimChannelMode);
    }
    {
        const uint32_t target = jtAnimChannelMode;
        switch (target) { case 0x1bec44: goto beforeHold; case 0x1bec50: goto beforeLinear; case 0x1beca4: goto beforeRepeat; case 0x1bec74: goto beforeCycle; case 0x1becb4: goto beforePingPong; default: break; }
        call.jumpGuest(target);
        return;
    }
beforeHold:
    outValue = std::bit_cast<uint32_t>(as<animchannel>(channel)->firstKeyValue);
    call.leave(s4, 0);
    goto evaluate;
beforeLinear:
    call.leave(v0, 0x14);
    firstValue = std::bit_cast<uint32_t>(as<animchannel>(channel)->firstKeyValue);
    lastKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, 0x14u));
    {
        const uint32_t animkey3 = lastKeyOffset + channel;
        {
             // type: animkey3 animkey -0x8
            const uint32_t firstSlope = std::bit_cast<uint32_t>(as<animkey>(animkey3 + 0x8)->a);
            const uint32_t slopeOffset = bozo::fmul(ctx, beforeStartGap, firstSlope);
            const uint32_t backExtrapolated = bozo::fsub(ctx, firstValue, slopeOffset);
            f[0] = slopeOffset;
            outValue = backExtrapolated;
        }
        call.leave(v0, animkey3);
        call.leave(s4, 0);
    }
    goto evaluate;
beforeCycle:
    f[12] = bozo::fdiv(ctx, beforeStartGap, span);
    if (call.callGuest(8, kFixsfdi, kBeforeCycleCount)) return;
beforeCycleCount:
    if (call.callGuest(8, kFloatdisf, kBeforeCycleFloat, {argIn64(a0, call.reg64(v0) + 0x1ull)})) return;
beforeCycleFloat:
    call.leave(v0, 0x14);
    f[1] = std::bit_cast<uint32_t>(as<animchannel>(channel)->firstKeyValue);
    lastKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, 0x14u));
    wrapShift = bozo::fmul(ctx, spanCount, span);
    f[2] = wrapShift;
    sampleTime = bozo::fadd(ctx, sampleTime, wrapShift);
    lastKeyAt = lastKeyOffset + channel;
    // type: v0 animkey -0x8
    f[3] = std::bit_cast<uint32_t>(as<animkey>(lastKeyAt + 0x8)->d);
    goto cycleOffset;
beforeRepeat:
    f[12] = bozo::fdiv(ctx, f[12], span);
    if (call.callGuest(8, kFixsfdi, kBeforeRepeatCount)) return;
beforeRepeatCount:
    call.leave64(a0, call.reg64(v0) + 0x1ull);
    goto beforeWrap;
beforePingPong:
    f[12] = bozo::fdiv(ctx, f[12], span);
    if (call.callGuest(8, kFixsfdi, kBeforePingPongCount)) return;
beforePingPongCount:
    {
        const uint64_t callResult = call.reg64(v0);
        const uint64_t resultBit = callResult & 0x1ull;
        const uint64_t resultBitHigh = resultBit << 32;
        resultBitSigned = static_cast<uint64_t>(static_cast<int64_t>(resultBitHigh) >> 32);
        call.leave64(v0, resultBitSigned);
        call.leave64(a0, callResult);
    }
    if (resultBitSigned == 0)
    {
        timeBeforeStart = bozo::fsub(ctx, startTime, sampleTime);
        goto beforeMirror;
    }
    call.leave64(a0, call.reg64(a0) + 0x1ull);
beforeWrap:
     if (call.callGuest(8, kFloatdisf, kBeforeWrapped)) return;
beforeWrapped:
    wrapShift2 = bozo::fmul(ctx, spanCount, span);
    f[0] = wrapShift2;
    sampleTime = bozo::fadd(ctx, sampleTime, wrapShift2);
    goto evaluate;
beforeMirror:
     if (call.callGuest(8, kFloatdisf, kBeforeMirrored)) return;
beforeMirrored:
    mirrorShift = bozo::fmul(ctx, spanCount, span);
    f[0] = mirrorShift;
    sampleTime = bozo::fsub(ctx, timeBeforeStart, mirrorShift);
    goto evaluate;
checkAfter:
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], sampleTime));
    if (!bozo::fcond(ctx))
        goto evaluate;
    {
        const uint32_t valueBits = std::bit_cast<uint32_t>(as<animchannel>(channel)->value);
        const uint32_t valueHigh = valueBits >> 20;
        const uint64_t valueMode = wide(valueHigh) & 0xfull;
        valueModeInTable = valueMode < 0x5ull;
        f[12] = bozo::fsub(ctx, sampleTime, f[0]);
        call.leave(v0, valueHigh);
        call.leave(v1, valueModeInTable);
        call.leave64(a0, valueMode);
    }
    if (wide(valueModeInTable) == 0)
        goto evaluate;
    {
        const uint32_t valueJumpOffset = call.reg(a0) << 2;
        const uint32_t valueJumpAt = valueJumpOffset + 0x4f1ea0u;
        animationChannelEvaluateJumps = element<&GameConst::animationChannelEvaluateJumps>(valueJumpAt);
        call.leave(v0, 0x4f1ea0u);
        call.leave(v1, valueJumpAt);
        call.leave(a0, animationChannelEvaluateJumps);
    }
    {
        const uint32_t target = animationChannelEvaluateJumps;
        switch (target) { case 0x1bed44: goto afterHold; case 0x1bed5c: goto afterLinear; case 0x1bedbc: goto afterRepeat; case 0x1bed84: goto afterCycle; case 0x1bedcc: goto afterPingPong; default: break; }
        call.jumpGuest(target);
        return;
    }
afterHold:
    call.leave(v0, 0x14);
    call.leave(s4, 0);
    lastKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, 0x14u));
    lastKeyAt = lastKeyOffset + channel;
    outValue = std::bit_cast<uint32_t>(as<animchannel>(lastKeyAt)->firstKeyValue);
    goto evaluate;
afterLinear:
    call.leave(v0, 0x14);
    call.leave(s4, 0);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, 0x14u));
    {
        const uint32_t animkey4 = channel + call.reg(v0);
        {
             // type: animkey4 animkey -0x8
            const uint32_t lastSlope = std::bit_cast<uint32_t>(as<animkey>(animkey4 + 0x8)->c);
            const uint32_t lastValue = std::bit_cast<uint32_t>(as<animkey>(animkey4 + 0x8)->d);
            const uint32_t slopeOffset2 = bozo::fmul(ctx, pastEndGap, lastSlope);
            const uint32_t fwdExtrapolated = bozo::fadd(ctx, lastValue, slopeOffset2);
            f[0] = slopeOffset2;
            f[1] = lastValue;
            outValue = fwdExtrapolated;
        }
        call.leave(v0, animkey4);
        call.leave(v1, animkey4);
    }
    goto evaluate;
afterCycle:
    f[12] = bozo::fdiv(ctx, pastEndGap, span);
    if (call.callGuest(8, kFixsfdi, kAfterCycleCount)) return;
afterCycleCount:
    if (call.callGuest(8, kFloatdisf, kAfterCycleFloat, {argIn64(a0, call.reg64(v0) + 0x1ull)})) return;
afterCycleFloat:
    call.leave(v0, 0x14);
    f[3] = std::bit_cast<uint32_t>(as<animchannel>(channel)->firstKeyValue);
    lastKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, 0x14u));
    wrapShift3 = bozo::fmul(ctx, spanCount, span);
    f[2] = wrapShift3;
    sampleTime = bozo::fsub(ctx, sampleTime, wrapShift3);
    lastKeyAt = lastKeyOffset + channel;
    f[1] = std::bit_cast<uint32_t>(as<animchannel>(lastKeyAt)->firstKeyValue);
cycleOffset:
    valueSpan = bozo::fsub(ctx, f[1], f[3]);
    f[1] = valueSpan;
    valueOffset = bozo::fmul(ctx, valueSpan, spanCount);
    goto evaluate;
afterRepeat:
    f[12] = bozo::fdiv(ctx, f[12], span);
    if (call.callGuest(8, kFixsfdi, kAfterRepeatCount)) return;
afterRepeatCount:
    call.leave64(a0, call.reg64(v0) + 0x1ull);
    goto afterWrap;
afterPingPong:
    f[12] = bozo::fdiv(ctx, f[12], span);
    if (call.callGuest(8, kFixsfdi, kAfterPingPongCount)) return;
afterPingPongCount:
    {
        const uint64_t callResult2 = call.reg64(v0);
        const uint64_t resultBit2 = callResult2 & 0x1ull;
        const uint64_t resultBitHigh2 = resultBit2 << 32;
        resultBitSigned2 = static_cast<uint64_t>(static_cast<int64_t>(resultBitHigh2) >> 32);
        call.leave64(a0, callResult2);
    }
    {
        const bool c = resultBitSigned2 == 0;
        call.leave(v0, 0x14);
        if (c)
            goto afterMirror;
    }
    call.leave64(a0, call.reg64(a0) + 0x1ull);
afterWrap:
     if (call.callGuest(8, kFloatdisf, kAfterWrapped)) return;
afterWrapped:
    wrapShift4 = bozo::fmul(ctx, spanCount, span);
    f[0] = wrapShift4;
    sampleTime = bozo::fsub(ctx, sampleTime, wrapShift4);
    goto evaluate;
afterMirror:
    call.leave64(a0, call.reg64(a0) + 0x1ull);
    lastKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, lastKeyIndex, call.reg(v0)));
    lastKeyAt = lastKeyOffset + channelKeys;
    // type: v0 animkey
    endTime = std::bit_cast<uint32_t>(as<animkey>(lastKeyAt)->time);
    timeBeforeEnd = bozo::fsub(ctx, endTime, sampleTime);
    if (call.callGuest(8, kFloatdisf, kAfterMirrored)) return;
afterMirrored:
    mirrorShift2 = bozo::fmul(ctx, spanCount, span);
    f[0] = mirrorShift2;
    sampleTime = bozo::fadd(ctx, timeBeforeEnd, mirrorShift2);
evaluate:
    f[13] = span;
    if (call.reg64(s4) != 0)
    {
        call.move(a0, s0);
        f[12] = sampleTime;
        if (call.callGuest(8, kFindCurrentKeyframe, kKeyFound, {argIn64(a1, keyCursor.full())})) return;
    keyFound:
        {
            const bool c = foundKey.full() == 0;
            call.leave(v0, 0x14);
            if (c)
                goto store;
        }
        // type: s3 AnimKeyCursor
        key2 = as<AnimKeyCursor>(animKeyCursor)->key;
        call.leave(a0, key2);
        f[12] = sampleTime;
        currentKeyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, key2, call.reg(v0)));
        {
            const uint32_t keyOffset = currentKeyOffset + 8;
            const uint32_t key3 = channel + keyOffset;
            if (call.callGuest(8, kEvaluateBetweenKeyframes, kEvaluated, {argIn(a0, key3)})) return;
        }
    evaluated:
        outValue = bozo::fadd(ctx, keyframeValue, valueOffset);
    }
store:
    {
        outputIndex = as<animchannel>(channel)->outputIndex;
        const uint32_t values = as<animationOutputBlock>(outputBlock)->values;
        const uint32_t animChannelArray = outputIndex << 2;
        animChannelArray2 = animChannelArray + values;
        // type: animChannelArray2 AnimChannelArray
        previousOut = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, values);
        call.leave(v1, animChannelArray2);
        call.leave(a1, outputIndex);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(previousOut, outValue));
    as<AnimChannelArray>(animChannelArray2)->value = std::bit_cast<float>(static_cast<uint32_t>(outValue));
    if (!bozo::fcond(ctx))
    {
        const uint32_t dirty = as<animationOutputBlock>(outputBlock)->dirty;
        const uint32_t dirtyByteIndex = static_cast<uint32_t>(static_cast<int32_t>(outputIndex) >> 3);
        const uint64_t dirtyBitIndex = wide(outputIndex) & 0x7ull;
        const uint32_t animDirtyByte = dirty + dirtyByteIndex;
        const uint32_t dirtyBit = 1u << (static_cast<uint32_t>(dirtyBitIndex) & 31u);
        // type: animDirtyByte AnimDirtyByte
        const uint32_t bits = as<AnimDirtyByte>(animDirtyByte)->bits;
        const uint64_t bits2 = wide(bits) | wide(dirtyBit);
        as<AnimDirtyByte>(animDirtyByte)->bits = static_cast<uint32_t>(bits2);
        call.leave64(v0, bits2);
        call.leave(v1, dirtyBit);
        call.leave(a0, animDirtyByte);
        call.leave64(a1, dirtyBitIndex);
    }
    {
        const uint64_t savedRa = as<AnimationChannelEvaluateFrame>(call.sp())->savedRa;
        const uint64_t savedS5 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS3;
        animKeyCursor = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AnimationChannelEvaluateFrame>(call.sp())->savedS0;
        f[24] = as<AnimationChannelEvaluateFrame>(call.sp())->savedF24;
        f[23] = as<AnimationChannelEvaluateFrame>(call.sp())->savedF23;
        f[22] = as<AnimationChannelEvaluateFrame>(call.sp())->savedF22;
        f[21] = as<AnimationChannelEvaluateFrame>(call.sp())->savedF21;
        f[20] = as<AnimationChannelEvaluateFrame>(call.sp())->savedF20;
        evalChannel.setFull(savedS0);
        channel = evalChannel;
        lastKey.setFull(savedS1);
        lastKeyIndex = lastKey;
        keyArray.setFull(savedS2);
        channelKeys = keyArray;
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        outBlock.setFull(savedS5);
        outputBlock = outBlock;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1beb80, 0x1bec44u, 0x1bec50u, 0x1bec74u, 0x1bec7cu, 0x1bec84u, 0x1beca4u, 0x1becacu, 0x1becb4u, 0x1becbcu, 0x1bece0u, 0x1becf4u, 0x1bed44u, 0x1bed5cu, 0x1bed84u, 0x1bed8cu, 0x1bed94u, 0x1bedbcu, 0x1bedc4u, 0x1bedccu, 0x1bedd4u, 0x1bedf8u, 0x1bee1cu, 0x1bee3cu, 0x1bee5cu);
TMB_WAITS(0x1beb80);

// void animationUpdateFromControlNode(animControlNode *node, animCharInstance *inst): for a playing node (+0x28 not
// 0): time = animationGetCurrentTime(&handle) with the stack handle sp+0 = {inst, node, node's animation +4's index
// +0x10}. Past the animation's end (+8) at a positive rate (+0x1c), or before its start (+4) at a negative rate, the
// node loops (+0x29 set: animationSetToBeginning, or animationSetToEnd going backwards, then the time again) or
// stops (+0x28 = 0 and animationSetToEnd, or animationSetToBeginning going backwards, and the time again; the
// forward stop goes on to the backward branch's time read). Then each channel j < the animation's +0xc count:
// animationChannelEvaluate(anim's +0x18[j], time, node's +0x30 key array + j * 2, node + 8). f20 the time (saved at
// sp+0x70), s2 node, s3 the animation, s4 node + 8, s0 j, s1 the channel list.
TMB_ROUTINE(0x1beee0, "animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance", calls, none)
{
    uint32_t loop;
    uint32_t loop2;
    uint32_t running;
    uint32_t nextChannel;
    uint32_t moreChannels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetCurrentTime = 0x1bdd58, kAnimationSetToBeginning = 0x1be3c8, kAnimationSetToEnd = 0x1be468, kAnimationChannelEvaluate = 0x1beb80, kTimeRead = 0x1bef2c, kStoppedAtEnd = 0x1bef78, kRewound = 0x1befc4, kRewoundTime = 0x1befcc, kWoundToEnd = 0x1befdc, kEndTime = 0x1befe4, kChannelDone = 0x1bf020, kChannel = 0x1bf000
    };
    const RegVar channelTotal{call, v0}; // v0, role 13
    const RegVar channelOffset{call, v0}; // v0, role 14
    const RegVar channelArray{call, s1}; // s1, role 1
    const RegVar controlNode{call, s2}; // s2, role 1
    const RegVar currentAnimation{call, s3}; // s3, role 1
    const RegVar channelCursor{call, s0}; // s0
    uint32_t channelIndex = channelCursor; // what s0 holds (a resume re-enters here)
    uint32_t channelList = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t animControlNode2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t animation2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &currentTime = f[0]; // f0, role 1,8,10
    uint32_t &animEnd = f[1]; // f1, role 2
    uint32_t &playRate = f[1]; // f1, role 3,5
    uint32_t &curTime = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kTimeRead:
        goto timeRead;
    case kStoppedAtEnd:
        goto stoppedAtEnd;
    case kRewound:
        goto rewound;
    case kRewoundTime:
        goto rewoundTime;
    case kWoundToEnd:
        goto woundToEnd;
    case kEndTime:
        goto endTime;
    case kChannel:
        goto channel;
    case kChannelDone:
        goto channelDone;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x30}, {ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t animControlNode2 = call.reg64(a0);
        as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedF20 = f[20];
        running = as<animControlNode>(static_cast<uint32_t>(animControlNode2))->running;
        const uint32_t animation2 = as<animControlNode>(static_cast<uint32_t>(animControlNode2))->animation;
        call.leave(v0, running);
        controlNode.setFull(animControlNode2);
        animControlNode2Saved = controlNode;
        currentAnimation = animation2;
        animation2Saved = currentAnimation;
    }
    if (wide(running) == 0)
        goto done;
    {
        const uint32_t index = as<animation>(animation2Saved)->index;
        const uint64_t handle = call.reg64(sp);
        as<AnimationUpdateFromControlNodeFrame>(call.sp())->handleInstance = call.reg(a1);
        const uint32_t channelsAt = animControlNode2Saved + 8;
        as<AnimationUpdateFromControlNodeFrame>(call.sp())->handleIndex = index;
        as<AnimationUpdateFromControlNodeFrame>(call.sp())->handleNode = animControlNode2Saved;
        call.leave(v0, index);
        call.leave64(a0, handle);
        call.leave(s4, channelsAt);
    }
    if (call.callGuest(8, kAnimationGetCurrentTime, kTimeRead)) return;
timeRead:
    animEnd = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->endTime);
    curTime = currentTime;
    bozo::fcompare(ctx, bozo::ps2f::lt(animEnd, curTime));
    if (!bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
    }
    else
    {
        playRate = std::bit_cast<uint32_t>(as<animControlNode>(animControlNode2Saved)->rate);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, playRate));
        if (!bozo::fcond(ctx))
        {
            f[0] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
            goto checkStart;
        }
        loop = as<animControlNode>(animControlNode2Saved)->loop;
        call.leave(v0, loop);
        call.move(a0, sp);
        if (wide(loop) != 0)
            goto rewind;
        as<animControlNode>(animControlNode2Saved)->running = 0;
        if (call.callGuest(8, kAnimationSetToEnd, kStoppedAtEnd, {argIn(a1, 0)})) return;
    stoppedAtEnd:
         goto rewound;
    }
checkStart:
    bozo::fcompare(ctx, bozo::ps2f::lt(curTime, f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<animation>(animation2Saved)->channelCount);
        goto channelCount;
    }
    playRate = std::bit_cast<uint32_t>(as<animControlNode>(animControlNode2Saved)->rate);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(playRate, 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<animation>(animation2Saved)->channelCount);
        goto channelCount;
    }
    loop2 = as<animControlNode>(animControlNode2Saved)->loop;
    call.leave(v0, loop2);
    call.move(a0, sp);
    if (wide(loop2) != 0)
        goto windToEnd;
    as<animControlNode>(animControlNode2Saved)->running = 0;
rewind:
    if (call.callGuest(8, kAnimationSetToBeginning, kRewound, {argIn(a1, 0)})) return;
rewound:
    if (call.callGuest(8, kAnimationGetCurrentTime, kRewoundTime, {argIn64(a0, call.reg64(sp))})) return;
rewoundTime:
    curTime = currentTime;
    goto channels;
windToEnd:
    if (call.callGuest(8, kAnimationSetToEnd, kWoundToEnd, {argIn(a1, 0)})) return;
woundToEnd:
    if (call.callGuest(8, kAnimationGetCurrentTime, kEndTime, {argIn64(a0, call.reg64(sp))})) return;
endTime:
    curTime = currentTime;
channels:
    channelTotal = as<animation>(animation2Saved)->channelCount;
channelCount:
    channelCursor = 0;
    channelIndex = channelCursor;
    if (channelTotal.full() == 0)
        goto done;
    channelArray = animation2Saved + 0x18;
    channelList = channelArray;
    channelOffset = channelIndex << 2;
channel:
    {
        const uint32_t keyCursors = as<animControlNode>(animControlNode2Saved)->keyCursors;
        const uint32_t animation3 = channelList + channelOffset;
        const uint32_t cursorOffset = channelIndex << 1;
        const uint32_t channels2 = as<animation>(animation3 - 0x18)->channels;
        const uint32_t key = keyCursors + cursorOffset;
        f[12] = curTime;
        const uint64_t out = call.reg64(s4);
        call.leave(v0, animation3);
        call.leave(v1, keyCursors);
        if (call.callGuest(8, kAnimationChannelEvaluate, kChannelDone, {argIn(a0, channels2), argIn(a1, key), argIn64(a2, out)})) return;
    }
channelDone:
    {
        nextChannel = channelIndex + 1;
        const uint32_t channelCount2 = as<animation>(animation2Saved)->channelCount;
        moreChannels = wide(nextChannel) < wide(channelCount2);
        channelCursor = nextChannel;
        channelIndex = channelCursor;
    }
    {
        const bool c = wide(moreChannels) != 0;
        call.leave(v0, nextChannel << 2);
        if (c)
        {
            if (call.checkpoint(32, kChannel)) return;
            goto channel;
        }
    }
done:
    call.leave64(ra, as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedS1);
    channelCursor.setFull(as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedS0);
    f[20] = as<AnimationUpdateFromControlNodeFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1beee0, 0x1bef2cu, 0x1bef78u, 0x1befc4u, 0x1befccu, 0x1befdcu, 0x1befe4u, 0x1bf000u, 0x1bf020u);
TMB_WAITS(0x1beee0);

// void animationDoBlend(animCharInstance *inst, int from, int to, float weight): evaluates the control nodes `from`
// and `to` (inst +0x10, 0x3c bytes each) into fresh output blocks taken from blendStack (+4 the free pointer; a
// block is the instance's channel count (+0x20's +2) floats then count/8 bytes of flags, 4-byte aligned): each node
// gets +8 the block, +0xc its flags, +0x10 inst +0xc, +0x28 and +0x29 = 1 for animationUpdateFromControlNode(node,
// inst), then +0x28 = 0. weight is clamped to 0..1; each channel i of inst's +4 output = from[i] * (1 - weight) +
// to[i] * weight, and bit i of inst's +8 flags is set. Finally blendStack +4 = its +8 + 4. f20 weight (saved at
// sp+0x90), s5 inst, s6 the from node, s0 the to node, s3 blendStack, s4 0x3c, s2 -4, s1 1, s7 0x490000.
TMB_ROUTINE(0x1bf7f8, "animationDoBlend__FP17_animCharInstanceiif", calls, none)
{
    uint32_t oneMinusWeight;
    uint32_t fromPart;
    uint32_t toPart;
    uint32_t blended;
    uint64_t animCharInstance2;
    uint32_t channelCount3;
    uint32_t moreChannels;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationUpdateFromControlNode = 0x1beee0, kFromEvaluated = 0x1bf8ac, kToEvaluated = 0x1bf918, kChannel = 0x1bf970
    };
    const RegVar enabled{call, s1}; // s1, role 1
    const RegVar alignMask{call, s2}; // s2, role 1
    const RegVar fromValues{call, v1}; // v1, role 6
    const RegVar fromOffset{call, a1}; // a1, role 1
    const RegVar channelNum{call, a3}; // a3, role 4
    const RegVar toIndex{call, s0}; // s0, role 1
    const RegVar toNodeOffset{call, s0}; // s0, role 2
    const RegVar toControlNode{call, s0}; // s0, role 3
    const RegVar blendStackPtr{call, s3}; // s3
    const RegVar charInstance{call, s5}; // s5
    const RegVar fromControlNode{call, s6}; // s6
    const RegVar blendStackPage{call, s7}; // s7
    uint32_t blendStackAt = blendStackPtr; // what s3 holds (a resume re-enters here)
    uint32_t nodeStride = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t instance = charInstance; // what s5 holds (a resume re-enters here)
    uint32_t fromNode = fromControlNode; // what s6 holds (a resume re-enters here)
    uint32_t blendPage = blendStackPage; // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fromValue = f[0]; // f0, role 4
    uint32_t &toValue = f[1]; // f1, role 4
    uint32_t &toWeight = f[2]; // f2, role 3
    uint32_t &weight = f[12]; // f12, role 0
    uint32_t &fromWeight = f[12]; // f12, role 3
    uint32_t &blendWeight = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFromEvaluated:
        goto fromEvaluated;
    case kToEvaluated:
        goto toEvaluated;
    case kChannel:
        goto channel;
    default:
        return;
    }
    call.open64(0xa0, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x80}});
    {
        animCharInstance2 = call.reg64(a0);
        alignMask = 0xfffffffcu;
        blendStackPtr = sym::blendStack.address;
        blendStackAt = blendStackPtr;
        call.leave(s4, 0x3c);
        nodeStride = call.reg(s4);
        charInstance.setFull(animCharInstance2);
        instance = charInstance;
        blendStackPage = 0x490000;
        blendPage = blendStackPage;
    }
    fromOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0x3cu));
    {
        as<AnimationDoBlendFrame>(call.sp())->savedF20 = f[20];
        const uint64_t toArg = call.reg64(a2);
        blendWeight = weight;
        const uint32_t animTable = as<animCharInstance>(static_cast<uint32_t>(animCharInstance2))->animTable;
        // type: animTable AnimTable
        const uint32_t blendStack2 = element<&GameData::blendStack>(blendStackAt + 0x4);
        const uint32_t channelCount = as<AnimTable>(animTable)->channelCount;
        const uint32_t controlNodes = as<animCharInstance>(static_cast<uint32_t>(animCharInstance2))->controlNodes;
        const uint32_t matrices = as<animCharInstance>(static_cast<uint32_t>(animCharInstance2))->matrices;
        const uint32_t valuesBytes = channelCount << 2;
        const uint32_t dirtyBytes = channelCount >> 3;
        const uint64_t valuesBytesLow = wide(valuesBytes) & 0xffffull;
        const uint32_t animControlNode3 = controlNodes + fromOffset;
        const uint32_t valuesEnd = blendStack2 + static_cast<uint32_t>(valuesBytesLow);
        as<animControlNode>(animControlNode3)->outValues = blendStack2;
        const uint32_t valuesEndUp = valuesEnd + 3;
        const uint64_t outDirty2 = wide(valuesEndUp) & 0xfffffffffffffffcull;
        const uint64_t inst = animCharInstance2;
        const uint32_t dirtyEnd = dirtyBytes + static_cast<uint32_t>(outDirty2);
        as<animControlNode>(animControlNode3)->outMatrices = matrices;
        const uint32_t dirtyEndUp = dirtyEnd + 4;
        const uint64_t blendStack5 = wide(dirtyEndUp) & 0xfffffffffffffffcull;
        element<&GameData::blendStack>(blendStackAt + 0x4) = static_cast<uint32_t>(blendStack5);
        as<animControlNode>(animControlNode3)->running = 1u;
        as<animControlNode>(animControlNode3)->loop = 1u;
        as<animControlNode>(animControlNode3)->outDirty = static_cast<uint32_t>(outDirty2);
        call.leave64(v0, blendStack5);
        call.leave64(v1, outDirty2);
        call.leave(a0, animControlNode3);
        call.leave64(a1, inst);
        call.leave(a3, blendStack2);
        call.leave(t0, matrices);
        toIndex.setFull(toArg);
        enabled = 1;
        fromControlNode = animControlNode3;
        fromNode = fromControlNode;
    }
    if (call.callGuest(8, kAnimationUpdateFromControlNode, kFromEvaluated)) return;
fromEvaluated:
    as<animControlNode>(fromNode)->running = 0;
    toNodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, toIndex, nodeStride));
    {
        const uint64_t inst2 = charInstance.full();
        const uint32_t animTable2 = as<animCharInstance>(instance)->animTable;
        // type: animTable2 AnimTable
        const uint32_t blendStack3 = element<&GameData::blendStack>(blendStackAt + 0x4);
        const uint32_t channelCount2 = as<AnimTable>(animTable2)->channelCount;
        const uint32_t controlNodes2 = as<animCharInstance>(instance)->controlNodes;
        const uint32_t valuesBytes2 = channelCount2 << 2;
        const uint32_t dirtyBytes2 = channelCount2 >> 3;
        const uint64_t valuesBytesLow2 = wide(valuesBytes2) & 0xffffull;
        const uint32_t animControlNode2 = controlNodes2 + toNodeOffset;
        const uint32_t valuesEnd2 = blendStack3 + static_cast<uint32_t>(valuesBytesLow2);
        const uint32_t matrices2 = as<animCharInstance>(instance)->matrices;
        const uint32_t valuesEndUp2 = valuesEnd2 + 3;
        as<animControlNode>(animControlNode2)->outValues = blendStack3;
        const uint64_t outDirty = wide(valuesEndUp2) & alignMask.full();
        as<animControlNode>(animControlNode2)->outMatrices = matrices2;
        const uint32_t dirtyEnd2 = dirtyBytes2 + static_cast<uint32_t>(outDirty);
        const uint32_t dirtyEndUp2 = dirtyEnd2 + 4;
        const uint64_t blendStack6 = wide(dirtyEndUp2) & alignMask.full();
        element<&GameData::blendStack>(blendStackAt + 0x4) = static_cast<uint32_t>(blendStack6);
        as<animControlNode>(animControlNode2)->loop = enabled;
        as<animControlNode>(animControlNode2)->running = enabled;
        as<animControlNode>(animControlNode2)->outDirty = static_cast<uint32_t>(outDirty);
        call.leave64(v0, outDirty);
        call.leave64(v1, blendStack6);
        call.leave(a0, animControlNode2);
        call.leave64(a1, inst2);
        call.leave(a2, blendStack3);
        toControlNode = animControlNode2;
    }
    if (call.callGuest(8, kAnimationUpdateFromControlNode, kToEvaluated)) return;
toEvaluated:
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, blendWeight));
    as<animControlNode>(toControlNode)->running = 0;
    if (bozo::fcond(ctx))
    {
        blendWeight = 0x3f800000u;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(blendWeight, 0u));
    if (bozo::fcond(ctx))
    {
        blendWeight = 0u;
    }
    {
        oneMinusWeight = bozo::fsub(ctx, 0x3f800000u, blendWeight);
        fromWeight = oneMinusWeight;
        const uint32_t animTable3 = as<animCharInstance>(instance)->animTable;
        // type: animTable3 AnimTable
        channelCount3 = as<AnimTable>(animTable3)->channelCount;
        toWeight = bozo::fsub(ctx, 0x3f800000u, oneMinusWeight);
        call.leave(v0, animTable3);
        call.leave(v1, channelCount3);
        channelNum = 0;
    }
    if (wide(channelCount3) == 0)
        goto done;
    call.leave(t0, 1);
    fromValues = as<animControlNode>(fromNode)->outValues;
channel:
    {
        const uint32_t valueOffset = channelNum << 2;
        const uint32_t outValues = as<animControlNode>(toControlNode)->outValues;
        const uint32_t dirtyByteIndex = static_cast<uint32_t>(static_cast<int32_t>(channelNum) >> 3);
        const uint32_t animChannelArray3 = valueOffset + fromValues;
        const uint32_t channelValues = as<animCharInstance>(instance)->channelValues;
        const uint32_t animChannelArray = valueOffset + outValues;
        // type: animChannelArray AnimChannelArray
        // type: animChannelArray3 AnimChannelArray
        fromValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
        toValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray)->value);
        const uint32_t animChannelArray2 = valueOffset + channelValues;
        fromPart = bozo::fmul(ctx, fromValue, fromWeight);
        const uint32_t dirtyBits = as<animCharInstance>(instance)->dirtyBits;
        toPart = bozo::fmul(ctx, toValue, toWeight);
        f[1] = toPart;
        const uint64_t dirtyBitIndex = channelNum.full() & 0x7ull;
        const uint32_t animDirtyByte = dirtyBits + dirtyByteIndex;
        const uint32_t dirtyBit = call.reg(t0) << (static_cast<uint32_t>(dirtyBitIndex) & 31u);
        const uint32_t nextChannel = channelNum + 1;
        blended = bozo::fadd(ctx, fromPart, toPart);
        f[0] = blended;
        // type: animChannelArray2 AnimChannelArray
        as<AnimChannelArray>(animChannelArray2)->value = std::bit_cast<float>(static_cast<uint32_t>(blended));
        // type: animDirtyByte AnimDirtyByte
        const uint32_t bits = as<AnimDirtyByte>(animDirtyByte)->bits;
        const uint64_t bits2 = wide(bits) | wide(dirtyBit);
        as<AnimDirtyByte>(animDirtyByte)->bits = static_cast<uint32_t>(bits2);
        const uint32_t animTable4 = as<animCharInstance>(instance)->animTable;
        // type: animTable4 AnimTable
        const uint32_t channelCount4 = as<AnimTable>(animTable4)->channelCount;
        moreChannels = static_cast<int64_t>(wide(nextChannel)) < static_cast<int64_t>(wide(channelCount4));
        call.leave(v0, moreChannels);
        call.leave(v1, animTable4);
        call.leave(a0, animDirtyByte);
        call.leave(a1, animChannelArray2);
        call.leave(a2, dirtyByteIndex);
        call.leave(a3, nextChannel);
    }
    if (wide(moreChannels) != 0)
    {
        call.leave(v1, as<animControlNode>(fromNode)->outValues);
        if (call.checkpoint(32, kChannel)) return;
        goto channel;
    }
done:
    {
        const uint32_t gameDataBase = blendPage - 0x5960;
        const uint64_t savedRa = as<AnimationDoBlendFrame>(call.sp())->savedRa;
        const uint32_t blendStack4 = element<&GameData::blendStack>(gameDataBase + 0x8);
        const uint64_t savedS7 = as<AnimationDoBlendFrame>(call.sp())->savedS7;
        const uint32_t blendStack = blendStack4 + 4;
        const uint64_t savedS6 = as<AnimationDoBlendFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<AnimationDoBlendFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<AnimationDoBlendFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<AnimationDoBlendFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<AnimationDoBlendFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AnimationDoBlendFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AnimationDoBlendFrame>(call.sp())->savedS0;
        f[20] = as<AnimationDoBlendFrame>(call.sp())->savedF20;
        element<&GameData::blendStack>(gameDataBase + 0x4) = blendStack;
        call.leave(v0, blendStack);
        call.leave(v1, gameDataBase);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        blendStackPtr.setFull(savedS3);
        blendStackAt = blendStackPtr;
        call.leave64(s4, savedS4);
        nodeStride = call.reg(s4);
        charInstance.setFull(savedS5);
        instance = charInstance;
        fromControlNode.setFull(savedS6);
        fromNode = fromControlNode;
        blendStackPage.setFull(savedS7);
        blendPage = blendStackPage;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1bf7f8, 0x1bf8acu, 0x1bf918u, 0x1bf970u);
TMB_WAITS(0x1bf7f8);

// void animationUpdate(animation *anim, animCharInstance *inst): advances the instance's control node for anim
// (inst +0x10 + anim's +0x10 index * 0x3c) while it plays (+0x28): fields = timerGetFieldCount(); a count under
// the node's +0x14 resets +0x14. time = (fields - +0x14) * rate (+0x1c) + base (+0x18). Past the end (+8) at a
// positive rate or before the start (+4) at a negative rate: looping (+0x29) moves the base by the overshoot from
// the other end, else the node stops (+0x28 = 0) at the end/start; either way +0x14 = fields and time = the end it
// restarts from. Then animationChannelEvaluate(anim's +0x18[j], time, node's +0x30 + j * 2, inst + 4) for each
// channel j < anim's +0xc. f20 time (saved at sp+0x60), s2 anim, s1 the node, s4 inst + 4, s0 j, s3 anim + 0x18.
TMB_ROUTINE(0x1bfa18, "animationUpdate__FP10_animationP17_animCharInstance", calls, none)
{
    uint32_t loop;
    uint32_t loop2;
    uint32_t controlNodes;
    uint32_t index;
    uint32_t running;
    uint32_t nextChannel;
    uint32_t startField;
    uint64_t startField2;
    uint32_t startBefore;
    uint32_t moreChannels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationChannelEvaluate = 0x1beb80, kTimerGetFieldCount = 0x1f6a48, kCounted = 0x1bfa64, kChannelDone = 0x1bfbb0, kChannel = 0x1bfb90
    };
    const RegVar nodeOffset{call, v0}; // v0, role 2
    const RegVar fieldCount{call, v0}; // v0, role 3
    const RegVar channelTotal{call, v0}; // v0, role 11
    const RegVar channelOffset{call, v0}; // v0, role 12
    const RegVar halfDiff{call, v1}; // v1, role 5
    const RegVar anim{call, a0}; // a0, role 0
    const RegVar inst{call, a1}; // a1, role 0
    const RegVar controlNode{call, s1}; // s1, role 1
    const RegVar animRecord{call, s2}; // s2, role 1
    const RegVar channelArray{call, s3}; // s3, role 1
    const RegVar channelCursor{call, s0}; // s0
    uint32_t channelIndex = channelCursor; // what s0 holds (a resume re-enters here)
    uint32_t channelList = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t animControlNode2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t animation2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &elapsedFields = f[0]; // f0, role 2
    uint32_t &animStart = f[0]; // f0, role 8
    uint32_t &animEnd = f[12]; // f12, role 2
    uint32_t &playRate = f[2]; // f2
    uint32_t &curTime = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kCounted:
        goto counted;
    case kChannel:
        goto channel;
    case kChannelDone:
        goto channelDone;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s0, 0}});
    {
        const uint64_t animation2 = anim.full();
        as<AnimationUpdateFrame>(call.sp())->savedF20 = f[20];
        index = as<animation>(static_cast<uint32_t>(animation2))->index;
        controlNodes = as<animCharInstance>(inst)->controlNodes;
        call.leave(v0, index);
        call.leave(v1, 0x3c);
        call.leave(a0, controlNodes);
        animRecord.setFull(animation2);
        animation2Saved = animRecord;
    }
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0x3cu));
    {
        const uint32_t animControlNode2 = controlNodes + nodeOffset;
        running = as<animControlNode>(animControlNode2)->running;
        const uint64_t savedRa = as<AnimationUpdateFrame>(call.sp())->savedRa;
        call.leave(v1, running);
        controlNode = animControlNode2;
        animControlNode2Saved = controlNode;
        call.leave64(ra, savedRa);
    }
    if (wide(running) == 0)
        goto done;
    call.leave(s4, inst + 4);
    if (call.callGuest(8, kTimerGetFieldCount, kCounted)) return;
counted:
    {
        startField = as<animControlNode>(animControlNode2Saved)->startField;
        startField2 = fieldCount.full();
        startBefore = static_cast<int64_t>(startField2) < static_cast<int64_t>(wide(startField));
        call.leave(v1, startField);
        call.leave64(a0, startField2);
    }
    {
        const bool c = wide(startBefore) == 0;
        call.leave(v0, static_cast<uint32_t>(startField2) - startField);
        if (!c)
        {
            as<animControlNode>(animControlNode2Saved)->startField = static_cast<uint32_t>(startField2);
            const uint64_t startCopy = startField2;
            const uint32_t startDiff = static_cast<uint32_t>(startField2) - static_cast<uint32_t>(startCopy);
            call.leave(v0, startDiff);
        }
    }
    halfDiff = call.reg(v0) >> 1;
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        elapsedFields = call.reg(v0);
        f[0] = bozo::ps2f::fromInt(elapsedFields);
        playRate = std::bit_cast<uint32_t>(as<animControlNode>(animControlNode2Saved)->rate);
    }
    else
    {
        const uint64_t lowBit = call.reg64(v0) & 0x1ull;
        const uint64_t combinedBits = lowBit | halfDiff.full();
        {
            const uint32_t elapsedHalfInt = static_cast<uint32_t>(combinedBits);
            const uint32_t elapsedHalfF = bozo::ps2f::fromInt(elapsedHalfInt);
            const uint32_t elapsedF = bozo::fadd(ctx, elapsedHalfF, elapsedHalfF);
            const uint32_t nodeRate = std::bit_cast<uint32_t>(as<animControlNode>(animControlNode2Saved)->rate);
            f[0] = elapsedF;
            playRate = nodeRate;
        }
        call.leave64(v0, combinedBits);
    }
    {
        const uint32_t nodeBaseTime = std::bit_cast<uint32_t>(as<animControlNode>(animControlNode2Saved)->baseTime);
        const uint32_t elapsedTime = bozo::fmul(ctx, f[0], playRate);
        const uint32_t animEndTime = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->endTime);
        const uint32_t newTime = bozo::fadd(ctx, elapsedTime, nodeBaseTime);
        bozo::fcompare(ctx, bozo::ps2f::lt(animEndTime, newTime));
        f[0] = elapsedTime;
        f[1] = nodeBaseTime;
        animEnd = animEndTime;
        curTime = newTime;
    }
    if (!bozo::fcond(ctx))
    {
        f[1] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, playRate));
        if (!bozo::fcond(ctx))
        {
            f[1] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
            goto checkStart;
        }
        loop = as<animControlNode>(animControlNode2Saved)->loop;
        call.leave(v0, loop);
        if (wide(loop) != 0)
        {
            f[1] = bozo::fsub(ctx, curTime, animEnd);
        }
        else
        {
            as<animControlNode>(animControlNode2Saved)->running = 0;
            as<animControlNode>(animControlNode2Saved)->startField = call.reg(a0);
            f[0] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->endTime);
            goto storeEnd;
        }
        animStart = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
        as<animControlNode>(animControlNode2Saved)->startField = call.reg(a0);
        f[0] = bozo::fadd(ctx, animStart, f[1]);
        goto storeStart;
    }
checkStart:
    bozo::fcompare(ctx, bozo::ps2f::lt(curTime, f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<animation>(animation2Saved)->channelCount);
        goto channelCount;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(playRate, 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<animation>(animation2Saved)->channelCount);
        goto channelCount;
    }
    loop2 = as<animControlNode>(animControlNode2Saved)->loop;
    call.leave(v0, loop2);
    if (wide(loop2) != 0)
    {
        f[0] = bozo::fsub(ctx, curTime, f[1]);
        goto loopFromEnd;
    }
    as<animControlNode>(animControlNode2Saved)->running = 0;
    as<animControlNode>(animControlNode2Saved)->startField = call.reg(a0);
    f[0] = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
storeStart:
    as<animControlNode>(animControlNode2Saved)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    curTime = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->startTime);
    goto channels;
loopFromEnd:
    as<animControlNode>(animControlNode2Saved)->startField = call.reg(a0);
    f[0] = bozo::fadd(ctx, animEnd, f[0]);
storeEnd:
    as<animControlNode>(animControlNode2Saved)->baseTime = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    curTime = std::bit_cast<uint32_t>(as<animation>(animation2Saved)->endTime);
channels:
    channelTotal = as<animation>(animation2Saved)->channelCount;
channelCount:
    channelCursor = 0;
    channelIndex = channelCursor;
    if (channelTotal.full() == 0)
        goto channelsDone;
    channelArray = animation2Saved + 0x18;
    channelList = channelArray;
    channelOffset = channelIndex << 2;
channel:
    {
        const uint32_t keyCursors = as<animControlNode>(animControlNode2Saved)->keyCursors;
        const uint32_t animation3 = channelList + channelOffset;
        const uint32_t cursorOffset = channelIndex << 1;
        const uint32_t channels2 = as<animation>(animation3 - 0x18)->channels;
        const uint32_t key = keyCursors + cursorOffset;
        f[12] = curTime;
        const uint64_t out = call.reg64(s4);
        call.leave(v0, animation3);
        call.leave(v1, keyCursors);
        if (call.callGuest(8, kAnimationChannelEvaluate, kChannelDone, {argIn(a0, channels2), argIn(a1, key), argIn64(a2, out)})) return;
    }
channelDone:
    {
        nextChannel = channelIndex + 1;
        const uint32_t channelCount2 = as<animation>(animation2Saved)->channelCount;
        moreChannels = wide(nextChannel) < wide(channelCount2);
        channelCursor = nextChannel;
        channelIndex = channelCursor;
    }
    {
        const bool c = wide(moreChannels) != 0;
        call.leave(v0, nextChannel << 2);
        if (c)
        {
            if (call.checkpoint(32, kChannel)) return;
            goto channel;
        }
    }
channelsDone:
    call.leave64(ra, as<AnimationUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(s4, as<AnimationUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AnimationUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AnimationUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AnimationUpdateFrame>(call.sp())->savedS1);
    channelCursor.setFull(as<AnimationUpdateFrame>(call.sp())->savedS0);
    f[20] = as<AnimationUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1bfa18, 0x1bfa64u, 0x1bfb90u, 0x1bfbb0u);
TMB_WAITS(0x1bfa18);

// void animationSetGlobal(hierhead *file, int slot): globalAnimation[slot] = file; then for each set i < file's +4
// (sets at +8): the set's +0x24 = 0 and animationInitialize(table entry j, set, j) for each entry j < the set's +0x20
// table count (+0 halfword; entries from +8). s6/sp+0 &globalAnimation[slot], s7 globalAnimation, fp slot * 4, s3 i *
// 4, s5 i + 1, s2 j + 1, s0 &globalAnimation[slot].
TMB_ROUTINE(0x1bfe50, "animationSetGlobal__FP9_hierheadi", calls, none)
{
    uint64_t slotOffsetSaved;
    uint32_t count;
    uint32_t count2;
    uint32_t moreAnims;
    uint32_t moreSets;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAnimationInitialize = 0x1bfd18, kInitialized = 0x1bff0c, kEntry = 0x1bfee0, kSet = 0x1bfeb0
    };
    const RegVar slotFile{call, v1}; // v1, role 8
    const RegVar file{call, a0}; // a0, role 0
    const RegVar slot{call, a1}; // a1, role 0
    const RegVar setIndex{call, a2}; // a2, role 1
    const RegVar entrySetOffset{call, s1}; // s1, role 1
    const RegVar setByteOffset{call, s3}; // s3, role 1
    const RegVar slotByteOffset{call, s4}; // s4, role 1
    const RegVar globalSlotBase{call, s6}; // s6, role 1
    const RegVar animationBase{call, s7}; // s7, role 1
    const RegVar slotEntryAt{call, s0}; // s0
    const RegVar entryCursor{call, s2}; // s2
    uint32_t globalSlot = slotEntryAt; // what s0 holds (a resume re-enters here)
    uint32_t entryIndex = entryCursor; // what s2 holds (a resume re-enters here)
    uint32_t setOffsetCopySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t setOffsetSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t slotOffsetSavedSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t globalAnimationBaseSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t globalBase3Saved = call.reg(s6); // what s6 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xb0, {{ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSet:
        goto set;
    case kEntry:
        goto entry;
    case kInitialized:
        goto initialized;
    default:
        return;
    }
    call.open64(0xb0, {{ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint32_t slotOffset = slot << 2;
        const uint32_t globalSlotAt = slotOffset + sym::globalAnimation.address;
        element<&GameBss::globalAnimation>(globalSlotAt) = file;
        count = as<animmgr>(file)->count;
        call.leave(v0, count);
        call.leave(v1, globalSlotAt);
        call.leave(a1, slotOffset);
        setIndex = 0;
        call.leave(a3, sym::globalAnimation.address);
    }
    if (wide(count) == 0)
        goto done;
    {
        const uint64_t globalBase3 = call.reg64(v1);
        const uint64_t globalAnimationBase = call.reg64(a3);
        as<AnimationSetGlobalFrame>(call.sp())->globalBase = static_cast<uint32_t>(globalBase3);
        const uint64_t slotOffsetCopy = call.reg64(a1);
        const uint32_t globalBase = as<AnimationSetGlobalFrame>(call.sp())->globalBase;
        call.leave(v1, globalBase);
        globalSlotBase.setFull(globalBase3);
        globalBase3Saved = globalSlotBase;
        animationBase.setFull(globalAnimationBase);
        globalAnimationBaseSaved = animationBase;
        call.leave64(fp, slotOffsetCopy);
    }
set:
    {
        const uint32_t setOffset = setIndex << 2;
        slotOffsetSaved = call.reg64(fp);
        const uint32_t globalAnimation2 = element<&GameBss::globalAnimation>(call.reg(v1));
        const uint32_t animmgr2 = globalAnimation2 + setOffset;
        const uint32_t instances = as<animmgr>(animmgr2)->instances;
        const uint32_t animTable = as<animCharInstance>(instances)->animTable;
        as<animCharInstance>(instances)->activeTree = 0;
        count2 = as<AnimTable>(animTable)->count;
        call.leave(v0, count2);
        call.leave(v1, instances);
        call.leave(a0, animTable);
        entryCursor = 0;
        entryIndex = entryCursor;
        setByteOffset = setOffset;
        setOffsetSaved = setByteOffset;
        slotByteOffset.setFull(slotOffsetSaved);
        slotOffsetSavedSaved = slotByteOffset;
    }
    if (wide(count2) != 0)
    {
        call.leave(s5, setIndex + 1);
        slotEntryAt = static_cast<uint32_t>(slotOffsetSaved) + globalAnimationBaseSaved;
        globalSlot = slotEntryAt;
        while (true)
        {
    entry:
            {
                const uint32_t animOffset = entryIndex << 2;
                const uint32_t globalAnimation3 = element<&GameBss::globalAnimation>(globalSlot);
                const uint64_t index = entryCursor.full();
                const uint64_t setOffsetCopy = setByteOffset.full();
                const uint32_t nextIndex = entryIndex + 1;
                const uint32_t animmgr3 = globalAnimation3 + setOffsetSaved;
                const uint32_t instances2 = as<animmgr>(animmgr3)->instances;
                const uint32_t animTable2 = as<animCharInstance>(instances2)->animTable;
                const uint32_t animTable4 = animTable2 + animOffset;
                const uint32_t animations = as<AnimTable>(animTable4)->animations;
                call.leave(v0, animTable4);
                call.leave(v1, animOffset);
                call.leave(a0, animations);
                call.leave(a1, instances2);
                call.leave64(a2, index);
                entrySetOffset.setFull(setOffsetCopy);
                setOffsetCopySaved = entrySetOffset;
                entryCursor = nextIndex;
                entryIndex = entryCursor;
            }
            if (call.callGuest(8, kAnimationInitialize, kInitialized)) return;
        initialized:
            {
                const uint32_t globalAnimation4 = element<&GameBss::globalAnimation>(globalSlot);
                const uint32_t animmgr4 = globalAnimation4 + setOffsetCopySaved;
                const uint32_t instances3 = as<animmgr>(animmgr4)->instances;
                const uint32_t animTable3 = as<animCharInstance>(instances3)->animTable;
                const uint32_t count3 = as<AnimTable>(animTable3)->count;
                moreAnims = entryCursor.full() < wide(count3);
                const uint32_t globalSlotAt2 = slotOffsetSavedSaved + globalAnimationBaseSaved;
                call.leave(v0, moreAnims);
                call.leave(v1, instances3);
                call.leave(a0, animTable3);
                slotEntryAt = globalSlotAt2;
                globalSlot = slotEntryAt;
            }
            if (wide(moreAnims) == 0)
                break;
            if (call.checkpoint(32, kEntry)) return;
        }
        call.leave(v1, element<&GameBss::globalAnimation>(globalBase3Saved));
    }
    else
    {
        // type: s6 GameBss 0x33a0
        call.leave(s5, call.reg(a2) + 1);
        slotFile = element<&GameBss::globalAnimation>(globalBase3Saved);
    }
    {
        const uint64_t nextSet = call.reg64(s5);
        const uint32_t count4 = as<animmgr>(slotFile)->count;
        moreSets = nextSet < wide(count4);
        const uint32_t globalBase2 = as<AnimationSetGlobalFrame>(call.sp())->globalBase;
        call.leave(v0, moreSets);
        call.leave(v1, globalBase2);
        call.leave64(a2, nextSet);
    }
    if (wide(moreSets) != 0)
    {
        if (call.checkpoint(32, kSet)) return;
        goto set;
    }
done:
    return finish();
}
TMB_RESUMES(0x1bfe50, 0x1bfeb0u, 0x1bfee0u, 0x1bff0cu);
TMB_WAITS(0x1bfe50);
// void animationProcessActiveTree(_hierhead *node, _animCharInstance *inst): walks an animation blend tree. A node's
// word 0 & 0x3f is its type: 0x21 a control node (animationUpdateFromControlNode(node, inst)), 0x22 a blend between
// children +0x14 (from) and +0x18 (to); anything else is left alone. A blend: now = timerGetCurTics() as a float,
// t = (now - start (+0x2c)) / 576; a frame of blendStack (0x48a6a0: +4 the top, +8 the frame link) is pushed (the
// old link stored at the new top, top += 4). The start restarts (+0x2c = now, `restarted`) when now < start, or when
// the blend's +0x34 > 0 and that exceeds the from child's current percent (animationGetCurrentPercent on a 12-byte
// request on the stack: inst, the channel node, its frame count); a restart does nothing more this frame (only the
// blend stack's link is popped, below). Else, while t <= the duration (+0x24): for each
// child of type 0x21 / 0x22 a buffer of the instance's channel count (inst +0x20 -> +2, halfword) floats plus count/8
// flag bytes is carved from the blend stack (both 4-byte aligned) and its control node resumed
// (animationResume) or its pointers set; then the tree recurses into both children (the routine calls itself:
// recursed, each out-call leave as lifted); weight +0x20 = 1 - t / duration; and every channel n gets from[n] * w +
// to[n] * (1 - w) into node +4's floats, with bit n&7 of node +8's byte n>>3 set; the frame is popped (top = link + 4).
// Otherwise (the blend has finished): flag byte +0x1c = 0; the parent (+0x10) or the instance (+0x24) takes the to
// child; the from child is paused (animationPause) when it is a control node; the to child, if a 0x21/0x22 node,
// gets its buffers as above (resumed when a control node), the tree recurses into it, a spin of `count` iterations
// (the original's empty delay loop, kept), the frame is popped, the node freed (__builtin_delete) and okToBlend = 1.
// Last, the blend stack's link is popped (top back to the frame when it sits right above it, link = *link). s1 = node,
// s2 = inst, s4 the blendStack page (0x490000), f20 = now, f21 = t; s0, s3 and s5 serve more than one role (the
// type / the child, the restarted flag / a buffer pointer, the 0x21 constant / a buffer pointer) and keep their names.
// Frame 0x90; f20/f21 kept at sp +0x80/+0x88.
TMB_ROUTINE(0x1bf108, "animationProcessActiveTree__FP9_hierheadP17_animCharInstance", calls, none)
{
    uint32_t nowF;
    uint32_t blendWeight;
    uint32_t blendingMemPool2;
    uint32_t toPart;
    uint32_t blended;
    uint32_t nodeWord;
    uint32_t animation6;
    uint32_t index5;
    uint32_t flags2;
    uint32_t fromNode;
    uint32_t animTable;
    uint32_t matrices;
    uint32_t toNode;
    uint32_t blendStack18;
    uint32_t blendStack19;
    uint32_t channelCount4;
    uint32_t animTable2;
    uint32_t matrices2;
    uint32_t blendStack20;
    uint32_t channelCount5;
    uint32_t animTable3;
    uint32_t channelCount6;
    uint32_t outValues2;
    uint32_t outDirty6;
    uint32_t parent;
    uint32_t toNode2;
    uint32_t fromNode2;
    uint32_t animTable4;
    uint32_t matrices3;
    uint32_t blendStack21;
    uint32_t channelCount7;
    uint32_t animTable5;
    uint32_t channelCount8;
    uint64_t savedS0;
    uint64_t childType;
    uint64_t childType2;
    uint64_t childType3;
    uint64_t childType4;
    uint32_t animChannelArray;
    uint32_t dirtyByteIndex;
    uint32_t blendStack;
    uint32_t blendStack2;
    uint32_t blendStack3;
    uint32_t blendStack4;
    uint32_t blendStack6;
    uint32_t blendStack8;
    uint32_t blendStack9;
    uint32_t channelCount;
    uint32_t channelCount2;
    uint32_t channelCount3;
    uint32_t index;
    uint32_t index2;
    uint32_t index4;
    uint64_t nodeType;
    uint64_t valuesBytesLow3;
    uint64_t outDirty2;
    uint64_t valuesBytesLow5;
    uint64_t valuesBytesLow;
    uint64_t outDirty3;
    uint32_t stackTopPlus4;
    uint64_t outDirty5;
    uint32_t dirtyEnd3;
    uint32_t fromValueAt;
    uint32_t dirtyEnd;
    uint32_t dirtyEnd5;
    uint32_t values2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, node = 17, inst = 18, s3 = 19, blendPage = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetCurrentPercent = 0x1be128, kAnimationPause = 0x1be190, kAnimationResume = 0x1be210, kAnimationUpdateFromControlNode = 0x1beee0, kAnimationProcessActiveTree = 0x1bf108, kTimerGetCurTics = 0x1f6a28, kBuiltindelete = 0x21ac58, kControlDone = 0x1bf16c, kHaveNow = 0x1bf17c, kHavePercent = 0x1bf248, kFromResumed = 0x1bf30c, kToResumed = 0x1bf3f8, kFromDone = 0x1bf468, kToDone = 0x1bf474, kFromPaused = 0x1bf59c, kFinishToResumed = 0x1bf620, kFinishDone = 0x1bf68c, kFreed = 0x1bf6d4, kChannelLoop = 0x1bf4a8, kDelayLoop = 0x1bf6a0, kControlNode = 0x1bf160, kBlendNode = 0x1bf174, kCheckPercent = 0x1bf1cc, kFromIsBlend = 0x1bf214, kAskPercent = 0x1bf240, kComparePercent = 0x1bf24c, kBlending = 0x1bf264, kFromNotControl = 0x1bf314, kToChild = 0x1bf374, kToNotControl = 0x1bf400, kRecurse = 0x1bf460, kChannelSkipped = 0x1bf514, kNextChannel = 0x1bf518, kPopBlend = 0x1bf528, kFinished = 0x1bf53c, kInstanceTakesTo = 0x1bf554, kPauseFrom = 0x1bf55c, kFinishTo = 0x1bf5a0, kFinishToNotControl = 0x1bf628, kFinishRecurse = 0x1bf684, kFree = 0x1bf6c0, kPopFrame = 0x1bf6dc, kPopLink = 0x1bf6e0, kLinkPopped = 0x1bf6f4, kRestoreS5 = 0x1bf700, kEpilogue = 0x1bf704
    };
    const RegVar outgoingNode{call, a2}; // a2, role 3
    const RegVar percentFrames{call, v0}; // v0, role 9
    const RegVar channelTotal{call, v0}; // v0, role 30
    const RegVar stackBase{call, v0}; // v0, role 48
    const RegVar blendStackAt{call, v1}; // v1, role 3,26
    const RegVar channelOffset{call, v1}; // v1, role 6
    const RegVar channelTable{call, v1}; // v1, role 22,25
    const RegVar stackTop{call, a0}; // a0, role 4
    const RegVar instanceOut{call, a0}; // a0, role 12,19,34
    const RegVar instanceTable{call, a0}; // a0, role 18,33
    const RegVar channelBase{call, a1}; // a1, role 5
    const RegVar percentChannelAt{call, a1}; // a1, role 6
    const RegVar valueOffset{call, a1}; // a1, role 22
    const RegVar blendStackRecord{call, a3}; // a3, role 7,10,18,21
    const RegVar channel{call, a3}; // a3, role 13
    const RegVar nodeKind{call, s0}; // s0, role 1
    const RegVar fromChildNode{call, s0}; // s0, role 2
    const RegVar toChildNode{call, s0}; // s0, role 3,4,5
    const RegVar restarted{call, s3}; // s3, role 1,2,3
    const RegVar toOutputBlock{call, s3}; // s3, role 4,5,6
    const RegVar fromOutputBlock{call, s5}; // s5, role 3,4,5
    const RegVar blendStackPage{call, blendPage}; // blendPage
    const RegVar charInstance{call, inst}; // inst
    const RegVar treeNode{call, node}; // node
    const RegVar blendStackBase{call, t1}; // t1
    const RegVar childLink{call, t2}; // t2
    uint32_t animTransitionNode = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &blendStartTics = f[0]; // f0, role 3
    uint32_t &elapsedTics = f[0]; // f0, role 4
    uint32_t &blendDuration = f[0]; // f0, role 7,12
    uint32_t &blendFraction = f[0]; // f0, role 13
    uint32_t &fromPart = f[0]; // f0, role 15
    uint32_t &blendStartPercent = f[1]; // f1, role 4,6
    uint32_t &toValue = f[1]; // f1, role 11
    uint32_t &createdTics = f[2]; // f2, role 3
    uint32_t &nodeWeight = f[2]; // f2, role 9
    uint32_t &toWeight = f[3]; // f3, role 9
    uint32_t &nowTics = f[20]; // f20
    uint32_t &blendT = f[21]; // f21
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    switch (call.from)
    {
    case 0:
        break;
    case kControlNode:
        goto controlNode;
    case kControlDone:
        goto controlDone;
    case kBlendNode:
        goto blendNode;
    case kHaveNow:
        goto haveNow;
    case kCheckPercent:
        goto checkPercent;
    case kFromIsBlend:
        goto fromIsBlend;
    case kAskPercent:
        goto askPercent;
    case kHavePercent:
        goto havePercent;
    case kComparePercent:
        goto comparePercent;
    case kBlending:
        goto blending;
    case kFromResumed:
        goto fromResumed;
    case kFromNotControl:
        goto fromNotControl;
    case kToChild:
        goto toChild;
    case kToResumed:
        goto toResumed;
    case kToNotControl:
        goto toNotControl;
    case kRecurse:
        goto recurse;
    case kFromDone:
        goto fromDone;
    case kToDone:
        goto toDone;
    case kChannelLoop:
        goto channelLoop;
    case kChannelSkipped:
        goto channelSkipped;
    case kNextChannel:
        goto nextChannel;
    case kPopBlend:
        goto popBlend;
    case kFinished:
        goto finished;
    case kInstanceTakesTo:
        goto instanceTakesTo;
    case kPauseFrom:
        goto pauseFrom;
    case kFromPaused:
        goto fromPaused;
    case kFinishTo:
        goto finishTo;
    case kFinishToResumed:
        goto finishToResumed;
    case kFinishToNotControl:
        goto finishToNotControl;
    case kFinishRecurse:
        goto finishRecurse;
    case kFinishDone:
        goto finishDone;
    case kDelayLoop:
        goto delayLoop;
    case kFree:
        goto free;
    case kFreed:
        goto freed;
    case kPopFrame:
        goto popFrame;
    case kPopLink:
        goto popLink;
    case kLinkPopped:
        goto linkPopped;
    case kRestoreS5:
        goto restoreS5;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.leave(sp, call.sp() - 0x90);
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS5 = call.reg64(s5);
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS3 = call.reg64(s3);
    call.leave(s5, 0x21);
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS2 = charInstance.full();
    restarted = 0;
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS1 = treeNode.full();
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS0 = call.reg64(s0);
    call.move(node, a0);
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedRa = call.reg64(ra);
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedS4 = blendStackPage.full();
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedF21 = f[21];
    as<AnimationProcessActiveTreeFrame>(call.sp())->savedF20 = f[20];
    nodeWord = as<hierhead>(treeNode)->word;
    call.leave(v0, nodeWord);
    nodeKind.setFull(wide(nodeWord) & 0x3full);
    animTransitionNode = nodeKind;
    call.move(inst, a1);
    if (nodeKind.full() != 0x21ull)
    {
        call.leave(v0, 0x22);
        call.leave64(ra, as<AnimationProcessActiveTreeFrame>(call.sp())->savedRa);
        if (nodeKind.full() == 0x22ull)
            goto blendNode;
        call.leave64(s5, as<AnimationProcessActiveTreeFrame>(call.sp())->savedS5);
        goto epilogue;
    }
controlNode:
    call.move(a0, node);
    call.move(a1, inst);
    if (call.callGuest(8, kAnimationUpdateFromControlNode, kControlDone)) return;
controlDone:
    call.leave64(ra, as<AnimationProcessActiveTreeFrame>(call.sp())->savedRa);
    goto restoreS5;
blendNode:
    blendStackPage = 0x490000;
    if (call.callGuest(8, kTimerGetCurTics, kHaveNow)) return;
haveNow:
    nowTics = call.reg(v0);
    nowF = bozo::ps2f::fromInt(nowTics);
    nowTics = nowF;
    blendStartTics = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->startTics);
    blendStackAt = blendStackPage - 0x5960;
    createdTics = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->createTics);
    {
        blendStack = element<&GameData::blendStack>(blendStackAt + 0x4);
        elapsedTics = bozo::fsub(ctx, nowF, blendStartTics);
        blendStack2 = element<&GameData::blendStack>(blendStackAt + 0x8);
        f[1] = 0x44100000u;
        call.leave(at, 0x44100000);
        call.leave(v0, blendStack);
        call.leave(a1, blendStack2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(nowF, createdTics));
    element<&GameData::blendStack>(blendStackAt + 0x8) = blendStack;
    stackTop = blendStack + 4;
    blendT = bozo::fdiv(ctx, elapsedTics, 0x44100000u);
    element<&GameBss::blendingMemPool>(blendStack) = blendStack2;
    element<&GameData::blendStack>(blendStackAt + 0x4) = stackTop;
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(treeNode + 0x2c, nowF);
        restarted = 1;
    }
checkPercent:
    blendStartPercent = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->startPercent);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, blendStartPercent));
    if (!bozo::fcond(ctx))
        goto blending;
    outgoingNode = call.read<uint32_t>(treeNode + 0x14);
    {
        const uint32_t flags = as<animControlNode>(outgoingNode)->flags;
        nodeType = wide(flags) & 0x3full;
        const uint64_t frameAt = call.reg64(sp);
        call.leave64(v0, nodeType);
        call.leave64(a0, frameAt);
    }
    if (nodeType == call.reg64(s5))
    {
        // type: a2 animControlNode
        animation6 = as<animControlNode>(outgoingNode)->animation;
        call.leave(v1, animation6);
        // type: v1 animation
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        index5 = as<animation>(animation6)->index;
        call.leave(v0, index5);
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = outgoingNode;
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = index5;
    }
    else
    {
    fromIsBlend:
        call.leave(v1, 0x3c);
        if (call.reg64(v0) != nodeKind.full())
            goto comparePercent;
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        call.move(a0, sp);
        flags2 = as<animControlNode>(outgoingNode)->flags;
        call.leave(v0, flags2);
        channelBase = as<animCharInstance>(charInstance)->controlNodes;
        percentFrames = flags2 >> 18;
        channelOffset.setFull(bozo::mult(ctx->hi, ctx->lo, percentFrames, call.reg(v1)));
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = percentFrames;
        percentChannelAt = channelBase + channelOffset;
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = percentChannelAt;
    }
askPercent:
    if (call.callGuest(8, kAnimationGetCurrentPercent, kHavePercent))
        return;
havePercent:
    blendStartPercent = call.read<uint32_t>(treeNode + 0x34);
comparePercent:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], blendStartPercent));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(treeNode + 0x2c, nowTics);
        restarted = 1;
    }
blending:
    call.leave(a3, blendStackPage - 0x5960);
    if (restarted.full() != 0)
        goto popLink;
    blendDuration = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->duration);
    fromOutputBlock = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(blendT, blendDuration));
    toOutputBlock = 0;
    if (!bozo::fcond(ctx))
        goto finished;
    fromNode = as<AnimTransitionNode>(treeNode)->fromNode;
    fromChildNode = fromNode;
    animTransitionNode = fromChildNode;
    {
        const uint32_t childWord = as<hierhead>(animTransitionNode)->word;
        childType = wide(childWord) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        call.leave64(a0, childType);
    }
    if (childType == 0x21ull)
    {
        animTable = as<animCharInstance>(charInstance)->animTable;
        call.leave(a1, animTable);
        // type: a1 AnimTable
        blendStackBase = blendStackPage - 0x5960;
        {
            blendStack3 = element<&GameData::blendStack>(blendStackBase + 0x4);
            channelCount = as<AnimTable>(animTable)->channelCount;
            const uint64_t handle2 = call.reg64(sp);
            const uint32_t animation2 = as<animControlNode>(animTransitionNode)->animation;
            const uint32_t channelsAt = animTransitionNode + 8;
            as<animControlNode>(animTransitionNode)->outValues = blendStack3;
            const uint32_t valuesBytes = channelCount << 2;
            // type: animation2 animation
            index = as<animation>(animation2)->index;
            valuesBytesLow = wide(valuesBytes) & 0xffffull;
            call.leave64(v0, valuesBytesLow);
            call.leave(v1, channelCount);
            call.leave64(a0, handle2);
            call.leave(a1, animation2);
            call.leave(a2, index);
            call.leave(a3, blendStack3);
            call.leave(t0, 0xfffffffcu);
            fromOutputBlock = channelsAt;
        }
        matrices = as<animCharInstance>(charInstance)->matrices;
        call.leave(a1, matrices);
        {
            const uint32_t valuesEnd = blendStack3 + static_cast<uint32_t>(valuesBytesLow);
            const uint32_t dirtyBytes = channelCount >> 3;
            const uint32_t valuesEndUp = valuesEnd + 3;
            as<animControlNode>(animTransitionNode)->outMatrices = matrices;
            outDirty5 = wide(valuesEndUp) & 0xfffffffffffffffcull;
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = index;
            dirtyEnd = dirtyBytes + static_cast<uint32_t>(outDirty5);
            call.leave64(v0, outDirty5);
            call.leave(v1, dirtyEnd);
        }
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        {
            const uint32_t dirtyEndUp = dirtyEnd + 4;
            const uint64_t blendStack16 = wide(dirtyEndUp) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackBase + 0x4) = static_cast<uint32_t>(blendStack16);
            as<animControlNode>(animTransitionNode)->outDirty = static_cast<uint32_t>(outDirty5);
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = animTransitionNode;
            call.leave64(v1, blendStack16);
        }
        if (call.callGuest(8, kAnimationResume, kFromResumed)) return;
    fromResumed:
        toNode = as<AnimTransitionNode>(treeNode)->toNode;
        toChildNode = toNode;
        animTransitionNode = toChildNode;
    }
    else
    {
    fromNotControl:
        if (call.reg64(a0) != call.reg64(v0))
        {
            toChildNode = call.read<uint32_t>(treeNode + 0x18);
            animTransitionNode = toChildNode;
            goto toChild;
        }
        // type: s0 AnimTransitionNode
        blendStack18 = element<&GameData::blendStack>(charInstance + 0x20);
        call.leave(a0, blendStack18);
        // type: a0 AnimTable
        blendStackRecord = blendStackPage - 0x5960;
        // type: a3 GameData 0x2559a0
        blendStack19 = element<&GameData::blendStack>(blendStackRecord + 0x4);
        call.leave(a1, blendStack19);
        call.leave(a2, 0xfffffffc);
        channelCount4 = as<AnimTable>(blendStack18)->channelCount;
        call.leave(v0, channelCount4);
        fromOutputBlock = animTransitionNode + 4;
        instanceOut = as<animCharInstance>(charInstance)->matrices;
        {
            const uint64_t channelCountWide = wide(channelCount4);
            as<AnimTransitionNode>(animTransitionNode)->outValues = blendStack19;
            const uint32_t valuesBytes2 = channelCount4 << 2;
            const uint32_t dirtyBytes2 = static_cast<uint32_t>(channelCountWide) >> 3;
            const uint64_t valuesBytesLow2 = wide(valuesBytes2) & 0xffffull;
            as<AnimTransitionNode>(animTransitionNode)->outMatrices = instanceOut;
            const uint32_t valuesEnd2 = blendStack19 + static_cast<uint32_t>(valuesBytesLow2);
            const uint32_t valuesEndUp2 = valuesEnd2 + 3;
            const uint64_t outDirty = wide(valuesEndUp2) & 0xfffffffffffffffcull;
            const uint32_t dirtyEnd2 = dirtyBytes2 + static_cast<uint32_t>(outDirty);
            const uint32_t dirtyEndUp2 = dirtyEnd2 + 4;
            const uint64_t blendStack17 = wide(dirtyEndUp2) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackRecord + 0x4) = static_cast<uint32_t>(blendStack17);
            as<AnimTransitionNode>(animTransitionNode)->outDirty = static_cast<uint32_t>(outDirty);
            call.leave64(v0, outDirty);
            call.leave64(v1, blendStack17);
        }
        toChildNode = call.read<uint32_t>(treeNode + 0x18);
        animTransitionNode = toChildNode;
    }
toChild:
    {
        const uint32_t childWord2 = as<hierhead>(animTransitionNode)->word;
        childType2 = wide(childWord2) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        call.leave64(a0, childType2);
    }
    if (childType2 == 0x21ull)
    {
        animTable2 = as<animCharInstance>(charInstance)->animTable;
        call.leave(a1, animTable2);
        // type: a1 AnimTable
        blendStackBase = blendStackPage - 0x5960;
        {
            blendStack4 = element<&GameData::blendStack>(blendStackBase + 0x4);
            channelCount2 = as<AnimTable>(animTable2)->channelCount;
            const uint64_t handle3 = call.reg64(sp);
            const uint32_t animation3 = as<animControlNode>(animTransitionNode)->animation;
            const uint32_t channelsAt2 = animTransitionNode + 8;
            as<animControlNode>(animTransitionNode)->outValues = blendStack4;
            const uint32_t valuesBytes3 = channelCount2 << 2;
            // type: animation3 animation
            index2 = as<animation>(animation3)->index;
            valuesBytesLow3 = wide(valuesBytes3) & 0xffffull;
            call.leave64(v0, valuesBytesLow3);
            call.leave(v1, channelCount2);
            call.leave64(a0, handle3);
            call.leave(a1, animation3);
            call.leave(a2, index2);
            call.leave(a3, blendStack4);
            call.leave(t0, 0xfffffffcu);
            toOutputBlock = channelsAt2;
        }
        matrices2 = as<animCharInstance>(charInstance)->matrices;
        call.leave(a1, matrices2);
        {
            const uint32_t valuesEnd3 = blendStack4 + static_cast<uint32_t>(valuesBytesLow3);
            const uint32_t dirtyBytes3 = channelCount2 >> 3;
            const uint32_t valuesEndUp3 = valuesEnd3 + 3;
            as<animControlNode>(animTransitionNode)->outMatrices = matrices2;
            outDirty2 = wide(valuesEndUp3) & 0xfffffffffffffffcull;
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = index2;
            dirtyEnd3 = dirtyBytes3 + static_cast<uint32_t>(outDirty2);
            call.leave64(v0, outDirty2);
            call.leave(v1, dirtyEnd3);
        }
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        {
            const uint32_t dirtyEndUp3 = dirtyEnd3 + 4;
            const uint64_t blendStack11 = wide(dirtyEndUp3) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackBase + 0x4) = static_cast<uint32_t>(blendStack11);
            as<animControlNode>(animTransitionNode)->outDirty = static_cast<uint32_t>(outDirty2);
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = animTransitionNode;
            call.leave64(v1, blendStack11);
        }
        if (call.callGuest(8, kAnimationResume, kToResumed)) return;
    toResumed:
        call.leave(a0, as<AnimTransitionNode>(treeNode)->fromNode);
    }
    else
    {
    toNotControl:
        if (call.reg64(a0) != call.reg64(v0))
        {
            call.leave(a0, call.read<uint32_t>(treeNode + 0x14));
            goto recurse;
        }
        instanceTable = as<animCharInstance>(charInstance)->animTable;
        // type: a0 AnimTable
        blendStackRecord = blendStackPage - 0x5960;
        // type: a3 GameData 0x2559a0
        blendStack20 = element<&GameData::blendStack>(blendStackRecord + 0x4);
        call.leave(a1, blendStack20);
        call.leave(a2, 0xfffffffc);
        channelCount5 = as<AnimTable>(instanceTable)->channelCount;
        call.leave(v0, channelCount5);
        toOutputBlock = animTransitionNode + 4;
        instanceOut = as<animCharInstance>(charInstance)->matrices;
        {
            const uint64_t channelCountWide2 = wide(channelCount5);
            as<animControlNode>(animTransitionNode)->animation = blendStack20;
            const uint32_t valuesBytes4 = channelCount5 << 2;
            const uint32_t dirtyBytes4 = static_cast<uint32_t>(channelCountWide2) >> 3;
            const uint64_t valuesBytesLow4 = wide(valuesBytes4) & 0xffffull;
            as<animControlNode>(animTransitionNode)->outDirty = instanceOut;
            const uint32_t valuesEnd4 = blendStack20 + static_cast<uint32_t>(valuesBytesLow4);
            const uint32_t valuesEndUp4 = valuesEnd4 + 3;
            const uint64_t outValues = wide(valuesEndUp4) & 0xfffffffffffffffcull;
            const uint32_t dirtyEnd4 = dirtyBytes4 + static_cast<uint32_t>(outValues);
            const uint32_t dirtyEndUp4 = dirtyEnd4 + 4;
            const uint64_t blendStack12 = wide(dirtyEndUp4) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackRecord + 0x4) = static_cast<uint32_t>(blendStack12);
            as<animControlNode>(animTransitionNode)->outValues = static_cast<uint32_t>(outValues);
            call.leave64(v0, outValues);
            call.leave64(v1, blendStack12);
        }
        call.leave(a0, call.read<uint32_t>(treeNode + 0x14));
    }
recurse:
    call.move(a1, inst);
    recursed = true;
    if (call.callGuest(8, kAnimationProcessActiveTree, kFromDone)) return;
    if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1bf468); if (ctx->leaving) { return; } }
fromDone:
    call.leave(a0, as<AnimTransitionNode>(treeNode)->toNode);
    call.move(a1, inst);
    recursed = true;
    if (call.callGuest(8, kAnimationProcessActiveTree, kToDone)) return;
    if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1bf474); if (ctx->leaving) { return; } }
toDone:
    blendDuration = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->duration);
    {
        f[3] = 0x3f800000u;
        blendFraction = bozo::fdiv(ctx, blendT, blendDuration);
        call.leave(at, 0x3f800000);
        channel = 0;
    }
    animTable3 = as<animCharInstance>(charInstance)->animTable;
    channelTable = animTable3;
    // type: v1 AnimTable
    channelCount6 = as<AnimTable>(animTable3)->channelCount;
    call.leave(v0, channelCount6);
    blendWeight = bozo::fsub(ctx, 0x3f800000u, blendFraction);
    f[0] = blendWeight;
    as<AnimTransitionNode>(treeNode)->weight = std::bit_cast<float>(static_cast<uint32_t>(blendWeight));
    if (wide(channelCount6) == 0)
        goto popBlend;
    f[4] = f[3];
    call.leave(t0, 1);
channelLoop:
    // type: v1 AnimTable
    if (fromOutputBlock.full() == 0)
    {
        call.leave(v0, as<AnimTable>(channelTable)->channelCount);
    }
    else
    {
        valueOffset = channel << 2;
        if (toOutputBlock.full() != 0)
        {
            nodeWeight = std::bit_cast<uint32_t>(as<AnimTransitionNode>(treeNode)->weight);
            {
                const uint32_t values = as<animationOutputBlock>(fromOutputBlock)->values;
                dirtyByteIndex = static_cast<uint32_t>(static_cast<int32_t>(channel) >> 3);
                values2 = as<animationOutputBlock>(toOutputBlock)->values;
                toWeight = bozo::fsub(ctx, f[4], nodeWeight);
                fromValueAt = valueOffset + values;
                call.leave(v0, values2);
                call.leave(v1, fromValueAt);
                call.leave(a2, dirtyByteIndex);
            }
            outValues2 = as<AnimTransitionNode>(treeNode)->outValues;
            call.leave(a0, outValues2);
            {
                const uint32_t toValueAt = valueOffset + values2;
                blendingMemPool2 = element<&GameBss::blendingMemPool>(fromValueAt);
                toValue = element<&GameBss::blendingMemPool>(toValueAt);
                animChannelArray = valueOffset + outValues2;
                fromPart = bozo::fmul(ctx, blendingMemPool2, nodeWeight);
                call.leave(v0, toValueAt);
                call.leave(a1, animChannelArray);
            }
            outDirty6 = as<AnimTransitionNode>(treeNode)->outDirty;
            {
                toPart = bozo::fmul(ctx, toValue, toWeight);
                f[1] = toPart;
                const uint64_t dirtyBitIndex = channel.full() & 0x7ull;
                const uint32_t animDirtyByte = outDirty6 + dirtyByteIndex;
                const uint32_t dirtyBit = call.reg(t0) << (static_cast<uint32_t>(dirtyBitIndex) & 31u);
                blended = bozo::fadd(ctx, fromPart, toPart);
                f[0] = blended;
                // type: a1 AnimChannelArray
                as<AnimChannelArray>(animChannelArray)->value = std::bit_cast<float>(static_cast<uint32_t>(blended));
                // type: animDirtyByte AnimDirtyByte
                const uint32_t bits = as<AnimDirtyByte>(animDirtyByte)->bits;
                const uint64_t bits2 = wide(bits) | wide(dirtyBit);
                as<AnimDirtyByte>(animDirtyByte)->bits = static_cast<uint32_t>(bits2);
                call.leave64(v0, bits2);
                call.leave(v1, dirtyBit);
                call.leave(a0, animDirtyByte);
            }
            channelTable = as<animCharInstance>(charInstance)->animTable;
        }
    channelSkipped:
        // type: v1 AnimTable
        channelTotal = as<AnimTable>(channelTable)->channelCount;
    }
nextChannel:
    {
        const uint32_t nextChannelIndex = channel + 1;
        const uint32_t moreChannels = static_cast<int64_t>(wide(nextChannelIndex)) < static_cast<int64_t>(channelTotal.full());
        call.leave(v0, moreChannels);
        call.leave(a3, nextChannelIndex);
    }
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kChannelLoop)) { return; } goto channelLoop; }
popBlend:
    blendStackAt = blendStackPage - 0x5960;
    {
        const uint32_t blendStack5 = element<&GameData::blendStack>(blendStackAt + 0x8);
        const uint32_t blendStack10 = blendStack5 + 4;
        element<&GameData::blendStack>(blendStackAt + 0x4) = blendStack10;
        call.leave(v0, blendStack10);
    }
    goto popFrame;
finished:
    parent = as<AnimTransitionNode>(treeNode)->parent;
    call.leave(v1, parent);
    as<AnimTransitionNode>(treeNode)->blending = 0;
    if (wide(parent) != 0)
    {
        call.leave(v0, call.read<uint32_t>(treeNode + 0x18));
        // type: v1 AnimTransitionNode
        as<AnimTransitionNode>(parent)->fromNode = call.reg(v0);
    }
    else
    {
    instanceTakesTo:
        toNode2 = as<AnimTransitionNode>(treeNode)->toNode;
        call.leave(v0, toNode2);
        as<animCharInstance>(charInstance)->activeTree = toNode2;
    }
pauseFrom:
    fromNode2 = as<AnimTransitionNode>(treeNode)->fromNode;
    call.leave(a1, fromNode2);
    {
        const uint32_t childWord3 = as<hierhead>(fromNode2)->word;
        childType3 = wide(childWord3) & 0x3full;
        call.leave(v0, 0x21);
        call.leave(v1, 0x22);
        call.leave64(a0, childType3);
    }
    if (childType3 != 0x22ull)
    {
        if (childType3 != 0x21ull)
        {
            childLink = call.read<uint32_t>(treeNode + 0x18);
            goto finishTo;
        }
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        {
            const uint64_t animControlNode2 = call.reg64(a1);
            const uint64_t handle4 = call.reg64(sp);
            const uint32_t animation4 = as<animControlNode>(static_cast<uint32_t>(animControlNode2))->animation;
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = static_cast<uint32_t>(animControlNode2);
            // type: animation4 animation
            const uint32_t index3 = as<animation>(animation4)->index;
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = index3;
            call.leave64(v0, animControlNode2);
            call.leave(v1, index3);
            if (call.callGuest(8, kAnimationPause, kFromPaused, {argIn64(a0, handle4), argIn(a1, animation4)})) return;
        }
    }
fromPaused:
    childLink = as<AnimTransitionNode>(treeNode)->toNode;
finishTo:
    {
        const uint32_t childWord4 = as<hierhead>(childLink)->word;
        childType4 = wide(childWord4) & 0x3full;
        call.leave(v0, 0x22);
        call.leave(v1, 0x21);
        call.leave64(a0, childType4);
    }
    if (childType4 == 0x21ull)
    {
        animTable4 = as<animCharInstance>(charInstance)->animTable;
        call.leave(a1, animTable4);
        // type: a1 AnimTable
        blendStackBase = blendStackPage - 0x5960;
        {
            blendStack6 = element<&GameData::blendStack>(blendStackBase + 0x4);
            channelCount3 = as<AnimTable>(animTable4)->channelCount;
            const uint64_t handle = call.reg64(sp);
            const uint32_t animation5 = as<animControlNode>(childLink)->animation;
            as<animControlNode>(childLink)->outValues = blendStack6;
            const uint32_t valuesBytes5 = channelCount3 << 2;
            // type: animation5 animation
            index4 = as<animation>(animation5)->index;
            valuesBytesLow5 = wide(valuesBytes5) & 0xffffull;
            call.leave64(v0, valuesBytesLow5);
            call.leave(v1, channelCount3);
            call.leave64(a0, handle);
            call.leave(a1, animation5);
            call.leave(a2, index4);
            call.leave(a3, blendStack6);
            call.leave(t0, 0xfffffffcu);
        }
        matrices3 = as<animCharInstance>(charInstance)->matrices;
        call.leave(a1, matrices3);
        {
            const uint32_t valuesEnd5 = blendStack6 + static_cast<uint32_t>(valuesBytesLow5);
            const uint32_t dirtyBytes5 = channelCount3 >> 3;
            const uint32_t valuesEndUp5 = valuesEnd5 + 3;
            as<animControlNode>(childLink)->outMatrices = matrices3;
            outDirty3 = wide(valuesEndUp5) & 0xfffffffffffffffcull;
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentFrameCount = index4;
            dirtyEnd5 = dirtyBytes5 + static_cast<uint32_t>(outDirty3);
            call.leave64(v0, outDirty3);
            call.leave(v1, dirtyEnd5);
        }
        as<AnimationProcessActiveTreeFrame>(call.sp())->percentInst = charInstance;
        {
            const uint32_t dirtyEndUp5 = dirtyEnd5 + 4;
            const uint64_t blendStack13 = wide(dirtyEndUp5) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackBase + 0x4) = static_cast<uint32_t>(blendStack13);
            as<animControlNode>(childLink)->outDirty = static_cast<uint32_t>(outDirty3);
            as<AnimationProcessActiveTreeFrame>(call.sp())->percentChannel = childLink;
            call.leave64(v1, blendStack13);
        }
        if (call.callGuest(8, kAnimationResume, kFinishToResumed)) return;
    finishToResumed:
        call.leave(a0, as<AnimTransitionNode>(treeNode)->toNode);
    }
    else
    {
    finishToNotControl:
        if (call.reg64(a0) != call.reg64(v0))
        {
            call.leave(a0, call.read<uint32_t>(treeNode + 0x18));
            goto finishRecurse;
        }
        // type: t2 AnimTransitionNode
        instanceTable = as<animCharInstance>(charInstance)->animTable;
        // type: a0 AnimTable
        blendStackRecord = blendStackPage - 0x5960;
        // type: a3 GameData 0x2559a0
        blendStack21 = element<&GameData::blendStack>(blendStackRecord + 0x4);
        call.leave(a1, blendStack21);
        call.leave(a2, 0xfffffffc);
        channelCount7 = as<AnimTable>(instanceTable)->channelCount;
        call.leave(v0, channelCount7);
        instanceOut = as<animCharInstance>(charInstance)->matrices;
        {
            const uint64_t channelCountWide3 = wide(channelCount7);
            as<AnimTransitionNode>(childLink)->outValues = blendStack21;
            const uint32_t valuesBytes6 = channelCount7 << 2;
            const uint32_t dirtyBytes6 = static_cast<uint32_t>(channelCountWide3) >> 3;
            const uint64_t valuesBytesLow6 = wide(valuesBytes6) & 0xffffull;
            as<AnimTransitionNode>(childLink)->outMatrices = instanceOut;
            const uint32_t valuesEnd6 = blendStack21 + static_cast<uint32_t>(valuesBytesLow6);
            const uint32_t valuesEndUp6 = valuesEnd6 + 3;
            const uint64_t outDirty4 = wide(valuesEndUp6) & 0xfffffffffffffffcull;
            const uint32_t dirtyEnd6 = dirtyBytes6 + static_cast<uint32_t>(outDirty4);
            const uint32_t dirtyEndUp6 = dirtyEnd6 + 4;
            const uint64_t blendStack14 = wide(dirtyEndUp6) & 0xfffffffffffffffcull;
            element<&GameData::blendStack>(blendStackRecord + 0x4) = static_cast<uint32_t>(blendStack14);
            as<AnimTransitionNode>(childLink)->outDirty = static_cast<uint32_t>(outDirty4);
            call.leave64(v0, outDirty4);
            call.leave64(v1, blendStack14);
        }
        call.leave(a0, call.read<uint32_t>(treeNode + 0x18));
    }
finishRecurse:
    call.move(a1, inst);
    recursed = true;
    if (call.callGuest(8, kAnimationProcessActiveTree, kFinishDone)) return;
    if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(call.ram, call.ctx, call.rt, 0x1bf68c); if (ctx->leaving) { return; } }
finishDone:
    animTable5 = as<animCharInstance>(charInstance)->animTable;
    call.leave(v1, animTable5);
    // type: v1 AnimTable
    channelCount8 = as<AnimTable>(animTable5)->channelCount;
    call.leave(v0, channelCount8);
    if (wide(channelCount8) == 0)
    {
        call.leave(v0, blendStackPage - 0x5960);
        goto free;
    }
delayLoop:
    call.leave(v0, call.reg(v0) - 0x1);
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kDelayLoop)) { return; } goto delayLoop; }
    stackBase = blendStackPage - 0x5960;
free:
    call.move(a0, node);
    {
        const uint32_t blendStack7 = element<&GameData::blendStack>(stackBase + 0x8);
        const uint32_t blendStack15 = blendStack7 + 4;
        element<&GameData::blendStack>(stackBase + 0x4) = blendStack15;
        call.leave(v1, blendStack15);
    }
    if (call.callGuest(8, kBuiltindelete, kFreed)) return;
freed:
    call.leave(v0, 1);
    sdata->okToBlend = 1u;
popFrame:
    blendStackRecord = blendStackPage - 0x5960;
popLink:
    {
        blendStack8 = element<&GameData::blendStack>(blendStackRecord + 0x8);
        blendStack9 = element<&GameData::blendStack>(blendStackRecord + 0x4);
        stackTopPlus4 = blendStack8 + 4;
        call.leave(v0, stackTopPlus4);
        call.leave(v1, blendStack9);
        call.leave(a0, blendStack8);
    }
    if (wide(blendStack9) == wide(stackTopPlus4))
    {
        element<&GameData::blendStack>(blendStackRecord + 0x4) = blendStack8;
    }
linkPopped:
    {
        const uint32_t blendingMemPool = element<&GameBss::blendingMemPool>(call.reg(a0));
        element<&GameData::blendStack>(blendStackRecord + 0x8) = blendingMemPool;
        const uint64_t savedRa = as<AnimationProcessActiveTreeFrame>(call.sp())->savedRa;
        call.leave(v0, blendingMemPool);
        call.leave64(ra, savedRa);
    }
restoreS5:
    call.leave64(s5, as<AnimationProcessActiveTreeFrame>(call.sp())->savedS5);
epilogue:
    blendStackPage.setFull(as<AnimationProcessActiveTreeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AnimationProcessActiveTreeFrame>(call.sp())->savedS3);
    charInstance.setFull(as<AnimationProcessActiveTreeFrame>(call.sp())->savedS2);
    treeNode.setFull(as<AnimationProcessActiveTreeFrame>(call.sp())->savedS1);
    savedS0 = as<AnimationProcessActiveTreeFrame>(call.sp())->savedS0;
    call.leave64(s0, savedS0);
    animTransitionNode = call.reg(s0);
    f[21] = as<AnimationProcessActiveTreeFrame>(call.sp())->savedF21;
    f[20] = as<AnimationProcessActiveTreeFrame>(call.sp())->savedF20;
    {
        const uint32_t target = call.reg(ra);
        call.leave(sp, call.sp() + 0x90);
        if (recursed && target != 0x1bf468 && target != 0x1bf474 && target != 0x1bf68c && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
}
TMB_RESUMES(0x1bf108, 0x1bf160u, 0x1bf16cu, 0x1bf174u, 0x1bf17cu, 0x1bf1ccu, 0x1bf214u, 0x1bf240u, 0x1bf248u, 0x1bf24cu, 0x1bf264u, 0x1bf30cu, 0x1bf314u, 0x1bf374u, 0x1bf3f8u, 0x1bf400u, 0x1bf460u, 0x1bf468u, 0x1bf474u, 0x1bf4a8u, 0x1bf514u, 0x1bf518u, 0x1bf528u, 0x1bf53cu, 0x1bf554u, 0x1bf55cu, 0x1bf59cu, 0x1bf5a0u, 0x1bf620u, 0x1bf628u, 0x1bf684u, 0x1bf68cu, 0x1bf6a0u, 0x1bf6c0u, 0x1bf6d4u, 0x1bf6dcu, 0x1bf6e0u, 0x1bf6f4u, 0x1bf700u, 0x1bf704u);
TMB_WAITS(0x1bf108);
