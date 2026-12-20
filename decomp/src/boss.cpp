// TMB decompilation: boss. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/DestructNode.h"
#include "frames/boss.h"
#include "records/hierhead.h"
#include "records/TakeHitDat.h"
#include "records/PointLight.h"
#include "records/HierCsPool.h"
#include "records/Destructible.h"
#include "records/BossWaypoint.h"
#include "records/GameData.h"
#include "records/TheGame.h"
#include "records/HdResult.h"
#include "records/FinalBoss.h"
#include "records/Vehicle.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::DestructNode;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::PointLight;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Destructible;
using tmb::decomp::records::BossWaypoint;
using tmb::decomp::records::GameData;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::FinalBoss;
using tmb::decomp::as;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::FVector;

// FinalBoss, the fields these routines use: +0x4 1 once (re)started, +0x8, +0x10 the state, +0x1c the health,
// +0x20 and +0x24 (a dying flag and its timer), +0x3c the shield hits, +0x40 and +0x50 two vectors, +0x90, +0x94,
// +0x9c an end-point node, +0xa0 a matrix, +0xe0 the boss's body (its position at +0x10, a matrix at +0x20, its
// angles at +0x60), +0xe4 the nearest distance found, +0xe8 the nearest vehicle, +0xf0 the attract point (an index),
// +0xf4 the one before, +0x100 the 8 attract points (0x30 bytes each: the point at +0, +0x10 the count of the next
// ones, +0x14 the next ones), +0x700 the helicopter sound, +0x9e4 the boss sound.

// void FinalBoss::AddEpNode(_hierhead *node): +0x9c = node.
TMB_ROUTINE(0x111f78, "AddEpNode__9FinalBossP9_hierhead", leaf, none)
{
    as<FinalBoss>(call.arg(0))->epNode = call.arg(1);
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
        // type: from FVector
        f[3] = 0;
        f[1] = call.read<uint32_t>(to);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(from)->y);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(from)->x);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (bozo::fcond(ctx))
            f[13] = call.read<uint32_t>(kNotZero);
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        as<FinalBossGetHeadingFrame>(call.sp())->heading = f[0];
        call.leave(a0, call.sp());
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = as<FinalBossGetHeadingFrame>(call.sp())->heading;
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
        // type: s0 FinalBoss
        call.leave(a0, as<FinalBoss>(call.reg(s0))->cs);
        call.leave(a0, call.reg(a0) + 0x10);
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(s2, 1);
        as<FinalBossGetClosestAttractPtFrame>(call.sp())->savedF20 = f[20];
        call.move(s0, a0);
        // type: s0 FinalBoss
        call.leave(a1, call.reg(s0) + 0x100);
        call.leave(s1, call.reg(s0) + 0x130);
        position();
        if (call.callGuest(8, kManhatDist, kFirstMeasured))
            return;
        at = kFirstMeasured;
    }
    if (at == kFirstMeasured)
    {
        as<FinalBoss>(call.reg(s0))->waypoint = 0;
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
            // type: s0 FinalBoss
            as<FinalBoss>(call.reg(s0))->waypoint = call.reg(s2);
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
    f[20] = as<FinalBossGetClosestAttractPtFrame>(call.sp())->savedF20;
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
        call.leave(v1, sdata->game);
        call.leave(v0, call.reg(v1) + 0x1b0000);
        call.move(s1, a0);
        call.leave(s2, 0);
        f[0] = call.read<uint32_t>(kFar);
        call.leave(s3, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
        as<FinalBoss>(call.reg(s1))->closestPlayerDistance = f[0];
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
            call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
            call.leave(s0, element<&TheGame::playerVehicles>(call.reg(v1) + 0x28b0));
            call.leave(a0, call.reg(a0) + 0x10);
            call.leave(a1, call.reg(s0) + 0x1d0);
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
        }
        else if (at != kMeasured)
            return;
        const uint32_t self = call.reg(s1);
        // type: self FinalBoss
        f[1] = as<FinalBoss>(self)->closestPlayerDistance;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(s2, call.reg(s2) + 1);
        if (bozo::fcond(ctx))
        {
            as<FinalBoss>(self)->closestPlayerDistance = f[0];
            as<FinalBoss>(self)->closestPlayer = call.reg(s0);
        }
        const bool more = static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(s3));
        call.leave(v0, more);
        call.leave(v1, sdata->game);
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
        call.leave(v0, sdata->BLACK_RAZOR_INITIAL_HEALTH);
        call.leave(v1, 2);
        call.leave(s1, 1);
        as<FinalBossInitBossBeforeFrame>(call.sp())->savedF20 = f[20];
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(a0, self + 0x40);
        f[20] = 0;
        as<FinalBoss>(self)->started = 1;
        as<FinalBoss>(self)->state = 0;
        f[12] = f[20];
        as<FinalBoss>(self)->dying = 0;
        f[13] = f[20];
        as<FinalBoss>(self)->deathTimer = 0;
        f[14] = f[20];
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x2c, 0);
        call.write<uint32_t>(self + 0x30, 0);
        call.write<uint32_t>(self + 0x34, 0);
        as<FinalBoss>(self)->shieldHits = 0;
        as<FinalBoss>(self)->health = call.reg(v0);
        as<FinalBoss>(self)->phase = 2;
        as<FinalBoss>(self)->initialHealth = call.reg(v0);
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
        as<FinalBoss>(self)->waypoint = 0;
        as<FinalBoss>(self)->previousWaypoint = 0xffffffffu;
        as<FinalBoss>(self)->closestPlayerDistance = f[20];
        call.write<uint32_t>(self + 0x90, f[20]);
        call.write<uint32_t>(self + 0x94, f[20]);
        as<FinalBoss>(self)->closestPlayer = 0;
        sdata->firstField = call.reg(s1);
        as<FinalBoss>(self)->epNode = 0;
        as<FinalBoss>(self)->cs = 0;
        f[20] = as<FinalBossInitBossBeforeFrame>(call.sp())->savedF20;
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
    // type: s0 FinalBoss
    const auto body = [&] { return as<FinalBoss>(call.reg(s0))->cs; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v1, 3);
        call.leave(v0, 0xffffffffu);
        call.leave(s1, 1);
        call.move(s0, a0);
        as<FinalBossRegenBossFrame>(call.sp())->savedF20 = f[20];
        call.leave(a0, 0);
        const uint32_t self = call.reg(s0);
        as<FinalBoss>(self)->started = 1;
        call.leave(a1, 7);
        as<FinalBoss>(self)->dying = 0;
        as<FinalBoss>(self)->deathTimer = 0;
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x2c, 0);
        as<FinalBoss>(self)->health = 3;
        as<FinalBoss>(self)->previousWaypoint = 0xffffffffu;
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
        as<FinalBoss>(self)->waypoint = call.reg(v0);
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
        // type: v0 HierCsPool
        as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(s1));
        f[20] = as<FinalBossRegenBossFrame>(call.sp())->savedF20;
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
        call.leave(a0, as<FinalBoss>(self)->waypoint);
        call.leave(v0, as<FinalBoss>(self)->phase);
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
            as<FinalBoss>(self)->waypoint = 8;
            as<FinalBoss>(self)->state = 1;
            return finish();
        }
        const uint32_t point = call.reg(s1);
        // type: point BossWaypoint
        call.leave(a1, as<BossWaypoint>(point)->nextCount);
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
                call.leave(v1, as<FinalBoss>(self)->previousWaypoint);
                call.leave(v0, as<BossWaypoint>(point)->next[0]);
                first = call.reg64(v1) != call.reg64(v0);
            }
            as<FinalBoss>(self)->previousWaypoint = call.reg(a0);
            call.leave(v0, call.read<uint32_t>(point + (first ? 0x14 : 0x18)));
            as<FinalBoss>(self)->waypoint = call.reg(v0);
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
    // type: self FinalBoss
    // type: s1 BossWaypoint
    call.move(a1, v0);
    call.leave(a3, call.reg(s1) + 0x14);
    call.leave(a2, call.reg(a1) << 2);
    call.leave(v0, as<FinalBoss>(self)->previousWaypoint);
    call.leave(v1, call.reg(a3) + call.reg(a2));
    call.leave(a0, element<&BossWaypoint::next>(call.reg(v1)));
    if (call.reg64(a0) == call.reg64(v0))
    {
        // Where the boss came from: the next one, wrapping to the first.
        call.leave(v0, as<BossWaypoint>(call.reg(s1))->nextCount);
        call.leave(a1, call.reg(a1) + 1);
        const bool inside = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, inside);
        if (!inside)
            call.leave(a1, 0);
        call.leave(a2, call.reg(a1) << 2);
    }
    call.leave(v0, as<FinalBoss>(self)->waypoint);
    call.leave(a0, call.reg(a3) + call.reg(a2));
    as<FinalBoss>(self)->previousWaypoint = call.reg(v0);
    call.leave(v1, element<&BossWaypoint::next>(call.reg(a0)));
    as<FinalBoss>(self)->waypoint = call.reg(v1);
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
    const auto game = [&] { return sdata->game; };
    // a0 the boss sound, a1 the body's position.
    const auto soundAtBody = [&] {
        // type: s0 FinalBoss
        call.leave(a1, as<FinalBoss>(call.reg(s0))->cs);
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
        // type: s0 FinalBoss
        call.leave(v0, as<FinalBoss>(call.reg(s0))->health);
        call.move(s1, a2);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return finish();
        call.leave(v1, as<FinalBoss>(call.reg(s0))->shieldHits);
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
                // type: v0 TheGame 0x150560
                call.leave(a0, fieldAt<&TheGame::hitInfoFrom>(call.reg(v0)));
                if (call.callGuest(8, kForceFieldTakeHit, kHitTaken))
                    return;
                at = kHitTaken;
            }
            else
            {
                // type: s0 FinalBoss
                call.leave(s1, call.reg(v1) + 1);
                call.leave(v0, 1);
                as<FinalBoss>(call.reg(s0))->shieldHits = call.reg(s1);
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
        // type: s0 FinalBoss
        call.leave(a1, as<FinalBoss>(call.reg(s0))->cs);
        call.leave(a0, call.reg(s0) + 0x9e4);
        as<FinalBoss>(call.reg(s0))->phase = call.reg(s1);
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, kKillShieldSound, kKillSounded))
            return;
        [[fallthrough]];
    case kKillSounded:
        f[0] = call.read<uint32_t>(kStrafingSpeed);
        sdata->strafingSpeed = f[0];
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
        // type: self FinalBoss
        call.leave(v1, as<FinalBoss>(self)->health);
        call.leave(a0, call.read<uint32_t>(vehicle + 0x2068));
        call.leave(a2, call.reg(v1) - call.reg(s1));
        f[0] = bozo::ps2f::fromInt(call.reg(a2));
        as<FinalBoss>(self)->health = call.reg(a2);
        call.write<uint32_t>(vehicle + 0x3f4, f[0]);
        if (call.reg64(a0) != 0)
        {
            call.leave(t1, as<FinalBoss>(self)->cs);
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
        // type: s0 FinalBoss
        call.leave(v0, as<FinalBoss>(call.reg(s0))->health);
        if (static_cast<int32_t>(call.reg(v0)) > 0)
            return finish();
        call.leave(v0, 1);
        as<FinalBoss>(call.reg(s0))->deathTimer = 0;
        as<FinalBoss>(call.reg(s0))->dying = 1;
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
    // type: v0 TheGame 0x150560
    call.leave(a0, fieldAt<&TheGame::hitInfoFrom>(call.reg(v0)));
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
        f[22] = as<FinalBossUpdateDeathFrame>(sp)->savedF22;
        f[21] = as<FinalBossUpdateDeathFrame>(sp)->savedF21;
        f[20] = as<FinalBossUpdateDeathFrame>(sp)->savedF20;
        call.close64(0x50, {{ra, 0x20}, {s0, 0x10}});
    };
    // type: s0 FinalBoss
    const auto body = [&] { return as<FinalBoss>(call.reg(s0))->cs; };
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
        // type: s0 FinalBoss
        const uint32_t sp = call.sp();
        as<FinalBossUpdateDeathFrame>(sp)->savedF22 = f[22];
        as<FinalBossUpdateDeathFrame>(sp)->savedF21 = f[21];
        as<FinalBossUpdateDeathFrame>(sp)->savedF20 = f[20];
        const uint32_t self = call.reg(s0);
        call.leave(v0, as<FinalBoss>(self)->deathTimer + 1);
        const bool falling = static_cast<int32_t>(call.reg(v0)) < 120;
        call.leave(v1, falling);
        as<FinalBoss>(self)->deathTimer = call.reg(v0);
        if (!falling)
        {
            call.leave(v0, body());
            // type: v0 HierCsPool
            as<HierCsPool>(call.reg(v0))->drawMe = 0;
            return finish();
        }
        call.leave(v0, body());
        const uint32_t b = call.reg(v0);
        // type: b HierCsPool
        f[3] = call.read<uint32_t>(kDrop);
        f[1] = as<HierCsPool>(b)->positionZ;
        call.leave(a1, b + 0x60);
        f[0] = as<HierCsPool>(b)->yaw;
        call.leave(a0, b + 0x20);
        f[2] = call.read<uint32_t>(kTurn);
        f[1] = bozo::fsub(ctx, f[1], f[3]);
        f[22] = 0;
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        as<HierCsPool>(b)->positionZ = f[1];
        as<HierCsPool>(b)->yaw = f[0];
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
            as<FinalBoss>(call.reg(s0))->deathTimer = 0x78;
        call.leave(a0, 0);
        call.leave(a1, 0xf);
        if (call.callGuest(8, kRand, kDiced))
            return;
        [[fallthrough]];
    case kDiced:
        call.leave64(ra, as<FinalBossUpdateDeathFrame>(call.sp())->savedRa);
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
        // type: v0 HierCsPool
        call.leave(at, 0xc3160000); // -150
        f[12] = 0xc3160000;
        f[1] = as<HierCsPool>(call.reg(v0))->positionX;
        call.leave(at, 0x43160000); // 150
        f[13] = 0x43160000;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        as<FinalBossUpdateDeathFrame>(call.sp())->fxPosX = f[1];
        if (call.callGuest(8, kRandf, kX))
            return;
        [[fallthrough]];
    case kX:
        call.leave(v0, body());
        // type: v0 HierCsPool
        call.leave(at, 0xc2480000); // -50
        f[12] = 0xc2480000;
        f[1] = as<HierCsPool>(call.reg(v0))->positionY;
        call.leave(at, 0x42480000); // 50
        f[13] = 0x42480000;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        as<FinalBossUpdateDeathFrame>(call.sp())->fxPosY = f[1];
        if (call.callGuest(8, kRandf, kY))
            return;
        [[fallthrough]];
    case kY:
        call.leave(v0, body());
        // type: v0 HierCsPool
        size();
        f[1] = as<HierCsPool>(call.reg(v0))->positionZ;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        as<FinalBossUpdateDeathFrame>(call.sp())->fxPosZ = f[1];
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
    // type: s0 FinalBoss
    const auto body = [&] { return as<FinalBoss>(call.reg(s0))->cs; };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        as<FinalBossUpdateRotFrame>(call.sp())->savedF20 = f[20];
        call.move(s0, a0);
        // type: s0 FinalBoss
        f[20] = f[12];
        call.leave(a0, call.reg(s0) + 0xa0);
        call.leave(v0, body());
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(call.reg(v0))->yaw;
        if (call.callGuest(8, kRotMatrixH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(v0, body());
        // type: v0 HierCsPool
        call.leave(a0, call.sp());
        f[0] = as<HierCsPool>(call.reg(v0))->yaw;
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        as<FinalBossUpdateRotFrame>(call.sp())->turn = f[20];
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        // The roll: f12 the body's, f13 the target (0 unless the turn is past a mark), f14 the rate.
        f[1] = as<FinalBoss>(call.reg(s0))->speed;
        f[0] = call.read<uint32_t>(kFlying);
        const bool hovering = less(f[1], f[0]);
        f[1] = as<FinalBossUpdateRotFrame>(call.sp())->turn; // the turn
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
                    // type: v0 HierCsPool
                    f[13] = sdata->rollWhenHover;
                    f[14] = call.read<uint32_t>(kHoverRollRate);
                    f[12] = as<HierCsPool>(call.reg(v0))->roll;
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
                    f[13] = sdata->rollWhenHover;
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
                // type: v0 HierCsPool
                f[13] = sdata->rollWhenFly;
                f[14] = call.read<uint32_t>(kFlyRollRate);
                f[12] = as<HierCsPool>(call.reg(v0))->roll;
                set = true;
            }
            else
            {
                f[13] = sdata->rollWhenFly;
                f[14] = call.read<uint32_t>(kFlyRollRateRight);
                f[13] ^= kSign;
            }
        }
        // type: v0 HierCsPool
        if (!set)
            f[12] = as<HierCsPool>(call.reg(v0))->roll;
        f[15] = call.read<uint32_t>(kRollEase);
        if (call.callGuest(8, kSmoothEasyIn, kRolled))
            return;
    }
        [[fallthrough]];
    case kRolled:
    {
        // type: s0 FinalBoss
        call.leave(a0, body());
        const uint32_t b = call.reg(a0);
        // type: b HierCsPool
        as<HierCsPool>(b)->roll = f[0];
        call.leave(v1, as<FinalBoss>(call.reg(s0))->state);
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
            // type: s0 FinalBoss
            // The pitch: f12 the body's, f13 the target, f14 the rate.
            call.leave(v0, 7);
            call.leave(v1, as<FinalBoss>(call.reg(s0))->flightMode);
            const uint32_t mode = call.reg(v1);
            call.leave(v0, 1);
            if (mode == 0)
            {
                f[12] = as<HierCsPool>(b)->pitch;
                f[14] = call.read<uint32_t>(kPitchRateHover);
                f[13] = sdata->pitchWhenHover;
            }
            else
            {
                call.leave(v0, 2);
                if (mode == 1)
                {
                    f[12] = as<HierCsPool>(b)->pitch;
                    f[14] = call.read<uint32_t>(kPitchRateAcc);
                    f[13] = sdata->pitchWhenAcc;
                }
                else
                {
                    f[13] = sdata->pitchWhenFly;
                    if (mode == 2)
                    {
                        f[14] = call.read<uint32_t>(kPitchRateFly);
                        f[12] = as<HierCsPool>(b)->pitch;
                    }
                    else
                    {
                        f[12] = as<HierCsPool>(b)->pitch;
                        f[13] = call.read<uint32_t>(mode == 4 ? kPitchOther : static_cast<uint32_t>(sym::pitchWhenRising));
                        f[14] = call.read<uint32_t>(kPitchRateOther);
                    }
                }
            }
            f[15] = call.read<uint32_t>(kPitchEase);
            if (call.callGuest(8, kSmoothEasyIn, kPitched))
                return;
            call.leave(a0, body());
            // type: a0 HierCsPool
            as<HierCsPool>(call.reg(a0))->pitch = f[0];
        }
    }
        [[fallthrough]];
    case kPitched:
        if (call.from == kPitched)
        {
            call.leave(a0, body());
            // type: a0 HierCsPool
            as<HierCsPool>(call.reg(a0))->pitch = f[0];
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
    f[20] = as<FinalBossUpdateRotFrame>(call.sp())->savedF20;
    call.close64(0x40, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x111340, 0x111368u, 0x111380u, 0x11148cu, 0x111524u, 0x111538u);
// void FinalBoss::UpdateTrans(void): moves the boss's cs (+0xe0) by its state +8: the height (cs +0x18) eases
// (smoothEasyIn) toward -100 (state 0), 350 (5 and 8, slowly 0.005), 300 (3), 275 (an unreached second state-8 test that clears +0x58),
// 400 (1); states 4, 6, 7, 2 ease the climb speed +0x58 toward -deltaVertical while below 250 / 265 / 225 (0 above),
// 6 and 7 only while +0xc. The cs then moves by the turned +0x50 (0x1da298 with +0xa0, mathfAddVector) and is
// reparented (hdReparentCsGrid). f20/f21 saved at sp+0x30/sp+0x38.
TMB_ROUTINE(0x111550, "UpdateTrans__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kSmoothEasyIn = 0x1ee1c8, kAfterSmoothEasyIn1 = 0x111640, kAfterSmoothEasyIn2 = 0x1116b4, kAfterSmoothEasyIn3 = 0x111744, kAfterSmoothEasyIn4 = 0x111774, kAfterTransform = 0x111788, kAfterMathfAddVector = 0x11179c, kAfterHdReparentCsGrid = 0x1117a4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterSmoothEasyIn3:
        goto afterSmoothEasyIn3;
    case kAfterSmoothEasyIn4:
        goto afterSmoothEasyIn4;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    call.move(s0, a0);
    as<FinalBossUpdateTransFrame>(call.sp())->savedF21 = f[21];
    as<FinalBossUpdateTransFrame>(call.sp())->savedF20 = f[20];
    call.leave(v1, as<FinalBoss>(call.reg(s0))->state);
    call.leave(v0, 5);
    if (call.reg64(v1) != 0)
        goto checkState5;
    call.leave(at, 0xc2c80000); // -100.0f
    f[13] = call.reg(at);
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    goto easeHeight;
checkState5:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
        goto rise350;
    }
    call.leave(a0, 8);
    call.leave(v0, 3);
    if (call.reg64(v1) != call.reg64(a0))
        goto checkState3;
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
rise350:
    // type: v0 HierCsPool
    call.leave(at, 0x43af0000); // 350.0f
    f[13] = call.reg(at);
    f[14] = call.read<uint32_t>(0x4f75e8); // 0.005f
    f[12] = as<HierCsPool>(call.reg(v0))->positionZ;
    goto easeHeightRate;
checkState3:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto checkState4;
    }
    call.leave(at, 0x43960000); // 300.0f
    f[13] = call.reg(at);
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    goto easeHeight;
checkState4:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto checkState6;
    }
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[13] = sdata->deltaVertical;
    if (!bozo::fcond(ctx))
        goto hold4;
    f[12] = as<FinalBoss>(call.reg(s0))->climbSpeed;
    f[14] = call.read<uint32_t>(0x4f75ec); // 0.01f
    f[13] = f[13] ^ 0x80000000;
    goto easeClimb;
