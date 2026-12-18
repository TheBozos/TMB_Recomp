// TMB decompilation: boss. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FinalBoss, the fields these routines use: +0x4 1 once (re)started, +0x8, +0x10 the state, +0x1c the health,
// +0x20 and +0x24 (a dying flag and its timer), +0x3c the shield hits, +0x40 and +0x50 two vectors, +0x90, +0x94,
// +0x9c an end-point node, +0xa0 a matrix, +0xe0 the boss's body (its position at +0x10, a matrix at +0x20, its
// angles at +0x60), +0xe4 the nearest distance found, +0xe8 the nearest vehicle, +0xf0 the attract point (an index),
// +0xf4 the one before, +0x100 the 8 attract points (0x30 bytes each: the point at +0, +0x10 the count of the next
// ones, +0x14 the next ones), +0x700 the helicopter sound, +0x9e4 the boss sound.

// void FinalBoss::AddEpNode(_hierhead *node): +0x9c = node.
TMB_ROUTINE(0x111f78, "AddEpNode__9FinalBossP9_hierhead", leaf, none)
{
    call.write<uint32_t>(call.arg(0) + 0x9c, call.arg(1));
}
TMB_WAITS(0x111f78);

// float FinalBoss::GetHeading(_fvector *from, _fvector *to): the heading from one point to the other on the ground
// plane: atan2f(to.x - from.x, to.y - from.y), the second argument replaced by the constant at 0x4f762c when it is
// 0, then bounded (boundFAngle, through sp).
TMB_ROUTINE(0x111a18, "GetHeading__9FinalBossP8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kTurned = 0x111a54, kBounded = 0x111a60
    };
    constexpr uint32_t kNotZero = 0x4f762c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        f[3] = 0;
        f[1] = call.read<uint32_t>(to);
        f[0] = call.read<uint32_t>(from + 4);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = call.read<uint32_t>(from);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (bozo::fcond(ctx))
            f[13] = call.read<uint32_t>(kNotZero);
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        call.write<uint32_t>(call.sp(), f[0]);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = call.read<uint32_t>(call.sp());
        call.close64(0x20, {{ra, 0x10}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x111a18, 0x111a54u, 0x111a60u);
TMB_WAITS(0x111a18);

// void FinalBoss::GetClosestAttractPt(void): +0xf0 the attract point (of the 8 at +0x100) nearest the body's
// position (mathfManhatDist). s0 this, s1 the point, s2 its index; f20 the nearest distance.
TMB_ROUTINE(0x111980, "GetClosestAttractPt__9FinalBoss", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kFirstMeasured = 0x1119b4, kNextPoint = 0x1119c0, kMeasured = 0x1119d0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // a0 the body's position.
    const auto position = [&] {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xe0));
        call.leave(a0, call.reg(a0) + 0x10);
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(s2, 1);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        call.move(s0, a0);
        call.leave(a1, call.reg(s0) + 0x100);
        call.leave(s1, call.reg(s0) + 0x130);
        position();
        if (call.callGuest(8, kManhatDist, kFirstMeasured))
            return;
        at = kFirstMeasured;
    }
    if (at == kFirstMeasured)
    {
        call.write<uint32_t>(call.reg(s0) + 0xf0, 0);
        f[20] = f[0];
        at = kNextPoint;
    }
    for (;;)
    {
        if (at == kNextPoint)
        {
            position();
            call.move(a1, s1);
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
        }
        else if (at != kMeasured)
            return;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(call.reg(s0) + 0xf0, call.reg(s2));
            f[20] = f[0];
        }
        call.leave(s2, call.reg(s2) + 1);
        const bool more = static_cast<int32_t>(call.reg(s2)) < 8;
        call.leave(v0, more);
        call.leave(s1, call.reg(s1) + 0x30);
        if (!more)
            break;
        if (call.checkpoint(32, kNextPoint))
            return;
        at = kNextPoint;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x111980, 0x1119b4u, 0x1119c0u, 0x1119d0u);

// void FinalBoss::GetClosestPlayer(void): +0xe8 the player's vehicle (game + 0x1b28b0, game + 0x1b3db8 of them)
// nearest the body (mathfManhatDist to the vehicle's +0x1d0), +0xe4 its distance (from the constant at 0x4f7628).
// s0 the vehicle, s1 this, s2 the player, s3 the count, s4 0x1b0000.
TMB_ROUTINE(0x1117c0, "GetClosestPlayer__9FinalBoss", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kNextPlayer = 0x111808, kMeasured = 0x111828
    };
    constexpr uint32_t kFar = 0x4f7628;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x60, {{s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s0, 0}, {s3, 0x30}});
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(v0, call.reg(v1) + 0x1b0000);
        call.move(s1, a0);
        call.leave(s2, 0);
        f[0] = call.read<uint32_t>(kFar);
        call.leave(s3, call.read<uint32_t>(call.reg(v0) + 0x3db8));
        call.write<uint32_t>(call.reg(s1) + 0xe4, f[0]);
        if (static_cast<int32_t>(call.reg(s3)) <= 0)
            return finish();
        call.leave(s4, 0x1b0000);
        at = kNextPlayer;
    }
    for (;;)
    {
        if (at == kNextPlayer)
        {
            call.leave(v1, call.reg(v1) + call.reg(s4));
            call.leave(v0, call.reg(s2) << 2);
            call.leave(v1, call.reg(v1) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0xe0));
            call.leave(s0, call.read<uint32_t>(call.reg(v1) + 0x28b0));
            call.leave(a0, call.reg(a0) + 0x10);
            call.leave(a1, call.reg(s0) + 0x1d0);
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
        }
        else if (at != kMeasured)
            return;
        const uint32_t self = call.reg(s1);
        f[1] = call.read<uint32_t>(self + 0xe4);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(s2, call.reg(s2) + 1);
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(self + 0xe4, f[0]);
            call.write<uint32_t>(self + 0xe8, call.reg(s0));
        }
        const bool more = static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(s3));
        call.leave(v0, more);
        call.leave(v1, call.read<uint32_t>(sym::game));
        if (!more)
            return finish();
        if (call.checkpoint(32, kNextPlayer))
            return;
        at = kNextPlayer;
    }
}
TMB_RESUMES(0x1117c0, 0x111808u, 0x111828u);
TMB_WAITS(0x1117c0);

