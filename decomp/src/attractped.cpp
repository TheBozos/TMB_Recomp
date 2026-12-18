// TMB decompilation: attractped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// getPt__10AttractPedi
TMB_ROUTINE(0x10de68, "getPt__10AttractPedi", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x6cu);
    call.ret((value + (call.arg(1) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(5, (arg1 << 5) + 0x30u); // a1
}

// setAnimForState__10AttractPedii
TMB_ROUTINE(0x10dff8, "setAnimForState__10AttractPedii", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int8_t>((call.arg(0) + call.arg(2)) + 0x80u, static_cast<int8_t>(call.arg(1)));

    // The registers the original leaves.
    call.leave(4, (arg0 + call.arg(2))); // a0
}

// AttractPed::getState()
TMB_ROUTINE(0x10e008, "getState__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x28u);
    call.ret(value);
}

// getNeighbor__10AttractPedi
TMB_ROUTINE(0x10de48, "getNeighbor__10AttractPedi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x74u);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x6cu);
    const uint8_t value3 = call.read<uint8_t>((value + call.arg(1)) + 0x18u);
    call.ret((value2 + (static_cast<uint32_t>(value3) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(3, (value + call.arg(1))); // v1
    call.leave(6, value2); // a2
}

// getAnimForState__10AttractPedi
TMB_ROUTINE(0x10dfd8, "getAnimForState__10AttractPedi", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + call.arg(1)) + 0x80u);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(value), 0xcu));
    call.ret((value2 + product + 0x10u));

    // The registers the original leaves.
    call.leave(3, 0xcu); // v1
    call.leave(5, (call.arg(0) + arg1)); // a1
    call.leave(6, value2); // a2
}

// AttractPed::isDying()
TMB_ROUTINE(0x10e010, "isDying__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x24u);
        const bool isLess = 0ll < static_cast<int64_t>(static_cast<int32_t>(value2));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// AttractPed::isDead()
TMB_ROUTINE(0x10e030, "isDead__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x24u);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value2)) < 1;
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// __10AttractPed
TMB_ROUTINE(0x10e050, "__10AttractPed", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5131192);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_10AttractPed.address); // v1
}

// bool isGroupActive(PedWorldManager *manager, unsigned char group): the group among the manager's active ones (their
// count at +0xb934, the groups bytes from +0xb938). a0 the bytes, a2 the next index, a3 the count.
TMB_ROUTINE(0x10dd38, "isGroupActive__15PedWorldManagerUc", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x10dd60;
    if (call.from != kNext)
    {
        call.leave(a1, call.reg(a1) & 0xff);
        call.leave(v0, call.arg(0) + 0x8000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3934));
        call.leave(a2, 0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return call.ret(0);
        call.leave(a0, call.reg(v0) + 0x3938);
        call.move(a3, v1);
        call.leave(v0, call.reg(a0));
    }
    for (;;)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(v0)));
        call.leave(a2, call.reg(a2) + 1);
        if (call.reg64(v1) == call.reg64(a1))
            return call.ret(1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(a3));
        call.leave(v0, call.reg(a0) + call.reg(a2));
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x10dd38, 0x10dd60u);

// Vehicle *AttractPed::getClosestVehicle(float *distance): the nearest of the game's vehicles (the count at
// game + 0x1b3db8, the list at game + 0x1b28b0) that is active (+0x580), by squared distance from the ped's node
// (this + 4, its +4, its position +0x10) to the vehicle's (+0x1d0; mathfSubVector into sp), starting from the constant
// at 0x4fa930; that distance kept in *distance. s0 the list, s1 the count left, s2 the closest, s3 the node, s4
// distance, f20 the best so far.
TMB_ROUTINE(0x10cde8, "getClosestVehicle__10AttractPedPf", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNext = 0x10ce40, kMeasured = 0x10ce5c
    };
    constexpr uint32_t kFrame = 0x80, kF20 = 0x70, kFarthest = 0x4fa930;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s4, 0x50}, {s2, 0x30}, {s0, 0x10}, {ra, 0x60}, {s3, 0x40}, {s1, 0x20}});
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a3, game);
        call.leave(v1, game + 0x1b0000);
        call.leave(v0, 0x1b28b0);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.leave(s0, game + 0x1b28b0);
        call.move(s4, a1);
        call.leave(s2, 0);
        call.leave(s1, call.read<uint32_t>(game + 0x1b3db8));
        call.leave(a2, call.read<uint32_t>(call.reg(a0) + 4));
        call.leave(a0, 0x500000);
        call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
        f[20] = call.read<uint32_t>(kFarthest);
        if (call.reg64(s1) == 0)
            goto done;
        goto next;
    }
    case kNext:
        goto next;
    case kMeasured:
        goto measured;
    default:
        goto done;
    }
next:
    call.leave(a2, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x580));
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.reg64(v0) == 0)
        goto counted;
    call.leave(a0, call.sp());
    call.leave(a1, call.reg(s3) + 0x10);
    if (call.callGuest(8, kSubVector, kMeasured))
        return;
measured:
    {
        const uint32_t sp = call.sp();
        f[0] = call.read<uint32_t>(sp);
        f[2] = call.read<uint32_t>(sp + 4);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = call.read<uint32_t>(sp + 8);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        if (bozo::fcond(ctx))
        {
            call.leave(s2, call.read<uint32_t>(call.reg(s0)));
            f[20] = f[0];
        }
    }
counted:
    call.leave(s1, call.reg(s1) - 1);
    call.leave(s0, call.reg(s0) + 4);
    if (call.reg64(s1) != 0)
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
done:
    call.write<uint32_t>(call.reg(s4), f[20]);
    call.move(v0, s2);
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x10cde8, 0x10ce40u, 0x10ce5cu);

// int PedAttractGroup::isIn(_fvector *point): whether the point is strictly inside the group's box (+0x10 its least
// corner, +0x20 its greatest), axis by axis.
TMB_ROUTINE(0x10b120, "isIn__15PedAttractGroupP8_fvector", leaf, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t group = call.reg(a0), point = call.reg(a1);
    call.leave(v0, 0);
    for (uint32_t axis = 0; axis < 3; ++axis)
    {
        f[1] = call.read<uint32_t>(point + 4 * axis);
        f[0] = call.read<uint32_t>(group + 0x10 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
            return;
        f[0] = call.read<uint32_t>(group + 0x20 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            return;
    }
    call.leave(v0, 1);
}

namespace
{
// The 3-bit count in the low bits of a PedAttractPoint's doubleword at +0x10 (the peds using it), stepped by delta:
// the word read for the count, the doubleword rewritten with it. v0 the new count, v1 the doubleword, as the original
// leaves them.
void attractped_stepPointCount(const Call &call, uint32_t point, int32_t delta)
{
    const uint32_t count = ((call.read<uint32_t>(point + 0x10) & 7u) + static_cast<uint32_t>(delta)) & 7u;
    const uint64_t word = (call.read<uint64_t>(point + 0x10) & ~7ull) | count;
    call.write<uint64_t>(point + 0x10, word);
    call.leave(2, count);  // v0
    call.leave64(3, word); // v1
}
}

// void AttractPed::shutdown(): the ped killed (killPed, jumped to).
TMB_ROUTINE(0x10b388, "shutdown__10AttractPed", calls, none)
{
    constexpr uint32_t kKillPed = 0x10d220;
    call.jumpGuest(kKillPed);
}
TMB_WAITS(0x10b388);

// float AttractPed::getRelativeHeading(float heading, float reference): heading - reference, bounded (boundFAngle on a
// stack slot).
TMB_ROUTINE(0x10cbc8, "getRelativeHeading__10AttractPedff", calls, f0)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kBounded = 0x10cbe0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kBounded)
    {
        f[12] = bozo::fsub(ctx, f[12], f[13]);
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.sp());
        call.write<uint32_t>(call.sp(), f[12]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    f[0] = call.read<uint32_t>(call.sp());
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x10cbc8, 0x10cbe0u);
TMB_WAITS(0x10cbc8);

// float AttractPed::getHeadingToTarget(_fvector *from, _fvector *to): atan2f(to.x - from.x, to.y - from.y), the second
// argument 0.01f (0x4f73a4) when the y difference is zero, bounded (boundFAngle on a stack slot).
TMB_ROUTINE(0x10cb70, "getHeadingToTarget__10AttractPedP8_fvectorT1", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kAngle = 0x10cbac, kBounded = 0x10cbb8
    };
    constexpr uint32_t kFrame = 0x20, kSmallDy = 0x4f73a4;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAngle:
        goto angle;
    case kBounded:
        goto bounded;
    default:
        break;
    }
    {
        call.open64(kFrame, {{ra, 0x10}});
        f[3] = 0;
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        f[1] = call.read<uint32_t>(to);
        f[0] = call.read<uint32_t>(from + 4);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = call.read<uint32_t>(from);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        const bool flat = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (flat)
            f[13] = call.read<uint32_t>(kSmallDy);
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
    }
angle:
    call.write<uint32_t>(call.sp(), call.ctx->fu[0]);
    call.leave(a0, call.sp());
    if (call.callGuest(8, kBoundFAngle, kBounded))
        return;
bounded:
    f[0] = call.read<uint32_t>(call.sp());
    call.close64(kFrame, {{ra, 0x10}});
}
TMB_RESUMES(0x10cb70, 0x10cbacu, 0x10cbb8u);
TMB_WAITS(0x10cb70);