hold4:
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f75f0); // 0.04f
    f[12] = as<FinalBoss>(call.reg(s0))->climbSpeed;
    goto easeClimb;
checkState6:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto checkState7;
    }
    call.leave(v0, as<FinalBoss>(call.reg(s0))->flightMode);
    f[13] = sdata->deltaVertical;
    if (call.reg64(v0) == 0)
        goto move;
    f[21] = call.read<uint32_t>(0x4f75f4); // 0.02f
    f[13] = f[13] ^ 0x80000000;
    f[20] = call.read<uint32_t>(0x4f75f8); // 0.001f
    f[12] = as<FinalBoss>(call.reg(s0))->climbSpeed;
    f[14] = f[21];
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    f[12] = f[0];
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    as<FinalBoss>(call.reg(s0))->climbSpeed = f[12];
    f[1] = call.read<uint32_t>(0x4f75fc); // 265.0f
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[13] = sdata->deltaVertical;
    if (!bozo::fcond(ctx))
        goto hold6;
    f[14] = f[21];
    f[15] = f[20];
    f[13] = f[13] ^ 0x80000000;
    goto easeClimbRate;
hold6:
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f7600); // 0.04f
    f[15] = f[20];
    goto easeClimbRate;
checkState7:
    if (call.reg64(v1) != call.reg64(v0))
        goto checkState8;
    call.leave(v0, as<FinalBoss>(call.reg(s0))->flightMode);
    f[13] = sdata->deltaVertical;
    if (call.reg64(v0) == 0)
        goto move;
    f[21] = call.read<uint32_t>(0x4f7604); // 0.02f
    f[13] = f[13] ^ 0x80000000;
    f[20] = call.read<uint32_t>(0x4f7608); // 0.001f
    f[12] = as<FinalBoss>(call.reg(s0))->climbSpeed;
    f[14] = f[21];
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    f[12] = f[0];
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    as<FinalBoss>(call.reg(s0))->climbSpeed = f[12];
    call.leave(at, 0x43610000); // 225.0f
    f[1] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[13] = sdata->deltaVertical;
    if (!bozo::fcond(ctx))
        goto hold7;
    f[14] = f[21];
    f[15] = f[20];
    f[13] = f[13] ^ 0x80000000;
    goto easeClimbRate;
hold7:
    f[13] = 0;
    f[14] = call.read<uint32_t>(0x4f760c); // 0.04f
    f[15] = f[20];
    goto easeClimbRate;
checkState8:
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(a0))
        goto checkState1;
    as<FinalBoss>(call.reg(s0))->climbSpeed = 0;
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    f[13] = call.read<uint32_t>(0x4f7610); // 275.0f
    f[14] = call.read<uint32_t>(0x4f7614); // 0.03f
    f[12] = as<HierCsPool>(call.reg(v0))->positionZ;
    goto easeHeightRate;
checkState1:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto checkState2;
    }
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    call.leave(at, 0x43c80000); // 400.0f
    f[13] = call.reg(at);
easeHeight:
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(call.reg(v0))->positionZ;
    f[14] = call.read<uint32_t>(0x4f7618); // 0.01f
easeHeightRate:
    f[15] = call.read<uint32_t>(0x4f761c); // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
afterSmoothEasyIn3:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->positionZ = f[0];
    goto move;
checkState2:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, call.reg(s0) + 0xa0);
        goto transform;
    }
    f[13] = sdata->deltaVertical;
    f[12] = as<FinalBoss>(call.reg(s0))->climbSpeed;
    f[13] = f[13] ^ 0x80000000;
    f[14] = call.read<uint32_t>(0x4f7620); // 0.02f
easeClimb:
    f[15] = call.read<uint32_t>(0x4f7624); // 0.001f
easeClimbRate:
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
afterSmoothEasyIn4:
    as<FinalBoss>(call.reg(s0))->climbSpeed = f[0];
move:
    call.leave(a0, call.reg(s0) + 0xa0);
transform:
    call.leave(a1, call.reg(s0) + 0x50);
    call.move(a2, sp);
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    call.leave(a0, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    call.leave(a0, as<FinalBoss>(call.reg(s0))->cs);
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    call.leave64(ra, as<FinalBossUpdateTransFrame>(call.sp())->savedRa);
    call.leave64(s0, as<FinalBossUpdateTransFrame>(call.sp())->savedS0);
    f[21] = as<FinalBossUpdateTransFrame>(call.sp())->savedF21;
    f[20] = as<FinalBossUpdateTransFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x111550, 0x111640u, 0x1116b4u, 0x111744u, 0x111774u, 0x111788u, 0x11179cu, 0x1117a4u);
TMB_WAITS(0x111550);

// void FinalBoss::CheckCollision(void): tests the boss's 8 contact points (+0x710, 16 bytes each, turned by the cs
// matrix and added to its position) against the world (hdPntSphereTest with radius +0x60, results at +0x7a0, 0x40
// each). A hit vehicle (isInteractiveAVehicle): in state 7, first time (+0x38), the boss rams it: state 8, a hit of
// 1 dispatched, three sparks (fx 0x1a around the player car +0xe8 +0x1d0, +-10), the ram sound (+0x9e4); later
// points only up to the 3rd. Other interactives are hit for 100; on the second point a random spark at +0x7e0.
// f20..f23 saved at sp+0xc0..sp+0xd8.
TMB_ROUTINE(0x111f80, "CheckCollision__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlayRammerImpactSound = 0x171d68, kHdPntSphereTest = 0x1c4e70, kInverseTransform1da1e8 = 0x1da1e8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kAfterTransform = 0x11201c, kAfterMathfAddVector = 0x112030, kAfterHdPntSphereTest = 0x112054, kAfterIsInteractiveAVehicle = 0x11206c, kAfterInitTakeHitInfo1 = 0x1120a8, kAfterMathfSubVector1 = 0x1120c4, kAfterDispatchHit1 = 0x1120ec, kAfterMathfSubVector2 = 0x112104, kAfterInverseTransform = 0x112118, kAfterMathfRandf1 = 0x112124, kAfterMathfRandf2 = 0x112140, kAfterMathfRandf3 = 0x11215c, kAfterParticleCreateFx1 = 0x112184, kAfterMathfRandf4 = 0x112190, kAfterMathfRandf5 = 0x1121ac, kAfterMathfRandf6 = 0x1121c8, kAfterParticleCreateFx2 = 0x1121f0, kAfterMathfRandf7 = 0x1121fc, kAfterMathfRandf8 = 0x112218, kAfterMathfRandf9 = 0x112234, kAfterParticleCreateFx3 = 0x11225c, kAfterPlayRammerImpactSound = 0x11226c, kAfterInitTakeHitInfo2 = 0x112288, kAfterMathfSubVector3 = 0x1122a4, kAfterDispatchHit2 = 0x1122cc, kAfterMathfRand = 0x1122e0, kAfterParticleCreateFx4 = 0x112300, kNextPoint = 0x112008
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextPoint:
        goto nextPoint;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterHdPntSphereTest:
        goto afterHdPntSphereTest;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterInitTakeHitInfo1:
        goto afterInitTakeHitInfo1;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterDispatchHit1:
        goto afterDispatchHit1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterInverseTransform:
        goto afterInverseTransform;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterPlayRammerImpactSound:
        goto afterPlayRammerImpactSound;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    default:
        return;
    }
    call.open64(0xe0, {{s0, 0x20}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0xb0}});
    call.move(s0, a0);
    as<FinalBossCheckCollisionFrame>(call.sp())->savedF23 = f[23];
    as<FinalBossCheckCollisionFrame>(call.sp())->savedF22 = f[22];
    call.leave(v0, call.reg(s0) + 0x9e4);
    as<FinalBossCheckCollisionFrame>(call.sp())->savedF21 = f[21];
    as<FinalBossCheckCollisionFrame>(call.sp())->savedF20 = f[20];
    call.leave(fp, call.reg(s0) + 0x7e0);
    call.leave(s7, call.sp() + offsetof(FinalBossCheckCollisionFrame, hitVehicle));
    call.leave(s6, 1);
    call.leave(s5, call.reg(s0) + 0x60);
    call.leave(s4, call.reg(s0) + 0x70);
    call.leave(s3, call.reg(s0) + 0x710);
    call.leave(s2, 0);
    call.leave(s1, call.reg(s0) + 0x7a0);
    call.leave(at, 0xc1200000); // -10.0f
    f[21] = call.reg(at);
    as<FinalBossCheckCollisionFrame>(call.sp())->ramSound = call.reg(v0);
    call.leave(at, 0x41200000); // 10.0f
    f[20] = call.reg(at);
    call.leave(at, 0x3f800000); // 1.0f
    f[23] = call.reg(at);
    f[22] = 0;
nextPoint:
    call.leave(a0, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a1, s3);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    call.leave(a1, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    call.leave(v1, as<FinalBoss>(call.reg(s0))->cs);
    // type: v1 HierCsPool
    call.move(a0, sp);
    call.move(a1, s5);
    call.move(a2, s1);
    call.leave(v0, as<HierCsPool>(call.reg(v1))->epNode);
    // type: v0 hierhead
    call.leave(a3, as<hierhead>(call.reg(v0))->word);
    call.leave(a3, call.reg(a3) >> 7);
    call.leave64(a3, call.reg64(a3) & 0x7ffull);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest)) return;
afterHdPntSphereTest:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(s1))->hit)));
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
        goto afterParticleCreateFx4;
    call.move(a2, s7);
    call.leave(a1, as<HdResult>(call.reg(s1))->handle);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle)) return;
afterIsInteractiveAVehicle:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(s2) < 0x3ull);
        if (c)
            goto hitOther;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 7);
        if (c)
            goto afterParticleCreateFx4;
    }
    call.leave(v1, as<FinalBoss>(call.reg(s0))->state);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto next;
    }
    call.leave(v0, as<FinalBoss>(call.reg(s0))->rammed);
    if (call.reg64(v0) != 0)
    {
        call.leave(s2, call.reg(s2) + 1);
        goto next;
    }
    call.leave(v0, 8);
    as<FinalBoss>(call.reg(s0))->rammed = call.reg(s6);
    call.leave(a0, sdata->game);
    as<FinalBoss>(call.reg(s0))->state = call.reg(v0);
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo1)) return;
afterInitTakeHitInfo1:
    // type: v0 TakeHitDat
    call.leave(a1, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a0, sp);
    as<TakeHitDat>(call.reg(v0))->special = 0;
    call.move(a2, s5);
    call.leave(a1, call.reg(a1) + 0x10);
    as<TakeHitDat>(call.reg(v0))->point = call.reg(s1);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    call.leave(v1, as<FinalBoss>(call.reg(s0))->cs);
    // type: v1 HierCsPool
    call.move(a1, sp);
    call.leave(a0, sdata->interactives);
    call.leave(a2, 1);
    call.leave(v0, as<HierCsPool>(call.reg(v1))->epNode);
    // type: v0 hierhead
    call.leave(t0, as<HdResult>(call.reg(s1))->handle);
    call.leave(a3, as<hierhead>(call.reg(v0))->word);
    call.leave(a3, call.reg(a3) >> 7);
    call.leave64(a3, call.reg64(a3) & 0x7ffull);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1)) return;
afterDispatchHit1:
    call.leave(a1, as<FinalBoss>(call.reg(s0))->closestPlayer);
    call.move(a0, s4);
    call.leave(a2, as<FinalBoss>(call.reg(s0))->cs);
    call.leave(a1, call.reg(a1) + 0x1d0);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2)) return;
afterMathfSubVector2:
    call.leave(a0, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a1, s4);
    call.move(a2, s4);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform)) return;