// void FinalBoss::InitBossBefore(void): the boss's first state: +0x4 1, +0x10 2, the health +0x1c and +0x18 from
// BLACK_RAZOR_INITIAL_HEALTH, +0x8, +0x20 to +0x34 and +0x3c cleared, +0x40 (0, 0, 0) and +0x50 (0, 0.5, 0)
// (mathfSetFVector), +0xf0 0, +0xf4 -1, +0xe4, +0x90 and +0x94 0.0, +0xe8, +0x9c and +0xe0 cleared; firstField 1.
// s0 this, s1 1; f20 0.
TMB_ROUTINE(0x10f1c0, "InitBossBefore__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kFirstSet = 0x10f22c, kSecondSet = 0x10f244
    };
    constexpr uint32_t kHalf = 0x3f000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, call.read<uint32_t>(sym::BLACK_RAZOR_INITIAL_HEALTH));
        call.leave(v1, 2);
        call.leave(s1, 1);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(a0, self + 0x40);
        f[20] = 0;
        call.write<uint32_t>(self + 0x4, 1);
        call.write<uint32_t>(self + 0x8, 0);
        f[12] = f[20];
        call.write<uint32_t>(self + 0x20, 0);
        f[13] = f[20];
        call.write<uint32_t>(self + 0x24, 0);
        f[14] = f[20];
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x2c, 0);
        call.write<uint32_t>(self + 0x30, 0);
        call.write<uint32_t>(self + 0x34, 0);
        call.write<uint32_t>(self + 0x3c, 0);
        call.write<uint32_t>(self + 0x1c, call.reg(v0));
        call.write<uint32_t>(self + 0x10, 2);
        call.write<uint32_t>(self + 0x18, call.reg(v0));
        if (call.callGuest(8, kSetFVector, kFirstSet))
            return;
        [[fallthrough]];
    }
    case kFirstSet:
        call.leave(at, kHalf);
        f[13] = kHalf;
        call.leave(a0, call.reg(s0) + 0x50);
        f[12] = f[20];
        f[14] = f[20];
        if (call.callGuest(8, kSetFVector, kSecondSet))
            return;
        [[fallthrough]];
    case kSecondSet:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v0, 0xffffffffu);
        call.write<uint32_t>(self + 0xf0, 0);
        call.write<uint32_t>(self + 0xf4, 0xffffffffu);
        call.write<uint32_t>(self + 0xe4, f[20]);
        call.write<uint32_t>(self + 0x90, f[20]);
        call.write<uint32_t>(self + 0x94, f[20]);
        call.write<uint32_t>(self + 0xe8, 0);
        call.write<uint32_t>(sym::firstField, call.reg(s1));
        call.write<uint32_t>(self + 0x9c, 0);
        call.write<uint32_t>(self + 0xe0, 0);
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        break;
    }
    default:
        break;
    }
}
TMB_RESUMES(0x10f1c0, 0x10f22cu, 0x10f244u);