// bool AttractPed::isTargetInFOV(_cs *cs, _fvector *target, float fov): whether the heading from the cs's position
// (+0x10) to the target (getHeadingToTarget), relative to the cs's own (+0x68; getRelativeHeading), is within half the
// fov either side. s0 cs, s1 this, f20 the fov.
TMB_ROUTINE(0x10caf8, "isTargetInFOV__10AttractPedP3_csP8_fvectorf", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kHeadingToTarget = 0x10cb70, kRelativeHeading = 0x10cbc8, kHeading = 0x10cb20, kRelative = 0x10cb30
    };
    constexpr uint32_t kFrame = 0x40, kF20 = 0x30, kHalf = 0x3f000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kHeading:
        goto heading;
    case kRelative:
        goto relative;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + kF20, f[20]);
    call.move(s0, a1);
    f[20] = f[12];
    call.leave(a1, call.reg(s0) + 0x10);
    if (call.callGuest(8, kHeadingToTarget, kHeading))
        return;
heading:
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.move(a0, s1);
    f[12] = f[0];
    if (call.callGuest(8, kRelativeHeading, kRelative))
        return;
relative:
    call.leave(at, kHalf);
    f[1] = kHalf;
    f[0] &= 0x7fffffffu;
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, bozo::fcond(ctx) ? 1u : 0u);
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10caf8, 0x10cb20u, 0x10cb30u);
TMB_WAITS(0x10caf8);

// void AttractPed::setState(int state): the state kept (+0x28); the animation handle for it (the Pedestrian at +4, its
// handles 0xc bytes each from +0x10, indexed by the state's animation byte at this + 0x80 + state) looped
// (animationLoop), then transitioned into (animationTransitionInto(handle, 256.0f, 1), jumped to). s0 the handle.
TMB_ROUTINE(0x10caa0, "setState__10AttractPedi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kAnimationLoop = 0x1be2c0, kTransitionInto = 0x1bd530, kLooped = 0x10cad8
    };
    constexpr uint32_t kFrame = 0x20, k256 = 0x43800000;
    auto *ctx = call.ctx;
    if (call.from != kLooped)
    {
        call.open64(kFrame, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, 0xc);
        const uint32_t self = call.reg(a0);
        call.write<uint32_t>(self + 0x28, call.reg(a1));
        call.leave(a1, self + call.reg(a1));
        call.leave(s0, call.read<uint32_t>(self + 4));
        call.leave(v0, call.read<uint8_t>(call.reg(a1) + 0x80));
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
        call.leave(v0, call.reg(v0) + 0x10);
        call.leave(s0, call.reg(s0) + call.reg(v0));
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationLoop, kLooped))
            return;
    }
    call.move(a0, s0);
    call.leave(at, k256);
    ctx->fu[12] = k256;
    call.leave(a1, 1);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kTransitionInto);
}
TMB_RESUMES(0x10caa0, 0x10cad8u);
TMB_WAITS(0x10caa0);

// const void *AttractPed::getAnimConfigForState(int state): the animation config of the state's animation (the byte at
// this + 0x80 + state) for the ped's kind: Pedestrian_s_animConfig + ((dbId - 3000) >> 3) * 0x78 + animation * 0xc, the
// db id the Pedestrian's (+4; getDbId). s0 the animation.
TMB_ROUTINE(0x10df80, "getAnimConfigForState__10AttractPedi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetDbId = 0x10e0b8, kGotId = 0x10df9c
    };
    constexpr uint32_t kFrame = 0x20;
    auto *ctx = call.ctx;
    if (call.from != kGotId)
    {
        call.open64(kFrame, {{ra, 0x10}, {s0, 0}});
        call.leave(a1, call.reg(a0) + call.reg(a1));
        call.leave(s0, call.read<uint8_t>(call.reg(a1) + 0x80));
        call.leave(a0, call.read<uint32_t>(call.reg(a0) + 4));
        if (call.callGuest(8, kGetDbId, kGotId))
            return;
    }
    const uint32_t animation = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xc));
    const uint32_t kind = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0) - 3000) >> 3);
    const uint32_t offset = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, kind, 0x78));
    call.leave(v0, offset + animation + sym::Pedestrian_s_animConfig);
    call.leave(v1, sym::Pedestrian_s_animConfig);
    call.leave(a0, 0x78);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10df80, 0x10df9cu);

// __tf10AttractPed: AttractPed's type info (__ti10AttractPed), made on first use: CorpseStrategy's first (its __tf), then
// this one with it as the single base (__rtti_si, the name "10AttractPed" at 0x4e4bd0). s0 the type info.
TMB_ROUTINE(0x10e068, "__tf10AttractPed", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTfCorpseStrategy = 0x153978, kRttiSi = 0x21ae90, kBase = 0x10e08c, kMade = 0x10e0a4
    };
    constexpr uint32_t kFrame = 0x20, kName = 0x4e4bd0;
    switch (call.from)
    {
    case kBase:
        goto base;
    case kMade:
        goto made;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
    call.leave(v1, 0x750000);
    call.leave(v0, call.read<uint32_t>(sym::o__ti10AttractPed));
    call.leave(s0, sym::o__ti10AttractPed);
    if (call.reg64(v0) != 0)
        goto made;
    if (call.callGuest(8, kTfCorpseStrategy, kBase))
        return;
base:
    call.leave(a1, kName);
    call.leave(a2, sym::o__ti14CorpseStrategy);
    call.move(a0, s0);
    if (call.callGuest(8, kRttiSi, kMade))
        return;
made:
    call.move(v0, s0);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10e068, 0x10e08cu, 0x10e0a4u);

// void PedWorldManager::init(): the 20 bytes +0xb740..+0xb753 cleared, +0xb944 set (1) and the active group count
// (+0xb934) cleared, the 96 bytes from +0xb6d0 numbered (each its index, written from the last down), +0xb730 cleared.
// a1 this, v0 the byte, v1 the index.
TMB_ROUTINE(0x10d538, "init__15PedWorldManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kClear = 0x10d548, kNumber = 0x10d588
    };
    switch (call.from)
    {
    case kClear:
        goto clear;
    case kNumber:
        goto number;
    default:
        break;
    }
    call.move(a1, a0);
    call.leave(v0, call.reg(a1) + 0xb753);
    call.leave(v1, 0x13);
clear:
    call.write<uint8_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 1);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kClear))
            return;
        goto clear;
    }
    call.leave(v1, 0x80d0);
    call.leave(v0, call.reg(a1) + 0x8000);
    call.leave(a0, 1);
    call.leave(a1, call.reg(a1) + 0x80d0);
    call.write<uint32_t>(call.reg(v0) + 0x3944, 1);
    call.write<uint32_t>(call.reg(v0) + 0x3934, 0);
    call.leave(v1, 0x5f);
    call.leave(v0, call.reg(a1) + 0x365f);
number:
    call.write<uint8_t>(call.reg(v0), static_cast<uint8_t>(call.reg(v1)));
    call.leave(v0, call.reg(v0) - 1);
    call.leave(v1, call.reg(v1) - 1);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kNumber))
            return;
        goto number;
    }
    call.write<uint8_t>(call.reg(a1) + 0x3660, 0);
}
TMB_RESUMES(0x10d538, 0x10d548u, 0x10d588u);

// void PedWorldManager::deactivateAllGroups(): deactivateGroup on the first active group (the byte at +0xb938) while
// there are any (the count at +0xb934). s0 this + 0x8000, s1 this.
TMB_ROUTINE(0x10dce0, "deactivateAllGroups__15PedWorldManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDeactivateGroup = 0x10db38, kNext = 0x10dd10, kDeactivated = 0x10dd18
    };
    constexpr uint32_t kFrame = 0x30;
    switch (call.from)
    {
    case kNext:
        goto next;
    case kDeactivated:
        goto deactivated;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    call.move(s1, a0);
    call.leave(v0, call.reg(s1) + 0x8000);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3934));
    call.move(s0, v0);
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(a1, call.read<uint8_t>(call.reg(s0) + 0x3938));
next:
    call.move(a0, s1);
    if (call.callGuest(8, kDeactivateGroup, kDeactivated))
        return;
deactivated:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3934));
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.read<uint8_t>(call.reg(s0) + 0x3938));
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
done:
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10dce0, 0x10dd10u, 0x10dd18u);
TMB_WAITS(0x10dce0);

// void AttractPed::behaviorUpdate(): the behaviour's update member called, a pointer to member at +0x88 (GCC 2: the
// delta +0x88, the virtual index +0x8a, the function or the vtable's offset +0x8c): on this + delta, the function the
// vtable entry's (8 bytes: its delta in the low half, the function in the high) when virtual (index > 0).
TMB_ROUTINE(0x10de80, "behaviorUpdate__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kUpdated = 0x10dee4, kFrame = 0x10;
    if (call.from != kUpdated)
    {
        call.open64(kFrame, {{ra, 0}});
        call.move(a1, a0);
        const uint32_t self = call.reg(a1);
        call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8a))));
        call.leave(v1, call.reg(a2) << 3);
        if (static_cast<int64_t>(call.reg64(a2)) > 0)
        {
            call.leave(v0, self + static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8c))));
            call.leave(a0, call.read<uint32_t>(call.reg(v0)));
            call.leave(v1, call.reg(v1) + call.reg(a0));
            const uint64_t entry = call.read<uint64_t>(call.reg(v1) - 8);
            call.leave(a3, static_cast<uint32_t>(entry >> 32));
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x88))));
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(entry))) + call.reg(v1));
        }
        else
        {
            call.leave(a3, call.read<uint32_t>(self + 0x8c));
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x88))));
            call.move(v0, v1);
        }
        call.leave(a0, self + call.reg(v0));
        if (call.callGuest(8, call.reg(a3), kUpdated))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10de80, 0x10dee4u);