afterInverseTransform:
    f[12] = f[21];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord4;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    call.move(a0, sp);
    call.leave(a1, 0x1a);
    f[12] = f[23];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord8;
    call.leave(a2, 0);
    f[13] = f[22];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = f[1];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    f[12] = f[21];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
afterMathfRandf4:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
afterMathfRandf5:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord4;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
afterMathfRandf6:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    call.move(a0, sp);
    call.leave(a1, 0x1a);
    f[12] = f[23];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord8;
    call.leave(a2, 0);
    f[13] = f[22];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = f[1];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    f[12] = f[21];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
afterMathfRandf7:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
afterMathfRandf8:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    f[12] = f[21];
    f[13] = f[20];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord4;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
afterMathfRandf9:
    call.leave(v0, as<FinalBoss>(call.reg(s0))->closestPlayer);
    // type: v0 Vehicle
    call.move(a0, sp);
    call.leave(a1, 0x1a);
    f[12] = f[23];
    f[1] = as<Vehicle>(call.reg(v0))->positionWord8;
    call.leave(a2, 0);
    f[13] = f[22];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = f[1];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    call.leave(a1, as<FinalBoss>(call.reg(s0))->closestPlayer);
    call.leave(a0, as<FinalBossCheckCollisionFrame>(call.sp())->ramSound);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kPlayRammerImpactSound, kAfterPlayRammerImpactSound)) return;
afterPlayRammerImpactSound:
    call.leave(s2, call.reg(s2) + 1);
    goto next;
hitOther:
    call.leave(v0, as<HdResult>(call.reg(s1))->handle);
    if (call.reg64(v0) == 0)
        goto afterDispatchHit2;
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2)) return;
afterInitTakeHitInfo2:
    // type: v0 TakeHitDat
    call.leave(a1, as<FinalBoss>(call.reg(s0))->cs);
    call.move(a0, sp);
    as<TakeHitDat>(call.reg(v0))->special = call.reg(s6);
    call.move(a2, s5);
    call.leave(a1, call.reg(a1) + 0x10);
    as<TakeHitDat>(call.reg(v0))->point = call.reg(s1);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3)) return;
afterMathfSubVector3:
    call.leave(v1, as<FinalBoss>(call.reg(s0))->cs);
    // type: v1 HierCsPool
    call.move(a1, sp);
    call.leave(a0, sdata->interactives);
    call.leave(a2, 0x64);
    call.leave(v0, as<HierCsPool>(call.reg(v1))->epNode);
    // type: v0 hierhead
    call.leave(t0, as<HdResult>(call.reg(s1))->handle);
    call.leave(a3, as<hierhead>(call.reg(v0))->word);
    call.leave(a3, call.reg(a3) >> 7);
    call.leave64(a3, call.reg64(a3) & 0x7ffull);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2)) return;
afterDispatchHit2:
    if (call.reg64(s2) != call.reg64(s6))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto next;
    }
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
afterMathfRand:
    call.move(a0, fp);
    if (call.reg64(v0) == 0)
        goto afterParticleCreateFx4;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    f[13] = 0;
    call.leave(a1, 0x1a);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    call.leave(s2, call.reg(s2) + 1);
next:
    call.leave(s1, call.reg(s1) + 0x40);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 8);
    call.leave(s3, call.reg(s3) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextPoint)) return;
        goto nextPoint;
    }
    call.leave64(ra, as<FinalBossCheckCollisionFrame>(call.sp())->savedRa);
    call.leave64(fp, as<FinalBossCheckCollisionFrame>(call.sp())->savedFp);
    call.leave64(s7, as<FinalBossCheckCollisionFrame>(call.sp())->savedS7);
    call.leave64(s6, as<FinalBossCheckCollisionFrame>(call.sp())->savedS6);
    call.leave64(s5, as<FinalBossCheckCollisionFrame>(call.sp())->savedS5);
    call.leave64(s4, as<FinalBossCheckCollisionFrame>(call.sp())->savedS4);
    call.leave64(s3, as<FinalBossCheckCollisionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FinalBossCheckCollisionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FinalBossCheckCollisionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FinalBossCheckCollisionFrame>(call.sp())->savedS0);
    f[23] = as<FinalBossCheckCollisionFrame>(call.sp())->savedF23;
    f[22] = as<FinalBossCheckCollisionFrame>(call.sp())->savedF22;
    f[21] = as<FinalBossCheckCollisionFrame>(call.sp())->savedF21;
    f[20] = as<FinalBossCheckCollisionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x111f80, 0x112008u, 0x11201cu, 0x112030u, 0x112054u, 0x11206cu, 0x1120a8u, 0x1120c4u, 0x1120ecu, 0x112104u, 0x112118u, 0x112124u, 0x112140u, 0x11215cu, 0x112184u, 0x112190u, 0x1121acu, 0x1121c8u, 0x1121f0u, 0x1121fcu, 0x112218u, 0x112234u, 0x11225cu, 0x11226cu, 0x112288u, 0x1122a4u, 0x1122ccu, 0x1122e0u, 0x112300u);
TMB_WAITS(0x111f80);

// void FinalBoss::InitBossAfter(void): sets up the final boss: its vehicle (getVehicleFromName(game, 0x200, 0)),
// six waypoints of 0x30 bytes from +0x100 (positions around (942..2854, -1625..263, -100) with three state words
// each at +0x10..+0x18) and a goal at +0x280 (1898, -680, 215); state +0xec = 9. A cs is created (+0xe0, none:
// return), added to the cs list, made visible (+0xc, +0xd = 1) with the boss's hier (+0x9c), registered as
// interactive type 12 (Interactives::Add) and its id stored in the hier node (bits 7..17); it starts at the first
// waypoint. A boss light (+0x9e0, pointing down, +0x34 = 1), a force field (offset (-50, 0, 100), 200 x 75, state 2),
// ten contact points (+0x710..+0x790) and the fodder lock follow. Health (vehicle +0x3f0/+0x3f4) is
// BLACK_RAZOR_INITIAL_HEALTH, doubled in mode 4 (game +0x1a8000 + 0x6650), also set in the vehicle's hier
// (+0x2068 +0x10 +0xa). Boss and helicopter sounds (+0x9e4, +0x700); o_fbss = 2 / 3 / 1 by difficulty
// (+0x6654: 1 / 0 / 2); animation handles +0x9fc (0x206, 0, 20), +0xa08 (5), +0xa14 (0, tail call). f20..f27 saved at
// sp+0x80..sp+0xb8.
TMB_ROUTINE(0x10f288, "InitBossAfter__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kForceFieldCreate = 0x12ce88, kForceFieldSetState = 0x12d030, kGetVehicleFromName = 0x130e48, kRegisterFodderLock = 0x133eb0, kInteractivesAdd = 0x142d40, kInitFinalBossSound = 0x171c10, kInitHelicopterSound = 0x178838, kAnimationGetHandle = 0x1bdc20, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kPlightSetDirection = 0x1eb1a0, kPlightCreateBossLight = 0x1eb900, kAfterGetVehicleFromName = 0x10f308, kAfterMathfSetFVector1 = 0x10f32c, kAfterMathfSetFVector2 = 0x10f350, kAfterMathfSetFVector3 = 0x10f378, kAfterMathfSetFVector4 = 0x10f39c, kAfterMathfSetFVector5 = 0x10f3c0, kAfterMathfSetFVector6 = 0x10f3e4, kAfterMathfSetFVector7 = 0x10f408, kAfterMathfSetFVector8 = 0x10f42c, kAfterMathfSetFVector9 = 0x10f454, kAfterCsCreate = 0x10f464, kAfterHierCsAddToCsList = 0x10f478, kAfterInteractivesAdd = 0x10f4c0, kAfterMathfCopyVector = 0x10f504, kAfterPlightCreateBossLight = 0x10f50c, kAfterPlightSetDirection = 0x10f528, kAfterForceFieldCreate = 0x10f568, kAfterForceFieldSetState = 0x10f570, kAfterMathfSetFVector10 = 0x10f584, kAfterMathfSetFVector11 = 0x10f598, kAfterMathfSetFVector12 = 0x10f5ac, kAfterMathfSetFVector13 = 0x10f5c0, kAfterMathfSetFVector14 = 0x10f5d4, kAfterMathfSetFVector15 = 0x10f5e8, kAfterMathfSetFVector16 = 0x10f600, kAfterMathfSetFVector17 = 0x10f614, kAfterMathfSetFVector18 = 0x10f628, kAfterRegisterFodderLock = 0x10f638, kAfterInitFinalBossSound = 0x10f694, kAfterInitHelicopterSound = 0x10f69c, kAfterAnimationGetHandle1 = 0x10f70c, kAfterAnimationGetHandle2 = 0x10f720
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetVehicleFromName:
        goto afterGetVehicleFromName;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kAfterMathfSetFVector9:
        goto afterMathfSetFVector9;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterInteractivesAdd:
        goto afterInteractivesAdd;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterPlightCreateBossLight:
        goto afterPlightCreateBossLight;
    case kAfterPlightSetDirection:
        goto afterPlightSetDirection;
    case kAfterForceFieldCreate:
        goto afterForceFieldCreate;
    case kAfterForceFieldSetState:
        goto afterForceFieldSetState;
    case kAfterMathfSetFVector10:
        goto afterMathfSetFVector10;
    case kAfterMathfSetFVector11:
        goto afterMathfSetFVector11;
    case kAfterMathfSetFVector12:
        goto afterMathfSetFVector12;
    case kAfterMathfSetFVector13:
        goto afterMathfSetFVector13;
    case kAfterMathfSetFVector14:
        goto afterMathfSetFVector14;
    case kAfterMathfSetFVector15:
        goto afterMathfSetFVector15;
    case kAfterMathfSetFVector16:
        goto afterMathfSetFVector16;
    case kAfterMathfSetFVector17:
        goto afterMathfSetFVector17;
    case kAfterMathfSetFVector18:
        goto afterMathfSetFVector18;
    case kAfterRegisterFodderLock:
        goto afterRegisterFodderLock;
    case kAfterInitFinalBossSound:
        goto afterInitFinalBossSound;
    case kAfterInitHelicopterSound:
        goto afterInitHelicopterSound;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x30}, {s2, 0x20}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    call.leave(a1, 0x200);
    call.leave(a2, 0);
    call.move(s3, a0);
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF24 = f[24];
    call.leave(s2, call.reg(s3) + 0x100);
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF22 = f[22];
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF20 = f[20];
    call.leave(a0, sdata->game);
    call.leave(at, 0xc2c80000); // -100.0f
    f[20] = call.reg(at);
    f[22] = call.read<uint32_t>(0x4f7430); // 942.0f
    f[24] = call.read<uint32_t>(0x4f7434); // -1625.0f
    call.leave(s6, 4);
    call.move(s4, s2);
    call.leave(s1, 6);
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF25 = f[25];
    call.leave(s0, 2);
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF23 = f[23];
    call.leave(s2, call.reg(s3) + 0x130);
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF21 = f[21];
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF27 = f[27];
    as<FinalBossInitBossAfterFrame>(call.sp())->savedF26 = f[26];
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName)) return;
afterGetVehicleFromName:
    call.leave(at, 0xc42a0000); // -680.0f
    f[25] = call.reg(at);
    f[12] = f[22];
    call.move(s5, v0);
    call.move(a0, s4);
    f[13] = f[24];
    f[21] = call.read<uint32_t>(0x4f7438); // 263.0f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    f[23] = call.read<uint32_t>(0x4f743c); // 1898.0f
    as<FinalBoss>(call.reg(s4) - 0x100)->waypoints[0].nextCount = call.reg(s0);
    call.move(a0, s2);
    as<FinalBoss>(call.reg(s4) - 0x100)->waypoints[0].next[0] = call.reg(s0);
    f[12] = f[22];
    as<FinalBoss>(call.reg(s4) - 0x100)->waypoints[0].next[1] = call.reg(s1);
    f[13] = f[25];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    as<FinalBoss>(call.reg(s2) - 0x130)->waypoints[1].next[1] = call.reg(s0);
    f[12] = f[22];
    as<FinalBoss>(call.reg(s2) - 0x130)->waypoints[1].nextCount = call.reg(s0);
    f[13] = f[21];
    as<FinalBoss>(call.reg(s2) - 0x130)->waypoints[1].next[0] = 0;
    f[14] = f[20];
    call.leave(s2, call.reg(s3) + 0x160);
    f[22] = call.read<uint32_t>(0x4f7440); // 2854.0f
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    as<FinalBoss>(call.reg(s2) - 0x160)->waypoints[2].next[1] = call.reg(s6);
    f[12] = f[23];
    as<FinalBoss>(call.reg(s2) - 0x160)->waypoints[2].nextCount = call.reg(s0);
    f[13] = f[21];
    as<FinalBoss>(call.reg(s2) - 0x160)->waypoints[2].next[0] = 0;
    f[14] = f[20];
    call.leave(s2, call.reg(s3) + 0x190);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    as<FinalBoss>(call.reg(s2) - 0x190)->waypoints[3].next[1] = call.reg(s6);
    f[13] = f[21];
    as<FinalBoss>(call.reg(s2) - 0x190)->waypoints[3].nextCount = call.reg(s0);
    f[12] = f[22];
    as<FinalBoss>(call.reg(s2) - 0x190)->waypoints[3].next[0] = call.reg(s0);
    f[14] = f[20];
    call.leave(s2, call.reg(s3) + 0x1c0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    as<FinalBoss>(call.reg(s2) - 0x1c0)->waypoints[4].next[1] = call.reg(s1);
    f[12] = f[22];
    as<FinalBoss>(call.reg(s2) - 0x1c0)->waypoints[4].nextCount = call.reg(s0);
    f[13] = f[25];
    as<FinalBoss>(call.reg(s2) - 0x1c0)->waypoints[4].next[0] = call.reg(s0);
    f[14] = f[20];
    call.leave(s2, call.reg(s3) + 0x1f0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    as<FinalBoss>(call.reg(s2) - 0x1f0)->waypoints[5].next[1] = call.reg(s1);
    f[12] = f[22];
    as<FinalBoss>(call.reg(s2) - 0x1f0)->waypoints[5].nextCount = call.reg(s0);
    f[13] = f[24];
    as<FinalBoss>(call.reg(s2) - 0x1f0)->waypoints[5].next[0] = call.reg(s6);
    f[14] = f[20];
    call.leave(s2, call.reg(s3) + 0x220);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    as<FinalBoss>(call.reg(s2) - 0x220)->waypoints[6].next[1] = call.reg(s6);
    f[13] = f[24];
    as<FinalBoss>(call.reg(s2) - 0x220)->waypoints[6].nextCount = call.reg(s0);
    f[14] = f[20];
    as<FinalBoss>(call.reg(s2) - 0x220)->waypoints[6].next[0] = 0;
    f[12] = f[23];
    call.leave(s2, call.reg(s3) + 0x250);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
    as<FinalBoss>(call.reg(s2) - 0x250)->waypoints[7].next[1] = call.reg(s1);
    f[12] = f[23];
    as<FinalBoss>(call.reg(s2) - 0x250)->waypoints[7].nextCount = call.reg(s0);
    f[13] = f[25];
    as<FinalBoss>(call.reg(s2) - 0x250)->waypoints[7].next[0] = 0;
    call.leave(s2, call.reg(s3) + 0x280);
    call.leave(at, 0x43570000); // 215.0f
    f[14] = call.reg(at);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    as<FinalBoss>(call.reg(s2) - 0x280)->waypoints[8].nextCount = 0;
    call.leave(v0, 9);
    call.write<uint32_t>(call.reg(s3) + 0xec, call.reg(v0));
    if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    as<FinalBoss>(call.reg(s3))->cs = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto noCs;
    f[20] = 0;
    call.move(a0, v0);
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
afterHierCsAddToCsList:
    call.leave(at, 0xc2480000); // -50.0f
    f[27] = call.reg(at);
    call.leave(v1, as<FinalBoss>(call.reg(s3))->cs);
    // type: v1 HierCsPool
    call.leave(a3, 1);
    call.leave(a0, as<FinalBoss>(call.reg(s3))->epNode);
    call.leave(a1, 0xc);
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(a3);
    call.move(a2, s3);
    as<HierCsPool>(call.reg(v1))->epNode = call.reg(a0);
    call.leave(v0, as<FinalBoss>(call.reg(s3))->cs);
    // type: v0 HierCsPool
    f[24] = call.read<uint32_t>(0x4f7444); // 120.134f
    as<HierCsPool>(call.reg(v0))->collideMe = call.reg(a3);
    f[23] = call.read<uint32_t>(0x4f7448); // -22.534f
    call.leave(a3, as<FinalBoss>(call.reg(s3))->cs);
    call.leave(a0, sdata->interactives);
    f[22] = call.read<uint32_t>(0x4f744c); // 18.165f
    call.leave(a3, call.reg(a3) + 0x10);
    if (call.callGuest(8, kInteractivesAdd, kAfterInteractivesAdd)) return;
afterInteractivesAdd:
    f[21] = call.read<uint32_t>(0x4f7450); // -13.358f
    call.leave(v1, as<FinalBoss>(call.reg(s3))->cs);
    // type: v1 HierCsPool
    call.leave(a0, 0xfffc0000);
    call.leave64(a0, call.reg64(a0) | 0x7full);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a2, as<HierCsPool>(call.reg(v1))->epNode);
    // type: a2 hierhead
    call.leave(v0, call.reg(v0) << 7);
    call.move(a1, s4);
    f[26] = call.read<uint32_t>(0x4f7454); // 56.207f
    call.leave(v1, as<hierhead>(call.reg(a2))->word);
    f[25] = call.read<uint32_t>(0x4f7458); // -41.346f
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<hierhead>(call.reg(a2))->word = call.reg(v1);
    call.leave(a0, as<FinalBoss>(call.reg(s3))->cs);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    call.leave(a0, as<FinalBoss>(call.reg(s3))->cs);
    if (call.callGuest(8, kPlightCreateBossLight, kAfterPlightCreateBossLight)) return;
afterPlightCreateBossLight:
    call.leave(at, 0xbf800000); // -1.0f
    f[14] = call.reg(at);
    call.move(a0, v0);
    as<FinalBoss>(call.reg(s3))->light = call.reg(v0);
    f[12] = f[20];
    f[13] = f[20];
    if (call.callGuest(8, kPlightSetDirection, kAfterPlightSetDirection)) return;
afterPlightSetDirection:
    call.leave(a0, as<FinalBoss>(call.reg(s3))->cs);
    call.leave(v1, 1);
    call.leave(v0, as<FinalBoss>(call.reg(s3))->light);
    // type: v0 PointLight
    call.leave(a2, 0);
    call.leave(a1, call.reg(a0) + 0x10);
    call.leave(at, 0x43480000); // 200.0f
    f[15] = call.reg(at);
    call.leave(at, 0x42960000); // 75.0f
    f[16] = call.reg(at);
    f[12] = f[27];
    call.leave(at, 0x42c80000); // 100.0f
    f[14] = call.reg(at);
    f[13] = f[20];
    as<PointLight>(call.reg(v0))->positional = call.reg(v1);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kForceFieldCreate, kAfterForceFieldCreate)) return;