// void FinalBoss::RegenBoss(void): the boss starts over: +0x4 1, +0x1c (the health) 3, +0x20 to +0x2c cleared,
// +0xf4 -1; a random attract point (mathfRand(0, 7)) in +0xf0, the body moved there (mathfCopyVector), the next one
// chosen (GetNextAttractPt); +0x50, the body's angles (+0x60) and +0x40 zeroed (mathfSetFVector), the body's matrix
// (+0x20) and +0xa0 made from those angles (mathfRotMatrixRPH); the body's byte +0xc set to 1. s0 this, s1 1;
// f20 0.
TMB_ROUTINE(0x111e80, "RegenBoss__9FinalBoss", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kCopyVector = 0x1daf88, kGetNextAttractPt = 0x111870, kSetFVector = 0x1dc008,
        kRotMatrixRPH = 0x1db230,
        kChosen = 0x111ecc, kMoved = 0x111ef0, kNext = 0x111ef8, kZeroed50 = 0x111f0c, kZeroedAngles = 0x111f24,
        kZeroed40 = 0x111f38, kBodyTurned = 0x111f48, kTurned = 0x111f58
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto zero = [&] {
        f[12] = f[20];
        f[13] = f[20];
        f[14] = f[20];
    };
    const auto body = [&] { return call.read<uint32_t>(call.reg(s0) + 0xe0); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v1, 3);
        call.leave(v0, 0xffffffffu);
        call.leave(s1, 1);
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.leave(a0, 0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x4, 1);
        call.leave(a1, 7);
        call.write<uint32_t>(self + 0x20, 0);
        call.write<uint32_t>(self + 0x24, 0);
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x2c, 0);
        call.write<uint32_t>(self + 0x1c, 3);
        call.write<uint32_t>(self + 0xf4, 0xffffffffu);
        if (call.callGuest(8, kRand, kChosen))
            return;
        [[fallthrough]];
    }
    case kChosen:
    {
        const uint32_t self = call.reg(s0);
        f[20] = 0;
        call.leave(a0, body());
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x30));
        call.write<uint32_t>(self + 0xf0, call.reg(v0));
        call.leave(a0, call.reg(a0) + 0x10);
        call.leave(a1, call.reg(a1) + 0x100);
        call.leave(a1, self + call.reg(a1));
        if (call.callGuest(8, kCopyVector, kMoved))
            return;
        [[fallthrough]];
    }
    case kMoved:
        call.move(a0, s0);
        if (call.callGuest(8, kGetNextAttractPt, kNext))
            return;
        [[fallthrough]];
    case kNext:
        call.leave(a0, call.reg(s0) + 0x50);
        zero();
        if (call.callGuest(8, kSetFVector, kZeroed50))
            return;
        [[fallthrough]];
    case kZeroed50:
        call.leave(a0, body());
        zero();
        call.leave(a0, call.reg(a0) + 0x60);
        if (call.callGuest(8, kSetFVector, kZeroedAngles))
            return;
        [[fallthrough]];
    case kZeroedAngles:
        call.leave(a0, call.reg(s0) + 0x40);
        zero();
        if (call.callGuest(8, kSetFVector, kZeroed40))
            return;
        [[fallthrough]];
    case kZeroed40:
        call.leave(a0, body());
        call.leave(a1, call.reg(a0) + 0x60);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kBodyTurned))
            return;
        [[fallthrough]];
    case kBodyTurned:
        call.leave(a1, body());
        call.leave(a0, call.reg(s0) + 0xa0);
        call.leave(a1, call.reg(a1) + 0x60);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(v0, body());
        call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(s1)));
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x111e80, 0x111eccu, 0x111ef0u, 0x111ef8u, 0x111f0cu, 0x111f24u, 0x111f38u, 0x111f48u, 0x111f58u);
TMB_WAITS(0x111e80);

// void FinalBoss::GetNextAttractPt(void): the attract point after +0xf0 (its record s1 = this + 0x100 + 0x30 *
// index), the old one kept in +0xf4. In states 2 and 3 (+0x10): point 8 and +0x8 1. A point with no next ones
// (+0x10 0) starts the boss over (RegenBoss, a tail call); with one, its first (+0x14); with two, the first unless
// it is where the boss came from, else the second (+0x18); with more, a random one (mathfRand(0, count - 1)), the
// one after it (wrapping) when the random one is where the boss came from. s0 this, s1 the point's record.
TMB_ROUTINE(0x111870, "GetNextAttractPt__9FinalBoss", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kRegenBoss = 0x111e80, kChosen = 0x111924
    };
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v1, 0x30);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(a0, call.read<uint32_t>(self + 0xf0));
        call.leave(v0, call.read<uint32_t>(self + 0x10));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
        call.leave(v0, call.reg(v0) - 2);
        const bool ending = call.reg(v0) < 2;
        call.leave(v0, ending);
        call.leave(v1, call.reg(v1) + 0x100);
        call.leave(s1, self + call.reg(v1));
        if (ending)
        {
            call.leave(v1, 1);
            call.leave(v0, 8);
            call.write<uint32_t>(self + 0xf0, 8);
            call.write<uint32_t>(self + 0x8, 1);
            return finish();
        }
        const uint32_t point = call.reg(s1);
        call.leave(a1, call.read<uint32_t>(point + 0x10));
        call.leave(v0, 1);
        if (call.reg64(a1) == 0)
        {
            call.move(a0, s0);
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            call.jumpGuest(kRegenBoss);
            return;
        }
        const uint32_t count = call.reg(a1);
        call.leave(v0, 2);
        if (count == 1 || count == 2)
        {
            bool first = true;
            if (count == 2)
            {
                call.leave(v1, call.read<uint32_t>(self + 0xf4));
                call.leave(v0, call.read<uint32_t>(point + 0x14));
                first = call.reg64(v1) != call.reg64(v0);
            }
            call.write<uint32_t>(self + 0xf4, call.reg(a0));
            call.leave(v0, call.read<uint32_t>(point + (first ? 0x14 : 0x18)));
            call.write<uint32_t>(self + 0xf0, call.reg(v0));
            return finish();
        }
        call.leave(a1, count - 1);
        call.leave(a0, 0);
        if (call.callGuest(8, kRand, kChosen))
            return;
    }
    else if (call.from != kChosen)
        return;
    const uint32_t self = call.reg(s0);
    call.move(a1, v0);
    call.leave(a3, call.reg(s1) + 0x14);
    call.leave(a2, call.reg(a1) << 2);
    call.leave(v0, call.read<uint32_t>(self + 0xf4));
    call.leave(v1, call.reg(a3) + call.reg(a2));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    if (call.reg64(a0) == call.reg64(v0))
    {
        // Where the boss came from: the next one, wrapping to the first.
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x10));
        call.leave(a1, call.reg(a1) + 1);
        const bool inside = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, inside);
        if (!inside)
            call.leave(a1, 0);
        call.leave(a2, call.reg(a1) << 2);
    }
    call.leave(v0, call.read<uint32_t>(self + 0xf0));
    call.leave(a0, call.reg(a3) + call.reg(a2));
    call.write<uint32_t>(self + 0xf4, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.write<uint32_t>(self + 0xf0, call.reg(v1));
    finish();
}
TMB_RESUMES(0x111870, 0x111924u);
TMB_WAITS(0x111870);