// void AttractPed::update(): a dead ped (+0x20 set, +0x24 <= 0) regenerated (regenPed(true), jumped to), a dying one
// (+0x24 > 0) updated as such (updateDeath, jumped to), else the behaviour's update member called (the pointer to member
// at +0x88, as behaviorUpdate; t0 the vtable entry).
TMB_ROUTINE(0x10b2c8, "update__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kRegenPed = 0x10d2a0, kUpdateDeath = 0x10d1a8, kUpdated = 0x10b37c
    };
    constexpr uint32_t kFrame = 0x10;
    if (call.from != kUpdated)
    {
        call.open64(kFrame, {{ra, 0}});
        call.move(a1, a0);
        const uint32_t self = call.reg(a1);
        call.leave(v1, call.read<uint32_t>(self + 0x20));
        call.leave(v0, 0);
        if (call.reg64(v1) != 0)
            call.leave(v0, call.read<int32_t>(self + 0x24) < 1);
        call.move(a0, a1);
        if (call.reg64(v0) != 0)
        {
            call.close64(kFrame, {{ra, 0}});
            call.leave(a1, 1);
            call.jumpGuest(kRegenPed);
            return;
        }
        call.leave(v0, 0);
        if (call.reg64(v1) != 0)
            call.leave(v0, 0 < call.read<int32_t>(self + 0x24));
        if (call.reg64(v0) != 0)
        {
            call.close64(kFrame, {{ra, 0}});
            call.move(a0, a1);
            call.jumpGuest(kUpdateDeath);
            return;
        }
        call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8a))));
        call.leave(v1, call.reg(a2) << 3);
        if (static_cast<int64_t>(call.reg64(a2)) > 0)
        {
            call.leave(v0, self + static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8c))));
            call.leave(a0, call.read<uint32_t>(call.reg(v0)));
            call.leave(v1, call.reg(v1) + call.reg(a0));
            call.leave64(t0, call.read<uint64_t>(call.reg(v1) - 8));
            call.leave(a3, static_cast<uint32_t>(call.reg64(t0) >> 32));
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x88))));
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(call.reg(t0)))) + call.reg(v1));
        }
        else
        {
            call.leave(a3, call.read<uint32_t>(self + 0x8c));
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x88))));
            call.move(v0, v1);
        }
        call.leave(a0, self + call.reg(v0));
        if (call.callGuest(8, call.reg(a3), kUpdated))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10b2c8, 0x10b37cu);
TMB_WAITS(0x10b2c8);

// void AttractPed::changePts(PedAttractPoint *current, PedAttractPoint *next): next kept (+0x78); the old current point
// (+0x74) one ped fewer, the new one (+0x74) one more (attractped_stepPointCount); the direction from next to current
// into +0x50 (mathfSubVector(this + 0x50, current, next)), normalised (mathfNormalize), its length kept (+0x5c). s0
// this, s1 this + 0x50.
TMB_ROUTINE(0x10ca00, "changePts__10AttractPedP15PedAttractPointT1", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kSubtracted = 0x10ca78, kNormalised = 0x10ca84
    };
    constexpr uint32_t kFrame = 0x30;
    switch (call.from)
    {
    case kSubtracted:
        goto subtracted;
    case kNormalised:
        goto normalised;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.move(v0, a2);
    call.leave(t1, 0xfffffff8);
    call.move(s0, a0);
    call.write<uint32_t>(call.reg(s0) + 0x78, call.reg(v0));
    call.move(t0, a1);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x74));
    call.leave(s1, call.reg(s0) + 0x50);
    call.move(a0, s1);
    attractped_stepPointCount(call, call.reg(a3), -1);
    call.write<uint32_t>(call.reg(s0) + 0x74, call.reg(t0));
    attractped_stepPointCount(call, call.reg(t0), 1);
    if (call.callGuest(8, kSubVector, kSubtracted))
        return;
subtracted:
    call.move(a0, s1);
    call.move(a1, a0);
    if (call.callGuest(8, kNormalize, kNormalised))
        return;
normalised:
    call.write<uint32_t>(call.reg(s0) + 0x5c, call.ctx->fu[0]);
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10ca00, 0x10ca78u, 0x10ca84u);

// void AttractPed::updateDeath(): the corpse updated (CorpseStrategy::update); the ped killed (killPed, jumped to) when
// it has no corpse (+8), or the corpse rests (isResting) and the byte at node + 0xe (the Pedestrian at +4, its node at
// +4) is clear. s0 this.
TMB_ROUTINE(0x10d1a8, "updateDeath__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCorpseUpdate = 0x1532b8, kIsResting = 0x152c28, kKillPed = 0x10d220, kUpdated = 0x10d1bc, kRested = 0x10d1d0
    };
    constexpr uint32_t kFrame = 0x20;
    switch (call.from)
    {
    case kUpdated:
        goto updated;
    case kRested:
        goto rested;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    if (call.callGuest(8, kCorpseUpdate, kUpdated))
        return;
updated:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
    call.leave(v0, 0);
    if (call.reg64(a0) == 0)
        goto decided;
    if (call.callGuest(8, kIsResting, kRested))
        return;
rested:
    call.leave(v0, call.reg64(v0) != 0);
decided:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 8));
        goto corpse;
    }
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
        const bool clear = call.read<uint8_t>(call.reg(v1) + 0xe) == 0;
        call.move(a0, s0);
        if (clear)
            goto kill;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 8));
corpse:
    if (call.reg64(v0) != 0)
        return call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.move(a0, s0);
kill:
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kKillPed);
}
TMB_RESUMES(0x10d1a8, 0x10d1bcu, 0x10d1d0u);
TMB_WAITS(0x10d1a8);

// void AttractPed::killPed(): the corpse (+8) deactivated (CorpseStrategy::deactivate) when there is one; dead (+0x20
// set, +0x24 cleared); its point (+0x74) left (one ped fewer, attractped_stepPointCount) and cleared; the node's bytes
// +0xc and +0xd (the Pedestrian at +4, its node at +4) cleared. s0 this.
TMB_ROUTINE(0x10d220, "killPed__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kDeactivate = 0x153318, kDeactivated = 0x10d244
    };
    constexpr uint32_t kFrame = 0x20;
    if (call.from == kDeactivated)
        goto deactivated;
    call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    {
        const bool noCorpse = call.read<uint32_t>(call.reg(s0) + 8) == 0;
        call.leave(v0, 1);
        if (noCorpse)
            goto dead;
    }
    if (call.callGuest(8, kDeactivate, kDeactivated))
        return;
deactivated:
    call.leave(v0, 1);
dead:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x74));
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
    if (call.reg64(a1) != 0)
    {
        call.leave(a0, 0xfffffff8);
        attractped_stepPointCount(call, call.reg(a1), -1);
        call.write<uint32_t>(call.reg(s0) + 0x74, 0);
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.write<uint8_t>(call.reg(v1) + 0xd, 0);
    call.write<uint8_t>(call.reg(v1) + 0xc, 0);
}
TMB_RESUMES(0x10d220, 0x10d244u);
TMB_WAITS(0x10d220);

// void PedWorldManager::handleDestruct(unsigned int id, int): unless the game's flag at game + 0x1b3db0 is set, the
// destructibles 0x1788, 0x1789, 0x178a and 0x178b set bit 40 of the doublewords at +0xd70, +0xd50, +0xd90 and +0xd30.
TMB_ROUTINE(0x10dd88, "handleDestruct__15PedWorldManagerUii", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    call.leave(a2, 0x1b0000);
    call.leave(v1, call.read<uint32_t>(call.read<uint32_t>(sym::game) + 0x1b3db0));
    call.leave(v0, 0x1789);
    if (call.reg64(v1) != 0)
        return;
    const uint64_t id = call.reg64(a1);
    uint32_t field;
    if (id == 0x1789)
        field = 0xd50;
    else if (id < 0x178a)
    {
        call.leave(v0, 0x1788);
        if (id != 0x1788)
            return;
        field = 0xd70;
    }
    else
    {
        call.leave(v0, 0x178b);
        if (id == 0x178a)
            field = 0xd90;
        else if (id == 0x178b)
            field = 0xd30;
        else
            return;
    }
    const uint32_t at = call.reg(a0) + field;
    constexpr uint64_t kBit40 = 1ull << 40;
    const uint64_t value = call.read<uint64_t>(at) | kBit40;
    call.write<uint64_t>(at, value);
    call.leave64(v0, value);
    call.leave64(v1, kBit40);
}
TMB_WAITS(0x10dd88);