afterForceFieldCreate:
    call.leave(a0, 2);
    if (call.callGuest(8, kForceFieldSetState, kAfterForceFieldSetState)) return;
afterForceFieldSetState:
    f[12] = call.read<uint32_t>(0x4f745c); // -5.782f
    call.leave(a0, call.reg(s3) + 0x710);
    f[13] = f[24];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10)) return;
afterMathfSetFVector10:
    f[12] = call.read<uint32_t>(0x4f7460); // 5.782f
    f[13] = f[24];
    f[14] = f[23];
    call.leave(a0, call.reg(s3) + 0x720);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector11)) return;
afterMathfSetFVector11:
    f[13] = call.read<uint32_t>(0x4f7464); // 115.134f
    f[12] = f[20];
    f[14] = call.read<uint32_t>(0x4f7468); // -17.534f
    call.leave(a0, call.reg(s3) + 0x730);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector12)) return;
afterMathfSetFVector12:
    f[12] = call.read<uint32_t>(0x4f746c); // -94.095f
    call.leave(a0, call.reg(s3) + 0x740);
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector13)) return;
afterMathfSetFVector13:
    f[12] = call.read<uint32_t>(0x4f7470); // 94.095f
    call.leave(a0, call.reg(s3) + 0x750);
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector14)) return;
afterMathfSetFVector14:
    f[12] = f[27];
    call.leave(a0, call.reg(s3) + 0x760);
    f[13] = f[22];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector15)) return;
afterMathfSetFVector15:
    call.leave(at, 0x42480000); // 50.0f
    f[12] = call.reg(at);
    f[13] = f[22];
    f[14] = f[21];
    call.leave(a0, call.reg(s3) + 0x770);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector16)) return;
afterMathfSetFVector16:
    f[12] = call.read<uint32_t>(0x4f7474); // -18.544f
    call.leave(a0, call.reg(s3) + 0x780);
    f[13] = f[26];
    f[14] = f[25];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector17)) return;
afterMathfSetFVector17:
    f[12] = call.read<uint32_t>(0x4f7478); // 18.544f
    f[13] = f[26];
    f[14] = f[25];
    call.leave(a0, call.reg(s3) + 0x790);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector18)) return;
afterMathfSetFVector18:
    call.leave(a1, as<FinalBoss>(call.reg(s3))->cs);
    call.leave(a0, sdata->game);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock)) return;
afterRegisterFodderLock:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(a0, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    if (call.reg64(a0) != call.reg64(s6))
        goto normalHealth;
    f[0] = sdata->BLACK_RAZOR_INITIAL_HEALTH;
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    goto setHealth;
normalHealth:
    f[0] = sdata->BLACK_RAZOR_INITIAL_HEALTH;
    f[0] = bozo::ps2f::fromInt(f[0]);
setHealth:
    // type: s5 Vehicle
    as<Vehicle>(call.reg(s5))->maxHealth = f[0];
    as<Vehicle>(call.reg(s5))->health = f[0];
    call.leave(v0, as<Vehicle>(call.reg(s5))->destructible0);
    // type: v0 Destructible
    if (call.reg64(v0) == 0)
        goto sounds;
    call.leave(v1, as<Destructible>(call.reg(v0))->node);
    call.leave(v0, call.read<uint16_t>(sym::BLACK_RAZOR_INITIAL_HEALTH));
    // type: v1 DestructNode
    as<DestructNode>(call.reg(v1))->damagePerStage = call.reg(v0);
sounds:
    call.leave(a0, call.reg(s3) + 0x9e4);
    if (call.callGuest(8, kInitFinalBossSound, kAfterInitFinalBossSound)) return;
afterInitFinalBossSound:
    call.leave(a0, call.reg(s3) + 0x700);
    if (call.callGuest(8, kInitHelicopterSound, kAfterInitHelicopterSound)) return;
afterInitHelicopterSound:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::difficulty>(call.reg(v1) + 0x6654));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v1) == call.reg64(a0))
        goto medium;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto checkHard;
    }
    call.leave(a0, call.reg(s3) + 0x9fc);
    if (call.reg64(v1) == 0)
        goto easy;
    call.leave(a1, 0x206);
    goto firstHandle;
checkHard:
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.write<uint32_t>(sym::o_fbss, call.reg(a0));
        goto handles;
    }
    call.leave(a0, call.reg(s3) + 0x9fc);
    goto handleId;
easy:
    call.leave(v0, 3);
    call.write<uint32_t>(sym::o_fbss, call.reg(v0));
    goto handles;
medium:
    call.leave(v0, 2);
    call.write<uint32_t>(sym::o_fbss, call.reg(v0));
handles:
    call.leave(a0, call.reg(s3) + 0x9fc);
handleId:
    call.leave(a1, 0x206);
firstHandle:
    call.leave(a2, 0);
    call.leave(a3, 0x14);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    call.leave(a0, call.reg(s3) + 0xa08);
    call.leave(a1, 0x206);
    call.leave(a2, 0);
    call.leave(a3, 5);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    call.leave(a0, call.reg(s3) + 0xa14);
    call.leave64(ra, as<FinalBossInitBossAfterFrame>(call.sp())->savedRa);
    call.leave64(s6, as<FinalBossInitBossAfterFrame>(call.sp())->savedS6);
    call.leave(a1, 0x206);
    call.leave64(s5, as<FinalBossInitBossAfterFrame>(call.sp())->savedS5);
    call.leave(a2, 0);
    call.leave64(s4, as<FinalBossInitBossAfterFrame>(call.sp())->savedS4);
    call.leave(a3, 0);
    call.leave64(s3, as<FinalBossInitBossAfterFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FinalBossInitBossAfterFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FinalBossInitBossAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FinalBossInitBossAfterFrame>(call.sp())->savedS0);
    f[27] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF27;
    f[26] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF26;
    f[25] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF25;
    f[24] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF24;
    f[23] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF23;
    f[22] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF22;
    f[21] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF21;
    f[20] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    call.jumpGuest(kAnimationGetHandle);
    return;
noCs:
    call.leave64(ra, as<FinalBossInitBossAfterFrame>(call.sp())->savedRa);
    call.leave64(s6, as<FinalBossInitBossAfterFrame>(call.sp())->savedS6);
    call.leave64(s5, as<FinalBossInitBossAfterFrame>(call.sp())->savedS5);
    call.leave64(s4, as<FinalBossInitBossAfterFrame>(call.sp())->savedS4);
    call.leave64(s3, as<FinalBossInitBossAfterFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FinalBossInitBossAfterFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FinalBossInitBossAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FinalBossInitBossAfterFrame>(call.sp())->savedS0);
    f[27] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF27;
    f[26] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF26;
    f[25] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF25;
    f[24] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF24;
    f[23] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF23;
    f[22] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF22;
    f[21] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF21;
    f[20] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x10f288, 0x10f308u, 0x10f32cu, 0x10f350u, 0x10f378u, 0x10f39cu, 0x10f3c0u, 0x10f3e4u, 0x10f408u, 0x10f42cu, 0x10f454u, 0x10f464u, 0x10f478u, 0x10f4c0u, 0x10f504u, 0x10f50cu, 0x10f528u, 0x10f568u, 0x10f570u, 0x10f584u, 0x10f598u, 0x10f5acu, 0x10f5c0u, 0x10f5d4u, 0x10f5e8u, 0x10f600u, 0x10f614u, 0x10f628u, 0x10f638u, 0x10f694u, 0x10f69cu, 0x10f70cu, 0x10f720u);
TMB_WAITS(0x10f288);