// void FinalBoss::TakeHit(_fvector *where, int damage, int how): nothing once dead (+0x1c, the health, at 0 or less).
// While the shield holds (+0x3c, its hits, under 3): a hit of 0x29a or 0x3e8 counts (+0x3c + 1): the first and second
// set the force field's state 4 then 7 (forceFieldSetState) with message 0xdb (TheGame::AddMessage(game, 0xdb, 1, 0,
// 1)) and the damaged-shield sound; the third switches it off (state 0, message 0xdc, +0x10 3, the kill-shield sound,
// strafingSpeed from the constant at 0x4f7630); then the force field (game + 0x150560) takes the hit
// (forceFieldTakeHit). Any other hit: the force field takes it, the hit-shield sound. With the shield down, a hit of
// 0x29a does nothing; any other takes the damage off the health, shown on the vehicle named 0x200
// (TheGame::GetVehicleFromName(game, 0x200, 0): its +0x3f4 the health as a float; its destructible +0x2068 hit, when
// it has one: Destructible::VehicleTakeHit(where, health, how, 0, body position, body angles)); at 0 the boss dies
// (+0x20 1, +0x24 0, the helicopter sound ended, rtReturnToShell(0, 0xf0)). The sounds are the boss sound's (+0x9e4),
// at the body's position. s0 this, s1 the damage (then the hits), s2 how, s3 where.
TMB_ROUTINE(0x111a70, "TakeHit__9FinalBossP8_fvectorii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        ra = 31
    };
    enum : uint32_t
    {
        kSetState = 0x12d030, kAddMessage = 0x112358, kDamagedShieldSound = 0x171e28, kKillShieldSound = 0x171c30,
        kHitShieldSound = 0x171d08, kForceFieldTakeHit = 0x12d038, kGetVehicleFromName = 0x130e48,
        kVehicleTakeHit = 0x125430, kTerminateHelicopterSound = 0x178840, kReturnToShell = 0x15bb58,
        // Labels.
        kStateSet = 0x111af0, kMessaged = 0x111b08, kDamagedSounded = 0x111b18, kOffSet = 0x111b30,
        kOffMessaged = 0x111b48, kKillSounded = 0x111b5c, kShieldHit = 0x111b7c, kHitTaken = 0x111b98,
        kHitSounded = 0x111ba8, kVehicleFound = 0x111bc4, kDamaged = 0x111c04, kSilenced = 0x111c24,
        kReturned = 0x111c30,
        kToForceField = 1 // not a label: where the force field takes the hit
    };
    constexpr uint32_t kStrafingSpeed = 0x4f7630, kForceField = 0x150560;
    constexpr uint32_t kSpecial = 0x29a, kSpecial2 = 0x3e8;
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto game = [&] { return call.read<uint32_t>(sym::game); };
    // a0 the boss sound, a1 the body's position.
    const auto soundAtBody = [&] {
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xe0));
        call.leave(a0, call.reg(s0) + 0x9e4);
        call.leave(a1, call.reg(a1) + 0x10);
    };
    // TheGame::AddMessage(game, message, 1, 0, 1).
    const auto message = [&](uint32_t id) {
        call.leave(a0, game());
        call.leave(a1, id);
        call.leave(a2, 1);
        call.leave(a3, 0);
        call.leave(t0, 1);
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a1);
        call.move(s2, a3);
        call.move(s0, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
        call.move(s1, a2);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return finish();
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3c));
        const bool shield = static_cast<int32_t>(call.reg(v1)) < 3;
        call.leave(v0, kSpecial);
        if (!shield)
        {
            const bool special = call.reg64(s1) == call.reg64(v0);
            call.leave(a0, game());
            if (special)
                return finish();
            call.leave(a1, 0x200);
            call.leave(a2, 0);
            if (call.callGuest(8, kGetVehicleFromName, kVehicleFound))
                return;
            at = kVehicleFound;
        }
        else
        {
            bool counts = call.reg64(s1) == call.reg64(v0);
            call.leave(v0, kSpecial2);
            if (!counts)
            {
                counts = call.reg64(s1) == call.reg64(v0);
                call.leave(v0, game());
            }
            if (!counts)
            {
                // Any other hit on the shield.
                call.leave(v1, kForceField);
                call.leave(v0, call.reg(v0) + call.reg(v1));
                call.leave(a0, call.read<uint32_t>(call.reg(v0)));
                if (call.callGuest(8, kForceFieldTakeHit, kHitTaken))
                    return;
                at = kHitTaken;
            }
            else
            {
                call.leave(s1, call.reg(v1) + 1);
                call.leave(v0, 1);
                call.write<uint32_t>(call.reg(s0) + 0x3c, call.reg(s1));
                const uint32_t hits = call.reg(s1);
                if (hits == 1 || hits == 2)
                {
                    if (hits == 2)
                        call.leave(v0, 2);
                    call.leave(a0, hits == 1 ? 4 : 7);
                    if (call.callGuest(8, kSetState, kStateSet))
                        return;
                    at = kStateSet;
                }
                else
                {
                    call.leave(v0, 2);
                    call.leave(v0, 3);
                    const bool off = call.reg64(s1) == call.reg64(v0);
                    call.leave(v1, game());
                    if (off)
                    {
                        call.leave(a0, 0);
                        if (call.callGuest(8, kSetState, kOffSet))
                            return;
                        at = kOffSet;
                    }
                    else
                        at = kToForceField; // v1 game
                }
            }
        }
    }
    switch (at)
    {
    case kToForceField:
        break;
    case kStateSet:
        message(0xdb);
        if (call.callGuest(8, kAddMessage, kMessaged))
            return;
        [[fallthrough]];
    case kMessaged:
        soundAtBody();
        if (call.callGuest(8, kDamagedShieldSound, kDamagedSounded))
            return;
        [[fallthrough]];
    case kDamagedSounded:
        call.leave(v1, game());
        at = kToForceField;
        break;
    case kOffSet:
        message(0xdc);
        if (call.callGuest(8, kAddMessage, kOffMessaged))
            return;
        [[fallthrough]];
    case kOffMessaged:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xe0));
        call.leave(a0, call.reg(s0) + 0x9e4);
        call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(s1));
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, kKillShieldSound, kKillSounded))
            return;
        [[fallthrough]];
    case kKillSounded:
        f[0] = call.read<uint32_t>(kStrafingSpeed);
        call.write<uint32_t>(sym::strafingSpeed, f[0]);
        call.leave(v1, game());
        at = kToForceField;
        break;
    case kHitTaken:
        soundAtBody();
        if (call.callGuest(8, kHitShieldSound, kHitSounded))
            return;
        [[fallthrough]];
    case kHitSounded:
    case kShieldHit:
    case kReturned:
        return finish();
    case kVehicleFound:
    {
        // v0 the vehicle.
        const uint32_t self = call.reg(s0), vehicle = call.reg(v0);
        call.leave(v1, call.read<uint32_t>(self + 0x1c));
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2068));
        call.leave(a2, call.reg(v1) - call.reg(s1));
        f[0] = bozo::ps2f::fromInt(call.reg(a2));
        call.write<uint32_t>(self + 0x1c, call.reg(a2));
        call.write<uint32_t>(vehicle + 0x3f4, f[0]);
        if (call.reg64(a0) != 0)
        {
            call.leave(t1, call.read<uint32_t>(self + 0xe0));
            call.move(a1, s3);
            call.move(a3, s2);
            call.leave(t0, 0);
            call.leave(t2, call.reg(t1) + 0x60);
            call.leave(t1, call.reg(t1) + 0x10);
            if (call.callGuest(8, kVehicleTakeHit, kDamaged))
                return;
        }
    }
        [[fallthrough]];
    case kDamaged:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
        if (static_cast<int32_t>(call.reg(v0)) > 0)
            return finish();
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0) + 0x24, 0);
        call.write<uint32_t>(call.reg(s0) + 0x20, 1);
        call.leave(a0, call.reg(s0) + 0x700);
        if (call.callGuest(8, kTerminateHelicopterSound, kSilenced))
            return;
        [[fallthrough]];
    case kSilenced:
        call.leave(a0, 0);
        call.leave(a1, 0xf0);
        if (call.callGuest(8, kReturnToShell, kReturned))
            return;
        return finish();
    default:
        return;
    }
    // kToForceField: the force field (game + 0x150560, v1 game) takes the hit.
    call.leave(v0, kForceField);
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    if (call.callGuest(8, kForceFieldTakeHit, kShieldHit))
        return;
    finish();
}
TMB_RESUMES(0x111a70, 0x111af0u, 0x111b08u, 0x111b18u, 0x111b30u, 0x111b48u, 0x111b5cu, 0x111b7cu, 0x111b98u, 0x111ba8u, 0x111bc4u, 0x111c04u, 0x111c24u, 0x111c30u);
TMB_WAITS(0x111a70);