// void AttractPed::behaviorInit(Behavior behavior): the behaviour's init member called, a pointer to member in
// AttractPed_s_behaviorInit (8 bytes each, GCC 2: the delta +0, the virtual index +2, the function or the vtable's
// offset +4), as behaviorUpdate calls its update. t0 this, t1 the table's high half, a3 the vtable entry.
TMB_ROUTINE(0x10def0, "behaviorInit__10AttractPedQ210AttractPed8Behavior", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
    };
    constexpr uint32_t kInited = 0x10df70, kFrame = 0x10;
    if (call.from != kInited)
    {
        call.open64(kFrame, {{ra, 0}});
        call.leave(t1, 0x230000);
        call.leave(a1, call.reg(a1) << 3);
        call.leave(v0, sym::AttractPed_s_behaviorInit);
        call.leave(v1, call.reg(a1) + call.reg(v0));
        call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v1) + 2))));
        call.move(t0, a0);
        const bool isVirtual = static_cast<int64_t>(call.reg64(a2)) > 0;
        if (isVirtual)
        {
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v1) + 4))));
            call.leave(v1, call.reg(a2) << 3);
            call.leave(v0, call.reg(t0) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(v0)));
            call.leave(v1, call.reg(v1) + call.reg(a0));
            call.leave64(a3, call.read<uint64_t>(call.reg(v1) - 8));
            call.leave(v1, static_cast<uint32_t>(call.reg64(a3) >> 32));
        }
        else
        {
            call.leave(v0, call.reg(v0) + call.reg(a1));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
        }
        call.leave(v0, call.reg(a1) + sym::AttractPed_s_behaviorInit);
        call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v0)))));
        if (isVirtual)
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(call.reg(a3)))) + call.reg(a1));
        else
            call.move(v0, a1);
        call.leave(a0, call.reg(t0) + call.reg(v0));
        if (call.callGuest(8, call.reg(v1), kInited))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10def0, 0x10df70u);

// void AttractPed::init(Pedestrian *ped, PedAttractGroup *group, int point, Behavior behavior): the corpse strategy's
// init (CorpseStrategy::init(ped)); not dead (+0x24 cleared, +0x20 set); +0x40 zeroed (mathfSetFVector 0, 0, 0); the
// group (+0x6c) and its point (+0x70: group + 0x30 + point * 0x20, none when point < 0); +0x74 and +0x78 cleared; the
// behaviour's init member called (AttractPed_s_behaviorInit, as behaviorInit); then regenPed(false), jumped to. s0
// this, s1 point, s2 group, s3 behaviour, s4 the vtable entry.
TMB_ROUTINE(0x10b1b0, "init__10AttractPedP10PedestrianP15PedAttractGroupiQ210AttractPed8Behavior", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCorpseInit = 0x152ec8, kSetFVector = 0x1dc008, kRegenPed = 0x10d2a0, kInited = 0x10b1e0, kZeroed = 0x10b200,
        kBehaved = 0x10b29c
    };
    constexpr uint32_t kFrame = 0x60;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kInited:
        goto inited;
    case kZeroed:
        goto zeroed;
    case kBehaved:
        goto behaved;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}});
    call.move(s0, a0);
    call.move(s3, t0);
    call.move(s2, a2);
    call.move(s1, a3);
    if (call.callGuest(8, kCorpseInit, kInited))
        return;
inited:
    f[12] = 0;
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s0) + 0x24, 0);
    call.leave(a0, call.reg(s0) + 0x40);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kSetFVector, kZeroed))
        return;
zeroed:
    {
        call.write<uint32_t>(call.reg(s0) + 0x6c, call.reg(s2));
        if (static_cast<int64_t>(call.reg64(s1)) < 0)
            call.leave(v0, 0);
        else
            call.leave(v0, call.reg(s2) + ((call.reg(s1) << 5) + 0x30));
        call.write<uint32_t>(call.reg(s0) + 0x70, call.reg(v0));
        call.leave(a2, 0x230000);
        call.leave(t0, call.reg(s3) << 3);
        call.write<uint32_t>(call.reg(s0) + 0x74, 0);
        call.leave(v1, call.reg(t0) + sym::AttractPed_s_behaviorInit);
        call.write<uint32_t>(call.reg(s0) + 0x78, 0);
        call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v1) + 2))));
        call.leave(v0, sym::AttractPed_s_behaviorInit + call.reg(t0));
        const bool isVirtual = static_cast<int64_t>(call.reg64(a1)) > 0;
        if (isVirtual)
        {
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v1) + 4))));
            call.leave(v1, call.reg(a1) << 3);
            call.leave(v0, call.reg(s0) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(v0)));
            call.leave(v1, call.reg(v1) + call.reg(a0));
            call.leave64(s4, call.read<uint64_t>(call.reg(v1) - 8));
            call.leave(v1, static_cast<uint32_t>(call.reg64(s4) >> 32));
        }
        else
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
        call.leave(v0, call.reg(t0) + sym::AttractPed_s_behaviorInit);
        call.leave(t0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v0)))));
        if (isVirtual)
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(call.reg(s4)))) + call.reg(t0));
        else
            call.move(v0, t0);
        call.leave(a0, call.reg(s0) + call.reg(v0));
        if (call.callGuest(8, call.reg(v1), kBehaved))
            return;
    }
behaved:
    call.move(a0, s0);
    call.leave(a1, 0);
    call.close64(kFrame, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRegenPed);
}
TMB_RESUMES(0x10b1b0, 0x10b1e0u, 0x10b200u, 0x10b29cu);
TMB_WAITS(0x10b1b0);

// void AttractPed::standerUpdate(): a stander faces (state 1) the closest vehicle (getClosestVehicle) when its squared
// distance is under 1225.0f (0x4f72d4) and the vehicle (+0x1d0) is in the field of view of the ped's node (isTargetInFOV,
// 1.3962634f at 0x4f72d8), else stands (state 0); setState only on a change (+0x28). Its animation then runs at the
// speed of the state's animation config (+8; Pedestrian_s_animConfig, as getAnimConfigForState), animationSetSpeed on
// the handle (as setState). s0 the node, then this + 0x80 (the states' animation bytes), s1 the animation, s2 this; the
// distance at sp.
TMB_ROUTINE(0x10b600, "standerUpdate__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kClosestVehicle = 0x10cde8, kInFOV = 0x10caf8, kSetState = 0x10caa0, kGetDbId = 0x10e0b8,
        kSetSpeed = 0x1be2e0, kFound = 0x10b628, kSeen = 0x10b650, kFacing = 0x10b670, kStanding = 0x10b690,
        kGotId = 0x10b6a8, kDone = 0x10b6f4
    };
    constexpr uint32_t kFrame = 0x50, kNear = 0x4f72d4, kFov = 0x4f72d8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kFound:
        goto found;
    case kSeen:
        goto seen;
    case kFacing:
        goto facing;
    case kStanding:
        goto standing;
    case kGotId:
        goto gotId;
    case kDone:
        goto done;
    default:
        break;
    }
    call.open64(kFrame, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
    call.leave(a1, call.sp());
    call.move(s2, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 4));
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 4));
    if (call.callGuest(8, kClosestVehicle, kFound))
        return;
found:
    {
        f[1] = call.read<uint32_t>(call.sp());
        f[0] = call.read<uint32_t>(kNear);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        const bool near = bozo::fcond(ctx);
        call.move(a1, s0);
        if (!near)
            goto stand;
    }
    f[12] = call.read<uint32_t>(kFov);
    call.leave(a2, call.reg(v0) + 0x1d0);
    call.move(a0, s2);
    if (call.callGuest(8, kInFOV, kSeen))
        return;
seen:
    {
        const bool inView = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (!inView)
            goto stand;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x28));
    call.leave(s0, call.reg(s2) + 0x80);
    if (call.reg64(v1) == call.reg64(v0))
        goto animate;
    call.move(a0, s2);
    call.leave(a1, 1);
    if (call.callGuest(8, kSetState, kFacing))
        return;
facing:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x28));
    goto states;
stand:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x28));
    call.leave(s0, call.reg(s2) + 0x80);
    if (call.reg64(v1) == 0)
        goto animate;
    call.move(a0, s2);
    call.leave(a1, 0);
    if (call.callGuest(8, kSetState, kStanding))
        return;
standing:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x28));
states:
    call.leave(s0, call.reg(s2) + 0x80);
animate:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 4));
    call.leave(v0, call.reg(s0) + call.reg(v1));
    call.leave(s1, call.read<uint8_t>(call.reg(v0)));
    if (call.callGuest(8, kGetDbId, kGotId))
        return;
gotId:
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x28));
        call.leave(a2, 0xc);
        call.leave(a1, 0x78);
        call.leave(s0, call.reg(s0) + call.reg(v1));
        const uint32_t kind = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0) - 3000) >> 3);
        call.leave(a0, call.read<uint8_t>(call.reg(s0)));
        call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xc));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, kind, 0x78));
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0xc));
        call.leave(v1, sym::Pedestrian_s_animConfig);
        call.leave(a1, call.read<uint32_t>(call.reg(s2) + 4));
        call.leave(s1, call.reg(s1) + call.reg(v1));
        call.leave(v0, call.reg(v0) + call.reg(s1));
        call.leave(a0, call.reg(a0) + 0x10);
        f[12] = call.read<uint32_t>(call.reg(v0) + 8);
        call.leave(a0, call.reg(a1) + call.reg(a0));
        if (call.callGuest(8, kSetSpeed, kDone))
            return;
    }
done:
    call.close64(kFrame, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x10b600, 0x10b628u, 0x10b650u, 0x10b670u, 0x10b690u, 0x10b6a8u, 0x10b6f4u);
TMB_WAITS(0x10b600);