// void FinalBoss::UpdateBoss(void): one frame of the final boss (Black Razor's helicopter). The cs position is
// kept at +0x60; a dead boss (+0x20) only runs updateDeath. Otherwise it finds the closest player and runs its
// state (+8, 0..8 through the table at 0x4e4c40; the current waypoint is +0xf0, 0x30 bytes each from +0x100):
// 0 patrols the attract points at patrolSpeed and height 250; 1 climbs to 350 and then picks an attack (state 3 on
// the first field, else 3, 6 or 7 at random, waypoint 8); 2 descends to -200 and patrols again; 3 hovers and
// fires ricochet weapons at the player (rico open/reload sounds, static weapons by FIRE_WEAPONS and the difficulty
// o_fbss, banking within dhClamp); 4 makes machine-gun runs, then releases the tanker (getVehicleFromName, aiInit,
// aiSetAggressiveness, vehicleEnable, driverSetDrivingMode, tanker horn; firstField = 0); 5 hovers at 800 firing
// volleys (creaky sound) before choosing again; 6 strafes (strafingSpeed, pitchWhenHover); 7 rams (rammingSpeed);
// 8 flies home to the player's start (+0xe8 +0x1d0) and re-arms (fx +0x38 killed). Most states turn and move the
// cs (updateRot, updateTrans). Then (unless dead) CheckCollision; every player gets a radar signal (0x200) at the
// boss; the helicopter and boss sounds update; a far-off car 0x220 out of mode 3 is respawned near the boss (fx
// 0x17, aiInit, aggressiveness 100, enabled, driving mode 5); the boss light follows the cs. f20..f22 saved at
// sp+0xb0..sp+0xc0.
TMB_ROUTINE(0x10f7c0, "UpdateBoss__9FinalBoss", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInit = 0x1000c0, kAiSetAggressiveness = 0x1010b8, kUpdateRot = 0x111340, kUpdateTrans = 0x111550, kGetClosestPlayer = 0x1117c0, kGetNextAttractPt = 0x111870, kGetHeading = 0x111a18, kUpdateDeath = 0x111c50, kCheckCollision = 0x111f80, kDriverSetDrivingMode = 0x128520, kGetVehicleFromName = 0x130e48, kAddRadarSignal = 0x1402a0, kPlayTankerHornSound = 0x171c90, kPlayCreakySound = 0x171c98, kPlayRicoOpenSound = 0x171dc8, kPlayRicoReloadSound = 0x171ec8, kUpdateBossSound = 0x171f50, kUpdateHelicopterSound = 0x178848, kPlayHelicopterMachineGunSound = 0x17d728, kVehicleEnable = 0x1a3b98, kCreateStaticWeapon = 0x1b7590, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationPause = 0x1be190, kAnimationSetToBeginning = 0x1be3c8, kAnimationIsRunning = 0x1be660, kBoundFAngle = 0x1bffc8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfManhatDist2D = 0x1dbbf0, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kPlightSetPosition = 0x1eb180, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAfterMathfCopyVector = 0x10f800, kAfterUpdateDeath = 0x10f814, kAfterGetClosestPlayer = 0x10f824, kAfterGetHeading1 = 0x10f878, kAfterBoundFAngle1 = 0x10f894, kAfterSmoothEasyIn1 = 0x10f8b4, kAfterSmoothEasyInAngle1 = 0x10f8d0, kAfterMathfManhatDist2D1 = 0x10f8e4, kAfterGetNextAttractPt = 0x10f90c, kAfterSmoothEasyIn2 = 0x10f964, kAfterSmoothEasyIn3 = 0x10f980, kAfterUpdateRot1 = 0x10f9b8, kAfterGetHeading2 = 0x10f9dc, kAfterBoundFAngle2 = 0x10f9fc, kAfterSmoothEasyIn4 = 0x10fa1c, kAfterSmoothEasyInAngle2 = 0x10fa38, kAfterUpdateRot2 = 0x10fa4c, kAfterSmoothEasyIn5 = 0x10fa80, kAfterUpdateTrans1 = 0x10fa8c, kAfterMathfRand1 = 0x10fadc, kAfterGetHeading3 = 0x10fb64, kAfterBoundFAngle3 = 0x10fb84, kAfterSmoothEasyIn6 = 0x10fba4, kAfterSmoothEasyInAngle3 = 0x10fbc0, kAfterUpdateRot3 = 0x10fbd4, kAfterSmoothEasyIn7 = 0x10fbe8, kAfterUpdateTrans2 = 0x10fbf4, kAfterGetHeading4 = 0x10fc40, kAfterBoundFAngle4 = 0x10fc5c, kAfterSmoothEasyIn8 = 0x10fc7c, kAfterSmoothEasyInAngle4 = 0x10fc9c, kAfterBoundFAngle5 = 0x10fcb4, kAfterMathfManhatDist2D2 = 0x10fd00, kAfterAnimationStart1 = 0x10fd38, kAfterPlayRicoOpenSound = 0x10fd4c, kAfterPlayRicoReloadSound = 0x10fd5c, kAfterSmoothEasyIn9 = 0x10fd98, kAfterAnimationIsRunning = 0x10fda4, kAfterAnimationStart2 = 0x10fdcc, kAfterSmoothEasyIn10 = 0x10fe00, kAfterSmoothEasyIn11 = 0x10fe24, kAfterMathfRand2 = 0x10fe48, kAfterMathfRand3 = 0x10fe5c, kAfterMathfSetFVector1 = 0x10fe80, kAfterMathfSetFVector2 = 0x10fea8, kAfterTransform1 = 0x10febc, kAfterMathfAddVector1 = 0x10fed0, kAfterMathfRotationFromPointToPoint1 = 0x10fee8, kAfterCreateStaticWeapon1 = 0x10ff30, kAfterUpdateRot4 = 0x10ff48, kAfterUpdateTrans3 = 0x10ff50, kAfterMathfRotationFromPointToPoint2 = 0x10ff70, kAfterBoundFAngle6 = 0x10ffac, kAfterSmoothEasyIn12 = 0x10ffcc, kAfterSmoothEasyInAngle5 = 0x10ffe8, kAfterSmoothEasyInAngle6 = 0x110004, kAfterUpdateRot5 = 0x110018, kAfterSmoothEasyIn13 = 0x110030, kAfterUpdateTrans4 = 0x11003c, kAfterSmoothEasyIn14 = 0x110070, kAfterAnimationStart3 = 0x1100d8, kAfterFrontGun1 = 0x110114, kAfterMathfAddVector2 = 0x110128, kAfterCreateStaticWeapon2 = 0x11016c, kAfterPlayHelicopterMachineGunSound1 = 0x110174, kAfterMathfRand4 = 0x11018c, kAfterRicoLauncher1 = 0x1101b0, kAfterMathfAddVector3 = 0x1101c4, kAfterCreateStaticWeapon3 = 0x110208, kAfterAnimationSetToBeginning1 = 0x11021c, kAfterAnimationSetToBeginning2 = 0x110230, kAfterAnimationSetToBeginning3 = 0x110268, kAfterAnimationPause = 0x110270, kAfterAnimationStartReverse = 0x11027c, kAfterGetVehicleFromName1 = 0x110298, kAfterAiInit1 = 0x1102a8, kAfterAiSetAggressiveness1 = 0x1102b4, kAfterVehicleEnable1 = 0x1102c0, kAfterDriverSetDrivingMode1 = 0x1102cc, kAfterPlayTankerHornSound = 0x1102d8, kAfterMathfManhatDist2D3 = 0x1102f0, kAfterUpdateRot6 = 0x110328, kAfterSmoothEasyIn15 = 0x11033c, kAfterUpdateTrans5 = 0x110348, kAfterMathfRand5 = 0x110374, kAfterMathfRand6 = 0x110384, kAfterMathfSetFVector3 = 0x1103a8, kAfterMathfSetFVector4 = 0x1103d0, kAfterTransform2 = 0x1103e4, kAfterMathfAddVector4 = 0x1103f8, kAfterMathfRotationFromPointToPoint3 = 0x110414, kAfterCreateStaticWeapon4 = 0x110458, kAfterMathfRand7 = 0x110474, kAfterMathfRand8 = 0x110484, kAfterMathfSetFVector5 = 0x1104a8, kAfterMathfSetFVector6 = 0x1104d0, kAfterTransform3 = 0x1104e4, kAfterMathfAddVector5 = 0x1104f8, kAfterMathfRotationFromPointToPoint4 = 0x110514, kAfterCreateStaticWeapon5 = 0x110558, kAfterPlayCreakySound = 0x110588, kAfterMathfRand9 = 0x11059c, kAfterMathfRand10 = 0x1105ec, kAfterMathfRotationFromPointToPoint5 = 0x110660, kAfterBoundFAngle7 = 0x11067c, kAfterSmoothEasyIn16 = 0x11069c, kAfterSmoothEasyInAngle7 = 0x1106bc, kAfterBoundFAngle8 = 0x1106d4, kAfterSmoothEasyIn17 = 0x110748, kAfterSmoothEasyIn18 = 0x110780, kAfterSmoothEasyIn19 = 0x1107a0, kAfterUpdateRot7 = 0x1107b4, kAfterUpdateTrans6 = 0x1107bc, kAfterMathfRotationFromPointToPoint6 = 0x110824, kAfterAnimationStart4 = 0x110844, kAfterFrontGun2 = 0x110880, kAfterMathfAddVector6 = 0x110894, kAfterCreateStaticWeapon6 = 0x1108d8, kAfterPlayHelicopterMachineGunSound2 = 0x1108e0, kAfterMathfRand11 = 0x1108f8, kAfterRicoLauncher2 = 0x11091c, kAfterMathfAddVector7 = 0x110930, kAfterCreateStaticWeapon7 = 0x110974, kAfterMathfRand12 = 0x110998, kAfterMathfRand13 = 0x1109ac, kAfterMathfSetFVector7 = 0x1109d0, kAfterMathfSetFVector8 = 0x1109f8, kAfterTransform4 = 0x110a0c, kAfterMathfAddVector8 = 0x110a20, kAfterMathfRand14 = 0x110a68, kAfterMathfRand15 = 0x110a7c, kAfterMathfSetFVector9 = 0x110aa0, kAfterMathfSetFVector10 = 0x110ac8, kAfterTransform5 = 0x110adc, kAfterMathfAddVector9 = 0x110af0, kAfterCreateStaticWeapon8 = 0x110b34, kAfterAnimationSetToBeginning4 = 0x110b4c, kAfterMathfManhatDist2D4 = 0x110b70, kAfterAnimationSetToBeginning5 = 0x110bb8, kAfterMathfRotationFromPointToPoint7 = 0x110bd8, kAfterBoundFAngle9 = 0x110c10, kAfterSmoothEasyIn20 = 0x110c30, kAfterSmoothEasyInAngle8 = 0x110c50, kAfterBoundFAngle10 = 0x110c68, kAfterSmoothEasyIn21 = 0x110cdc, kAfterSmoothEasyIn22 = 0x110cf8, kAfterSmoothEasyIn23 = 0x110d20, kAfterSmoothEasyIn24 = 0x110d3c, kAfterMathfRotationFromPointToPoint8 = 0x110d60, kAfterMathfRand16 = 0x110d78, kAfterRicoLauncher3 = 0x110d9c, kAfterMathfAddVector10 = 0x110db0, kAfterCreateStaticWeapon9 = 0x110df4, kAfterMathfRand17 = 0x110e18, kAfterMathfRand18 = 0x110e2c, kAfterMathfSetFVector11 = 0x110e50, kAfterMathfSetFVector12 = 0x110e78, kAfterTransform6 = 0x110e8c, kAfterMathfAddVector11 = 0x110ea0, kAfterCreateStaticWeapon10 = 0x110ee4, kAfterMathfRand19 = 0x110f00, kAfterMathfRand20 = 0x110f14, kAfterMathfSetFVector13 = 0x110f38, kAfterMathfSetFVector14 = 0x110f60, kAfterTransform7 = 0x110f74, kAfterMathfAddVector12 = 0x110f88, kAfterCreateStaticWeapon11 = 0x110fcc, kAfterUpdateRot8 = 0x110fd8, kAfterUpdateTrans7 = 0x110fe8, kAfterMathfManhatDist2D5 = 0x11102c, kAfterMathfManhatDist2D6 = 0x111068, kAfterUpdateRot9 = 0x1110a4, kAfterSmoothEasyIn25 = 0x1110b8, kAfterUpdateTrans8 = 0x1110c4, kAfterParticleKillFx = 0x1110f8, kAfterTransform8 = 0x11112c, kAfterMathfAddVector13 = 0x111140, kAfterCheckCollision = 0x11118c, kAfterAddRadarSignal = 0x1111e0, kAfterUpdateHelicopterSound = 0x111218, kAfterUpdateBossSound = 0x11123c, kAfterGetVehicleFromName2 = 0x11124c, kAfterParticleCreateFx = 0x111294, kAfterAiInit2 = 0x1112a4, kAfterAiSetAggressiveness2 = 0x1112b0, kAfterVehicleEnable2 = 0x1112bc, kAfterDriverSetDrivingMode2 = 0x1112c8, kAfterPlightSetPosition = 0x1112e0, kRepeat1111c0 = 0x1111c0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterUpdateDeath:
        goto afterUpdateDeath;
    case kAfterGetClosestPlayer:
        goto afterGetClosestPlayer;
    case kAfterGetHeading1:
        goto afterGetHeading1;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyInAngle1:
        goto afterSmoothEasyInAngle1;
    case kAfterMathfManhatDist2D1:
        goto afterMathfManhatDist2D1;
    case kAfterGetNextAttractPt:
        goto afterGetNextAttractPt;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterSmoothEasyIn3:
        goto afterSmoothEasyIn3;
    case kAfterUpdateRot1:
        goto afterUpdateRot1;
    case kAfterGetHeading2:
        goto afterGetHeading2;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyIn4:
        goto afterSmoothEasyIn4;
    case kAfterSmoothEasyInAngle2:
        goto afterSmoothEasyInAngle2;
    case kAfterUpdateRot2:
        goto afterUpdateRot2;
    case kAfterSmoothEasyIn5:
        goto afterSmoothEasyIn5;
    case kAfterUpdateTrans1:
        goto afterUpdateTrans1;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterGetHeading3:
        goto afterGetHeading3;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterSmoothEasyIn6:
        goto afterSmoothEasyIn6;
    case kAfterSmoothEasyInAngle3:
        goto afterSmoothEasyInAngle3;
    case kAfterUpdateRot3:
        goto afterUpdateRot3;
    case kAfterSmoothEasyIn7:
        goto afterSmoothEasyIn7;
    case kAfterUpdateTrans2:
        goto afterUpdateTrans2;
    case kAfterGetHeading4:
        goto afterGetHeading4;
    case kAfterBoundFAngle4:
        goto afterBoundFAngle4;
    case kAfterSmoothEasyIn8:
        goto afterSmoothEasyIn8;
    case kAfterSmoothEasyInAngle4:
        goto afterSmoothEasyInAngle4;
    case kAfterBoundFAngle5:
        goto afterBoundFAngle5;
    case kAfterMathfManhatDist2D2:
        goto afterMathfManhatDist2D2;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterPlayRicoOpenSound:
        goto afterPlayRicoOpenSound;
    case kAfterPlayRicoReloadSound:
        goto afterPlayRicoReloadSound;
    case kAfterSmoothEasyIn9:
        goto afterSmoothEasyIn9;
    case kAfterAnimationIsRunning:
        goto afterAnimationIsRunning;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterSmoothEasyIn10:
        goto afterSmoothEasyIn10;
    case kAfterSmoothEasyIn11:
        goto afterSmoothEasyIn11;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterTransform1:
        goto afterTransform1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfRotationFromPointToPoint1:
        goto afterMathfRotationFromPointToPoint1;
    case kAfterCreateStaticWeapon1:
        goto afterCreateStaticWeapon1;
    case kAfterUpdateRot4:
        goto afterUpdateRot4;
    case kAfterUpdateTrans3:
        goto afterUpdateTrans3;
    case kAfterMathfRotationFromPointToPoint2:
        goto afterMathfRotationFromPointToPoint2;
    case kAfterBoundFAngle6:
        goto afterBoundFAngle6;
    case kAfterSmoothEasyIn12:
        goto afterSmoothEasyIn12;
    case kAfterSmoothEasyInAngle5:
        goto afterSmoothEasyInAngle5;
    case kAfterSmoothEasyInAngle6:
        goto afterSmoothEasyInAngle6;
    case kAfterUpdateRot5:
        goto afterUpdateRot5;
    case kAfterSmoothEasyIn13:
        goto afterSmoothEasyIn13;
    case kAfterUpdateTrans4:
        goto afterUpdateTrans4;
    case kAfterSmoothEasyIn14:
        goto afterSmoothEasyIn14;
    case kAfterAnimationStart3:
        goto afterAnimationStart3;
    case kAfterFrontGun1:
        goto afterFrontGun1;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterCreateStaticWeapon2:
        goto afterCreateStaticWeapon2;
    case kAfterPlayHelicopterMachineGunSound1:
        goto afterPlayHelicopterMachineGunSound1;
    case kAfterMathfRand4:
        goto afterMathfRand4;
    case kAfterRicoLauncher1:
        goto afterRicoLauncher1;
    case kAfterMathfAddVector3:
        goto afterMathfAddVector3;
    case kAfterCreateStaticWeapon3:
        goto afterCreateStaticWeapon3;
    case kAfterAnimationSetToBeginning1:
        goto afterAnimationSetToBeginning1;
    case kAfterAnimationSetToBeginning2:
        goto afterAnimationSetToBeginning2;
    case kAfterAnimationSetToBeginning3:
        goto afterAnimationSetToBeginning3;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterAnimationStartReverse:
        goto afterAnimationStartReverse;
    case kAfterGetVehicleFromName1:
        goto afterGetVehicleFromName1;
    case kAfterAiInit1:
        goto afterAiInit1;
    case kAfterAiSetAggressiveness1:
        goto afterAiSetAggressiveness1;
    case kAfterVehicleEnable1:
        goto afterVehicleEnable1;
    case kAfterDriverSetDrivingMode1:
        goto afterDriverSetDrivingMode1;
    case kAfterPlayTankerHornSound:
        goto afterPlayTankerHornSound;
    case kAfterMathfManhatDist2D3:
        goto afterMathfManhatDist2D3;
    case kAfterUpdateRot6:
        goto afterUpdateRot6;
    case kAfterSmoothEasyIn15:
        goto afterSmoothEasyIn15;
    case kAfterUpdateTrans5:
        goto afterUpdateTrans5;
    case kAfterMathfRand5:
        goto afterMathfRand5;
    case kAfterMathfRand6:
        goto afterMathfRand6;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterTransform2:
        goto afterTransform2;
    case kAfterMathfAddVector4:
        goto afterMathfAddVector4;
    case kAfterMathfRotationFromPointToPoint3:
        goto afterMathfRotationFromPointToPoint3;
    case kAfterCreateStaticWeapon4:
        goto afterCreateStaticWeapon4;
    case kAfterMathfRand7:
        goto afterMathfRand7;
    case kAfterMathfRand8:
        goto afterMathfRand8;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterTransform3:
        goto afterTransform3;
    case kAfterMathfAddVector5:
        goto afterMathfAddVector5;
    case kAfterMathfRotationFromPointToPoint4:
        goto afterMathfRotationFromPointToPoint4;
    case kAfterCreateStaticWeapon5:
        goto afterCreateStaticWeapon5;
    case kAfterPlayCreakySound:
        goto afterPlayCreakySound;
    case kAfterMathfRand9:
        goto afterMathfRand9;
    case kAfterMathfRand10:
        goto afterMathfRand10;
    case kAfterMathfRotationFromPointToPoint5:
        goto afterMathfRotationFromPointToPoint5;
    case kAfterBoundFAngle7:
        goto afterBoundFAngle7;
    case kAfterSmoothEasyIn16:
        goto afterSmoothEasyIn16;
    case kAfterSmoothEasyInAngle7:
        goto afterSmoothEasyInAngle7;
    case kAfterBoundFAngle8:
        goto afterBoundFAngle8;
    case kAfterSmoothEasyIn17:
        goto afterSmoothEasyIn17;
    case kAfterSmoothEasyIn18:
        goto afterSmoothEasyIn18;
    case kAfterSmoothEasyIn19:
        goto afterSmoothEasyIn19;
    case kAfterUpdateRot7:
        goto afterUpdateRot7;
    case kAfterUpdateTrans6:
        goto afterUpdateTrans6;
    case kAfterMathfRotationFromPointToPoint6:
        goto afterMathfRotationFromPointToPoint6;
    case kAfterAnimationStart4:
        goto afterAnimationStart4;
    case kAfterFrontGun2:
        goto afterFrontGun2;
    case kAfterMathfAddVector6:
        goto afterMathfAddVector6;
    case kAfterCreateStaticWeapon6:
        goto afterCreateStaticWeapon6;
    case kAfterPlayHelicopterMachineGunSound2:
        goto afterPlayHelicopterMachineGunSound2;
    case kAfterMathfRand11:
        goto afterMathfRand11;
    case kAfterRicoLauncher2:
        goto afterRicoLauncher2;
    case kAfterMathfAddVector7:
        goto afterMathfAddVector7;
    case kAfterCreateStaticWeapon7:
        goto afterCreateStaticWeapon7;
    case kAfterMathfRand12:
        goto afterMathfRand12;
    case kAfterMathfRand13:
        goto afterMathfRand13;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kAfterTransform4:
        goto afterTransform4;
    case kAfterMathfAddVector8:
        goto afterMathfAddVector8;
    case kAfterMathfRand14:
        goto afterMathfRand14;
    case kAfterMathfRand15:
        goto afterMathfRand15;
    case kAfterMathfSetFVector9:
        goto afterMathfSetFVector9;
    case kAfterMathfSetFVector10:
        goto afterMathfSetFVector10;
    case kAfterTransform5:
        goto afterTransform5;
    case kAfterMathfAddVector9:
        goto afterMathfAddVector9;
    case kAfterCreateStaticWeapon8:
        goto afterCreateStaticWeapon8;
    case kAfterAnimationSetToBeginning4:
        goto afterAnimationSetToBeginning4;
    case kAfterMathfManhatDist2D4:
        goto afterMathfManhatDist2D4;
    case kAfterAnimationSetToBeginning5:
        goto afterAnimationSetToBeginning5;
    case kAfterMathfRotationFromPointToPoint7:
        goto afterMathfRotationFromPointToPoint7;
    case kAfterBoundFAngle9:
        goto afterBoundFAngle9;
    case kAfterSmoothEasyIn20:
        goto afterSmoothEasyIn20;
    case kAfterSmoothEasyInAngle8:
        goto afterSmoothEasyInAngle8;
    case kAfterBoundFAngle10:
        goto afterBoundFAngle10;
    case kAfterSmoothEasyIn21:
        goto afterSmoothEasyIn21;
    case kAfterSmoothEasyIn22:
        goto afterSmoothEasyIn22;
    case kAfterSmoothEasyIn23:
        goto afterSmoothEasyIn23;
    case kAfterSmoothEasyIn24:
        goto afterSmoothEasyIn24;
    case kAfterMathfRotationFromPointToPoint8:
        goto afterMathfRotationFromPointToPoint8;
    case kAfterMathfRand16:
        goto afterMathfRand16;
    case kAfterRicoLauncher3:
        goto afterRicoLauncher3;
    case kAfterMathfAddVector10:
        goto afterMathfAddVector10;
    case kAfterCreateStaticWeapon9:
        goto afterCreateStaticWeapon9;
    case kAfterMathfRand17:
        goto afterMathfRand17;
    case kAfterMathfRand18:
        goto afterMathfRand18;
    case kAfterMathfSetFVector11:
        goto afterMathfSetFVector11;
    case kAfterMathfSetFVector12:
        goto afterMathfSetFVector12;
    case kAfterTransform6:
        goto afterTransform6;
    case kAfterMathfAddVector11:
        goto afterMathfAddVector11;
    case kAfterCreateStaticWeapon10:
        goto afterCreateStaticWeapon10;
    case kAfterMathfRand19:
        goto afterMathfRand19;
    case kAfterMathfRand20:
        goto afterMathfRand20;
    case kAfterMathfSetFVector13:
        goto afterMathfSetFVector13;
    case kAfterMathfSetFVector14:
        goto afterMathfSetFVector14;
    case kAfterTransform7:
        goto afterTransform7;
    case kAfterMathfAddVector12:
        goto afterMathfAddVector12;
    case kAfterCreateStaticWeapon11:
        goto afterCreateStaticWeapon11;
    case kAfterUpdateRot8:
        goto afterUpdateRot8;
    case kAfterUpdateTrans7:
        goto afterUpdateTrans7;
    case kAfterMathfManhatDist2D5:
        goto afterMathfManhatDist2D5;
    case kAfterMathfManhatDist2D6:
        goto afterMathfManhatDist2D6;
    case kAfterUpdateRot9:
        goto afterUpdateRot9;
    case kAfterSmoothEasyIn25:
        goto afterSmoothEasyIn25;
    case kAfterUpdateTrans8:
        goto afterUpdateTrans8;
    case kAfterParticleKillFx:
        goto afterParticleKillFx;
    case kAfterTransform8:
        goto afterTransform8;
    case kAfterMathfAddVector13:
        goto afterMathfAddVector13;
    case kAfterCheckCollision:
        goto afterCheckCollision;
    case kRepeat1111c0:
        goto repeat1111c0;
    case kAfterAddRadarSignal:
        goto afterAddRadarSignal;
    case kAfterUpdateHelicopterSound:
        goto afterUpdateHelicopterSound;
    case kAfterUpdateBossSound:
        goto afterUpdateBossSound;
    case kAfterGetVehicleFromName2:
        goto afterGetVehicleFromName2;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterAiInit2:
        goto afterAiInit2;
    case kAfterAiSetAggressiveness2:
        goto afterAiSetAggressiveness2;
    case kAfterVehicleEnable2:
        goto afterVehicleEnable2;
    case kAfterDriverSetDrivingMode2:
        goto afterDriverSetDrivingMode2;
    case kAfterPlightSetPosition:
        goto afterPlightSetPosition;
    default:
        return;
    }
    call.open64(0xd0, {{s1, 0x50}, {ra, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s0, 0x40}});
    call.move(s1, a0);
    call.leave(a0, call.reg(s1) + 0x60);
    as<FinalBossUpdateBossFrame>(call.sp())->savedF22 = f[22];
    as<FinalBossUpdateBossFrame>(call.sp())->savedF21 = f[21];
    as<FinalBossUpdateBossFrame>(call.sp())->savedF20 = f[20];
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->dying);
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto alive;
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.callGuest(8, kUpdateDeath, kAfterUpdateDeath)) return;
afterUpdateDeath:
    call.leave(a0, sdata->game);
    goto common;