// void FinalBoss::UpdateDeath(void): the boss's fall, one frame: +0x24 counts the frames; at 120 the body is hidden
// (its byte +0xc cleared). Before that the body drops (its z, +0x18, less the constant at 0x4f7634) and turns (its
// +0x68 plus the one at 0x4f7638; mathfRotMatrixRPH into its matrix +0x20), moves by +0x50 turned by +0xa0 (the
// routine at 0x1da298 into sp; mathfAddVector), and, below the ground (hdHatTest under 0), +0x24 jumps to 120. One
// frame in 15 (mathfRand(0, 15) at 0): four particle effects (particleCreateFx, kinds 0x17, 3, 8, 0x35, each sized
// mathfRandf(8, 15)) around a point near the body (x +-150, y +-50, z +8..15: mathfRandf), and an explosion sound
// (playDestructibleSound(body position, 0, mathfRand(0, 20) + 3, 0xfa, 0x578)). s0 this; f20 15, f21 8, f22 0.
TMB_ROUTINE(0x111c50, "UpdateDeath__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRotMatrixRPH = 0x1db230, kApply = 0x1da298, kAddVector = 0x1daef0, kHatTest = 0x1cec90, kRand = 0x1dc248,
        kRandf = 0x1dc1d0, kCreateFx = 0x1e6610, kDestructibleSound = 0x185f90,
        // Labels.
        kTurned = 0x111cb4, kApplied = 0x111cc4, kMoved = 0x111cd8, kTested = 0x111cec, kDiced = 0x111d0c,
        kSize = 0x111d34, kX = 0x111d60, kY = 0x111d84, kZ = 0x111da0, kFx1 = 0x111db8, kSize2 = 0x111dc4,
        kFx2 = 0x111ddc, kSize3 = 0x111de8, kFx3 = 0x111e00, kSize4 = 0x111e0c, kFx4 = 0x111e24,
        kSoundDiced = 0x111e38, kSounded = 0x111e50
    };
    constexpr uint32_t kDrop = 0x4f7634, kTurn = 0x4f7638;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        const uint32_t sp = call.sp();
        f[22] = call.read<uint32_t>(sp + 0x40);
        f[21] = call.read<uint32_t>(sp + 0x38);
        f[20] = call.read<uint32_t>(sp + 0x30);
        call.close64(0x50, {{ra, 0x20}, {s0, 0x10}});
    };
    const auto body = [&] { return call.read<uint32_t>(call.reg(s0) + 0xe0); };
    // mathfRandf(lo, hi), the bounds' bits through at.
    const auto bounds = [&](uint32_t lo, uint32_t hi) {
        call.leave(at, lo);
        f[12] = lo;
        call.leave(at, hi);
        f[13] = hi;
    };
    // particleCreateFx(sp, kind, size in f0, 0, f22).
    const auto fx = [&](uint32_t kind) {
        f[12] = f[0];
        call.leave(a0, call.sp());
        call.leave(a1, kind);
        call.leave(a2, 0);
        f[13] = f[22];
    };
    // A random size (8 to 15) for the next effect.
    const auto size = [&] {
        f[12] = f[21];
        f[13] = f[20];
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + 0x40, f[22]);
        call.write<uint32_t>(sp + 0x38, f[21]);
        call.write<uint32_t>(sp + 0x30, f[20]);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x24) + 1);
        const bool falling = static_cast<int32_t>(call.reg(v0)) < 120;
        call.leave(v1, falling);
        call.write<uint32_t>(self + 0x24, call.reg(v0));
        if (!falling)
        {
            call.leave(v0, body());
            call.write<uint8_t>(call.reg(v0) + 0xc, 0);
            return finish();
        }
        call.leave(v0, body());
        const uint32_t b = call.reg(v0);
        f[3] = call.read<uint32_t>(kDrop);
        f[1] = call.read<uint32_t>(b + 0x18);
        call.leave(a1, b + 0x60);
        f[0] = call.read<uint32_t>(b + 0x68);
        call.leave(a0, b + 0x20);
        f[2] = call.read<uint32_t>(kTurn);
        f[1] = bozo::fsub(ctx, f[1], f[3]);
        f[22] = 0;
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        call.write<uint32_t>(b + 0x18, f[1]);
        call.write<uint32_t>(b + 0x68, f[0]);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        call.leave(a0, call.reg(s0) + 0xa0);
        call.leave(a1, call.reg(s0) + 0x50);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kApply, kApplied))
            return;
        [[fallthrough]];
    case kApplied:
        call.leave(a0, body() + 0x10);
        call.leave(a2, call.sp());
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kMoved))
            return;
        [[fallthrough]];
    case kMoved:
        call.leave(a0, body() + 0x10);
        call.leave(a1, call.sp());
        call.leave(a2, 0);
        if (call.callGuest(8, kHatTest, kTested))
            return;
        [[fallthrough]];
    case kTested:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
        call.leave(v0, 0x78);
        if (bozo::fcond(ctx))
            call.write<uint32_t>(call.reg(s0) + 0x24, 0x78);
        call.leave(a0, 0);
        call.leave(a1, 0xf);
        if (call.callGuest(8, kRand, kDiced))
            return;
        [[fallthrough]];
    case kDiced:
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
        if (call.reg64(v0) != 0)
            return finish();
        bounds(0xc2820000, 0x42820000); // -65, 65
        call.leave(at, 0x41000000);
        f[21] = 0x41000000; // 8
        if (call.callGuest(8, kRandf, kSize))
            return;
        [[fallthrough]];
    case kSize:
        call.leave(at, 0x41700000);
        f[20] = 0x41700000; // 15
        call.leave(v0, body());
        call.leave(at, 0xc3160000); // -150
        f[12] = 0xc3160000;
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x10);
        call.leave(at, 0x43160000); // 150
        f[13] = 0x43160000;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(call.sp(), f[1]);
        if (call.callGuest(8, kRandf, kX))
            return;
        [[fallthrough]];
    case kX:
        call.leave(v0, body());
        call.leave(at, 0xc2480000); // -50
        f[12] = 0xc2480000;
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x14);
        call.leave(at, 0x42480000); // 50
        f[13] = 0x42480000;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        if (call.callGuest(8, kRandf, kY))
            return;
        [[fallthrough]];
    case kY:
        call.leave(v0, body());
        size();
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(call.sp() + 8, f[1]);
        if (call.callGuest(8, kRandf, kZ))
            return;
        [[fallthrough]];
    case kZ:
        fx(0x17);
        if (call.callGuest(8, kCreateFx, kFx1))
            return;
        [[fallthrough]];
    case kFx1:
        size();
        if (call.callGuest(8, kRandf, kSize2))
            return;
        [[fallthrough]];
    case kSize2:
        fx(3);
        if (call.callGuest(8, kCreateFx, kFx2))
            return;
        [[fallthrough]];
    case kFx2:
        size();
        if (call.callGuest(8, kRandf, kSize3))
            return;
        [[fallthrough]];
    case kSize3:
        fx(8);
        if (call.callGuest(8, kCreateFx, kFx3))
            return;
        [[fallthrough]];
    case kFx3:
        size();
        if (call.callGuest(8, kRandf, kSize4))
            return;
        [[fallthrough]];
    case kSize4:
        fx(0x35);
        if (call.callGuest(8, kCreateFx, kFx4))
            return;
        [[fallthrough]];
    case kFx4:
        call.leave(s0, body());
        call.leave(a0, 0);
        call.leave(a1, 0x14);
        call.leave(s0, call.reg(s0) + 0x10); // the body's position (s0 is put back at the end)
        if (call.callGuest(8, kRand, kSoundDiced))
            return;
        [[fallthrough]];
    case kSoundDiced:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 3);
        call.leave(a1, 0);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kDestructibleSound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
        finish();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x111c50, 0x111cb4u, 0x111cc4u, 0x111cd8u, 0x111cecu, 0x111d0cu, 0x111d34u, 0x111d60u, 0x111d84u, 0x111da0u, 0x111db8u, 0x111dc4u, 0x111ddcu, 0x111de8u, 0x111e00u, 0x111e0cu, 0x111e24u, 0x111e38u, 0x111e50u);