// void PedWorldManager::update(): when on (+0xb944), the groups managed (managePedGroups), then each active group's peds
// (the active group indices from +0xb938, their count at +0xb934; a group's ped count the byte at +0xb740 + group, its
// ped ids the bytes from this + 0xb754 + group * 0x18) updated: the ped's strategy (PedPimp::getPedPointer(id) + 0x88),
// when it has one, has its virtual at vtable + 8 called (delta +8, function +0xc). s0 this + 0x8000 then the peds left,
// s1 the id's byte, s2 the next group index, s3 this + 0x8000, s4 this, s5 the counts, s6 the indices, s7 0xb754, fp 0x18.
TMB_ROUTINE(0x10d5b0, "update__15PedWorldManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kManage = 0x10d6c8, kGetPedPointer = 0x153678, kManaged = 0x10d5fc, kGroup = 0x10d620, kPed = 0x10d640,
        kGotPed = 0x10d648, kUpdated = 0x10d668
    };
    constexpr uint32_t kFrame = 0xa0;
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case kManaged:
        goto managed;
    case kGroup:
        goto group;
    case kPed:
        goto ped;
    case kGotPed:
        goto gotPed;
    case kUpdated:
        goto updated;
    default:
        break;
    }
    call.open64(kFrame, {{s4, 0x40}, {s0, 0}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30},
                         {s2, 0x20}, {s1, 0x10}});
    call.leave(v0, 0x8000);
    call.move(s4, a0);
    call.leave(s0, call.reg(s4) + 0x8000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3944));
    if (call.reg64(v1) == 0)
        goto done;
    if (call.callGuest(8, kManage, kManaged))
        return;
managed:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3934));
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.move(s3, s0);
    call.leave(fp, 0x18);
    call.leave(s6, call.reg(s3) + 0x3938);
    call.leave(s5, call.reg(s3) + 0x3740);
    call.leave(s7, 0xb754);
    call.leave(v0, call.reg(s6) + call.reg(a1));
group:
    call.leave(v1, call.read<uint8_t>(call.reg(v0)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(fp)));
    call.leave(v1, call.reg(s5) + call.reg(v1));
    call.leave(s0, call.read<uint8_t>(call.reg(v1)));
    call.leave(a0, call.reg(v0) + call.reg(s7));
    call.leave(s1, call.reg(s4) + call.reg(a0));
    if (call.reg64(s0) == 0)
    {
        call.leave(s2, call.reg(a1) + 1);
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3934));
        goto nextGroup;
    }
    call.leave(s2, call.reg(a1) + 1);
ped:
    call.leave(a0, call.read<uint8_t>(call.reg(s1)));
    if (call.callGuest(8, kGetPedPointer, kGotPed))
        return;
gotPed:
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x88));
    if (call.reg64(a1) == 0)
    {
        call.leave(s0, call.reg(s0) - 1);
        goto counted;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(v0) + 8))));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.leave(a0, call.reg(a1) + call.reg(a0));
    if (call.callGuest(8, call.reg(v1), kUpdated))
        return;
updated:
    call.leave(s0, call.reg(s0) - 1);
counted:
    {
        const bool more = call.reg64(s0) != 0;
        call.leave(s1, call.reg(s1) + 1);
        if (more)
        {
            if (call.checkpoint(32, kPed))
                return;
            goto ped;
        }
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3934));
nextGroup:
    call.move(a1, s2);
    {
        const bool more = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, call.reg(s6) + call.reg(a1));
        if (more)
        {
            if (call.checkpoint(32, kGroup))
                return;
            goto group;
        }
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d5b0, 0x10d5fcu, 0x10d620u, 0x10d640u, 0x10d648u, 0x10d668u);
TMB_WAITS(0x10d5b0);

// The behaviours' update members (8-byte GCC 2 pointers to member, as AttractPed::behaviorUpdate calls the one at
// +0x88), in the rodata from 0x4fa908 (no symbol): the test, stander, runner, guard and skater ones.
namespace
{
    enum : uint32_t
    {
        draf_attractpedTestUpdate = 0x4fa908, draf_attractpedStanderUpdate = 0x4fa910,
        draf_attractpedRunnerUpdate = 0x4fa918, draf_attractpedGuardUpdate = 0x4fa920,
        draf_attractpedSkaterUpdate = 0x4fa928
    };
    // The update member copied from the table into this + 0x88 (the original's ldl/ldr, sdl/sdr pair: an unaligned
    // 8-byte copy), through register `via`; `base` the table entry's address register as the original leaves it.
    void draf_attractpedSetUpdate(const Call &call, uint32_t entry, int base, int via)
    {
        call.leave(3, 0x500000);
        call.leave(base, entry);
        const uint64_t member = call.read<uint64_t>(entry);
        call.leave64(via, member);
        call.write<uint64_t>(call.reg(4) + 0x88, member);
    }
}

// void AttractPed::testBehaviorInit(): the update member set (+0x88), the animation bytes of states 0 and 1 (+0x80,
// +0x81) set to 3 and 1, the state (+0x28) cleared.
TMB_ROUTINE(0x10b390, "testBehaviorInit__10AttractPed", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, t1 = 9
    };
    const uint32_t self = call.reg(a0);
    call.leave(a1, 1);
    draf_attractpedSetUpdate(call, draf_attractpedTestUpdate, t1, a2);
    call.leave(v0, 3);
    call.write<uint8_t>(self + 0x80, 3);
    call.write<uint8_t>(self + 0x81, 1);
    call.write<uint32_t>(self + 0x28, 0);
}

TMB_WAITS(0x10b390);

// void AttractPed::standerInit(): the update member set (+0x88), the animation bytes of states 1 and 0 (+0x81, +0x80)
// set to 4 and 1, the state (+0x28) cleared.
TMB_ROUTINE(0x10b5d0, "standerInit__10AttractPed", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, t1 = 9
    };
    const uint32_t self = call.reg(a0);
    call.leave(a1, 1);
    draf_attractpedSetUpdate(call, draf_attractpedStanderUpdate, t1, a2);
    call.leave(v0, 4);
    call.write<uint8_t>(self + 0x81, 4);
    call.write<uint8_t>(self + 0x80, 1);
    call.write<uint32_t>(self + 0x28, 0);
}

TMB_WAITS(0x10b5d0);

// void AttractPed::skaterInit(): the update member set (+0x88), the animation bytes of states 1, 3, 2 and 0 (+0x81,
// +0x83, +0x82, +0x80) set to 7, 4, 3 and 3, the state (+0x28) cleared.
TMB_ROUTINE(0x10c438, "skaterInit__10AttractPed", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t2 = 10
    };
    const uint32_t self = call.reg(a0);
    call.leave(a2, 3);
    draf_attractpedSetUpdate(call, draf_attractpedSkaterUpdate, t2, a3);
    call.leave(a1, 7);
    call.leave(v0, 4);
    call.write<uint8_t>(self + 0x81, 7);
    call.write<uint8_t>(self + 0x83, 4);
    call.write<uint8_t>(self + 0x82, 3);
    call.write<uint32_t>(self + 0x28, 0);
    call.write<uint8_t>(self + 0x80, 3);
}

// void AttractPed::runnerInit(): the update member set (+0x88), the animation bytes of states 4, 1, 3, 0 and 2 (+0x84,
// +0x81, +0x83, +0x80, +0x82) set to 3, 1, 4, 3 and 4, the state (+0x28) cleared.
TMB_ROUTINE(0x10b710, "runnerInit__10AttractPed", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t2 = 10
    };
    const uint32_t self = call.reg(a0);
    call.leave(a1, 3);
    draf_attractpedSetUpdate(call, draf_attractpedRunnerUpdate, t2, a3);
    call.leave(a2, 4);
    call.leave(v0, 1);
    call.write<uint8_t>(self + 0x84, 3);
    call.write<uint8_t>(self + 0x81, 1);
    call.write<uint8_t>(self + 0x83, 4);
    call.write<uint32_t>(self + 0x28, 0);
    call.write<uint8_t>(self + 0x80, 3);
    call.write<uint8_t>(self + 0x82, 4);
}

TMB_WAITS(0x10b710);

// void AttractPed::guardInit(): the update member set (+0x88), the animation bytes of states 5, 2, 3, 4, 0 and 1
// (+0x85, +0x82, +0x83, +0x84, +0x80, +0x81) set to 3, 8, 6, 4, 3 and 6, the state (+0x28) and the words +0x18 and
// +0x1c cleared.
TMB_ROUTINE(0x10bd78, "guardInit__10AttractPed", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t3 = 11
    };
    const uint32_t self = call.reg(a0);
    call.leave(a2, 3);
    draf_attractpedSetUpdate(call, draf_attractpedGuardUpdate, t3, t0);
    call.leave(a3, 6);
    call.leave(v0, 8);
    call.leave(a1, 4);
    call.write<uint8_t>(self + 0x85, 3);
    call.write<uint8_t>(self + 0x82, 8);
    call.write<uint8_t>(self + 0x83, 6);
    call.write<uint8_t>(self + 0x84, 4);
    call.write<uint32_t>(self + 0x28, 0);
    call.write<uint32_t>(self + 0x18, 0);
    call.write<uint32_t>(self + 0x1c, 0);
    call.write<uint8_t>(self + 0x80, 3);
    call.write<uint8_t>(self + 0x81, 6);
}

TMB_WAITS(0x10bd78);