alive:
    call.move(a0, s1);
    if (call.callGuest(8, kGetClosestPlayer, kAfterGetClosestPlayer)) return;
afterGetClosestPlayer:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->waypoint);
    call.leave(v1, 0x30);
    call.leave(a1, as<FinalBoss>(call.reg(s1))->state);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(a0, call.reg64(a1) < 0x9ull);
    call.leave(v0, call.reg(v0) + 0x100);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    if (call.reg64(a0) == 0)
        goto collide;
    call.leave(v0, 0x4e0000);
    call.leave(v1, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + 0x4c40);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::updateBossJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x10f860: goto state0; case 0x10f9c0: goto state1; case 0x10fb48: goto state2; case 0x10fc28: goto state3; case 0x10ff58: goto state4; case 0x1102e0: goto state5; case 0x110644: goto state6; case 0x110bc0: goto state7; case 0x111058: goto state8; default: break; }
        call.jumpGuest(target);
        return;
    }
state0:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s1);
    call.move(a2, s0);
    f[22] = call.read<uint32_t>(0x4f747c); // 0.0001f
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kGetHeading, kAfterGetHeading1)) return;
afterGetHeading1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[21] = f[0];
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[22];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f7480); // 0.02f
    f[14] = call.read<uint32_t>(0x4f7484); // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[14] = f[0];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[13] = f[21];
    f[15] = f[22];
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a1, s0);
    call.write<uint32_t>(call.reg(a0) + 0x68, f[0]);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D1)) return;
afterMathfManhatDist2D1:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
    if (!bozo::fcond(ctx))
        goto state0Part1;
    call.move(a0, s1);
    if (call.callGuest(8, kGetNextAttractPt, kAfterGetNextAttractPt)) return;
afterGetNextAttractPt:
    call.write<uint32_t>(call.reg(s1) + 0x94, f[22]);
    goto state0Part7;
state0Part1:
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    f[15] = f[22];
    if (!bozo::fcond(ctx))
        goto state0Part2;
    f[13] = call.read<uint32_t>(0x4f7488); // 0.488889f
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    goto state0Part3;
state0Part2:
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[0] = call.read<uint32_t>(0x4f748c); // 0.523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    if (!bozo::fcond(ctx))
        goto state0Part4;
    f[13] = call.read<uint32_t>(0x4f7490); // 0.195556f
state0Part3:
    f[14] = call.read<uint32_t>(0x4f7494); // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    goto state0Part7;
state0Part4:
    f[15] = f[22];
    f[14] = call.read<uint32_t>(0x4f7498); // 0.005f
    f[13] = sdata->patrolSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
afterSmoothEasyIn3:
    f[1] = sdata->patrolSpeed;
    f[2] = call.read<uint32_t>(0x4f749c); // 2.44444f
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    if (!bozo::fcond(ctx))
        goto state0Part5;
    call.leave(v0, 1);
    goto state0Part6;
state0Part5:
    call.leave(v0, 2);
state0Part6:
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
state0Part7:
    f[12] = f[21];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot1)) return;
afterUpdateRot1:
    call.leave(s2, call.reg(s1) + 0x9e4);
    goto afterUpdateRot4;
state1:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(v0, 3);
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    call.move(a0, s1);
    if (call.callGuest(8, kGetHeading, kAfterGetHeading2)) return;
afterGetHeading2:
    f[20] = call.read<uint32_t>(0x4f74a0); // 0.0001f
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[21] = f[0];
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f74a4); // 0.02f
    f[14] = call.read<uint32_t>(0x4f74a8); // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
afterSmoothEasyIn4:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[14] = f[0];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[13] = f[21];
    f[15] = f[20];
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[12] = f[21];
    call.move(a0, s1);
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot2)) return;
afterUpdateRot2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(at, 0x43960000); // 300.0f
    f[1] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        as<FinalBoss>(call.reg(s1))->speed = 0;
        goto state1Part1;
    }
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[13] = call.read<uint32_t>(0x4f74ac); // 0.733333f
    f[14] = call.read<uint32_t>(0x4f74b0); // 0.005f
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn5)) return;
afterSmoothEasyIn5:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
state1Part1:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans1)) return;
afterUpdateTrans1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(at, 0x43af0000); // 350.0f
    f[1] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    call.leave(v0, sdata->firstField);
    if (!bozo::fcond(ctx))
        goto collide;
    f[20] = call.read<uint32_t>(0x4f74b4); // 0.0001f
    call.write<uint32_t>(call.reg(s1) + 0x94, f[20]);
    if (call.reg64(v0) == 0)
        goto state1Part2;
    call.leave(v0, 8);
    call.leave(v1, 3);
    as<FinalBoss>(call.reg(s1))->waypoint = call.reg(v0);
    call.leave(s2, call.reg(s1) + 0x9e4);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v1);
    goto state8Part3;
state1Part2:
    call.leave(a0, 0);
    call.leave(a1, 2);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand1)) return;
afterMathfRand1:
    call.move(v1, v0);
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
        if (c)
            goto state1Part5;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto state1Part3;
    }
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.reg64(v1) == 0)
        goto state1Part4;
     goto state8Part3;
state1Part3:
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.reg64(v1) == call.reg64(v0))
        goto state1Part6;
     goto state8Part3;
state1Part4:
    call.leave(v0, 8);
    call.leave(v1, 3);
    goto state1Part7;
state1Part5:
    call.leave(v0, 8);
    call.leave(v1, 6);
    goto state1Part7;
state1Part6:
    call.leave(v0, 8);
    call.leave(v1, 7);
state1Part7:
    as<FinalBoss>(call.reg(s1))->waypoint = call.reg(v0);
    call.leave(s2, call.reg(s1) + 0x9e4);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[20]);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v1);
    goto state8Part3;
state2:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a2, s0);
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    call.move(a0, s1);
    f[20] = call.read<uint32_t>(0x4f74b8); // 0.0001f
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kGetHeading, kAfterGetHeading3)) return;
afterGetHeading3:
    f[22] = 0;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[21] = f[0];
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3)) return;
afterBoundFAngle3:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f74bc); // 0.02f
    f[14] = call.read<uint32_t>(0x4f74c0); // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn6)) return;
afterSmoothEasyIn6:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[14] = f[0];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[13] = f[21];
    f[15] = f[20];
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle3)) return;
afterSmoothEasyInAngle3:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[12] = f[21];
    call.move(a0, s1);
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot3)) return;
afterUpdateRot3:
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[13] = f[22];
    f[14] = call.read<uint32_t>(0x4f74c4); // 0.01f
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn7)) return;
afterSmoothEasyIn7:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans2)) return;
afterUpdateTrans2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(at, 0xc3480000); // -200.0f
    f[1] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (!bozo::fcond(ctx))
        goto collide;
    as<FinalBoss>(call.reg(s1))->climbSpeed = f[22];
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[20]);
    as<FinalBoss>(call.reg(s1))->state = 0;
    goto state8Part3;
state3:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s1);
    call.move(a2, s0);
    f[20] = call.read<uint32_t>(0x4f74c8); // 0.0001f
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kGetHeading, kAfterGetHeading4)) return;
afterGetHeading4:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[21] = f[0];
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle4)) return;
afterBoundFAngle4:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f74cc); // 0.07f
    f[14] = call.read<uint32_t>(0x4f74d0); // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn8)) return;
afterSmoothEasyIn8:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[15] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[14] = f[0];
    f[13] = f[21];
    f[20] = as<HierCsPool>(call.reg(v0))->yaw;
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle4)) return;
afterSmoothEasyInAngle4:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn));
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = f[1];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle5)) return;
afterBoundFAngle5:
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[12] = sdata->dhClamp;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
        goto state3Part2;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[20], f[12]);
        goto state3Part1;
    }
    f[0] = bozo::fsub(ctx, f[20], f[12]);
state3Part1:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    // type: v1 HierCsPool
    as<HierCsPool>(call.reg(v1))->yaw = f[0];
state3Part2:
    call.leave(a0, call.reg(v1) + 0x10);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D2)) return;
afterMathfManhatDist2D2:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
    call.leave(v0, 4);
    if (!bozo::fcond(ctx))
        goto state3Part3;
    f[0] = call.read<uint32_t>(0x4f74d4); // 0.0001f
    as<FinalBoss>(call.reg(s1))->state = call.reg(v0);
    call.leave(a0, call.reg(s1) + 0xa08);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1)) return;
afterAnimationStart1:
    call.leave(s2, call.reg(s1) + 0x9e4);
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kPlayRicoOpenSound, kAfterPlayRicoOpenSound)) return;
afterPlayRicoOpenSound:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kPlayRicoReloadSound, kAfterPlayRicoReloadSound)) return;
afterPlayRicoReloadSound:
    f[12] = f[21];
    goto state3Part10;
state3Part3:
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    if (!bozo::fcond(ctx))
        goto state3Part4;
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    f[13] = call.read<uint32_t>(0x4f74d8); // 0.733333f
    f[14] = call.read<uint32_t>(0x4f74dc); // 0.04f
    f[15] = call.read<uint32_t>(0x4f74e0); // 0.0001f
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn9)) return;
afterSmoothEasyIn9:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    call.leave(a0, call.reg(s1) + 0xa08);
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning)) return;
afterAnimationIsRunning:
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.reg64(v0) != 0)
        goto state3Part9;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x34));
    f[12] = f[21];
    if (call.reg64(v0) != 0)
        goto state3Part10;
    call.leave(v0, 1);
    call.leave(a0, call.reg(s1) + 0x9fc);
    call.write<uint32_t>(call.reg(s1) + 0x34, call.reg(v0));
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
afterAnimationStart2:
    call.leave(s2, call.reg(s1) + 0x9e4);
    goto state3Part9;
state3Part4:
    f[0] = call.read<uint32_t>(0x4f74e4); // 0.523599f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (!bozo::fcond(ctx))
        goto state3Part5;
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[14] = call.read<uint32_t>(0x4f74e8); // 0.005f
    f[15] = call.read<uint32_t>(0x4f74ec); // 0.0001f
    f[13] = sdata->bankingSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn10)) return;
afterSmoothEasyIn10:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    goto state3Part9;
state3Part5:
    call.leave(v0, 2);
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[13] = sdata->maxSpeed;
    f[14] = call.read<uint32_t>(0x4f74f0); // 0.01f
    f[15] = call.read<uint32_t>(0x4f74f4); // 0.0001f
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn11)) return;
afterSmoothEasyIn11:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto state3Part8;
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2)) return;
afterMathfRand2:
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.reg64(v0) != 0)
        goto state3Part9;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand3)) return;
afterMathfRand3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state3Part6;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state3Part7;
state3Part6:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state3Part7:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform1)) return;
afterTransform1:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1)) return;
afterMathfAddVector1:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, sp);
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint1)) return;
afterMathfRotationFromPointToPoint1:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto state3Part8;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a1, 2);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon1)) return;
afterCreateStaticWeapon1:
    f[12] = f[21];
    goto state3Part10;
state3Part8:
    call.leave(s2, call.reg(s1) + 0x9e4);
state3Part9:
    f[12] = f[21];
state3Part10:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot4)) return;
afterUpdateRot4:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans3)) return;
afterUpdateTrans3:
     goto state8Part3;
state4:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, sp);
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint2)) return;
afterMathfRotationFromPointToPoint2:
    f[22] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    f[0] = call.read<uint32_t>(0x4f74f8); // -0.698132f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
    if (bozo::fcond(ctx))
    {
        as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = f[0];
        goto state4Part1;
    }
state4Part1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[20] = call.read<uint32_t>(0x4f74fc); // 0.0001f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[21] = 0;
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle6)) return;
afterBoundFAngle6:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f7500); // 0.07f
    f[14] = call.read<uint32_t>(0x4f7504); // 0.006f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn12)) return;
afterSmoothEasyIn12:
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[14] = f[0];
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[15] = f[20];
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle5)) return;
afterSmoothEasyInAngle5:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f7508); // 0.01f
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle6)) return;
afterSmoothEasyInAngle6:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.move(a0, s1);
    as<HierCsPool>(call.reg(v0))->pitch = f[0];
    f[12] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot5)) return;
afterUpdateRot5:
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f750c); // 0.03f
    f[13] = f[21];
    as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn13)) return;
afterSmoothEasyIn13:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans4)) return;
afterUpdateTrans4:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    // type: v1 HierCsPool
    call.leave(at, 0x43610000); // 225.0f
    f[13] = call.reg(at);
    f[0] = as<HierCsPool>(call.reg(v1))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[13]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
        goto state4Part2;
    }
    as<FinalBoss>(call.reg(s1))->climbSpeed = f[21];
    f[14] = call.read<uint32_t>(0x4f7510); // 0.08f
    f[15] = call.read<uint32_t>(0x4f7514); // 0.001f
    f[12] = as<HierCsPool>(call.reg(v1))->positionZ;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn14)) return;
afterSmoothEasyIn14:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    // type: v1 HierCsPool
    as<HierCsPool>(call.reg(v1))->positionZ = f[0];
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
state4Part2:
    // type: v1 HierCsPool
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        call.write<uint32_t>(call.reg(s1) + 0x30, 0);
        goto state4Part6;
    }
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[0] = call.read<uint32_t>(0x4f7518); // 0.785398f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s1) + 0x30, 0);
        goto state4Part5;
    }
    f[0] = as<HierCsPool>(call.reg(v1))->pitch;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s1) + 0x30, 0);
        goto state4Part5;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x30));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s1) + 0x2c, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto afterAnimationStart3;
    call.leave(v0, 1);
    call.leave(a0, call.reg(s1) + 0xa14);
    call.write<uint32_t>(call.reg(s1) + 0x30, call.reg(v0));
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3)) return;
afterAnimationStart3:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    call.leave(v0, 0x1e);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x1100e4;
        bozo_break(rdram, ctx, rt, 0x7);
        goto state4Part3;
    }