TMB_WAITS(0x111c50);

// void FinalBoss::UpdateRot(float heading): turns the body (its angles +0x60: pitch, +0x64 roll, +0x68 heading)
// toward a heading. The matrix +0xa0 from the body's heading (mathfRotMatrixH); the turn left (heading less the
// body's, bounded by boundFAngle, at sp). The roll eases (smoothEasyIn(roll, target, rate, the constant at 0x4f75cc))
// toward rollWhenHover (or, flying: +0x54 past the constant at 0x4f759c, rollWhenFly) when the turn is past a mark,
// negated for a turn the other way, else toward 0. In states 4, 6 and 7 (+0x8) the pitch stays; otherwise it eases
// toward pitchWhenHover, pitchWhenAcc, pitchWhenFly (+0xc 0, 1, 2), the constant at 0x4f75dc (4) or pitchWhenRising.
// Then the body's matrix (+0x20) from its angles (mathfRotMatrixRPH). s0 this; f20 the heading, then the turn.
TMB_ROUTINE(0x111340, "UpdateRot__9FinalBossf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRotMatrixH = 0x1db120, kBoundFAngle = 0x1bffc8, kSmoothEasyIn = 0x1ee1c8, kRotMatrixRPH = 0x1db230,
        kTurned = 0x111368, kBounded = 0x111380, kRolled = 0x11148c, kPitched = 0x111524, kDone = 0x111538
    };
    // The constants (0x4fee70 + the instruction's offset).
    constexpr uint32_t kFlying = 0x4f759c, kHoverTurnLeft = 0x4f75a0, kHoverRollRate = 0x4f75a4,
                       kHoverLevelRateLeft = 0x4f75a8, kHoverTurnRight = 0x4f75ac, kHoverRollRateRight = 0x4f75b0,
                       kHoverLevelRateRight = 0x4f75b4, kFlyTurnLeft = 0x4f75b8, kFlyRollRate = 0x4f75bc,
                       kFlyTurnRight = 0x4f75c0, kFlyRollRateRight = 0x4f75c4, kFlyLevelRate = 0x4f75c8,
                       kRollEase = 0x4f75cc, kPitchRateHover = 0x4f75d0, kPitchRateAcc = 0x4f75d4,
                       kPitchRateFly = 0x4f75d8, kPitchOther = 0x4f75dc, kPitchRateOther = 0x4f75e0,
                       kPitchEase = 0x4f75e4;
    constexpr uint32_t kSign = 0x80000000u;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto body = [&] { return call.read<uint32_t>(call.reg(s0) + 0xe0); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(s0, a0);
        f[20] = f[12];
        call.leave(a0, call.reg(s0) + 0xa0);
        call.leave(v0, body());
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x68);
        if (call.callGuest(8, kRotMatrixH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(v0, body());
        call.leave(a0, call.sp());
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        call.write<uint32_t>(call.sp(), f[20]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        // The roll: f12 the body's, f13 the target (0 unless the turn is past a mark), f14 the rate.
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x54);
        f[0] = call.read<uint32_t>(kFlying);
        const bool hovering = less(f[1], f[0]);
        f[1] = call.read<uint32_t>(call.sp()); // the turn
        f[13] = 0;
        bool set = false; // f12 already read
        if (hovering)
        {
            if (less(f[13], f[1]))
            {
                f[0] = call.read<uint32_t>(kHoverTurnLeft);
                if (less(f[0], f[1]))
                {
                    call.leave(v0, body());
                    f[13] = call.read<uint32_t>(sym::rollWhenHover);
                    f[14] = call.read<uint32_t>(kHoverRollRate);
                    f[12] = call.read<uint32_t>(call.reg(v0) + 0x64);
                    set = true;
                }
                else
                {
                    f[14] = call.read<uint32_t>(kHoverLevelRateLeft);
                    call.leave(v0, body());
                }
            }
            else
            {
                f[0] = call.read<uint32_t>(kHoverTurnRight);
                if (less(f[1], f[0]))
                {
                    f[13] = call.read<uint32_t>(sym::rollWhenHover);
                    call.leave(v0, body());
                    f[14] = call.read<uint32_t>(kHoverRollRateRight);
                    f[13] ^= kSign;
                }
                else
                {
                    f[14] = call.read<uint32_t>(kHoverLevelRateRight);
                    call.leave(v0, body());
                }
            }
        }
        else
        {
            const bool left = less(f[13], f[1]);
            f[0] = call.read<uint32_t>(left ? kFlyTurnLeft : kFlyTurnRight);
            const bool past = left ? less(f[0], f[1]) : less(f[1], f[0]);
            call.leave(v0, body());
            if (!past)
                f[14] = call.read<uint32_t>(kFlyLevelRate);
            else if (left)
            {
                f[13] = call.read<uint32_t>(sym::rollWhenFly);
                f[14] = call.read<uint32_t>(kFlyRollRate);
                f[12] = call.read<uint32_t>(call.reg(v0) + 0x64);
                set = true;
            }
            else
            {
                f[13] = call.read<uint32_t>(sym::rollWhenFly);
                f[14] = call.read<uint32_t>(kFlyRollRateRight);
                f[13] ^= kSign;
            }
        }
        if (!set)
            f[12] = call.read<uint32_t>(call.reg(v0) + 0x64);
        f[15] = call.read<uint32_t>(kRollEase);
        if (call.callGuest(8, kSmoothEasyIn, kRolled))
            return;
    }
        [[fallthrough]];
    case kRolled:
    {
        call.leave(a0, body());
        const uint32_t b = call.reg(a0);
        call.write<uint32_t>(b + 0x64, f[0]);
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x8));
        call.leave(a1, 4);
        const uint32_t state = call.reg(v1);
        if (state == 4 || state == 6 || state == 7)
        {
            call.leave(v0, state == 4 ? 6 : 7);
            if (state == 7)
            {
                call.leave(a1, b + 0x60);
                call.leave(a0, b + 0x20);
                if (call.callGuest(8, kRotMatrixRPH, kDone))
                    return;
                break;
            }
        }
        else
        {
            // The pitch: f12 the body's, f13 the target, f14 the rate.
            call.leave(v0, 7);
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc));
            const uint32_t mode = call.reg(v1);
            call.leave(v0, 1);
            if (mode == 0)
            {
                f[12] = call.read<uint32_t>(b + 0x60);
                f[14] = call.read<uint32_t>(kPitchRateHover);
                f[13] = call.read<uint32_t>(sym::pitchWhenHover);
            }
            else
            {
                call.leave(v0, 2);
                if (mode == 1)
                {
                    f[12] = call.read<uint32_t>(b + 0x60);
                    f[14] = call.read<uint32_t>(kPitchRateAcc);
                    f[13] = call.read<uint32_t>(sym::pitchWhenAcc);
                }
                else
                {
                    f[13] = call.read<uint32_t>(sym::pitchWhenFly);
                    if (mode == 2)
                    {
                        f[14] = call.read<uint32_t>(kPitchRateFly);
                        f[12] = call.read<uint32_t>(b + 0x60);
                    }
                    else
                    {
                        f[12] = call.read<uint32_t>(b + 0x60);
                        f[13] = call.read<uint32_t>(mode == 4 ? kPitchOther : static_cast<uint32_t>(sym::pitchWhenRising));
                        f[14] = call.read<uint32_t>(kPitchRateOther);
                    }
                }
            }
            f[15] = call.read<uint32_t>(kPitchEase);
            if (call.callGuest(8, kSmoothEasyIn, kPitched))
                return;
            call.leave(a0, body());
            call.write<uint32_t>(call.reg(a0) + 0x60, f[0]);
        }
    }
        [[fallthrough]];
    case kPitched:
        if (call.from == kPitched)
        {
            call.leave(a0, body());
            call.write<uint32_t>(call.reg(a0) + 0x60, f[0]);
        }
        call.leave(a1, call.reg(a0) + 0x60);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kDone))
            return;
        [[fallthrough]];
    case kDone:
        break;
    default:
        return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.close64(0x40, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x111340, 0x111368u, 0x111380u, 0x11148cu, 0x111524u, 0x111538u);