// PedAttractPoint *AttractPed::getRandNeighbor(void): a neighbour of the ped's point (+0x74): its neighbour count is
// bits 3..5 of the point's doubleword at +0x10, the neighbours' indices the bytes from +0x18, each naming a point of
// the ped's group (+0x6c: group + 0x30 + index * 0x20). No neighbours: the ped regenerated (regenPed(true)) and its
// point returned; one: that one; more: from a random start (mathfRand(0, count - 1)) the neighbours taken in turn
// (index modulo the count, divu with its division-by-zero trap) and the one with the fewest peds (the low 3 bits of
// its word +0x10) returned, skipping the ped's next point (+0x78); none (all at 0xff or more) gives 0. s0 this, s1
// the fewest so far; a0 the group, a1 the candidate, a2 the turn, a3 the point, t0 the end, t1 the next point, t2 the
// best.
TMB_ROUTINE(0x10c8c8, "getRandNeighbor__10AttractPed", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t { kRand = 0x1dc248, kRegenPed = 0x10d2a0, kRandom = 0x10c908, kRegenerated = 0x10c954, kNext = 0x10c97c };
    // The neighbour count (bits 3..5 of a doubleword).
    const auto neighbours = [](uint64_t bits) {
        return static_cast<uint64_t>(static_cast<int64_t>(bits << 29) >> 32) & 7u;
    };
    // The point a neighbour index names in the group in `group` (v0 its address offset).
    const auto pointOf = [&](uint32_t group, uint32_t indexAt) {
        call.leave(v0, (static_cast<uint32_t>(call.read<uint8_t>(indexAt)) << 5) + 0x30);
        return group + call.reg(v0);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.move(s0, a0);
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x74));
        call.leave64(a1, neighbours(call.read<uint64_t>(call.reg(v1) + 0x10)));
        call.leave(v0, 1);
        if (call.reg64(a1) == 0)
        {
            call.move(a0, s0);
            call.leave(a1, 1);
            if (call.callGuest(8, kRegenPed, kRegenerated))
                return;
            goto regenerated;
        }
        const bool one = call.reg64(a1) == call.reg64(v0);
        call.leave(a1, call.reg(a1) - 1);
        if (one)
        {
            call.leave64(v0, call.read<uint8_t>(call.reg(v1) + 0x18));
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x6c));
            call.leave(v0, (call.reg(v0) << 5) + 0x30);
            call.leave(v0, call.reg(v1) + call.reg(v0));
            goto done;
        }
        call.leave(a0, 0);
        if (call.callGuest(8, kRand, kRandom))
            return;
    }
        [[fallthrough]];
    case kRandom:
        call.leave(s1, 0xff);
        call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x74));
        call.leave64(v0, call.reg64(v0) & 0xff);
        call.move(a2, v0);
        call.leave64(v1, (call.read<uint64_t>(call.reg(a3) + 0x10) >> 3) & 7u);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave64(t0, call.reg64(v0) & 0xff);
        call.leave(t2, 0);
        if (!(call.reg64(a2) < call.reg64(t0)))
        {
            call.leave(v0, call.reg64(a2) < call.reg64(t0) ? 1 : 0);
            goto best;
        }
        call.leave(t1, call.read<uint32_t>(call.reg(s0) + 0x78));
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x6c));
        call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 0x10));
        break;
    case kNext:
        break;
    case kRegenerated:
        goto regenerated;
    default:
        return;
    }
    for (;;)
    {
        call.leave64(v0, neighbours(call.reg64(v0)));
        bozo::divu(call.ctx->hi, call.ctx->lo, call.reg(a2), call.reg(v0));
        if (call.reg64(v0) == 0)
        {
            call.ctx->pc = 0x10c990u;
            bozo_break(call.ram, call.ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
        call.leave64(v1, call.ctx->hi);
        call.leave(v1, call.reg(a3) + call.reg(v1));
        call.leave(a1, pointOf(call.reg(a0), call.reg(v1) + 0x18));
        if (call.reg64(a1) != call.reg64(t1))
        {
            call.leave64(v0, call.read<uint32_t>(call.reg(a1) + 0x10) & 7u);
            call.leave(v1, call.reg64(v0) < call.reg64(s1) ? 1 : 0);
            if (call.reg64(v1) != 0)
            {
                call.move(t2, a1);
                call.move(s1, v0);
            }
        }
        call.leave(v0, call.reg(a2) + 1);
        call.leave64(a2, call.reg64(v0) & 0xff);
        call.leave(v1, call.reg64(a2) < call.reg64(t0) ? 1 : 0);
        if (call.reg64(v1) == 0)
            break;
        call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 0x10));
        if (call.checkpoint(32, kNext))
            return;
    }
best:
    call.move(v0, t2);
    goto done;
regenerated:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x74));
done:
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10c8c8, 0x10c908u, 0x10c954u, 0x10c97cu);

TMB_WAITS(0x10c8c8);

// void PedWorldManager::managePedGroups(void): each of the manager's groups (their count the byte at this + 0; the
// groups 0x670 bytes each from this + 0x10) checked against the game's players (game + 0x150000 + 0x4b0 of them; a
// player's vehicle index the word at game + 0x1b0000 + 0x3dd4 + i * 4, the vehicle game + index * 0x2d00, its +0x2018
// record's position at +0x10): a group with a player inside (PedAttractGroup::isIn) is activated (activateGroup) when
// not active yet (isGroupActive), one with none deactivated (deactivateGroup) when active. s0 the group's index, s1
// the player, s2 the group, s3 this, s4 a player found, s5 the next index, s6 the next group, s7 the players, fp the
// vehicle size.
TMB_ROUTINE(0x10d6c8, "managePedGroups__15PedWorldManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kIsIn = 0x10b120, kIsGroupActive = 0x10dd38, kActivateGroup = 0x10d800, kDeactivateGroup = 0x10db38,
        kGroup = 0x10d720, kPlayer = 0x10d730, kChecked = 0x10d768, kActiveAsked = 0x10d784, kActivated = 0x10d798,
        kInactiveAsked = 0x10d7a8, kDeactivated = 0x10d7b8
    };
    constexpr uint32_t kFrame = 0xa0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60},
                             {s5, 0x50}, {s4, 0x40}, {s1, 0x10}});
        call.leave(v1, 0x150000);
        call.move(s3, a0);
        call.leave(v0, call.read<uint32_t>(sym::game) + call.reg(v1));
        call.leave(s2, call.reg(s3) + 0x10);
        call.leave(s0, 0);
        call.leave64(a0, call.read<uint8_t>(call.reg(s3)));
        call.leave(s7, call.read<uint32_t>(call.reg(v0) + 0x4b0));
        if (call.reg64(a0) == 0)
            goto done;
        call.leave(fp, 0x2d00);
        goto group;
    }
    case kGroup:
        goto group;
    case kPlayer:
        goto player;
    case kChecked:
        goto checked;
    case kActiveAsked:
        goto activeAsked;
    case kActivated:
        goto activated;
    case kInactiveAsked:
        goto inactiveAsked;
    case kDeactivated:
        goto deactivated;
    default:
        return;
    }
group:
    call.leave(s4, 0);
    call.leave(s1, 0);
    call.leave(s5, call.reg(s0) + 1);
    call.leave(s6, call.reg(s2) + 0x670);
player:
    {
        const bool more = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s7));
        call.leave(v0, more ? 1 : 0);
        call.leave(a1, call.read<uint32_t>(sym::game));
        if (!more)
            goto decided;
        call.leave(v1, 0x1b0000);
        call.leave(a2, call.reg(s1) << 2);
        call.move(a0, s2);
        call.leave(v0, call.reg(a1) + call.reg(v1) + call.reg(a2));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dd4));
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v1), call.reg(fp)));
        call.leave(v1, call.reg(v0) + call.reg(a1));
        call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x2018) + 0x10);
        if (call.callGuest(8, kIsIn, kChecked))
            return;
    }
checked:
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, call.reg(s1) + 1);
        if (call.checkpoint(32, kPlayer))
            return;
        goto player;
    }
    call.leave(s4, 1);
decided:
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.reg64(s4) == 0)
    {
        if (call.callGuest(8, kIsGroupActive, kInactiveAsked))
            return;
        goto inactiveAsked;
    }
    if (call.callGuest(8, kIsGroupActive, kActiveAsked))
        return;
activeAsked:
    if (call.reg64(v0) == 0)
    {
        call.move(a1, s0);
        call.move(a0, s3);
        if (call.callGuest(8, kActivateGroup, kActivated))
            return;
    }
activated:
    goto next;
inactiveAsked:
    {
        const bool active = call.reg64(v0) != 0;
        call.move(a1, s0);
        if (active)
        {
            call.move(a0, s3);
            if (call.callGuest(8, kDeactivateGroup, kDeactivated))
                return;
        }
    }
deactivated:
next:
    call.leave64(v0, call.read<uint8_t>(call.reg(s3)));
    call.leave64(s0, call.reg64(s5) & 0xff);
    call.leave(v0, call.reg64(s0) < call.reg64(v0) ? 1 : 0);
    call.move(s2, s6);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kGroup))
            return;
        goto group;
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d6c8, 0x10d720u, 0x10d730u, 0x10d768u, 0x10d784u, 0x10d798u, 0x10d7a8u, 0x10d7b8u);

TMB_WAITS(0x10d6c8);