state4Part3:
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0));
    call.leave64(v1, ctx->hi);
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    if (call.reg64(v1) != 0)
        goto state4Part4;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(a1, 0x230000);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x5070);
    if (call.callGuest(8, kTransform1da298, kAfterFrontGun1)) return;
afterFrontGun1:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
afterMathfAddVector2:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon2;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a2, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.leave(a1, 0xd);
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a2, 0);
    call.move(t0, s0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon2)) return;
afterCreateStaticWeapon2:
    call.move(a0, s0);
    if (call.callGuest(8, kPlayHelicopterMachineGunSound, kAfterPlayHelicopterMachineGunSound1)) return;
afterPlayHelicopterMachineGunSound1:
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
state4Part4:
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand4)) return;
afterMathfRand4:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
        goto state4Part7;
    }
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(a1, 0x230000);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x5090);
    if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher1)) return;
afterRicoLauncher1:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3)) return;
afterMathfAddVector3:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterAnimationSetToBeginning2;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(v1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a2, as<HierCsPool>(call.reg(v0))->epNode);
    // type: a2 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a1, 0x22);
    call.leave(t2, as<hierhead>(call.reg(a2))->word);
    call.leave(a3, 0);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon3)) return;
afterCreateStaticWeapon3:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    goto state4Part7;
state4Part5:
    call.leave(a0, call.reg(s1) + 0xa14);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning1)) return;
afterAnimationSetToBeginning1:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    goto state4Part7;
state4Part6:
    call.leave(a0, call.reg(s1) + 0xa14);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning2)) return;
afterAnimationSetToBeginning2:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
state4Part7:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 601);
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (call.reg64(v0) != 0)
        goto state8Part3;
    f[0] = call.read<uint32_t>(0x4f751c); // 0.0001f
    call.leave(v0, 5);
    call.write<uint32_t>(call.reg(s1) + 0x2c, 0);
    call.leave(a0, call.reg(s1) + 0xa14);
    call.write<uint32_t>(call.reg(s1) + 0x30, 0);
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(s1) + 0x34, 0);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v0);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning3)) return;
afterAnimationSetToBeginning3:
    call.leave(a0, call.reg(s1) + 0x9fc);
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause)) return;
afterAnimationPause:
    call.leave(a0, call.reg(s1) + 0xa08);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse)) return;
afterAnimationStartReverse:
    call.leave(v0, sdata->firstField);
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
        goto collide;
    call.leave(a1, 0x220);
    sdata->firstField = 0;
    call.leave(a2, 0);
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName1)) return;
afterGetVehicleFromName1:
    call.leave(s2, call.reg(s1) + 0x9e4);
    call.move(s0, v0);
    call.move(a0, s0);
    if (call.callGuest(8, kAiInit, kAfterAiInit1)) return;
afterAiInit1:
    call.move(a0, s0);
    call.leave(a1, 0x64);
    if (call.callGuest(8, kAiSetAggressiveness, kAfterAiSetAggressiveness1)) return;
afterAiSetAggressiveness1:
    call.move(a0, s0);
    call.leave(a1, 2);
    if (call.callGuest(8, kVehicleEnable, kAfterVehicleEnable1)) return;
afterVehicleEnable1:
    call.leave(a0, as<Vehicle>(call.reg(s0))->driver);
    call.leave(a1, 5);
    if (call.callGuest(8, kDriverSetDrivingMode, kAfterDriverSetDrivingMode1)) return;
afterDriverSetDrivingMode1:
    call.leave(a1, call.reg(s0) + 0x1d0);
    call.move(a0, s2);
    if (call.callGuest(8, kPlayTankerHornSound, kAfterPlayTankerHornSound)) return;
afterPlayTankerHornSound:
     goto state8Part3;
state5:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a1, s0);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D3)) return;
afterMathfManhatDist2D3:
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = call.reg(at);
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto state5Part1;
    call.leave(v0, 2);
state5Part1:
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.move(a0, s1);
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot6)) return;
afterUpdateRot6:
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[14] = call.read<uint32_t>(0x4f7520); // 0.01f
    f[15] = call.read<uint32_t>(0x4f7524); // 0.0001f
    f[13] = sdata->maxSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn15)) return;
afterSmoothEasyIn15:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans5)) return;
afterUpdateTrans5:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.leave(v0, 3);
        if (c)
            goto afterCreateStaticWeapon5;
    }
    call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state5Part4;
    }
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand5)) return;
afterMathfRand5:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto afterCreateStaticWeapon5;
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand6)) return;
afterMathfRand6:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state5Part2;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state5Part3;
state5Part2:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state5Part3:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform2)) return;
afterTransform2:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector4)) return;
afterMathfAddVector4:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s2, call.sp() + offsetof(FinalBossUpdateBossFrame, aimRotation));
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.move(a0, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint3)) return;
afterMathfRotationFromPointToPoint3:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon5;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.move(t1, s2);
    call.leave(a1, 3);
    call.leave(a2, 0);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon4)) return;
afterCreateStaticWeapon4:
     goto afterCreateStaticWeapon5;
state5Part4:
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand7)) return;
afterMathfRand7:
    call.leave(a0, 0);
    if (call.reg64(v0) != 0)
        goto afterCreateStaticWeapon5;
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand8)) return;
afterMathfRand8:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state5Part5;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state5Part6;
state5Part5:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state5Part6:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform3)) return;
afterTransform3:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector5)) return;
afterMathfAddVector5:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s2, call.sp() + offsetof(FinalBossUpdateBossFrame, aimRotation));
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.move(a0, s2);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint4)) return;
afterMathfRotationFromPointToPoint4:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon5;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.move(t1, s2);
    call.leave(a1, 2);
    call.leave(a2, 0);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon5)) return;
afterCreateStaticWeapon5:
    call.leave(at, 0x44480000); // 800.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (!bozo::fcond(ctx))
        goto collide;
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s2);
    call.leave(s3, 1);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kPlayCreakySound, kAfterPlayCreakySound)) return;
afterPlayCreakySound:
    f[0] = call.read<uint32_t>(0x4f7528); // 0.0001f
    call.leave(a0, 0);
    call.leave(a1, 2);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand9)) return;
afterMathfRand9:
    call.move(s0, v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 2);
    if (call.reg64(s0) == call.reg64(s3))
        goto state5Part9;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto state5Part7;
    }
    call.leave(v0, 8);
    if (call.reg64(s0) == 0)
        goto state5Part8;
     goto state8Part3;
state5Part7:
    call.leave(a0, 0);
    if (call.reg64(s0) == call.reg64(v0))
        goto state5Part10;
     goto state8Part3;
state5Part8:
    call.leave(v1, 3);
    goto state5Part15;
state5Part9:
    call.leave(v0, 8);
    call.leave(v1, 6);
    goto state5Part15;
state5Part10:
    call.leave(a1, 2);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand10)) return;
afterMathfRand10:
    call.move(v1, v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v1) == call.reg64(s3))
        goto state5Part13;
    if (call.reg64(v0) == 0)
        goto state5Part11;
    call.leave(v0, 8);
    if (call.reg64(v1) == 0)
        goto state5Part12;
     goto state8Part3;
state5Part11:
    call.leave(v0, 8);
    if (call.reg64(v1) == call.reg64(s0))
        goto state5Part14;
     goto state8Part3;
state5Part12:
    call.leave(v1, 3);
    goto state5Part15;
state5Part13:
    call.leave(v0, 8);
    call.leave(v1, 6);
    goto state5Part15;
state5Part14:
    call.leave(v1, 7);
state5Part15:
    as<FinalBoss>(call.reg(s1))->waypoint = call.reg(v0);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v1);
    goto state8Part3;
state6:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, sp);
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x10);
    f[20] = call.read<uint32_t>(0x4f752c); // 0.0001f
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint5)) return;
afterMathfRotationFromPointToPoint5:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[21] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle7)) return;
afterBoundFAngle7:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f7530); // 0.07f
    f[14] = call.read<uint32_t>(0x4f7534); // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn16)) return;
afterSmoothEasyIn16:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[15] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[14] = f[0];
    f[13] = f[21];
    f[20] = as<HierCsPool>(call.reg(v0))->yaw;
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle7)) return;
afterSmoothEasyInAngle7:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn));
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = f[1];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle8)) return;
afterBoundFAngle8:
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[12] = sdata->dhClamp;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
        goto state6Part2;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[20], f[12]);
        goto state6Part1;
    }
    f[0] = bozo::fsub(ctx, f[20], f[12]);
state6Part1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
state6Part2:
    f[0] = call.read<uint32_t>(0x4f7538); // 0.261799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 2);
    if (!bozo::fcond(ctx))
        goto state6Part3;
    f[20] = call.read<uint32_t>(0x4f753c); // 0.0001f
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f7540); // 0.005f
    f[13] = sdata->bankingSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn17)) return;
afterSmoothEasyIn17:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    f[15] = f[20];
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[13] = sdata->pitchWhenHover;
    f[14] = call.read<uint32_t>(0x4f7544); // 0.04f
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    goto state6Part4;
state6Part3:
    f[20] = call.read<uint32_t>(0x4f7548); // 0.0001f
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[13] = sdata->strafingSpeed;
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f754c); // 0.01f
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn18)) return;
afterSmoothEasyIn18:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    f[15] = f[20];
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    f[14] = call.read<uint32_t>(0x4f7550); // 0.06f
state6Part4:
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn19)) return;
afterSmoothEasyIn19:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->pitch = f[0];
    f[12] = f[21];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot7)) return;
afterUpdateRot7:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans6)) return;
afterUpdateTrans6:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(at, 0x43700000); // 240.0f
    f[1] = call.reg(at);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1) + 0x10)->z);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
        goto state6Part5;
    }
    as<FinalBoss>(call.reg(s1))->climbSpeed = 0;
    as<FVector>(call.reg(v1) + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
state6Part5:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
        goto state6Part17;
    }
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[0] = call.read<uint32_t>(0x4f7554); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a1, call.reg(v1) + 0x10);
    if (!bozo::fcond(ctx))
        goto state6Part16;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.move(a0, sp);
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s1) + 0x2c, call.reg(v0));
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint6)) return;
afterMathfRotationFromPointToPoint6:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x30));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2c));
        goto state6Part6;
    }
    call.leave(v0, 1);
    call.leave(a0, call.reg(s1) + 0xa14);
    call.write<uint32_t>(call.reg(s1) + 0x30, call.reg(v0));
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart4)) return;
afterAnimationStart4:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2c));
state6Part6:
    call.leave(v0, 0x1e);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x110850;
        bozo_break(rdram, ctx, rt, 0x7);
        goto state6Part7;
    }
state6Part7:
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0));
    call.leave64(v1, ctx->hi);
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    if (call.reg64(v1) != 0)
        goto state6Part8;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(a1, 0x230000);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x5070);
    if (call.callGuest(8, kTransform1da298, kAfterFrontGun2)) return;
afterFrontGun2:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector6)) return;
afterMathfAddVector6:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon6;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(v1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a3, as<HierCsPool>(call.reg(v0))->epNode);
    // type: a3 hierhead
    call.leave(a1, 0xd);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a2, 0);
    call.leave(t2, as<hierhead>(call.reg(a3))->word);
    call.move(t0, s0);
    call.leave(a3, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon6)) return;
afterCreateStaticWeapon6:
    call.move(a0, s0);
    if (call.callGuest(8, kPlayHelicopterMachineGunSound, kAfterPlayHelicopterMachineGunSound2)) return;
afterPlayHelicopterMachineGunSound2:
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
state6Part8:
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand11)) return;
afterMathfRand11:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
        goto state6Part9;
    }
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(a1, 0x230000);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x5090);
    if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher2)) return;
afterRicoLauncher2:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector7)) return;
afterMathfAddVector7:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon7;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(v1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a2, as<HierCsPool>(call.reg(v0))->epNode);
    // type: a2 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a1, 0x22);
    call.leave(t2, as<hierhead>(call.reg(a2))->word);
    call.leave(a3, 0);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon7)) return;
afterCreateStaticWeapon7:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
state6Part9:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state6Part12;
    }
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand12)) return;
afterMathfRand12:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
        goto state6Part17;
    }
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand13)) return;
afterMathfRand13:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state6Part10;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state6Part11;
state6Part10:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state6Part11:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform4)) return;
afterTransform4:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector8)) return;
afterMathfAddVector8:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterAnimationSetToBeginning4;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a1, 3);
    goto state6Part15;
state6Part12:
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand14)) return;
afterMathfRand14:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
        goto state6Part17;
    }
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand15)) return;
afterMathfRand15:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state6Part13;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state6Part14;
state6Part13:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10)) return;
afterMathfSetFVector10:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state6Part14:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform5)) return;
afterTransform5:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector9)) return;
afterMathfAddVector9:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterAnimationSetToBeginning4;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a1, 2);
state6Part15:
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon8)) return;
afterCreateStaticWeapon8:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    goto state6Part17;
state6Part16:
    call.write<uint32_t>(call.reg(s1) + 0x30, 0);
    call.leave(a0, call.reg(s1) + 0xa14);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning4)) return;
afterAnimationSetToBeginning4:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
state6Part17:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 601);
    if (call.reg64(v0) == 0)
        goto state6Part18;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(a1, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D4)) return;
afterMathfManhatDist2D4:
    call.leave(at, 0x43480000); // 200.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s2, call.reg(s1) + 0x9e4);
    if (!bozo::fcond(ctx))
        goto state8Part3;
state6Part18:
    f[0] = call.read<uint32_t>(0x4f7558); // 0.0001f
    call.leave(v0, 5);
    call.write<uint32_t>(call.reg(s1) + 0x2c, 0);
    call.leave(a0, call.reg(s1) + 0xa14);
    as<FinalBoss>(call.reg(s1))->climbSpeed = 0;
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(s1) + 0x30, 0);
    call.leave(s2, call.reg(s1) + 0x9e4);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v0);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning5)) return;
afterAnimationSetToBeginning5:
     goto state8Part3;
state7:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, sp);
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint7)) return;
afterMathfRotationFromPointToPoint7:
    f[1] = call.read<uint32_t>(0x4f755c); // -0.523599f
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = f[1];
        goto state7Part1;
    }
state7Part1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, headingError));
    f[21] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    f[0] = as<HierCsPool>(call.reg(v0))->yaw;
    f[20] = call.read<uint32_t>(0x4f7560); // 0.0001f
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle9)) return;
afterBoundFAngle9:
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = f[20];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x94);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = call.read<uint32_t>(0x4f7564); // 0.07f
    f[14] = call.read<uint32_t>(0x4f7568); // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = f[0];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn20)) return;
afterSmoothEasyIn20:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[15] = f[20];
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    f[14] = f[0];
    f[13] = f[21];
    f[20] = as<HierCsPool>(call.reg(v0))->yaw;
    f[12] = f[20];
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle8)) return;
afterSmoothEasyInAngle8:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[1] = bozo::fsub(ctx, f[0], f[20]);
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn));
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = f[1];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle10)) return;
afterBoundFAngle10:
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[12] = sdata->dhClamp;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
        goto state7Part3;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[20], f[12]);
        goto state7Part2;
    }
    f[0] = bozo::fsub(ctx, f[20], f[12]);
state7Part2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
state7Part3:
    f[0] = call.read<uint32_t>(0x4f756c); // 0.261799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 2);
    if (!bozo::fcond(ctx))
        goto state7Part4;
    f[20] = call.read<uint32_t>(0x4f7570); // 0.0001f
    as<FinalBoss>(call.reg(s1))->flightMode = 0;
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f7574); // 0.005f
    f[13] = sdata->bankingSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn21)) return;
afterSmoothEasyIn21:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    f[15] = f[20];
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[13] = sdata->pitchWhenHover;
    f[14] = call.read<uint32_t>(0x4f7578); // 0.04f
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn22)) return;
afterSmoothEasyIn22:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->pitch = f[0];
    goto afterCreateStaticWeapon11;
state7Part4:
    f[20] = call.read<uint32_t>(0x4f757c); // 0.0001f
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[13] = sdata->rammingSpeed;
    f[15] = f[20];
    f[14] = call.read<uint32_t>(0x4f7580); // 0.01f
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn23)) return;
afterSmoothEasyIn23:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    f[15] = f[20];
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    f[14] = call.read<uint32_t>(0x4f7584); // 0.06f
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn24)) return;
afterSmoothEasyIn24:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
    call.write<uint32_t>(call.reg(a1) + 0x60, f[0]);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto afterCreateStaticWeapon11;
    call.leave(a2, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x10);
    call.move(a0, sp);
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint8)) return;
afterMathfRotationFromPointToPoint8:
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand16)) return;
afterMathfRand16:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
        goto state7Part5;
    }
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(a1, 0x230000);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + 0x5090);
    if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher3)) return;
afterRicoLauncher3:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector10)) return;
afterMathfAddVector10:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon9;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(v1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(a2, as<HierCsPool>(call.reg(v0))->epNode);
    // type: a2 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.leave(a1, 0x22);
    call.leave(t2, as<hierhead>(call.reg(a2))->word);
    call.leave(a3, 0);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon9)) return;