// void PedWorldManager::activateGroup(unsigned char group): the group made active (its index appended to the active
// list, the bytes from this + 0xb938, its count +0xb934) and its peds spawned: for each of the group's spawns (their
// count the byte at group + 1, the group this + 0x10 + group * 0x670; the spawns 3 bytes each from group + 0x630:
// point, ped type, behaviour) a pedestrian of the type (PedPimp::allocPedType, else stolen from another group:
// stealPedFromOldGroup) gets the next free AttractPed (the free count the byte at this + 0xb730 when below 0x60, the
// free list's bytes from this + 0xb6d0 naming AttractPeds 0x90 bytes each from this + 0x80d0; none: 0), initialised
// (AttractPed::init(attract, ped, group, point, behaviour)) and kept at ped + 0x88; the ped's index
// (PedPimp::getPedIndex) appended to the group's ped list (count the byte at this + 0xb740 + group, ids from this +
// 0xb754 + group * 0x18). s0 the AttractPed, s1 the ped, s2 the spawn, s3 the spawns left, s4 the group's ped count's
// address, s5 this, s6 the group, s7 this + 0xb754, fp group * 0x18.
TMB_ROUTINE(0x10d800, "activateGroup__15PedWorldManagerUc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAllocPedType = 0x153568, kStealPed = 0x10d960, kAttractInit = 0x10b1b0, kGetPedIndex = 0x153650,
        kSpawn = 0x10d880, kAllocated = 0x10d888, kStolen = 0x10d8a0, kInitialised = 0x10d8fc, kIndexed = 0x10d908
    };
    constexpr uint32_t kFrame = 0xa0, kAttractPeds = 0x80d0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s5, 0x50}, {s6, 0x60}, {s2, 0x20}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s4, 0x40},
                             {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, 0x8000);
        call.leave64(a1, call.reg64(a1) & 0xff);
        call.move(s5, a0);
        call.leave(a2, call.reg(s5) + 0x8000);
        call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), 0x670));
        call.leave(a0, call.reg(a0) + 0x10);
        call.leave(s6, call.reg(s5) + call.reg(a0));
        call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x3934));
        call.leave(v1, call.reg(a2) + call.reg(v0));
        call.write<uint8_t>(call.reg(v1) + 0x3938, static_cast<uint8_t>(call.reg(a1)));
        call.leave(v0, call.reg(v0) + 1);
        call.write<uint32_t>(call.reg(a2) + 0x3934, call.reg(v0));
        call.leave64(s3, call.read<uint8_t>(call.reg(s6) + 1));
        call.leave(s2, call.reg(s6) + 0x630);
        if (call.reg64(s3) == 0)
            goto done;
        call.leave(v0, 0x18);
        call.leave(v1, call.reg(a2) + 0x3740);
        call.leave64(fp, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), call.reg(v0)));
        call.leave(s4, call.reg(v1) + call.reg(a1));
        call.leave(s7, call.reg(a2) + 0x3754);
        goto spawn;
    }
    case kSpawn:
        goto spawn;
    case kAllocated:
        goto allocated;
    case kStolen:
        goto stolen;
    case kInitialised:
        goto initialised;
    case kIndexed:
        goto indexed;
    default:
        return;
    }
spawn:
    call.leave64(a0, call.read<uint8_t>(call.reg(s2) + 1));
    if (call.callGuest(8, kAllocPedType, kAllocated))
        return;
allocated:
    call.move(s1, v0);
    call.leave(v0, kAttractPeds);
    if (call.reg64(s1) == 0)
    {
        call.leave64(a1, call.read<uint8_t>(call.reg(s2) + 1));
        call.move(a0, s5);
        if (call.callGuest(8, kStealPed, kStolen))
            return;
    stolen:
        call.move(s1, v0);
        call.leave(v0, kAttractPeds);
        if (call.reg64(s1) == 0)
            goto next;
    }
    {
        // The next free AttractPed (s0; 0 when the free count is 0x60 or more).
        call.leave(a1, call.reg(s5) + call.reg(v0));
        call.leave64(v1, call.read<uint8_t>(call.reg(a1) + 0x3660));
        call.leave64(a0, call.reg64(v1) & 0xff);
        call.leave(v0, call.reg64(a0) < 0x60 ? 1 : 0);
        const bool free = call.reg64(v0) != 0;
        call.leave(v0, call.reg(v1) + 1);
        if (free)
        {
            call.leave(a0, call.reg(a1) + call.reg(a0));
            call.write<uint8_t>(call.reg(a1) + 0x3660, static_cast<uint8_t>(call.reg(v0)));
            call.leave(v0, 0x90);
            call.leave64(v1, call.read<uint8_t>(call.reg(a0) + 0x3600));
            call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v1), call.reg(v0)));
            call.leave(s0, call.reg(v0) + call.reg(a1));
        }
        else
            call.leave(s0, 0);
        call.leave64(a3, call.read<uint8_t>(call.reg(s2)));
        call.move(a0, s0);
        call.leave64(t0, call.read<uint8_t>(call.reg(s2) + 2));
        call.move(a1, s1);
        call.move(a2, s6);
        if (call.callGuest(8, kAttractInit, kInitialised))
            return;
    }
initialised:
    call.write<uint32_t>(call.reg(s1) + 0x88, call.reg(s0));
    call.move(a0, s1);
    if (call.callGuest(8, kGetPedIndex, kIndexed))
        return;
indexed:
    call.leave64(v1, call.read<uint8_t>(call.reg(s4)));
    call.leave64(a0, call.reg64(v1) & 0xff);
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(a0) + call.reg(fp));
    call.write<uint8_t>(call.reg(s4), static_cast<uint8_t>(call.reg(v1)));
    call.leave(a0, call.reg(s7) + call.reg(a0));
    call.write<uint8_t>(call.reg(a0), static_cast<uint8_t>(call.reg(v0)));
next:
    call.leave(s3, call.reg(s3) - 1);
    call.leave(s2, call.reg(s2) + 3);
    if (call.reg64(s3) != 0)
    {
        if (call.checkpoint(32, kSpawn))
            return;
        goto spawn;
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d800, 0x10d880u, 0x10d888u, 0x10d8a0u, 0x10d8fcu, 0x10d908u);

TMB_WAITS(0x10d800);

// void PedWorldManager::deactivateGroup(unsigned char group): the group taken off the active list (the bytes from
// this + 0xb938, its count +0xb934: with 2 or more, the group's entry found and the later ones moved down one; the
// count less one) and its peds freed: each of its ped ids (count the byte at this + 0xb740 + group, the ids from this
// + 0xb754 + group * 0x18) has its pedestrian (PedPimp::getPedPointer) shut down (AttractPed::shutdown on ped + 0x88),
// the AttractPed handed back to the free list (the free count at this + 0xb730 one less, the list's byte at
// this + 0xb6d0 + count set to (attract - (this + 0x80d0)) * 0x38e38e39 >> 4, the original's low-word product) and the
// pedestrian freed (PedPimp::freePed); the group's ped count cleared at the end. s0 the AttractPed, s1 the ped, s2
// this + 0x80d0, s3 the peds left, s4 the next id, s5 0x38e38e39, s6 this, s7 the group, fp this + 0xb6d0.
TMB_ROUTINE(0x10db38, "deactivateGroup__15PedWorldManagerUc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetPedPointer = 0x153678, kShutdown = 0x10b388, kFreePed = 0x1535c8, kFind = 0x10dba0, kMove = 0x10dbe0,
        kPed = 0x10dc50, kPointed = 0x10dc5c, kShut = 0x10dc6c, kFreed = 0x10dc98
    };
    constexpr uint32_t kFrame = 0xa0;
    const auto activeCount = [&](int base) { return call.read<uint32_t>(call.reg(base) + 0x3934); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s6, 0x60}, {s7, 0x70}, {ra, 0x90}, {fp, 0x80}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                             {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, 0x8000);
        call.move(s6, a0);
        call.leave(a2, call.reg(s6) + call.reg(v0));
        call.leave(v1, activeCount(a2));
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2 ? 1 : 0);
        call.leave64(s7, call.reg64(a1) & 0xff);
        if (call.reg64(v0) != 0)
            goto removed;
        call.leave(a0, 0);
        if (static_cast<int64_t>(call.reg64(v1)) <= 0)
            goto found;
        call.leave64(v0, call.read<uint8_t>(call.reg(a2) + 0x3938));
        call.leave(a1, call.reg(a2) + 0x3938);
        if (call.reg64(v0) == call.reg64(s7))
            goto found;
        call.move(a3, v1);
        call.leave(a0, call.reg(a0) + 1);
        goto find;
    }
    case kFind:
        goto find;
    case kMove:
        goto move;
    case kPed:
        goto ped;
    case kPointed:
        goto pointed;
    case kShut:
        goto shut;
    case kFreed:
        goto freed;
    default:
        return;
    }
find:
    // The group's entry in the active list (a0 its index).
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a3)) ? 1 : 0);
    {
        const bool more = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a1) + call.reg(a0));
        if (!more)
            goto found;
    }
    call.leave64(v1, call.read<uint8_t>(call.reg(v0)));
    if (call.reg64(v1) != call.reg64(s7))
    {
        call.leave(a0, call.reg(a0) + 1);
        if (call.checkpoint(32, kFind))
            return;
        goto find;
    }
found:
    call.leave(v1, call.reg(s6) + 0x8000);
    call.leave(v0, activeCount(v1) - 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    {
        const bool later = call.reg64(v0) != 0;
        call.leave(v0, 0xb938);
        if (!later)
            goto removed;
    }
    call.move(a1, v1);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.reg(v0) + call.reg(s6));
move:
    // The later entries moved down one.
    call.leave64(v0, call.read<uint8_t>(call.reg(v1) + 1));
    call.leave(a0, call.reg(a0) + 1);
    call.write<uint8_t>(call.reg(v1), static_cast<uint8_t>(call.reg(v0)));
    call.leave(v0, activeCount(a1) - 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kMove))
            return;
        goto move;
    }
removed:
    call.leave(v1, call.reg(s6) + 0x8000);
    call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(s7), 0x18));
    call.leave(v0, activeCount(v1));
    call.leave(a2, call.reg(v1) + call.reg(s7));
    call.leave(a1, 0xb754);
    call.leave(v0, call.reg(v0) - 1);
    call.write<uint32_t>(call.reg(v1) + 0x3934, call.reg(v0));
    call.leave(a0, call.reg(a0) + call.reg(a1));
    call.leave64(s3, call.read<uint8_t>(call.reg(a2) + 0x3740));
    call.leave(s4, call.reg(s6) + call.reg(a0));
    if (call.reg64(s3) == 0)
        goto done;
    call.leave(v0, 0x80d0);
    call.leave(s5, 0x38e38e39);
    call.leave(s2, call.reg(s6) + call.reg(v0));
    call.leave(fp, call.reg(s2) + 0x3600);
    call.leave64(a0, call.read<uint8_t>(call.reg(s4)));
ped:
    call.leave(s3, call.reg(s3) - 1);
    call.leave(s4, call.reg(s4) + 1);
    if (call.callGuest(8, kGetPedPointer, kPointed))
        return;
pointed:
    call.move(s1, v0);
    call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x88));
    call.move(a0, s0);
    if (call.callGuest(8, kShutdown, kShut))
        return;
shut:
    call.leave(s0, call.reg(s0) - call.reg(s2));
    call.leave64(v0, call.read<uint8_t>(call.reg(s2) + 0x3660));
    call.leave64(s0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(s0), call.reg(s5)));
    call.move(a0, s1);
    call.leave(v0, call.reg(v0) - 1);
    call.leave64(v1, call.reg64(v0) & 0xff);
    call.write<uint8_t>(call.reg(s2) + 0x3660, static_cast<uint8_t>(call.reg(v0)));
    call.leave(v1, call.reg(fp) + call.reg(v1));
    call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s0)) >> 4));
    call.write<uint8_t>(call.reg(v1), static_cast<uint8_t>(call.reg(s0)));
    if (call.callGuest(8, kFreePed, kFreed))
        return;
freed:
    if (call.reg64(s3) != 0)
    {
        call.leave64(a0, call.read<uint8_t>(call.reg(s4)));
        if (call.checkpoint(32, kPed))
            return;
        goto ped;
    }
done:
    {
        const uint32_t count = call.reg(s6) + 0xb740 + call.reg(s7);
        call.leave(v0, count);
        call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                              {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint8_t>(count, 0);
    }
}
TMB_RESUMES(0x10db38, 0x10dba0u, 0x10dbe0u, 0x10dc50u, 0x10dc5cu, 0x10dc6cu, 0x10dc98u);

TMB_WAITS(0x10db38);

// Pedestrian *PedWorldManager::stealPedFromOldGroup(int type): a pedestrian of the type taken from another active
// group: each active group but the last (the active list's bytes from this + 0xb938, count +0xb934) has its peds (count
// the byte at this + 0xb740 + group, ids from this + 0xb754 + group * 0x18) looked up (PedPimp::getPedPointer); the
// first whose type ((Pedestrian::getDbId - 3000) >> 3) matches and whose node's byte +0xe (ped + 4) is clear is shut
// down (AttractPed::shutdown on ped + 0x88), its AttractPed handed back to the free list (as deactivateGroup does), its
// id removed from the group's list (the later ids moved down, the count one less) and the pedestrian returned. None:
// 0. The frame keeps the type (sp), this + 0x8000 (sp + 4), this + 0xb6d0 (sp + 8), this + 0xb740 (sp + 0xc, 0x10,
// 0x14). s0 the active index, then the AttractPed; s1 the id, s2 the ped's index, s3 this + 0x80d0, s4 the ped, s5
// the group's count's address, s6 0x38e38e39, s7 the group, fp this.
TMB_ROUTINE(0x10d960, "stealPedFromOldGroup__15PedWorldManageri", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetPedPointer = 0x153678, kGetDbId = 0x10e0b8, kShutdown = 0x10b388, kGroup = 0x10d9c8, kPed = 0x10da20,
        kPointed = 0x10da28, kIdentified = 0x10da34, kShut = 0x10da64, kMove = 0x10dab0
    };
    constexpr uint32_t kFrame = 0xc0;
    const auto local = [&](uint32_t offset) { return call.read<uint32_t>(call.sp() + offset); };
    const auto lastGroups = [&] { // the active count less one (v0)
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3934) - 1);
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{fp, 0xa0}, {s0, 0x20}, {ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60},
                             {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
        call.leave(v0, 0x8000);
        call.move(fp, a0);
        call.leave(v1, call.reg(fp) + call.reg(v0));
        call.write<uint32_t>(call.sp(), call.reg(a1));
        lastGroups();
        call.leave(s0, 0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            goto none;
        call.write<uint32_t>(call.sp() + 4, call.reg(v1));
        call.leave(v0, call.reg(v1) + 0x3740);
        call.write<uint32_t>(call.sp() + 0x14, call.reg(v0));
        call.write<uint32_t>(call.sp() + 0xc, call.reg(v0));
        call.leave(v1, local(4));
        call.leave(a1, 0xb754);
        goto group;
    case kGroup:
        goto group;
    case kPed:
        goto ped;
    case kPointed:
        goto pointed;
    case kIdentified:
        goto identified;
    case kShut:
        goto shut;
    case kMove:
        goto move;
    default:
        return;
    }
group:
    call.leave(a0, local(0x14));
    call.leave(s2, 0);
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.leave64(s7, call.read<uint8_t>(call.reg(v0) + 0x3938));
    call.leave(v1, 0x18);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(s7), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s7));
    call.leave64(a0, call.read<uint8_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(s1, call.reg(fp) + call.reg(v1));
    if (call.reg64(a0) == 0)
        goto nextGroup;
    call.leave(v1, call.reg(fp) + 0xb740);
    call.leave(v0, 0x80d0);
    call.leave(s3, call.reg(fp) + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v1));
    call.leave(v0, call.reg(s3) + 0x3600);
    call.leave(v1, local(0xc));
    call.leave(s6, 0x38e38e39);
    call.write<uint32_t>(call.sp() + 8, call.reg(v0));
    call.leave(s5, call.reg(v1) + call.reg(s7));
ped:
    call.leave64(a0, call.read<uint8_t>(call.reg(s1)));
    if (call.callGuest(8, kGetPedPointer, kPointed))
        return;
pointed:
    call.move(s4, v0);
    call.move(a0, s4);
    if (call.callGuest(8, kGetDbId, kIdentified))
        return;
identified:
    call.leave(v0, call.reg(v0) + 0xfffff448u); // - 3000
    call.leave(a0, local(0));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 3));
    if (call.reg64(v0) != call.reg64(a0))
    {
        call.leave64(v0, call.read<uint8_t>(call.reg(s5)));
        goto nextPed;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 4));
    call.leave64(v1, call.read<uint8_t>(call.reg(v0) + 0xe));
    if (call.reg64(v1) != 0)
    {
        call.leave64(v0, call.read<uint8_t>(call.reg(s5)));
        goto nextPed;
    }
    call.leave(s0, call.read<uint32_t>(call.reg(s4) + 0x88));
    call.move(a0, s0);
    if (call.callGuest(8, kShutdown, kShut))
        return;
shut:
    call.leave64(v0, call.read<uint8_t>(call.reg(s3) + 0x3660));
    call.leave(s0, call.reg(s0) - call.reg(s3));
    call.leave64(s0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(s0), call.reg(s6)));
    call.leave(v0, call.reg(v0) - 1);
    call.write<uint8_t>(call.reg(s3) + 0x3660, static_cast<uint8_t>(call.reg(v0)));
    call.leave64(v1, call.reg64(v0) & 0xff);
    call.leave(v0, local(8));
    call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s0)) >> 4));
    call.leave(v1, call.reg(v0) + call.reg(v1));
    call.write<uint8_t>(call.reg(v1), static_cast<uint8_t>(call.reg(s0)));
    call.leave64(v0, call.read<uint8_t>(call.reg(s5)));
    call.leave(v0, call.reg(v0) - 1);
    call.leave64(v1, call.reg64(v0) & 0xff);
    call.leave(v1, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)) ? 1 : 0);
    call.write<uint8_t>(call.reg(s5), static_cast<uint8_t>(call.reg(v0)));
    if (call.reg64(v1) == 0)
        goto found;
    call.leave(a0, local(0x10));
    call.leave(v1, call.reg(a0) + call.reg(s7));
move:
    // The later ids moved down one.
    call.leave64(v0, call.read<uint8_t>(call.reg(s1) + 1));
    call.leave(s2, call.reg(s2) + 1);
    call.write<uint8_t>(call.reg(s1), static_cast<uint8_t>(call.reg(v0)));
    call.leave(s1, call.reg(s1) + 1);
    call.leave64(v0, call.read<uint8_t>(call.reg(v1)));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kMove))
            return;
        goto move;
    }
found:
    call.move(v0, s4);
    goto done;
nextPed:
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPed))
            return;
        goto ped;
    }
nextGroup:
    call.leave(v1, local(4));
    call.leave(s0, call.reg(s0) + 1);
    lastGroups();
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.leave(a1, 0xb754);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kGroup))
            return;
        goto group;
    }
none:
    call.leave(v0, 0);
done:
    call.close64(kFrame, {{ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50},
                          {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x10d960, 0x10d9c8u, 0x10da20u, 0x10da28u, 0x10da34u, 0x10da64u, 0x10dab0u);

TMB_WAITS(0x10d960);