afterCreateStaticWeapon9:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
state7Part5:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state7Part8;
    }
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand17)) return;
afterMathfRand17:
    f[12] = f[21];
    if (call.reg64(v0) != 0)
        goto state7Part11;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand18)) return;
afterMathfRand18:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state7Part6;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector11)) return;
afterMathfSetFVector11:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state7Part7;
state7Part6:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector12)) return;
afterMathfSetFVector12:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state7Part7:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform6)) return;
afterTransform6:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector11)) return;
afterMathfAddVector11:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon11;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a1, 3);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon10)) return;
afterCreateStaticWeapon10:
    f[12] = f[21];
    goto state7Part11;
state7Part8:
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    call.leave64(a1, ctx->lo);
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand19)) return;
afterMathfRand19:
    f[12] = f[21];
    if (call.reg64(v0) != 0)
        goto state7Part11;
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand20)) return;
afterMathfRand20:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x230000);
        if (c)
            goto state7Part9;
    }
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    call.leave(v1, call.reg(v0) + 0x5080);
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    f[14] = element<&GameData::missileLauncher>(call.reg(v1) + 0x8);
    call.move(a0, s0);
    f[13] = element<&GameData::missileLauncher>(call.reg(v1) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector13)) return;
afterMathfSetFVector13:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    goto state7Part10;
state7Part9:
    // type: v0 GameData -0x4d00
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    f[12] = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
    call.move(a0, s0);
    call.leave(v0, call.reg(v0) + 0x5080);
    f[12] = f[12] ^ 0x80000000;
    f[14] = element<&GameData::missileLauncher>(call.reg(v0) + 0x8);
    f[13] = element<&GameData::missileLauncher>(call.reg(v0) + 0x4);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector14)) return;
afterMathfSetFVector14:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
state7Part10:
    call.move(a1, s0);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform7)) return;
afterTransform7:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector12)) return;
afterMathfAddVector12:
    call.leave(v0, sdata->FIRE_WEAPONS);
    call.leave(a0, 0x190000);
    if (call.reg64(v0) == 0)
        goto afterCreateStaticWeapon11;
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0xc20ull);
    call.leave(v1, as<HierCsPool>(call.reg(v0))->epNode);
    // type: v1 hierhead
    call.move(t0, s0);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(a3, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(t2, as<hierhead>(call.reg(v1))->word);
    call.leave(a1, 2);
    call.leave(a2, 0);
    call.move(t1, sp);
    call.leave(t2, call.reg(t2) >> 7);
    call.leave64(t2, call.reg64(t2) & 0x7ffull);
    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon11)) return;
afterCreateStaticWeapon11:
    f[12] = f[21];
state7Part11:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot8)) return;
afterUpdateRot8:
    call.leave(at, 0x43480000); // 200.0f
    f[20] = call.reg(at);
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans7)) return;
afterUpdateTrans7:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1) + 0x10)->z);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    if (!bozo::fcond(ctx))
        goto state7Part12;
    as<FinalBoss>(call.reg(s1))->climbSpeed = 0;
    as<FVector>(call.reg(v1) + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
state7Part12:
    f[0] = call.read<uint32_t>(0x4f7588); // 1.5708f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a0, call.reg(v1) + 0x10);
    if (!bozo::fcond(ctx))
        goto collide;
    call.leave(a1, as<FinalBoss>(call.reg(s1))->closestPlayer);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D5)) return;
afterMathfManhatDist2D5:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, 5);
    if (!bozo::fcond(ctx))
        goto collide;
    f[0] = call.read<uint32_t>(0x4f758c); // 0.0001f
    as<FinalBoss>(call.reg(s1))->state = call.reg(v0);
    call.leave(s2, call.reg(s1) + 0x9e4);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x2c, 0);
    as<FinalBoss>(call.reg(s1))->climbSpeed = 0;
    goto state8Part3;
state8:
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a1, s0);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D6)) return;
afterMathfManhatDist2D6:
    call.leave(at, 0x442f0000); // 700.0f
    f[1] = call.reg(at);
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    call.leave(v0, 4);
    if (bozo::fcond(ctx))
        goto state8Part1;
    call.leave(v0, 2);
state8Part1:
    as<FinalBoss>(call.reg(s1))->flightMode = call.reg(v0);
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.move(a0, s1);
    f[21] = call.read<uint32_t>(0x4f7590); // 0.0001f
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot9)) return;
afterUpdateRot9:
    f[12] = as<FinalBoss>(call.reg(s1))->speed;
    f[15] = f[21];
    f[14] = call.read<uint32_t>(0x4f7594); // 0.01f
    f[13] = sdata->strafingSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn25)) return;
afterSmoothEasyIn25:
    as<FinalBoss>(call.reg(s1))->speed = f[0];
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans8)) return;
afterUpdateTrans8:
    call.leave(at, 0x44480000); // 800.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v1, 1);
    if (!bozo::fcond(ctx))
        goto state8Part2;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    // type: a0 HierCsPool
    as<FinalBoss>(call.reg(s1))->rammed = 0;
    as<HierCsPool>(call.reg(a0))->collideMe = call.reg(v1);
    call.leave(v0, as<FinalBoss>(call.reg(s1))->closestPlayer);
    // type: v0 Vehicle
    call.leave(a0, as<Vehicle>(call.reg(v0))->fireFx);
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx)) return;
afterParticleKillFx:
    call.leave(v0, 8);
    call.leave(v1, 3);
    as<FinalBoss>(call.reg(s1))->waypoint = call.reg(v0);
    call.write<uint32_t>(call.reg(s1) + 0x94, f[21]);
    as<FinalBoss>(call.reg(s1))->state = call.reg(v1);
state8Part2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->rammed);
    call.leave(s0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    if (call.reg64(v0) == 0)
        goto collide;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(a1, call.reg(s1) + 0x70);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform1da298, kAfterTransform8)) return;
afterTransform8:
    call.leave(a1, as<FinalBoss>(call.reg(s1))->cs);
    call.move(a0, s0);
    call.move(a2, a0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector13)) return;
afterMathfAddVector13:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->closestPlayer);
    // type: v0 Vehicle
    call.leave64(a1, 0 | 0xffffull);
    call.leave64(a1, call.reg64(a1) << 40);
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->ramPosX;
    call.leave(a0, as<FinalBoss>(call.reg(s1))->cs);
    // type: a0 HierCsPool
    as<Vehicle>(call.reg(v0))->positionWord = f[1];
    f[0] = as<FinalBossUpdateBossFrame>(call.sp())->ramPosY;
    as<Vehicle>(call.reg(v0))->positionWord4 = f[0];
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->ramPosZ;
    as<Vehicle>(call.reg(v0))->positionWord8 = f[1];
    as<HierCsPool>(call.reg(a0))->collideMe = 0;
    call.leave(v1, as<FinalBoss>(call.reg(s1))->closestPlayer);
    // type: v1 Vehicle
    call.leave64(v0, as<Vehicle>(call.reg(v1))->padDrive);
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    if (call.reg64(v0) != 0)
    {
        as<FinalBoss>(call.reg(s1))->rammed = 0;
        goto collide;
    }
collide:
    call.leave(s2, call.reg(s1) + 0x9e4);
state8Part3:
    call.move(a0, s1);
    if (call.callGuest(8, kCheckCollision, kAfterCheckCollision)) return;
afterCheckCollision:
    call.leave(a0, sdata->game);
common:
    call.leave(v0, 0x150000);
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    call.leave(s3, 0);
    call.leave(a1, call.reg(a0) + call.reg(v0));
    // type: a1 TheGame 0x150000
    call.leave(v0, element<&TheGame::camera>(call.reg(a1) - 0x3f30).viewCount);
    call.leave(s5, call.reg(v1) + 0x10);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto commonPart1;
    call.leave(v0, 0x1a0000);
    call.move(s4, a1);
    call.leave64(v0, call.reg64(v0) | 0xbe50ull);
    call.leave(s0, call.reg(a0) + call.reg(v0));
repeat1111c0:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s0);
    call.leave(a1, 0x200);
    call.move(a2, s5);
    call.leave(a3, 0);
    call.leave(s3, call.reg(s3) + 1);
    if (call.callGuest(8, kAddRadarSignal, kAfterAddRadarSignal)) return;
afterAddRadarSignal:
    // type: s4 TheGame 0x150000
    call.leave(v0, element<&TheGame::camera>(call.reg(s4) - 0x3f30).viewCount);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 0xa00);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRepeat1111c0)) return;
        goto repeat1111c0;
    }
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
commonPart1:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->dying);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1) + 0x10)->z);
    if (call.reg64(v0) != 0)
        goto commonPart2;
    call.leave(a1, call.reg(v1) + 0x10);
    call.leave(a0, call.reg(s1) + 0x700);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a2, f[1]);
    call.leave(a3, 1);
    if (call.callGuest(8, kUpdateHelicopterSound, kAfterUpdateHelicopterSound)) return;
afterUpdateHelicopterSound:
    call.leave(v1, as<FinalBoss>(call.reg(s1))->cs);
    // type: v1 HierCsPool
    f[0] = as<HierCsPool>(call.reg(v1))->positionZ;
commonPart2:
    call.move(a0, s2);
    call.leave(a2, as<FinalBoss>(call.reg(s1))->shieldHits);
    call.leave(a1, call.reg(v1) + 0x10);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t0, f[1]);
    call.leave(a3, as<FinalBoss>(call.reg(s1))->state);
    if (call.callGuest(8, kUpdateBossSound, kAfterUpdateBossSound)) return;
afterUpdateBossSound:
    call.leave(a0, sdata->game);
    call.leave(a1, 0x220);
    call.leave(a2, 0);
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName2)) return;
afterGetVehicleFromName2:
    call.move(s0, v0);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    call.leave(v0, as<Vehicle>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    f[0] = as<HierCsPool>(call.reg(v0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 3);
    if (!bozo::fcond(ctx))
        goto afterDriverSetDrivingMode2;
    call.leave(v1, as<FinalBoss>(call.reg(s1))->phase);
    call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
    if (call.reg64(v1) == call.reg64(v0))
        goto afterDriverSetDrivingMode2;
    call.leave(at, 0x41000000); // 8.0f
    f[12] = call.reg(at);
    f[13] = 0;
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    f[0] = call.read<uint32_t>(0x4f7598); // -14.418f
    call.move(a0, s0);
    as<Vehicle>(call.reg(s0))->bottomZ = f[0];
    if (call.callGuest(8, kAiInit, kAfterAiInit2)) return;
afterAiInit2:
    call.move(a0, s0);
    call.leave(a1, 0x64);
    if (call.callGuest(8, kAiSetAggressiveness, kAfterAiSetAggressiveness2)) return;
afterAiSetAggressiveness2:
    call.move(a0, s0);
    call.leave(a1, 2);
    if (call.callGuest(8, kVehicleEnable, kAfterVehicleEnable2)) return;
afterVehicleEnable2:
    call.leave(a0, as<Vehicle>(call.reg(s0))->driver);
    call.leave(a1, 5);
    if (call.callGuest(8, kDriverSetDrivingMode, kAfterDriverSetDrivingMode2)) return;
afterDriverSetDrivingMode2:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->cs);
    // type: v0 HierCsPool
    call.leave(a0, as<FinalBoss>(call.reg(s1))->light);
    f[14] = as<HierCsPool>(call.reg(v0))->positionZ;
    f[12] = as<HierCsPool>(call.reg(v0))->positionX;
    f[13] = as<HierCsPool>(call.reg(v0))->positionY;
    if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition)) return;
afterPlightSetPosition:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x28));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto commonPart3;
    }
    call.write<uint32_t>(call.reg(s1) + 0x28, call.reg(v0));
commonPart3:
    call.leave(v0, as<FinalBoss>(call.reg(s1))->closestPlayer);
    // type: v0 Vehicle
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v0))->dead)));
    {
        const bool c = call.reg64(v1) == 0;
        call.leave(v1, 0x258);
        if (c)
            goto commonPart4;
    }
    call.leave(v0, 0xb4);
    call.write<uint32_t>(call.reg(s1) + 0x28, call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x2c, call.reg(v1));
commonPart4:
    call.leave64(ra, as<FinalBossUpdateBossFrame>(call.sp())->savedRa);
    call.leave64(s5, as<FinalBossUpdateBossFrame>(call.sp())->savedS5);
    call.leave64(s4, as<FinalBossUpdateBossFrame>(call.sp())->savedS4);
    call.leave64(s3, as<FinalBossUpdateBossFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FinalBossUpdateBossFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FinalBossUpdateBossFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FinalBossUpdateBossFrame>(call.sp())->savedS0);
    f[22] = as<FinalBossUpdateBossFrame>(call.sp())->savedF22;
    f[21] = as<FinalBossUpdateBossFrame>(call.sp())->savedF21;
    f[20] = as<FinalBossUpdateBossFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x10f7c0, 0x10f800u, 0x10f814u, 0x10f824u, 0x10f878u, 0x10f894u, 0x10f8b4u, 0x10f8d0u, 0x10f8e4u, 0x10f90cu, 0x10f964u, 0x10f980u, 0x10f9b8u, 0x10f9dcu, 0x10f9fcu, 0x10fa1cu, 0x10fa38u, 0x10fa4cu, 0x10fa80u, 0x10fa8cu, 0x10fadcu, 0x10fb64u, 0x10fb84u, 0x10fba4u, 0x10fbc0u, 0x10fbd4u, 0x10fbe8u, 0x10fbf4u, 0x10fc40u, 0x10fc5cu, 0x10fc7cu, 0x10fc9cu, 0x10fcb4u, 0x10fd00u, 0x10fd38u, 0x10fd4cu, 0x10fd5cu, 0x10fd98u, 0x10fda4u, 0x10fdccu, 0x10fe00u, 0x10fe24u, 0x10fe48u, 0x10fe5cu, 0x10fe80u, 0x10fea8u, 0x10febcu, 0x10fed0u, 0x10fee8u, 0x10ff30u, 0x10ff48u, 0x10ff50u, 0x10ff70u, 0x10ffacu, 0x10ffccu, 0x10ffe8u, 0x110004u, 0x110018u, 0x110030u, 0x11003cu, 0x110070u, 0x1100d8u, 0x110114u, 0x110128u, 0x11016cu, 0x110174u, 0x11018cu, 0x1101b0u, 0x1101c4u, 0x110208u, 0x11021cu, 0x110230u, 0x110268u, 0x110270u, 0x11027cu, 0x110298u, 0x1102a8u, 0x1102b4u, 0x1102c0u, 0x1102ccu, 0x1102d8u, 0x1102f0u, 0x110328u, 0x11033cu, 0x110348u, 0x110374u, 0x110384u, 0x1103a8u, 0x1103d0u, 0x1103e4u, 0x1103f8u, 0x110414u, 0x110458u, 0x110474u, 0x110484u, 0x1104a8u, 0x1104d0u, 0x1104e4u, 0x1104f8u, 0x110514u, 0x110558u, 0x110588u, 0x11059cu, 0x1105ecu, 0x110660u, 0x11067cu, 0x11069cu, 0x1106bcu, 0x1106d4u, 0x110748u, 0x110780u, 0x1107a0u, 0x1107b4u, 0x1107bcu, 0x110824u, 0x110844u, 0x110880u, 0x110894u, 0x1108d8u, 0x1108e0u, 0x1108f8u, 0x11091cu, 0x110930u, 0x110974u, 0x110998u, 0x1109acu, 0x1109d0u, 0x1109f8u, 0x110a0cu, 0x110a20u, 0x110a68u, 0x110a7cu, 0x110aa0u, 0x110ac8u, 0x110adcu, 0x110af0u, 0x110b34u, 0x110b4cu, 0x110b70u, 0x110bb8u, 0x110bd8u, 0x110c10u, 0x110c30u, 0x110c50u, 0x110c68u, 0x110cdcu, 0x110cf8u, 0x110d20u, 0x110d3cu, 0x110d60u, 0x110d78u, 0x110d9cu, 0x110db0u, 0x110df4u, 0x110e18u, 0x110e2cu, 0x110e50u, 0x110e78u, 0x110e8cu, 0x110ea0u, 0x110ee4u, 0x110f00u, 0x110f14u, 0x110f38u, 0x110f60u, 0x110f74u, 0x110f88u, 0x110fccu, 0x110fd8u, 0x110fe8u, 0x11102cu, 0x111068u, 0x1110a4u, 0x1110b8u, 0x1110c4u, 0x1110f8u, 0x11112cu, 0x111140u, 0x11118cu, 0x1111c0u, 0x1111e0u, 0x111218u, 0x11123cu, 0x11124cu, 0x111294u, 0x1112a4u, 0x1112b0u, 0x1112bcu, 0x1112c8u, 0x1112e0u);
TMB_WAITS(0x10f7c0);
