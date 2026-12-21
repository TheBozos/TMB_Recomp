// TMB decompilation: boss. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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
using tmb::decomp::wide;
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
    const uint32_t finalBoss = call.arg(0);
    const uint32_t hierhead = call.arg(1);
    as<FinalBoss>(finalBoss)->epNode = hierhead;
}
TMB_WAITS(0x111f78);

// float FinalBoss::GetHeading(_fvector *from, _fvector *to): the heading from one point to the other on the ground
// plane: atan2f(to.x - from.x, to.y - from.y), the second argument replaced by the constant at 0x4f762c when it is 0,
// then bounded (boundFAngle, through sp).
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
    constexpr uint32_t kNotZero = 0x3c23d70a /* 0.01f */;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rawHeading = f[0]; // f0, role 2
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        {
             // type: from FVector
            const uint32_t toX = call.read<uint32_t>(to);
            const uint32_t fromY = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t toY = call.read<uint32_t>(to + 4);
            const uint32_t deltaY = bozo::fsub(ctx, toY, fromY);
            const uint32_t fromX = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
            const uint32_t deltaX = bozo::fsub(ctx, toX, fromX);
            f[0] = fromX;
            f[1] = toX;
            f[2] = toY;
            f[3] = 0u;
            f[12] = deltaX;
            f[13] = deltaY;
        }
        if (bozo::fcond(ctx))
            f[13] = kNotZero;
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        as<FinalBossGetHeadingFrame>(call.sp())->heading = rawHeading;
        if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, call.sp())}))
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
    const RegVar pointCursor{call, s1}; // s1, role 1,2
    const RegVar attractIndex{call, s2}; // s2
    uint32_t index = attractIndex; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0
    uint32_t &nearestDistance = f[20]; // f20
    // a0 the body's position.
    const auto position = [&] {
        // type: s0 FinalBoss
        {
            const uint32_t cs = as<FinalBoss>(self)->cs;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(a0, csPlus16);
        }
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        {
            {
                as<FinalBossGetClosestAttractPtFrame>(call.sp())->savedF20 = f[20];
                const uint64_t finalBoss = call.reg64(a0);
                // type: finalBoss FinalBoss
                const uint32_t target = static_cast<uint32_t>(finalBoss) + 0x100;
                const uint32_t secondPoint = static_cast<uint32_t>(finalBoss) + 0x130;
                const uint64_t bossArg = finalBoss;
                self = static_cast<uint32_t>(bossArg);
                call.leave(a1, target);
                call.leave64(s0, bossArg);
                pointCursor = secondPoint;
                attractIndex = 1;
                index = attractIndex;
            }
        }
        position();
        if (call.callGuest(8, kManhatDist, kFirstMeasured))
            return;
        at = kFirstMeasured;
    }
    if (at == kFirstMeasured)
    {
        as<FinalBoss>(self)->waypoint = 0;
        nearestDistance = distance;
        at = kNextPoint;
    }
    for (;;)
    {
        if (at == kNextPoint)
        {
            position();
            if (call.callGuest(8, kManhatDist, kMeasured, {argIn64(a1, pointCursor.full())}))
                return;
        }
        else if (at != kMeasured)
            return;
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, nearestDistance));
        if (bozo::fcond(ctx))
        {
            // type: s0 FinalBoss
            as<FinalBoss>(self)->waypoint = index;
            nearestDistance = distance;
        }
        attractIndex = index + 1;
        index = attractIndex;
        const bool more = static_cast<int32_t>(index) < 8;
        call.leave(v0, more);
        pointCursor = pointCursor + 0x30;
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
    uint32_t closestPlayerDistance;
    uint32_t closestPlayerDistance2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kNextPlayer = 0x111808, kMeasured = 0x111828
    };
    constexpr uint32_t kFar = 0x461c4000 /* 10000f */;
    const RegVar gameAddr{call, v1}; // v1, role 1
    const RegVar highOffset{call, s4}; // s4, role 1
    const RegVar playerNumber{call, s2}; // s2
    uint32_t gameHighOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t player = playerNumber; // what s2 holds (a resume re-enters here)
    uint32_t playerVehiclesSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t finalBossSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t playerCountSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x60, {{s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s0, 0}, {s3, 0x30}});
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t gameHigh = game + 0x1b0000;
                const uint64_t finalBoss = call.reg64(a0);
                closestPlayerDistance = kFar;
                distance = closestPlayerDistance;
                const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
                as<FinalBoss>(static_cast<uint32_t>(finalBoss))->closestPlayerDistance = closestPlayerDistance;
                const uint64_t bossArg = finalBoss;
                finalBossSaved = static_cast<uint32_t>(bossArg);
                playerCountSaved = playerCount;
                call.leave(v0, gameHigh);
                gameAddr = game;
                call.leave64(s1, bossArg);
                playerNumber = 0;
                player = playerNumber;
                call.leave(s3, playerCount);
            }
        }
        if (static_cast<int32_t>(playerCountSaved) <= 0)
            return finish();
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
        at = kNextPlayer;
    }
    for (;;)
    {
        if (at == kNextPlayer)
        {
            {
                {
                    const uint32_t gameHigh2 = gameAddr + gameHighOffset;
                    const uint32_t playerOffset = player << 2;
                    const uint32_t playerSlotBase = gameHigh2 + playerOffset;
                    const uint32_t cs = as<FinalBoss>(finalBossSaved)->cs;
                    const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerSlotBase + 0x28b0);
                    const uint32_t csPlus16 = cs + 0x10;
                    const uint32_t target = playerVehicles + 0x1d0;
                    playerVehiclesSaved = playerVehicles;
                    call.leave(v0, playerOffset);
                    call.leave(v1, playerSlotBase);
                    call.leave(a0, csPlus16);
                    call.leave(a1, target);
                    call.leave(s0, playerVehicles);
                }
            }
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
        }
        else if (at != kMeasured)
            return;
        const uint32_t self = finalBossSaved;
        // type: self FinalBoss
        closestPlayerDistance2 = as<FinalBoss>(self)->closestPlayerDistance;
        f[1] = closestPlayerDistance2;
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, closestPlayerDistance2));
        playerNumber = player + 1;
        player = playerNumber;
        if (bozo::fcond(ctx))
        {
            as<FinalBoss>(self)->closestPlayerDistance = distance;
            as<FinalBoss>(self)->closestPlayer = playerVehiclesSaved;
        }
        const bool more = static_cast<int32_t>(player) < static_cast<int32_t>(playerCountSaved);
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
// (mathfSetFVector), +0xf0 0, +0xf4 -1, +0xe4, +0x90 and +0x94 0.0, +0xe8, +0x9c and +0xe0 cleared; firstField 1. s0
// this, s1 1; f20 0.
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
    const RegVar startHealth{call, v0}; // v0, role 1
    const RegVar boss{call, s0}; // s0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        startHealth = sdata->BLACK_RAZOR_INITIAL_HEALTH;
        call.leave(v1, 2);
        call.leave(s1, 1);
        as<FinalBossInitBossBeforeFrame>(call.sp())->savedF20 = f[20];
        call.move(s0, a0);
        const uint32_t self = boss;
        call.leave(a0, self + 0x40);
        zero = 0;
        as<FinalBoss>(self)->started = 1;
        as<FinalBoss>(self)->state = 0;
        f[12] = 0u;
        as<FinalBoss>(self)->dying = 0;
        f[13] = 0u;
        as<FinalBoss>(self)->deathTimer = 0;
        f[14] = 0u;
        call.write<uint32_t>(self + 0x28, 0);
        call.write<uint32_t>(self + 0x2c, 0);
        call.write<uint32_t>(self + 0x30, 0);
        call.write<uint32_t>(self + 0x34, 0);
        as<FinalBoss>(self)->shieldHits = 0;
        as<FinalBoss>(self)->health = startHealth;
        as<FinalBoss>(self)->phase = 2;
        as<FinalBoss>(self)->initialHealth = startHealth;
        if (call.callGuest(8, kSetFVector, kFirstSet))
            return;
        [[fallthrough]];
    }
    case kFirstSet:
        call.leave(at, kHalf);
        f[13] = kHalf;
        call.leave(a0, boss + 0x50);
        f[12] = zero;
        f[14] = zero;
        if (call.callGuest(8, kSetFVector, kSecondSet))
            return;
        [[fallthrough]];
    case kSecondSet:
    {
        const uint32_t self = boss;
        call.leave(v0, 0xffffffffu);
        as<FinalBoss>(self)->waypoint = 0;
        as<FinalBoss>(self)->previousWaypoint = 0xffffffffu;
        as<FinalBoss>(self)->closestPlayerDistance = zero;
        call.write<uint32_t>(self + 0x90, zero);
        call.write<uint32_t>(self + 0x94, zero);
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
    const RegVar waypointPick{call, v0}; // v0, role 2
    const RegVar bodyCs{call, v0}; // v0, role 10
    const RegVar bodyPool{call, a0}; // a0, role 3,9,13
    const RegVar waypointRow{call, a1}; // a1, role 3
    const RegVar boss{call, s0}; // s0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zeroFloat = f[20]; // f20
    const auto zero = [&] {
        f[12] = zeroFloat;
        f[13] = zeroFloat;
        f[14] = zeroFloat;
    };
    // type: s0 FinalBoss
    const auto body = [&] { return as<FinalBoss>(boss)->cs; };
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
        const uint32_t self = boss;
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
        const uint32_t self = boss;
        zeroFloat = 0;
        bodyPool = body();
        waypointRow.setFull(bozo::mult(ctx->hi, ctx->lo, waypointPick, 0x30));
        {
            as<FinalBoss>(self)->waypoint = waypointPick;
            const uint32_t destination = bodyPool + 0x10;
            const uint32_t attractOffset = waypointRow + 0x100;
            const uint32_t source = self + attractOffset;
            call.leave(a0, destination);
            call.leave(a1, source);
        }
        if (call.callGuest(8, kCopyVector, kMoved))
            return;
        [[fallthrough]];
    }
    case kMoved:
        if (call.callGuest(8, kGetNextAttractPt, kNext, {argIn64(a0, boss.full())}))
            return;
        [[fallthrough]];
    case kNext:
        call.leave(a0, boss + 0x50);
        zero();
        if (call.callGuest(8, kSetFVector, kZeroed50))
            return;
        [[fallthrough]];
    case kZeroed50:
        bodyPool = body();
        zero();
        if (call.callGuest(8, kSetFVector, kZeroedAngles, {argIn(a0, bodyPool + 0x60)}))
            return;
        [[fallthrough]];
    case kZeroedAngles:
        call.leave(a0, boss + 0x40);
        zero();
        if (call.callGuest(8, kSetFVector, kZeroed40))
            return;
        [[fallthrough]];
    case kZeroed40:
        bodyPool = body();
        call.leave(a1, bodyPool + 0x60);
        call.leave(a0, bodyPool + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kBodyTurned))
            return;
        [[fallthrough]];
    case kBodyTurned:
        call.leave(a1, body());
        call.leave(a0, boss + 0xa0);
        call.leave(a1, call.reg(a1) + 0x60);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        bodyCs = body();
        // type: v0 HierCsPool
        as<HierCsPool>(bodyCs)->drawMe = static_cast<uint8_t>(call.reg(s1));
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
// index), the old one kept in +0xf4. In states 2 and 3 (+0x10): point 8 and +0x8 1. A point with no next ones (+0x10
// 0) starts the boss over (RegenBoss, a tail call); with one, its first (+0x14); with two, the first unless it is
// where the boss came from, else the second (+0x18); with more, a random one (mathfRand(0, count - 1)), the one after
// it (wrapping) when the random one is where the boss came from. s0 this, s1 the point's record.
TMB_ROUTINE(0x111870, "GetNextAttractPt__9FinalBoss", calls, none)
{
    uint32_t waypoint2;
    uint32_t phase;
    uint32_t nextCount;
    uint32_t nextCount2;
    uint32_t bossWaypointPlus20;
    uint32_t next3;
    uint32_t previousWaypoint2;
    uint64_t choice;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kRegenBoss = 0x111e80, kChosen = 0x111924
    };
    const RegVar waypointRow{call, v1}; // v1, role 2
    const RegVar nextChoice{call, a1}; // a1, role 5
    const RegVar slotOffset{call, a2}; // a2, role 4
    uint32_t finalBoss = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t bossWaypoint = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t bossArg = call.reg64(a0);
            finalBoss = static_cast<uint32_t>(bossArg);
            call.leave(v1, 0x30);
            call.leave64(s0, bossArg);
        }
        const uint32_t self = finalBoss;
        waypoint2 = as<FinalBoss>(self)->waypoint;
        call.leave(a0, waypoint2);
        phase = as<FinalBoss>(self)->phase;
        call.leave(v0, phase);
        waypointRow.setFull(bozo::mult(ctx->hi, ctx->lo, waypoint2, 0x30u));
        call.leave(v0, phase - 2);
        const bool ending = call.reg(v0) < 2;
        {
            {
                const uint32_t isEnding = ending;
                const uint32_t waypointOffset = waypointRow + 0x100;
                const uint32_t currentWaypoint = self + waypointOffset;
                bossWaypoint = currentWaypoint;
                call.leave(v0, isEnding);
                call.leave(v1, waypointOffset);
                call.leave(s1, currentWaypoint);
            }
        }
        if (ending)
        {
            call.leave(v1, 1);
            call.leave(v0, 8);
            as<FinalBoss>(self)->waypoint = 8;
            as<FinalBoss>(self)->state = 1;
            return finish();
        }
        const uint32_t point = bossWaypoint;
        // type: point BossWaypoint
        nextCount = as<BossWaypoint>(point)->nextCount;
        call.leave(a1, nextCount);
        call.leave(v0, 1);
        if (wide(nextCount) == 0)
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
                {
                    const uint32_t previousWaypoint = as<FinalBoss>(self)->previousWaypoint;
                    const uint32_t next2 = as<BossWaypoint>(point)->next[0];
                    first = wide(previousWaypoint) != wide(next2);
                    call.leave(v1, previousWaypoint);
                }
            }
            as<FinalBoss>(self)->previousWaypoint = call.reg(a0);
            call.leave(v0, call.read<uint32_t>(point + (first ? 0x14 : 0x18)));
            as<FinalBoss>(self)->waypoint = call.reg(v0);
            return finish();
        }
        if (call.callGuest(8, kRand, kChosen, {argIn(a1, count - 1), argIn(a0, 0)}))
            return;
    }
    else if (call.from != kChosen)
        return;
    const uint32_t self = finalBoss;
    {
        // type: self FinalBoss
        // type: s1 BossWaypoint
        choice = call.reg64(v0);
        bossWaypointPlus20 = bossWaypoint + 0x14;
        const uint32_t choiceOffset = static_cast<uint32_t>(choice) << 2;
        previousWaypoint2 = as<FinalBoss>(self)->previousWaypoint;
        const uint32_t nextSlotAt = bossWaypointPlus20 + choiceOffset;
        next3 = element<&BossWaypoint::next>(nextSlotAt);
        call.leave(v0, previousWaypoint2);
        call.leave(v1, nextSlotAt);
        call.leave(a0, next3);
        call.leave64(a1, choice);
        call.leave(a2, choiceOffset);
        call.leave(a3, bossWaypointPlus20);
    }
    if (wide(next3) == wide(previousWaypoint2))
    {
        // Where the boss came from: the next one, wrapping to the first.
        nextCount2 = as<BossWaypoint>(bossWaypoint)->nextCount;
        nextChoice = static_cast<uint32_t>(choice) + 1;
        const bool inside = static_cast<int32_t>(nextChoice) < static_cast<int32_t>(nextCount2);
        call.leave(v0, inside);
        if (!inside)
            call.leave(a1, 0);
        slotOffset = call.reg(a1) << 2;
    }
    {
        const uint32_t waypoint = as<FinalBoss>(self)->waypoint;
        const uint32_t nextSlotAt2 = bossWaypointPlus20 + slotOffset;
        as<FinalBoss>(self)->previousWaypoint = waypoint;
        const uint32_t next4 = element<&BossWaypoint::next>(nextSlotAt2);
        as<FinalBoss>(self)->waypoint = next4;
        call.leave(v0, waypoint);
        call.leave(v1, next4);
        call.leave(a0, nextSlotAt2);
    }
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
    uint32_t strafingSpeed;
    uint32_t healthF;
    uint32_t shieldHits2;
    uint32_t health4;
    uint32_t hitReceiver;
    uint32_t health;
    uint32_t shieldHits;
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
    constexpr uint32_t kStrafingSpeed = 0x41c38e39 /* 24.4444f */, kHitInfo = 0x150560;
    constexpr uint32_t kSpecial = 0x29a, kSpecial2 = 0x3e8;
    const RegVar gameAddr{call, v0}; // v0, role 5
    const RegVar hitDamage{call, s1}; // s1, role 1
    uint32_t finalBoss = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto game = [&] { return sdata->game; };
    // a0 the boss sound, a1 the body's position.
    const auto soundAtBody = [&] {
        // type: s0 FinalBoss
        {
            const uint32_t cs = as<FinalBoss>(finalBoss)->cs;
            const uint32_t bossSoundAt = finalBoss + 0x9e4;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(a0, bossSoundAt);
            call.leave(a1, csPlus16);
        }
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
        {
            {
                const uint64_t whereArg = call.reg64(a1);
                const uint64_t howArg = call.reg64(a3);
                const uint64_t finalBoss2 = call.reg64(a0);
                // type: finalBoss2 FinalBoss
                health = as<FinalBoss>(static_cast<uint32_t>(finalBoss2))->health;
                const uint64_t damageArg = call.reg64(a2);
                const uint32_t healthCopy = health;
                const uint64_t bossArg = finalBoss2;
                finalBoss = static_cast<uint32_t>(bossArg);
                const uint64_t damageSaved = damageArg;
                const uint64_t howSaved = howArg;
                const uint64_t whereSaved = whereArg;
                call.leave(v0, healthCopy);
                call.leave64(s0, bossArg);
                hitDamage.setFull(damageSaved);
                call.leave64(s2, howSaved);
                call.leave64(s3, whereSaved);
            }
        }
        if (static_cast<int32_t>(health) <= 0)
            return finish();
        shieldHits2 = as<FinalBoss>(finalBoss)->shieldHits;
        call.leave(v1, shieldHits2);
        const bool shield = static_cast<int32_t>(shieldHits2) < 3;
        call.leave(v0, kSpecial);
        if (!shield)
        {
            const bool special = hitDamage.full() == call.reg64(v0);
            call.leave(a0, game());
            if (special)
                return finish();
            if (call.callGuest(8, kGetVehicleFromName, kVehicleFound, {argIn(a1, 0x200), argIn(a2, 0)}))
                return;
            at = kVehicleFound;
        }
        else
        {
            bool counts = hitDamage.full() == call.reg64(v0);
            call.leave(v0, kSpecial2);
            if (!counts)
            {
                counts = hitDamage.full() == call.reg64(v0);
                gameAddr = game();
            }
            if (!counts)
            {
                // Any other hit on the shield.
                {
                    const uint32_t hitInfoOffset = kHitInfo;
                    const uint32_t hitInfoAt = gameAddr + hitInfoOffset;
                    const uint32_t hitInfoFrom = fieldAt<&TheGame::hitInfoFrom>(hitInfoAt);
                    call.leave(v0, hitInfoAt);
                    call.leave(v1, hitInfoOffset);
                    call.leave(a0, hitInfoFrom);
                }
                if (call.callGuest(8, kForceFieldTakeHit, kHitTaken))
                    return;
                at = kHitTaken;
            }
            else
            {
                // type: s0 FinalBoss
                {
                    shieldHits = call.reg(v1) + 1;
                    as<FinalBoss>(finalBoss)->shieldHits = shieldHits;
                    call.leave(v0, 1);
                    call.leave(s1, shieldHits);
                }
                const uint32_t hits = shieldHits;
                if (hits == 1 || hits == 2)
                {
                    if (hits == 2)
                        call.leave(v0, 2);
                    if (call.callGuest(8, kSetState, kStateSet, {argIn(a0, hits == 1 ? 4 : 7)}))
                        return;
                    at = kStateSet;
                }
                else
                {
                    {
                        call.leave(v0, 3);
                    }
                    const bool off = call.reg64(s1) == 3ull;
                    call.leave(v1, game());
                    if (off)
                    {
                        if (call.callGuest(8, kSetState, kOffSet, {argIn(a0, 0)}))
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
        {
            const uint32_t cs2 = as<FinalBoss>(finalBoss)->cs;
            const uint32_t bossSoundAt2 = finalBoss + 0x9e4;
            as<FinalBoss>(finalBoss)->phase = call.reg(s1);
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(a0, bossSoundAt2);
            call.leave(a1, cs2Plus16);
        }
        if (call.callGuest(8, kKillShieldSound, kKillSounded))
            return;
        [[fallthrough]];
    case kKillSounded:
        strafingSpeed = kStrafingSpeed;
        f[0] = strafingSpeed;
        sdata->strafingSpeed = strafingSpeed;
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
        const uint32_t self = finalBoss, vehicle = call.reg(v0);
        {
            // type: self FinalBoss
            const uint32_t health2 = as<FinalBoss>(self)->health;
            hitReceiver = call.read<uint32_t>(vehicle + 0x2068);
            const uint32_t health3 = health2 - call.reg(s1);
            healthF = bozo::ps2f::fromInt(health3);
            f[0] = healthF;
            as<FinalBoss>(self)->health = health3;
            call.write<uint32_t>(vehicle + 0x3f4, healthF);
            call.leave(v1, health2);
            call.leave(a0, hitReceiver);
            call.leave(a2, health3);
        }
        if (wide(hitReceiver) != 0)
        {
            {
                const uint32_t cs3 = as<FinalBoss>(self)->cs;
                const uint64_t whereArg2 = call.reg64(s3);
                const uint64_t howArg2 = call.reg64(s2);
                const uint32_t dir = cs3 + 0x60;
                const uint32_t from = cs3 + 0x10;
                call.leave64(a1, whereArg2);
                call.leave64(a3, howArg2);
                call.leave(t0, 0);
                call.leave(t1, from);
                call.leave(t2, dir);
            }
            if (call.callGuest(8, kVehicleTakeHit, kDamaged))
                return;
        }
    }
        [[fallthrough]];
    case kDamaged:
        // type: s0 FinalBoss
        health4 = as<FinalBoss>(finalBoss)->health;
        call.leave(v0, health4);
        if (static_cast<int32_t>(health4) > 0)
            return finish();
        call.leave(v0, 1);
        as<FinalBoss>(finalBoss)->deathTimer = 0;
        as<FinalBoss>(finalBoss)->dying = 1;
        if (call.callGuest(8, kTerminateHelicopterSound, kSilenced, {argIn(a0, finalBoss + 0x700)}))
            return;
        [[fallthrough]];
    case kSilenced:
        if (call.callGuest(8, kReturnToShell, kReturned, {argIn(a0, 0), argIn(a1, 0xf0)}))
            return;
        return finish();
    default:
        return;
    }
    // kToForceField: the force field (game + 0x150560, v1 game) takes the hit.
    {
        const uint32_t hitInfoOffset2 = kHitInfo;
        const uint32_t hitInfoAt2 = call.reg(v1) + hitInfoOffset2;
        const uint32_t hitInfoFrom2 = fieldAt<&TheGame::hitInfoFrom>(hitInfoAt2);
        call.leave(v0, hitInfoAt2);
        call.leave(a0, hitInfoFrom2);
    }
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
    uint32_t drop;
    uint32_t positionZ2;
    uint32_t yaw;
    uint64_t rand;
    uint32_t randResult;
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
    constexpr uint32_t kDrop = 0x3e19999a /* 0.15f */, kTurn = 0x3d567750 /* 0.0523599f */;
    const RegVar deathTime{call, v0}; // v0, role 1
    const RegVar deadBodyCs{call, v0}; // v0, role 2,3,11,13,15
    const RegVar thisBoss{call, s0}; // s0, role 1
    const RegVar bodyCs{call, s0}; // s0, role 2
    const RegVar bodyPosition{call, s0}; // s0, role 3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &groundHeight = f[0]; // f0, role 5
    uint32_t &fxOffsetX = f[0]; // f0, role 7
    uint32_t &fxOffsetY = f[0]; // f0, role 8
    uint32_t &fxOffsetZ = f[0]; // f0, role 9
    uint32_t &zero = f[22]; // f22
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
        {
            const uint32_t lowBits = lo;
            f[12] = lo;
            const uint32_t highBits = hi;
            f[13] = hi;
            call.leave(at, highBits);
        }
    };
    // particleCreateFx(sp, kind, size in f0, 0, f22).
    const auto fx = [&](uint32_t kind) {
        f[12] = f[0];
        call.leave(a0, call.sp());
        call.leave(a1, kind);
        call.leave(a2, 0);
        f[13] = zero;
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
        thisBoss.setFull(call.reg64(a0));
        // type: s0 FinalBoss
        const uint32_t sp = call.sp();
        as<FinalBossUpdateDeathFrame>(sp)->savedF22 = f[22];
        as<FinalBossUpdateDeathFrame>(sp)->savedF21 = f[21];
        as<FinalBossUpdateDeathFrame>(sp)->savedF20 = f[20];
        const uint32_t self = thisBoss;
        deathTime = as<FinalBoss>(self)->deathTimer + 1;
        const bool falling = static_cast<int32_t>(deathTime) < 120;
        call.leave(v1, falling);
        as<FinalBoss>(self)->deathTimer = deathTime;
        if (!falling)
        {
            deadBodyCs = body();
            // type: v0 HierCsPool
            as<HierCsPool>(deadBodyCs)->drawMe = 0;
            return finish();
        }
        deadBodyCs = body();
        const uint32_t b = deadBodyCs;
        // type: b HierCsPool
        drop = kDrop;
        f[3] = drop;
        positionZ2 = as<HierCsPool>(b)->positionZ;
        call.leave(a1, b + 0x60);
        yaw = as<HierCsPool>(b)->yaw;
        call.leave(a0, b + 0x20);
        {
            const uint32_t turn = kTurn;
            const uint32_t droppedZ = bozo::fsub(ctx, positionZ2, drop);
            const uint32_t turnedYaw = bozo::fadd(ctx, yaw, turn);
            as<HierCsPool>(b)->positionZ = droppedZ;
            as<HierCsPool>(b)->yaw = turnedYaw;
            f[0] = turnedYaw;
            f[1] = droppedZ;
            f[2] = turn;
            zero = 0u;
        }
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        if (call.callGuest(8, kApply, kApplied, {argIn(a0, thisBoss + 0xa0), argIn(a1, thisBoss + 0x50), argIn(a2, call.sp())}))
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
        bozo::fcompare(ctx, bozo::ps2f::lt(groundHeight, zero));
        call.leave(v0, 0x78);
        if (bozo::fcond(ctx))
            as<FinalBoss>(thisBoss)->deathTimer = 0x78;
        if (call.callGuest(8, kRand, kDiced, {argIn(a0, 0), argIn(a1, 0xf)}))
            return;
        [[fallthrough]];
    case kDiced:
        rand = call.reg64(v0);
        call.leave64(ra, as<FinalBossUpdateDeathFrame>(call.sp())->savedRa);
        if (rand != 0)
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
        deadBodyCs = body();
        // type: v0 HierCsPool
        {
            {
                const uint32_t positionX = as<HierCsPool>(deadBodyCs)->positionX;
                const uint32_t fxX = bozo::fadd(ctx, positionX, fxOffsetX);
                as<FinalBossUpdateDeathFrame>(call.sp())->fxPosX = fxX;
                f[1] = fxX;
                f[12] = 0xc3160000u;
                f[13] = 0x43160000u;
            }
            call.leave(at, 0x43160000);
        }
        if (call.callGuest(8, kRandf, kX))
            return;
        [[fallthrough]];
    case kX:
        deadBodyCs = body();
        // type: v0 HierCsPool
        {
            {
                const uint32_t positionY = as<HierCsPool>(deadBodyCs)->positionY;
                const uint32_t fxY = bozo::fadd(ctx, positionY, fxOffsetY);
                as<FinalBossUpdateDeathFrame>(call.sp())->fxPosY = fxY;
                f[1] = fxY;
                f[12] = 0xc2480000u;
                f[13] = 0x42480000u;
            }
            call.leave(at, 0x42480000);
        }
        if (call.callGuest(8, kRandf, kY))
            return;
        [[fallthrough]];
    case kY:
        deadBodyCs = body();
        // type: v0 HierCsPool
        size();
        {
            const uint32_t positionZ = as<HierCsPool>(deadBodyCs)->positionZ;
            const uint32_t fxZ = bozo::fadd(ctx, positionZ, fxOffsetZ);
            as<FinalBossUpdateDeathFrame>(call.sp())->fxPosZ = fxZ;
            f[1] = fxZ;
        }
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
        bodyCs = body();
        call.leave(a0, 0);
        call.leave(a1, 0x14);
        bodyPosition = bodyCs + 0x10; // the body's position (s0 is put back at the end)
        if (call.callGuest(8, kRand, kSoundDiced))
            return;
        [[fallthrough]];
    case kSoundDiced:
        randResult = call.reg(v0);
        if (call.callGuest(8, kDestructibleSound, kSounded, {argIn64(a0, bodyPosition.full()), argIn(a2, randResult + 3), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x578)}))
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
    uint32_t speed;
    uint32_t flying;
    uint32_t turn;
    uint32_t hoverTurnLeft;
    uint32_t hoverTurnRight;
    uint32_t state2;
    uint32_t flightMode;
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
    constexpr uint32_t kFlying = 0x3f3bbbbc /* 0.733333f */, kHoverTurnLeft = 0x3e860a92 /* 0.261799f */, kHoverRollRate = 0x3c23d70a /* 0.01f */,
                       kHoverLevelRateLeft = 0x3c23d70a /* 0.01f */, kHoverTurnRight = 0xbe860a92 /* -0.261799f */, kHoverRollRateRight = 0x3c23d70a /* 0.01f */,
                       kHoverLevelRateRight = 0x3c23d70a /* 0.01f */, kFlyTurnLeft = 0x4f75b8, kFlyRollRate = 0x3cf5c28f /* 0.03f */,
                       kFlyTurnRight = 0x4f75c0, kFlyRollRateRight = 0x3cf5c28f /* 0.03f */, kFlyLevelRate = 0x3c75c28f /* 0.015f */,
                       kRollEase = 0x38d1b717 /* 0.0001f */, kPitchRateHover = 0x3d23d70a /* 0.04f */, kPitchRateAcc = 0x3c23d70a /* 0.01f */,
                       kPitchRateFly = 0x3b449ba6 /* 0.003f */, kPitchOther = 0x4f75dc, kPitchRateOther = 0x3ba3d70a /* 0.005f */,
                       kPitchEase = 0x38d1b717 /* 0.0001f */;
    constexpr uint32_t kSign = 0x80000000u;
    const RegVar bodyCs{call, v0}; // v0, role 1,3,5,9
    const RegVar bodyPool{call, a0}; // a0, role 6,9,10
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &flyTurnLimit = f[0]; // f0, role 7
    uint32_t &easedRoll = f[0]; // f0, role 8
    uint32_t &easedPitch = f[0]; // f0, role 10
    uint32_t &heading = f[12]; // f12, role 0
    uint32_t &easeRate = f[14]; // f14
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    // type: s0 FinalBoss
    const auto body = [&] { return as<FinalBoss>(self)->cs; };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        {
            {
                as<FinalBossUpdateRotFrame>(call.sp())->savedF20 = f[20];
                const uint64_t finalBoss = call.reg64(a0);
                // type: finalBoss FinalBoss
                f[20] = heading;
                const uint32_t matrix = static_cast<uint32_t>(finalBoss) + 0xa0;
                const uint64_t bossArg = finalBoss;
                self = static_cast<uint32_t>(bossArg);
                call.leave(a0, matrix);
                call.leave64(s0, bossArg);
            }
        }
        bodyCs = body();
        // type: v0 HierCsPool
        f[12] = as<HierCsPool>(bodyCs)->yaw;
        if (call.callGuest(8, kRotMatrixH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        bodyCs = body();
        // type: v0 HierCsPool
        call.leave(a0, call.sp());
        {
            const uint32_t yaw = as<HierCsPool>(bodyCs)->yaw;
            const uint32_t turnLeft = bozo::fsub(ctx, f[20], yaw);
            as<FinalBossUpdateRotFrame>(call.sp())->turn = turnLeft;
            f[0] = yaw;
            f[20] = turnLeft;
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        // The roll: f12 the body's, f13 the target (0 unless the turn is past a mark), f14 the rate.
        speed = as<FinalBoss>(self)->speed;
        f[1] = speed;
        flying = kFlying;
        f[0] = flying;
        const bool hovering = less(f[1], f[0]);
        turn = as<FinalBossUpdateRotFrame>(call.sp())->turn; // the turn
        f[1] = turn;
        f[13] = 0;
        bool set = false; // f12 already read
        if (hovering)
        {
            if (less(f[13], f[1]))
            {
                hoverTurnLeft = kHoverTurnLeft;
                f[0] = hoverTurnLeft;
                if (less(f[0], f[1]))
                {
                    bodyCs = body();
                    // type: v0 HierCsPool
                    f[13] = sdata->rollWhenHover;
                    easeRate = kHoverRollRate;
                    f[12] = as<HierCsPool>(bodyCs)->roll;
                    set = true;
                }
                else
                {
                    easeRate = kHoverLevelRateLeft;
                    call.leave(v0, body());
                }
            }
            else
            {
                hoverTurnRight = kHoverTurnRight;
                f[0] = hoverTurnRight;
                if (less(f[1], f[0]))
                {
                    f[13] = sdata->rollWhenHover;
                    call.leave(v0, body());
                    easeRate = kHoverRollRateRight;
                    f[13] ^= kSign;
                }
                else
                {
                    easeRate = kHoverLevelRateRight;
                    call.leave(v0, body());
                }
            }
        }
        else
        {
            const bool left = less(f[13], f[1]);
            flyTurnLimit = call.read<uint32_t>(left ? kFlyTurnLeft : kFlyTurnRight);
            const bool past = left ? less(flyTurnLimit, f[1]) : less(f[1], flyTurnLimit);
            bodyCs = body();
            if (!past)
                easeRate = kFlyLevelRate;
            else if (left)
            {
                // type: v0 HierCsPool
                f[13] = sdata->rollWhenFly;
                easeRate = kFlyRollRate;
                f[12] = as<HierCsPool>(bodyCs)->roll;
                set = true;
            }
            else
            {
                f[13] = sdata->rollWhenFly;
                easeRate = kFlyRollRateRight;
                f[13] ^= kSign;
            }
        }
        // type: v0 HierCsPool
        if (!set)
            f[12] = as<HierCsPool>(bodyCs)->roll;
        f[15] = kRollEase;
        if (call.callGuest(8, kSmoothEasyIn, kRolled))
            return;
    }
        [[fallthrough]];
    case kRolled:
    {
        // type: s0 FinalBoss
        bodyPool = body();
        const uint32_t b = bodyPool;
        // type: b HierCsPool
        as<HierCsPool>(b)->roll = easedRoll;
        state2 = as<FinalBoss>(self)->state;
        call.leave(v1, state2);
        call.leave(a1, 4);
        const uint32_t state = state2;
        if (state == 4 || state == 6 || state == 7)
        {
            call.leave(v0, state == 4 ? 6 : 7);
            if (state == 7)
            {
                if (call.callGuest(8, kRotMatrixRPH, kDone, {argIn(a1, b + 0x60), argIn(a0, b + 0x20)}))
                    return;
                break;
            }
        }
        else
        {
            // type: s0 FinalBoss
            // The pitch: f12 the body's, f13 the target, f14 the rate.
            flightMode = as<FinalBoss>(self)->flightMode;
            call.leave(v1, flightMode);
            const uint32_t mode = flightMode;
            call.leave(v0, 1);
            if (mode == 0)
            {
                f[12] = as<HierCsPool>(b)->pitch;
                easeRate = kPitchRateHover;
                f[13] = sdata->pitchWhenHover;
            }
            else
            {
                call.leave(v0, 2);
                if (mode == 1)
                {
                    f[12] = as<HierCsPool>(b)->pitch;
                    easeRate = kPitchRateAcc;
                    f[13] = sdata->pitchWhenAcc;
                }
                else
                {
                    f[13] = sdata->pitchWhenFly;
                    if (mode == 2)
                    {
                        easeRate = kPitchRateFly;
                        f[12] = as<HierCsPool>(b)->pitch;
                    }
                    else
                    {
                        f[12] = as<HierCsPool>(b)->pitch;
                        f[13] = call.read<uint32_t>(mode == 4 ? kPitchOther : static_cast<uint32_t>(sym::pitchWhenRising));
                        easeRate = kPitchRateOther;
                    }
                }
            }
            f[15] = kPitchEase;
            if (call.callGuest(8, kSmoothEasyIn, kPitched))
                return;
            bodyPool = body();
            // type: a0 HierCsPool
            as<HierCsPool>(bodyPool)->pitch = easedPitch;
        }
    }
        [[fallthrough]];
    case kPitched:
        if (call.from == kPitched)
        {
            bodyPool = body();
            // type: a0 HierCsPool
            as<HierCsPool>(bodyPool)->pitch = easedPitch;
        }
        if (call.callGuest(8, kRotMatrixRPH, kDone, {argIn(a1, bodyPool + 0x60), argIn(a0, bodyPool + 0x20)}))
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
    uint32_t deltaVertical;
    uint32_t c0_02;
    uint32_t c0_001;
    uint32_t climbSpeed;
    uint32_t c265;
    uint32_t positionZ;
    uint32_t deltaVertical2;
    uint32_t c0_022;
    uint32_t c0_0012;
    uint32_t climbSpeed2;
    uint32_t deltaVertical3;
    uint32_t deltaVertical4;
    uint32_t flightMode;
    uint32_t cs5;
    uint32_t flightMode2;
    uint32_t cs6;
    uint32_t cs7;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kSmoothEasyIn = 0x1ee1c8, kAfterSmoothEasyIn1 = 0x111640, kAfterSmoothEasyIn2 = 0x1116b4, kAfterSmoothEasyIn3 = 0x111744, kAfterSmoothEasyIn4 = 0x111774, kAfterTransform = 0x111788, kAfterMathfAddVector = 0x11179c, kAfterHdReparentCsGrid = 0x1117a4
    };
    const RegVar bossState{call, v1}; // v1, role 1
    const RegVar boss{call, s0}; // s0, role 1
    uint32_t finalBossSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &climbTolerance = f[20]; // f20, role 1,2
    uint32_t &bossZ = f[0]; // f0, role 1,5
    uint32_t &easedClimb = f[0]; // f0, role 2,4,7
    uint32_t &easedZ = f[0]; // f0, role 6
    uint32_t &easeCurrent = f[12]; // f12
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &climbEaseRate = f[21]; // f21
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
    {
        const uint64_t finalBoss = call.reg64(a0);
        as<FinalBossUpdateTransFrame>(call.sp())->savedF21 = f[21];
        as<FinalBossUpdateTransFrame>(call.sp())->savedF20 = f[20];
        state = as<FinalBoss>(static_cast<uint32_t>(finalBoss))->state;
        call.leave(v0, 5);
        bossState = state;
        boss.setFull(finalBoss);
        finalBossSaved = boss;
    }
    if (wide(state) == 0)
    {
        {
            easeTarget = 0xc2c80000u;
            const uint32_t cs = as<FinalBoss>(finalBossSaved)->cs;
            call.leave(at, 0xc2c80000u);
            call.leave(v0, cs);
        }
        goto easeHeight;
    }
    if (bossState.full() == call.reg64(v0))
    {
        call.leave(v0, as<FinalBoss>(finalBossSaved)->cs);
    }
    else
    {
        call.leave(a0, 8);
        call.leave(v0, 3);
        if (bossState.full() != 8ull)
            goto checkState3;
        call.leave(v0, as<FinalBoss>(finalBossSaved)->cs);
    }
    // type: v0 HierCsPool
    call.leave(at, 0x43af0000); // 350.0f
    easeTarget = 0x43af0000u;
    easeRate = 0x3ba3d70au; // 0.005f
    easeCurrent = as<HierCsPool>(call.reg(v0))->positionZ;
    goto easeHeightRate;
checkState3:
    {
        const bool c = bossState.full() != call.reg64(v0);
        call.leave(v0, 4);
        if (!c)
        {
            {
                easeTarget = 0x43960000u;
                const uint32_t cs2 = as<FinalBoss>(finalBossSaved)->cs;
                call.leave(at, 0x43960000);
                call.leave(v0, cs2);
            }
            goto easeHeight;
        }
    }
    {
        const bool c = bossState.full() != call.reg64(v0);
        call.leave(v0, 6);
        if (!c)
        {
            {
                const uint32_t hierCsPool = as<FinalBoss>(finalBossSaved)->cs;
                // type: hierCsPool HierCsPool
                f[1] = 0x437a0000u;
                bossZ = as<HierCsPool>(hierCsPool)->positionZ;
                call.leave(at, 0x437a0000);
                call.leave(v0, hierCsPool);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(0x437a0000u, bossZ));
            deltaVertical = sdata->deltaVertical;
            easeTarget = deltaVertical;
            if (bozo::fcond(ctx))
            {
                easeCurrent = as<FinalBoss>(finalBossSaved)->climbSpeed;
                easeRate = 0x3c23d70au; // 0.01f
                easeTarget = deltaVertical ^ 0x80000000;
                goto easeClimb;
            }
            easeTarget = 0;
            easeRate = 0x3d23d70au; // 0.04f
            easeCurrent = as<FinalBoss>(finalBossSaved)->climbSpeed;
            goto easeClimb;
        }
    }
    {
        const bool c = bossState.full() != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto checkState7;
    }
    flightMode = as<FinalBoss>(finalBossSaved)->flightMode;
    call.leave(v0, flightMode);
    easeTarget = sdata->deltaVertical;
    if (wide(flightMode) == 0)
        goto move;
    c0_02 = 0x3ca3d70au; // 0.02f
    climbEaseRate = c0_02;
    easeTarget = easeTarget ^ 0x80000000;
    c0_001 = 0x3a83126fu; // 0.001f
    climbTolerance = c0_001;
    easeCurrent = as<FinalBoss>(finalBossSaved)->climbSpeed;
    easeRate = c0_02;
    f[15] = c0_001;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    climbSpeed = easedClimb;
    easeCurrent = climbSpeed;
    cs5 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs5);
    // type: v0 HierCsPool
    as<FinalBoss>(finalBossSaved)->climbSpeed = climbSpeed;
    c265 = 0x43848000u; // 265.0f
    f[1] = c265;
    positionZ = as<HierCsPool>(cs5)->positionZ;
    f[0] = positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(c265, positionZ));
    deltaVertical2 = sdata->deltaVertical;
    easeTarget = deltaVertical2;
    if (bozo::fcond(ctx))
    {
        easeRate = climbEaseRate;
        f[15] = climbTolerance;
        easeTarget = deltaVertical2 ^ 0x80000000;
        goto easeClimbRate;
    }
    easeTarget = 0;
    easeRate = 0x3d23d70au; // 0.04f
    f[15] = climbTolerance;
    goto easeClimbRate;
checkState7:
    if (call.reg64(v1) == call.reg64(v0))
    {
        flightMode2 = as<FinalBoss>(finalBossSaved)->flightMode;
        call.leave(v0, flightMode2);
        easeTarget = sdata->deltaVertical;
        if (wide(flightMode2) == 0)
            goto move;
        c0_022 = 0x3ca3d70au; // 0.02f
        climbEaseRate = c0_022;
        easeTarget = easeTarget ^ 0x80000000;
        c0_0012 = 0x3a83126fu; // 0.001f
        climbTolerance = c0_0012;
        easeCurrent = as<FinalBoss>(finalBossSaved)->climbSpeed;
        easeRate = c0_022;
        f[15] = c0_0012;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
    afterSmoothEasyIn2:
        {
            climbSpeed2 = easedClimb;
            easeCurrent = climbSpeed2;
            const uint32_t hierCsPool2 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool2 HierCsPool
            as<FinalBoss>(finalBossSaved)->climbSpeed = climbSpeed2;
            f[1] = 0x43610000u;
            bossZ = as<HierCsPool>(hierCsPool2)->positionZ;
            call.leave(at, 0x43610000);
            call.leave(v0, hierCsPool2);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x43610000u, bossZ));
        deltaVertical3 = sdata->deltaVertical;
        easeTarget = deltaVertical3;
        if (bozo::fcond(ctx))
        {
            easeRate = climbEaseRate;
            f[15] = climbTolerance;
            easeTarget = deltaVertical3 ^ 0x80000000;
            goto easeClimbRate;
        }
        easeTarget = 0;
        easeRate = 0x3d23d70au; // 0.04f
        f[15] = climbTolerance;
        goto easeClimbRate;
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(a0))
    {
        as<FinalBoss>(finalBossSaved)->climbSpeed = 0;
        cs6 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs6);
        // type: v0 HierCsPool
        easeTarget = 0x43898000u; // 275.0f
        easeRate = 0x3cf5c28fu; // 0.03f
        easeCurrent = as<HierCsPool>(cs6)->positionZ;
        goto easeHeightRate;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto checkState2;
    }
    {
        const uint32_t cs3 = as<FinalBoss>(finalBossSaved)->cs;
        easeTarget = 0x43c80000u;
        call.leave(at, 0x43c80000);
        call.leave(v0, cs3);
    }
easeHeight:
    // type: v0 HierCsPool
    easeCurrent = as<HierCsPool>(call.reg(v0))->positionZ;
    easeRate = 0x3c23d70au; // 0.01f
easeHeightRate:
    f[15] = 0x3a83126fu; // 0.001f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
afterSmoothEasyIn3:
    cs7 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs7);
    // type: v0 HierCsPool
    as<HierCsPool>(cs7)->positionZ = easedZ;
    goto move;
checkState2:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, finalBossSaved + 0xa0);
        goto transform;
    }
    deltaVertical4 = sdata->deltaVertical;
    easeCurrent = as<FinalBoss>(finalBossSaved)->climbSpeed;
    easeTarget = deltaVertical4 ^ 0x80000000;
    easeRate = 0x3ca3d70au; // 0.02f
easeClimb:
    f[15] = 0x3a83126fu; // 0.001f
easeClimbRate:
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
afterSmoothEasyIn4:
    as<FinalBoss>(finalBossSaved)->climbSpeed = easedClimb;
move:
    call.leave(a0, finalBossSaved + 0xa0);
transform:
    if (call.callGuest(8, kTransform1da298, kAfterTransform, {argIn(a1, finalBossSaved + 0x50), argIn64(a2, call.reg64(sp))})) return;
afterTransform:
    {
        const uint32_t cs4 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a0, cs4Plus16), argIn(a1, cs4Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, as<FinalBoss>(finalBossSaved)->cs)})) return;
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
// each). A hit vehicle (isInteractiveAVehicle): in state 7, first time (+0x38), the boss rams it: state 8, a hit of 1
// dispatched, three sparks (fx 0x1a around the player car +0xe8 +0x1d0, +-10), the ram sound (+0x9e4); later points
// only up to the 3rd. Other interactives are hit for 100; on the second point a random spark at +0x7e0. f20..f23
// saved at sp+0xc0..sp+0xd8.
TMB_ROUTINE(0x111f80, "CheckCollision__9FinalBoss", calls, none)
{
    uint64_t hit;
    uint32_t state;
    uint32_t rammed;
    uint32_t closestPlayer3;
    uint32_t closestPlayer4;
    uint32_t closestPlayer5;
    uint32_t closestPlayer6;
    uint32_t closestPlayer7;
    uint32_t closestPlayer8;
    uint32_t handle3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kPlayRammerImpactSound = 0x171d68, kHdPntSphereTest = 0x1c4e70, kInverseTransform1da1e8 = 0x1da1e8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kAfterTransform = 0x11201c, kAfterMathfAddVector = 0x112030, kAfterHdPntSphereTest = 0x112054, kAfterIsInteractiveAVehicle = 0x11206c, kAfterInitTakeHitInfo1 = 0x1120a8, kAfterMathfSubVector1 = 0x1120c4, kAfterDispatchHit1 = 0x1120ec, kAfterMathfSubVector2 = 0x112104, kAfterInverseTransform = 0x112118, kAfterMathfRandf1 = 0x112124, kAfterMathfRandf2 = 0x112140, kAfterMathfRandf3 = 0x11215c, kAfterParticleCreateFx1 = 0x112184, kAfterMathfRandf4 = 0x112190, kAfterMathfRandf5 = 0x1121ac, kAfterMathfRandf6 = 0x1121c8, kAfterParticleCreateFx2 = 0x1121f0, kAfterMathfRandf7 = 0x1121fc, kAfterMathfRandf8 = 0x112218, kAfterMathfRandf9 = 0x112234, kAfterParticleCreateFx3 = 0x11225c, kAfterPlayRammerImpactSound = 0x11226c, kAfterInitTakeHitInfo2 = 0x112288, kAfterMathfSubVector3 = 0x1122a4, kAfterDispatchHit2 = 0x1122cc, kAfterMathfRand = 0x1122e0, kAfterParticleCreateFx4 = 0x112300, kNextPoint = 0x112008
    };
    const RegVar isVehicle{call, v0}; // v0, role 7
    const RegVar contactBelow3{call, v0}; // v0, role 8
    const RegVar hitInfo{call, v0}; // v0, role 12,41
    const RegVar coinFlip{call, v0}; // v0, role 45
    const RegVar contactBelow8{call, v0}; // v0, role 47
    const RegVar thisBoss{call, s0}; // s0, role 1
    const RegVar contactCursor{call, s3}; // s3, role 1,2
    const RegVar toPlayerVector{call, s4}; // s4, role 1
    const RegVar spherePoint{call, s5}; // s5, role 1
    const RegVar hitResultAt{call, s1}; // s1
    const RegVar contactIndex{call, s2}; // s2
    uint32_t hdResult = hitResultAt; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &sparkOffset = f[0]; // f0, role 10,11,12,14,15,16,18,19,20
    uint32_t &sparkMax = f[20]; // f20
    uint32_t &sparkMin = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    uint32_t &one = f[23]; // f23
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
    {
        const uint64_t bossArg = call.reg64(a0);
        as<FinalBossCheckCollisionFrame>(call.sp())->savedF23 = f[23];
        as<FinalBossCheckCollisionFrame>(call.sp())->savedF22 = f[22];
        const uint32_t ramSound2 = static_cast<uint32_t>(bossArg) + 0x9e4;
        as<FinalBossCheckCollisionFrame>(call.sp())->savedF21 = f[21];
        as<FinalBossCheckCollisionFrame>(call.sp())->savedF20 = f[20];
        const uint32_t randomSparkAt = static_cast<uint32_t>(bossArg) + 0x7e0;
        const uint32_t hitVehicleAt = call.sp() + offsetof(FinalBossCheckCollisionFrame, hitVehicle);
        const uint32_t sphereAt = static_cast<uint32_t>(bossArg) + 0x60;
        const uint32_t toPlayerAt = static_cast<uint32_t>(bossArg) + 0x70;
        const uint32_t contactPoint = static_cast<uint32_t>(bossArg) + 0x710;
        const uint32_t hdResultAt = static_cast<uint32_t>(bossArg) + 0x7a0;
        sparkMin = 0xc1200000u;
        as<FinalBossCheckCollisionFrame>(call.sp())->ramSound = ramSound2;
        sparkMax = 0x41200000u;
        one = 0x3f800000u;
        zero = 0;
        call.leave(at, 0x3f800000);
        call.leave(v0, ramSound2);
        thisBoss.setFull(bossArg);
        self = thisBoss;
        hitResultAt = hdResultAt;
        hdResult = hitResultAt;
        contactIndex = 0;
        contactCursor = contactPoint;
        toPlayerVector = toPlayerAt;
        spherePoint = sphereAt;
        call.leave(s6, 1);
        call.leave(s7, hitVehicleAt);
        call.leave(fp, randomSparkAt);
    }
nextPoint:
    {
        const uint32_t cs = as<FinalBoss>(self)->cs;
        const uint64_t vector = contactCursor.full();
        const uint64_t out2 = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kTransform1da298, kAfterTransform, {argIn(a0, csPlus32), argIn64(a1, vector), argIn64(a2, out2)})) return;
    }
afterTransform:
    {
        const uint32_t cs2 = as<FinalBoss>(self)->cs;
        const uint64_t contactPointOut = call.reg64(sp);
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, contactPointOut), argIn(a1, cs2Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector:
    {
        const uint32_t hierCsPool = as<FinalBoss>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t testPoint = call.reg64(sp);
        const uint64_t prev = spherePoint.full();
        const uint64_t hitResultOut = hitResultAt.full();
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
        // type: hierhead2 hierhead
        const uint32_t bossNodeWord = as<hierhead>(hierhead2)->word;
        const uint32_t nodeIdShifted = bossNodeWord >> 7;
        const uint64_t ignore = wide(nodeIdShifted) & 0x7ffull;
        call.leave(v0, hierhead2);
        call.leave(v1, hierCsPool);
        if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest, {argIn64(a0, testPoint), argIn64(a1, prev), argIn64(a2, hitResultOut), argIn64(a3, ignore)})) return;
    }
afterHdPntSphereTest:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
    call.leave64(v0, hit);
    call.leave(a0, sdata->game);
    if (hit == 0)
        goto afterParticleCreateFx4;
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn64(a2, call.reg64(s7)), argIn(a1, as<HdResult>(hdResult)->handle)})) return;
afterIsInteractiveAVehicle:
    {
        const bool c = isVehicle.full() == 0;
        contactBelow3 = contactIndex.full() < 0x3ull;
        if (c)
            goto hitOther;
    }
    {
        const bool c = contactBelow3.full() == 0;
        call.leave(v0, 7);
        if (c)
            goto afterParticleCreateFx4;
    }
    state = as<FinalBoss>(self)->state;
    call.leave(v1, state);
    if (wide(state) != call.reg64(v0))
    {
        contactIndex = contactIndex + 1;
        goto next;
    }
    rammed = as<FinalBoss>(self)->rammed;
    call.leave(v0, rammed);
    if (wide(rammed) != 0)
    {
        contactIndex = contactIndex + 1;
        goto next;
    }
    {
        as<FinalBoss>(self)->rammed = call.reg(s6);
        const uint32_t game = sdata->game;
        as<FinalBoss>(self)->state = 8u;
        call.leave(v0, 8);
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo1, {argIn(a0, game)})) return;
    }
afterInitTakeHitInfo1:
    // type: v0 TakeHitDat
    {
        const uint32_t cs3 = as<FinalBoss>(self)->cs;
        const uint64_t hitOffsetOut = call.reg64(sp);
        as<TakeHitDat>(hitInfo)->special = 0;
        const uint64_t rhs2 = spherePoint.full();
        const uint32_t cs3Plus16 = cs3 + 0x10;
        as<TakeHitDat>(hitInfo)->point = hdResult;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1, {argIn64(a0, hitOffsetOut), argIn(a1, cs3Plus16), argIn64(a2, rhs2)})) return;
    }
afterMathfSubVector1:
    {
        const uint32_t hierCsPool2 = as<FinalBoss>(self)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t position2 = call.reg64(sp);
        const uint32_t interactives = sdata->interactives;
        const uint32_t hierhead3 = as<HierCsPool>(hierCsPool2)->epNode;
        // type: hierhead3 hierhead
        const uint32_t handle = as<HdResult>(hdResult)->handle;
        const uint32_t hitNodeWord = as<hierhead>(hierhead3)->word;
        const uint32_t nodeIdShifted2 = hitNodeWord >> 7;
        const uint64_t attacker = wide(nodeIdShifted2) & 0x7ffull;
        call.leave(v0, hierhead3);
        call.leave(v1, hierCsPool2);
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1, {argIn(a0, interactives), argIn64(a1, position2), argIn(a2, 1), argIn64(a3, attacker), argIn(t0, handle)})) return;
    }
afterDispatchHit1:
    {
        const uint32_t closestPlayer = as<FinalBoss>(self)->closestPlayer;
        const uint64_t toPlayerOut = toPlayerVector.full();
        const uint32_t cs4 = as<FinalBoss>(self)->cs;
        const uint32_t lhs = closestPlayer + 0x1d0;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a0, toPlayerOut), argIn(a1, lhs), argIn(a2, cs4Plus16)})) return;
    }
afterMathfSubVector2:
    {
        const uint32_t cs5 = as<FinalBoss>(self)->cs;
        const uint64_t out = toPlayerVector.full();
        const uint64_t localOut = toPlayerVector.full();
        const uint32_t cs5Plus32 = cs5 + 0x20;
        if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform, {argIn(a0, cs5Plus32), argIn64(a1, out), argIn64(a2, localOut)})) return;
    }
afterInverseTransform:
    f[12] = sparkMin;
    f[13] = sparkMax;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    closestPlayer3 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer3);
    {
         // type: v0 Vehicle
        const uint32_t randMinX = sparkMin;
        const uint32_t randMaxX = sparkMax;
        const uint32_t positionWord = as<Vehicle>(closestPlayer3)->positionWord;
        const uint32_t sparkPosX = bozo::fadd(ctx, positionWord, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = sparkPosX;
        f[1] = sparkPosX;
        f[12] = randMinX;
        f[13] = randMaxX;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    closestPlayer4 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer4);
    {
         // type: v0 Vehicle
        const uint32_t randMinY = sparkMin;
        const uint32_t randMaxY = sparkMax;
        const uint32_t positionWord4 = as<Vehicle>(closestPlayer4)->positionWord4;
        const uint32_t sparkPosY = bozo::fadd(ctx, positionWord4, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = sparkPosY;
        f[1] = sparkPosY;
        f[12] = randMinY;
        f[13] = randMaxY;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    {
        const uint32_t vehicle = as<FinalBoss>(self)->closestPlayer;
        // type: vehicle Vehicle
        const uint64_t sparkPos = call.reg64(sp);
        {
            const uint32_t f12Value3 = one;
            const uint32_t positionWord8 = as<Vehicle>(vehicle)->positionWord8;
            const uint32_t f13Value3 = zero;
            const uint32_t sparkPosZ = bozo::fadd(ctx, positionWord8, sparkOffset);
            as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = sparkPosZ;
            f[1] = sparkPosZ;
            f[12] = f12Value3;
            f[13] = f13Value3;
        }
        call.leave(v0, vehicle);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn64(a0, sparkPos), argIn(a1, 0x1a), argIn(a2, 0)})) return;
    }
afterParticleCreateFx1:
    f[12] = sparkMin;
    f[13] = sparkMax;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
afterMathfRandf4:
    closestPlayer5 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer5);
    {
         // type: v0 Vehicle
        const uint32_t randMinX2 = sparkMin;
        const uint32_t randMaxX2 = sparkMax;
        const uint32_t positionWord2 = as<Vehicle>(closestPlayer5)->positionWord;
        const uint32_t sparkPosX2 = bozo::fadd(ctx, positionWord2, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = sparkPosX2;
        f[1] = sparkPosX2;
        f[12] = randMinX2;
        f[13] = randMaxX2;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
afterMathfRandf5:
    closestPlayer6 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer6);
    {
         // type: v0 Vehicle
        const uint32_t randMinY2 = sparkMin;
        const uint32_t randMaxY2 = sparkMax;
        const uint32_t positionWord42 = as<Vehicle>(closestPlayer6)->positionWord4;
        const uint32_t sparkPosY2 = bozo::fadd(ctx, positionWord42, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = sparkPosY2;
        f[1] = sparkPosY2;
        f[12] = randMinY2;
        f[13] = randMaxY2;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
afterMathfRandf6:
    {
        const uint32_t vehicle2 = as<FinalBoss>(self)->closestPlayer;
        // type: vehicle2 Vehicle
        const uint64_t sparkPos2 = call.reg64(sp);
        {
            const uint32_t f12Value6 = one;
            const uint32_t positionWord82 = as<Vehicle>(vehicle2)->positionWord8;
            const uint32_t f13Value6 = zero;
            const uint32_t sparkPosZ2 = bozo::fadd(ctx, positionWord82, sparkOffset);
            as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = sparkPosZ2;
            f[1] = sparkPosZ2;
            f[12] = f12Value6;
            f[13] = f13Value6;
        }
        call.leave(v0, vehicle2);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn64(a0, sparkPos2), argIn(a1, 0x1a), argIn(a2, 0)})) return;
    }
afterParticleCreateFx2:
    f[12] = sparkMin;
    f[13] = sparkMax;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
afterMathfRandf7:
    closestPlayer7 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer7);
    {
         // type: v0 Vehicle
        const uint32_t randMinX3 = sparkMin;
        const uint32_t randMaxX3 = sparkMax;
        const uint32_t positionWord3 = as<Vehicle>(closestPlayer7)->positionWord;
        const uint32_t sparkPosX3 = bozo::fadd(ctx, positionWord3, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkX = sparkPosX3;
        f[1] = sparkPosX3;
        f[12] = randMinX3;
        f[13] = randMaxX3;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
afterMathfRandf8:
    closestPlayer8 = as<FinalBoss>(self)->closestPlayer;
    call.leave(v0, closestPlayer8);
    {
         // type: v0 Vehicle
        const uint32_t randMinY3 = sparkMin;
        const uint32_t randMaxY3 = sparkMax;
        const uint32_t positionWord43 = as<Vehicle>(closestPlayer8)->positionWord4;
        const uint32_t sparkPosY3 = bozo::fadd(ctx, positionWord43, sparkOffset);
        as<FinalBossCheckCollisionFrame>(call.sp())->sparkY = sparkPosY3;
        f[1] = sparkPosY3;
        f[12] = randMinY3;
        f[13] = randMaxY3;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
afterMathfRandf9:
    {
        const uint32_t vehicle3 = as<FinalBoss>(self)->closestPlayer;
        // type: vehicle3 Vehicle
        const uint64_t sparkPos3 = call.reg64(sp);
        {
            const uint32_t f12Value9 = one;
            const uint32_t positionWord83 = as<Vehicle>(vehicle3)->positionWord8;
            const uint32_t f13Value9 = zero;
            const uint32_t sparkPosZ3 = bozo::fadd(ctx, positionWord83, sparkOffset);
            as<FinalBossCheckCollisionFrame>(call.sp())->sparkZ = sparkPosZ3;
            f[1] = sparkPosZ3;
            f[12] = f12Value9;
            f[13] = f13Value9;
        }
        call.leave(v0, vehicle3);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn64(a0, sparkPos3), argIn(a1, 0x1a), argIn(a2, 0)})) return;
    }
afterParticleCreateFx3:
    {
        const uint32_t closestPlayer2 = as<FinalBoss>(self)->closestPlayer;
        const uint32_t ramSound = as<FinalBossCheckCollisionFrame>(call.sp())->ramSound;
        const uint32_t position = closestPlayer2 + 0x1d0;
        if (call.callGuest(8, kPlayRammerImpactSound, kAfterPlayRammerImpactSound, {argIn(a0, ramSound), argIn(a1, position)})) return;
    }
afterPlayRammerImpactSound:
    contactIndex = contactIndex + 1;
    goto next;
hitOther:
    handle3 = as<HdResult>(hdResult)->handle;
    call.leave(v0, handle3);
    if (wide(handle3) != 0)
    {
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2, {argIn(a0, sdata->game)})) return;
    afterInitTakeHitInfo2:
        // type: v0 TakeHitDat
        {
            const uint32_t cs6 = as<FinalBoss>(self)->cs;
            const uint64_t hitOffsetOut2 = call.reg64(sp);
            as<TakeHitDat>(hitInfo)->special = call.reg(s6);
            const uint64_t rhs3 = spherePoint.full();
            const uint32_t cs6Plus16 = cs6 + 0x10;
            as<TakeHitDat>(hitInfo)->point = hdResult;
            if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a0, hitOffsetOut2), argIn(a1, cs6Plus16), argIn64(a2, rhs3)})) return;
        }
    afterMathfSubVector3:
        {
            const uint32_t hierCsPool3 = as<FinalBoss>(self)->cs;
            // type: hierCsPool3 HierCsPool
            const uint64_t position3 = call.reg64(sp);
            const uint32_t interactives2 = sdata->interactives;
            const uint32_t hierhead4 = as<HierCsPool>(hierCsPool3)->epNode;
            // type: hierhead4 hierhead
            const uint32_t handle2 = as<HdResult>(hdResult)->handle;
            const uint32_t hitNodeWord2 = as<hierhead>(hierhead4)->word;
            const uint32_t nodeIdShifted3 = hitNodeWord2 >> 7;
            const uint64_t attacker2 = wide(nodeIdShifted3) & 0x7ffull;
            call.leave(v0, hierhead4);
            call.leave(v1, hierCsPool3);
            if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn(a0, interactives2), argIn64(a1, position3), argIn(a2, 0x64), argIn64(a3, attacker2), argIn(t0, handle2)})) return;
        }
    }
afterDispatchHit2:
    if (contactIndex.full() != call.reg64(s6))
    {
        contactIndex = contactIndex + 1;
        goto next;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand:
    call.move(a0, fp);
    if (coinFlip.full() != 0)
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4, {argIn(a1, 0x1a), argIn(a2, 0)})) return;
        }
    }
afterParticleCreateFx4:
    contactIndex = contactIndex + 1;
next:
    hitResultAt = hdResult + 0x40;
    hdResult = hitResultAt;
    contactBelow8 = static_cast<int64_t>(contactIndex.full()) < 8;
    contactCursor = contactCursor + 0x10;
    if (contactBelow8.full() != 0)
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
    contactIndex.setFull(as<FinalBossCheckCollisionFrame>(call.sp())->savedS2);
    hitResultAt.setFull(as<FinalBossCheckCollisionFrame>(call.sp())->savedS1);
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

// void FinalBoss::InitBossAfter(void): sets up the final boss: its vehicle (getVehicleFromName(game, 0x200, 0)), six
// waypoints of 0x30 bytes from +0x100 (positions around (942..2854, -1625..263, -100) with three state words each at
// +0x10..+0x18) and a goal at +0x280 (1898, -680, 215); state +0xec = 9. A cs is created (+0xe0, none: return), added
// to the cs list, made visible (+0xc, +0xd = 1) with the boss's hier (+0x9c), registered as interactive type 12
// (Interactives::Add) and its id stored in the hier node (bits 7..17); it starts at the first waypoint. A boss light
// (+0x9e0, pointing down, +0x34 = 1), a force field (offset (-50, 0, 100), 200 x 75, state 2), ten contact points
// (+0x710..+0x790) and the fodder lock follow. Health (vehicle +0x3f0/+0x3f4) is BLACK_RAZOR_INITIAL_HEALTH, doubled
// in mode 4 (game +0x1a8000 + 0x6650), also set in the vehicle's hier (+0x2068 +0x10 +0xa). Boss and helicopter
// sounds (+0x9e4, +0x700); o_fbss = 2 / 3 / 1 by difficulty (+0x6654: 1 / 0 / 2); animation handles +0x9fc (0x206, 0,
// 20), +0xa08 (5), +0xa14 (0, tail call). f20..f27 saved at sp+0x80..sp+0xb8.
TMB_ROUTINE(0x10f288, "InitBossAfter__9FinalBoss", calls, none)
{
    uint32_t bLACK_RAZOR_INITIAL_HEALTH2;
    uint32_t destructible0;
    uint32_t difficulty;
    uint32_t gameMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kForceFieldCreate = 0x12ce88, kForceFieldSetState = 0x12d030, kGetVehicleFromName = 0x130e48, kRegisterFodderLock = 0x133eb0, kInteractivesAdd = 0x142d40, kInitFinalBossSound = 0x171c10, kInitHelicopterSound = 0x178838, kAnimationGetHandle = 0x1bdc20, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kPlightSetDirection = 0x1eb1a0, kPlightCreateBossLight = 0x1eb900, kAfterGetVehicleFromName = 0x10f308, kAfterMathfSetFVector1 = 0x10f32c, kAfterMathfSetFVector2 = 0x10f350, kAfterMathfSetFVector3 = 0x10f378, kAfterMathfSetFVector4 = 0x10f39c, kAfterMathfSetFVector5 = 0x10f3c0, kAfterMathfSetFVector6 = 0x10f3e4, kAfterMathfSetFVector7 = 0x10f408, kAfterMathfSetFVector8 = 0x10f42c, kAfterMathfSetFVector9 = 0x10f454, kAfterCsCreate = 0x10f464, kAfterHierCsAddToCsList = 0x10f478, kAfterInteractivesAdd = 0x10f4c0, kAfterMathfCopyVector = 0x10f504, kAfterPlightCreateBossLight = 0x10f50c, kAfterPlightSetDirection = 0x10f528, kAfterForceFieldCreate = 0x10f568, kAfterForceFieldSetState = 0x10f570, kAfterMathfSetFVector10 = 0x10f584, kAfterMathfSetFVector11 = 0x10f598, kAfterMathfSetFVector12 = 0x10f5ac, kAfterMathfSetFVector13 = 0x10f5c0, kAfterMathfSetFVector14 = 0x10f5d4, kAfterMathfSetFVector15 = 0x10f5e8, kAfterMathfSetFVector16 = 0x10f600, kAfterMathfSetFVector17 = 0x10f614, kAfterMathfSetFVector18 = 0x10f628, kAfterRegisterFodderLock = 0x10f638, kAfterInitFinalBossSound = 0x10f694, kAfterInitHelicopterSound = 0x10f69c, kAfterAnimationGetHandle1 = 0x10f70c, kAfterAnimationGetHandle2 = 0x10f720
    };
    const RegVar difficultyLevel{call, v1}; // v1, role 36
    const RegVar newCs{call, v0}; // v0, role 12
    const RegVar waypointCursor{call, s2}; // s2
    const RegVar boss{call, s3}; // s3
    const RegVar attractPtStart{call, s4}; // s4
    uint32_t waypointAt = waypointCursor; // what s2 holds (a resume re-enters here)
    uint32_t firstWaypoint = attractPtStart; // what s4 holds (a resume re-enters here)
    uint32_t self = boss; // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &waypointZ = f[20]; // f20, role 1
    uint32_t &waypointMaxY = f[21]; // f21, role 1
    uint32_t &waypointMinX = f[22]; // f22, role 1
    uint32_t &waypointMaxX = f[22]; // f22, role 2
    uint32_t &waypointMidX = f[23]; // f23, role 1
    uint32_t &waypointMinY = f[24]; // f24, role 1
    uint32_t &waypointMidY = f[25]; // f25, role 1
    uint32_t &initialHealth = f[0]; // f0, role 30
    uint32_t &vectorX = f[12]; // f12
    uint32_t &vectorY = f[13]; // f13
    uint32_t &vectorZ = f[14]; // f14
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
    {
        const uint64_t bossArg = call.reg64(a0);
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF24 = f[24];
        const uint32_t firstAttractPt = static_cast<uint32_t>(bossArg) + 0x100;
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF22 = f[22];
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF20 = f[20];
        const uint32_t game = sdata->game;
        waypointZ = 0xc2c80000u;
        waypointMinX = 0x446b8000u; // 942.0f
        waypointMinY = 0xc4cb2000u; // -1625.0f
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF25 = f[25];
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF23 = f[23];
        const uint32_t secondAttractPt = static_cast<uint32_t>(bossArg) + 0x130;
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF21 = f[21];
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF27 = f[27];
        as<FinalBossInitBossAfterFrame>(call.sp())->savedF26 = f[26];
        call.leave(at, 0xc2c80000u);
        call.leave(a0, game);
        call.leave(a1, 0x200);
        call.leave(a2, 0);
        call.leave(s0, 2);
        call.leave(s1, 6);
        waypointCursor = secondAttractPt;
        waypointAt = waypointCursor;
        boss.setFull(bossArg);
        self = boss;
        attractPtStart = firstAttractPt;
        firstWaypoint = attractPtStart;
        call.leave(s6, 4);
    }
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName)) return;
afterGetVehicleFromName:
    {
        {
            waypointMidY = 0xc42a0000u;
            vectorX = waypointMinX;
            const uint64_t razorVehicle = call.reg64(v0);
            const uint64_t attractPtArg = attractPtStart.full();
            vectorY = waypointMinY;
            waypointMaxY = 0x43838000u; // 263.0f
            vectorZ = waypointZ;
            const uint64_t vector2 = attractPtArg;
            const uint64_t vehicleSaved = razorVehicle;
            vehicle = static_cast<uint32_t>(vehicleSaved);
            call.leave(at, 0xc42a0000u);
            call.leave64(a0, vector2);
            call.leave64(s5, vehicleSaved);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    waypointMidX = 0x44ed4000u; // 1898.0f
    element<&FinalBoss::waypoints>(firstWaypoint).nextCount = call.reg(s0);
    call.move(a0, s2);
    element<&FinalBoss::waypoints>(firstWaypoint).next[0] = call.reg(s0);
    vectorX = waypointMinX;
    element<&FinalBoss::waypoints>(firstWaypoint).next[1] = call.reg(s1);
    vectorY = waypointMidY;
    vectorZ = waypointZ;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s0);
    vectorX = waypointMinX;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorY = waypointMaxY;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = 0;
    vectorZ = waypointZ;
    waypointCursor = self + 0x160;
    waypointAt = waypointCursor;
    waypointMaxX = 0x45326000u; // 2854.0f
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector3:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s6);
    vectorX = waypointMidX;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorY = waypointMaxY;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = 0;
    vectorZ = waypointZ;
    waypointCursor = self + 0x190;
    waypointAt = waypointCursor;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector4:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s6);
    vectorY = waypointMaxY;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorX = waypointMaxX;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = call.reg(s0);
    vectorZ = waypointZ;
    waypointCursor = self + 0x1c0;
    waypointAt = waypointCursor;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector5:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s1);
    vectorX = waypointMaxX;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorY = waypointMidY;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = call.reg(s0);
    vectorZ = waypointZ;
    waypointCursor = self + 0x1f0;
    waypointAt = waypointCursor;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector6:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s1);
    vectorX = waypointMaxX;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorY = waypointMinY;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = call.reg(s6);
    vectorZ = waypointZ;
    waypointCursor = self + 0x220;
    waypointAt = waypointCursor;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector7:
    element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s6);
    vectorY = waypointMinY;
    element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
    vectorZ = waypointZ;
    element<&FinalBoss::waypoints>(waypointAt).next[0] = 0;
    vectorX = waypointMidX;
    waypointCursor = self + 0x250;
    waypointAt = waypointCursor;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8, {argIn64(a0, waypointCursor.full())})) return;
afterMathfSetFVector8:
    {
        element<&FinalBoss::waypoints>(waypointAt).next[1] = call.reg(s1);
        vectorX = waypointMidX;
        element<&FinalBoss::waypoints>(waypointAt).nextCount = call.reg(s0);
        vectorY = waypointMidY;
        element<&FinalBoss::waypoints>(waypointAt).next[0] = 0;
        const uint32_t vector3 = self + 0x280;
        vectorZ = 0x43570000u;
        call.leave(at, 0x43570000);
        call.leave(a0, vector3);
        waypointCursor = vector3;
        waypointAt = waypointCursor;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    element<&FinalBoss::waypoints>(waypointAt).nextCount = 0;
    call.leave(v0, 9);
    call.write<uint32_t>(self + 0xec, 9u);
    if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    as<FinalBoss>(self)->cs = newCs;
    if (newCs.full() == 0)
        goto noCs;
    f[20] = 0;
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, newCs.full())})) return;
afterHierCsAddToCsList:
    {
        f[27] = 0xc2480000u;
        const uint32_t hierCsPool = as<FinalBoss>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t epNode = as<FinalBoss>(self)->epNode;
        as<HierCsPool>(hierCsPool)->drawMe = 1u;
        const uint64_t interactive = boss.full();
        as<HierCsPool>(hierCsPool)->epNode = epNode;
        const uint32_t hierCsPool2 = as<FinalBoss>(self)->cs;
        // type: hierCsPool2 HierCsPool
        f[24] = 0x42f0449cu; // 120.134f
        as<HierCsPool>(hierCsPool2)->collideMe = 1u;
        f[23] = 0xc1b445a2u; // -22.534f
        const uint32_t cs = as<FinalBoss>(self)->cs;
        const uint32_t interactives = sdata->interactives;
        f[22] = 0x419151ecu; // 18.165f
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(at, 0xc2480000u);
        call.leave(v0, hierCsPool2);
        call.leave(v1, hierCsPool);
        if (call.callGuest(8, kInteractivesAdd, kAfterInteractivesAdd, {argIn(a0, interactives), argIn(a1, 0xc), argIn64(a2, interactive), argIn(a3, csPlus16)})) return;
    }
afterInteractivesAdd:
    {
        f[21] = 0xc155ba5eu; // -13.358f
        const uint32_t hierCsPool3 = as<FinalBoss>(self)->cs;
        // type: hierCsPool3 HierCsPool
        const uint64_t interactiveId = call.reg64(v0) & 0x7ffull;
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool3)->epNode;
        // type: hierhead2 hierhead
        const uint32_t interactiveIdField = static_cast<uint32_t>(interactiveId) << 7;
        const uint64_t source = attractPtStart.full();
        f[26] = 0x4260d3f8u; // 56.207f
        const uint32_t hierWord = as<hierhead>(hierhead2)->word;
        f[25] = 0xc225624eu; // -41.346f
        const uint64_t wordCleared = wide(hierWord) & 0xfffffffffffc007full;
        const uint64_t idWord = wordCleared | wide(interactiveIdField);
        as<hierhead>(hierhead2)->word = static_cast<uint32_t>(idWord);
        const uint32_t cs2 = as<FinalBoss>(self)->cs;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, interactiveIdField);
        call.leave64(v1, idWord);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn(a0, cs2Plus16), argIn64(a1, source), argIn(a2, hierhead2)})) return;
    }
afterMathfCopyVector:
    if (call.callGuest(8, kPlightCreateBossLight, kAfterPlightCreateBossLight, {argIn(a0, as<FinalBoss>(self)->cs)})) return;
afterPlightCreateBossLight:
    {
        vectorZ = 0xbf800000u;
        const uint64_t light = call.reg64(v0);
        as<FinalBoss>(self)->light = call.reg(v0);
        vectorX = f[20];
        vectorY = f[20];
        call.leave(at, 0xbf800000u);
        if (call.callGuest(8, kPlightSetDirection, kAfterPlightSetDirection, {argIn64(a0, light)})) return;
    }
afterPlightSetDirection:
    {
        const uint32_t cs3 = as<FinalBoss>(self)->cs;
        const uint32_t pointLight = as<FinalBoss>(self)->light;
        // type: pointLight PointLight
        const uint32_t cs3Plus16 = cs3 + 0x10;
        f[15] = 0x43480000u;
        f[16] = 0x42960000u;
        vectorX = f[27];
        vectorZ = 0x42c80000u;
        vectorY = f[20];
        as<PointLight>(pointLight)->positional = 1u;
        const uint32_t cs3Plus32 = cs3 + 0x20;
        call.leave(at, 0x42c80000);
        call.leave(v0, pointLight);
        call.leave(v1, 1);
        if (call.callGuest(8, kForceFieldCreate, kAfterForceFieldCreate, {argIn(a0, cs3Plus32), argIn(a1, cs3Plus16), argIn(a2, 0)})) return;
    }
afterForceFieldCreate:
    if (call.callGuest(8, kForceFieldSetState, kAfterForceFieldSetState, {argIn(a0, 2)})) return;
afterForceFieldSetState:
    vectorX = 0xc0b90625u; // -5.782f
    call.leave(a0, self + 0x710);
    vectorY = f[24];
    vectorZ = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10)) return;
afterMathfSetFVector10:
    vectorX = 0x40b90625u; // 5.782f
    vectorY = f[24];
    vectorZ = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector11, {argIn(a0, self + 0x720)})) return;
afterMathfSetFVector11:
    vectorY = 0x42e6449cu; // 115.134f
    vectorX = f[20];
    vectorZ = 0xc18c45a2u; // -17.534f
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector12, {argIn(a0, self + 0x730)})) return;
afterMathfSetFVector12:
    vectorX = 0xc2bc30a4u; // -94.095f
    call.leave(a0, self + 0x740);
    vectorY = f[22];
    vectorZ = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector13)) return;
afterMathfSetFVector13:
    vectorX = 0x42bc30a4u; // 94.095f
    call.leave(a0, self + 0x750);
    vectorY = f[22];
    vectorZ = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector14)) return;
afterMathfSetFVector14:
    vectorX = f[27];
    call.leave(a0, self + 0x760);
    vectorY = f[22];
    vectorZ = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector15)) return;
afterMathfSetFVector15:
    {
        vectorX = 0x42480000u;
        vectorY = f[22];
        vectorZ = f[21];
        const uint32_t vector = self + 0x770;
        call.leave(at, 0x42480000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector16, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector16:
    vectorX = 0xc1945a1du; // -18.544f
    call.leave(a0, self + 0x780);
    vectorY = f[26];
    vectorZ = f[25];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector17)) return;
afterMathfSetFVector17:
    vectorX = 0x41945a1du; // 18.544f
    vectorY = f[26];
    vectorZ = f[25];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector18, {argIn(a0, self + 0x790)})) return;
afterMathfSetFVector18:
    {
        const uint32_t cs4 = as<FinalBoss>(self)->cs;
        const uint32_t game2 = sdata->game;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock, {argIn(a0, game2), argIn(a1, cs4Plus16)})) return;
    }
afterRegisterFodderLock:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t gameModeBase = game3 + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, gameModeBase);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) == call.reg64(s6))
    {
        {
            const uint32_t bLACK_RAZOR_INITIAL_HEALTH = sdata->BLACK_RAZOR_INITIAL_HEALTH;
            const uint32_t initHealthF = bozo::ps2f::fromInt(bLACK_RAZOR_INITIAL_HEALTH);
            const uint32_t doubledHealth = bozo::fadd(ctx, initHealthF, initHealthF);
            f[0] = doubledHealth;
        }
    }
    else
    {
        bLACK_RAZOR_INITIAL_HEALTH2 = sdata->BLACK_RAZOR_INITIAL_HEALTH;
        initialHealth = bozo::ps2f::fromInt(bLACK_RAZOR_INITIAL_HEALTH2);
    }
    // type: s5 Vehicle
    as<Vehicle>(vehicle)->maxHealth = initialHealth;
    as<Vehicle>(vehicle)->health = initialHealth;
    destructible0 = as<Vehicle>(vehicle)->destructible0;
    call.leave(v0, destructible0);
    // type: v0 Destructible
    if (wide(destructible0) != 0)
    {
        const uint32_t destructNode = as<Destructible>(destructible0)->node;
        const uint32_t damagePerStage = call.read<uint16_t>(sym::BLACK_RAZOR_INITIAL_HEALTH);
        // type: destructNode DestructNode
        as<DestructNode>(destructNode)->damagePerStage = damagePerStage;
        call.leave(v0, damagePerStage);
        call.leave(v1, destructNode);
    }
    if (call.callGuest(8, kInitFinalBossSound, kAfterInitFinalBossSound, {argIn(a0, self + 0x9e4)})) return;
afterInitFinalBossSound:
    if (call.callGuest(8, kInitHelicopterSound, kAfterInitHelicopterSound, {argIn(a0, self + 0x700)})) return;
afterInitHelicopterSound:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t difficultyBase = game4 + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        const uint32_t isEasy = static_cast<int64_t>(wide(difficulty)) < 2;
        call.leave(v0, isEasy);
        difficultyLevel = difficulty;
        call.leave(a0, 1);
    }
    if (wide(difficulty) == 1ull)
        goto medium;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(a0, self + 0x9fc);
            if (difficultyLevel.full() == 0)
                goto easy;
            call.leave(a1, 0x206);
            goto firstHandle;
        }
    }
    if (difficultyLevel.full() == call.reg64(v0))
    {
        call.write<uint32_t>(sym::o_fbss, call.reg(a0));
        goto handles;
    }
    call.leave(a0, self + 0x9fc);
    goto handleId;
easy:
    call.leave(v0, 3);
    call.write<uint32_t>(sym::o_fbss, 3u);
    goto handles;
medium:
    call.leave(v0, 2);
    call.write<uint32_t>(sym::o_fbss, 2u);
handles:
    call.leave(a0, self + 0x9fc);
handleId:
    call.leave(a1, 0x206);
firstHandle:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a2, 0), argIn(a3, 0x14)})) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a0, self + 0xa08), argIn(a1, 0x206), argIn(a2, 0), argIn(a3, 5)})) return;
afterAnimationGetHandle2:
    {
        const uint32_t animHandleAt = self + 0xa14;
        const uint64_t savedRa = as<FinalBossInitBossAfterFrame>(call.sp())->savedRa;
        const uint64_t savedS6 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS5;
        vehicle = static_cast<uint32_t>(savedS5);
        const uint64_t savedS4 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS0;
        f[27] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF27;
        f[26] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF26;
        f[25] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF25;
        f[24] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF24;
        f[23] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF23;
        f[22] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF22;
        f[21] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF21;
        f[20] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF20;
        call.leave(a0, animHandleAt);
        call.leave(a1, 0x206);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        waypointCursor.setFull(savedS2);
        waypointAt = waypointCursor;
        boss.setFull(savedS3);
        self = boss;
        attractPtStart.setFull(savedS4);
        firstWaypoint = attractPtStart;
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xc0);
    call.jumpGuest(kAnimationGetHandle);
    return;
noCs:
    {
        const uint64_t savedRa2 = as<FinalBossInitBossAfterFrame>(call.sp())->savedRa;
        const uint64_t savedS62 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS6;
        const uint64_t savedS52 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS5;
        vehicle = static_cast<uint32_t>(savedS52);
        const uint64_t savedS42 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS4;
        const uint64_t savedS32 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS3;
        const uint64_t savedS22 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<FinalBossInitBossAfterFrame>(call.sp())->savedS0;
        f[27] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF27;
        f[26] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF26;
        f[25] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF25;
        f[24] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF24;
        f[23] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF23;
        f[22] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF22;
        f[21] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF21;
        f[20] = as<FinalBossInitBossAfterFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS02);
        call.leave64(s1, savedS12);
        waypointCursor.setFull(savedS22);
        waypointAt = waypointCursor;
        boss.setFull(savedS32);
        self = boss;
        attractPtStart.setFull(savedS42);
        firstWaypoint = attractPtStart;
        call.leave64(s5, savedS52);
        call.leave64(s6, savedS62);
        call.leave64(ra, savedRa2);
    }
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
    uint32_t headingError2;
    uint32_t headingError3;
    uint32_t headingError4;
    uint32_t rad30;
    uint32_t headingError5;
    uint32_t headingError6;
    uint32_t c0_00013;
    uint32_t headingError7;
    uint32_t headingError8;
    uint32_t headingError9;
    uint32_t headingError10;
    uint32_t yaw8;
    uint32_t bankTurn2;
    uint32_t bankTurn3;
    uint32_t dhClamp;
    uint32_t c0_00014;
    uint32_t rad302;
    uint32_t missileLauncher;
    uint32_t facingPitch;
    uint32_t facingPitch2;
    uint32_t headingError11;
    uint32_t headingError12;
    uint32_t headingError13;
    uint32_t quarterPi;
    uint32_t pitch;
    uint32_t c0_00015;
    uint32_t missileLauncher2;
    uint32_t missileLauncher3;
    uint32_t c0_00016;
    uint32_t headingError14;
    uint32_t headingError15;
    uint32_t yaw9;
    uint32_t bankTurn4;
    uint32_t bankTurn5;
    uint32_t dhClamp2;
    uint32_t rad15;
    uint32_t c0_00017;
    uint32_t c0_00018;
    uint32_t headingError16;
    uint32_t rad60;
    uint32_t missileLauncher4;
    uint32_t missileLauncher5;
    uint32_t c0_00019;
    uint32_t facingPitch3;
    uint32_t facingPitch4;
    uint32_t headingError17;
    uint32_t headingError18;
    uint32_t yaw10;
    uint32_t bankTurn6;
    uint32_t bankTurn7;
    uint32_t dhClamp3;
    uint32_t rad152;
    uint32_t c0_000110;
    uint32_t c0_000111;
    uint32_t missileLauncher6;
    uint32_t missileLauncher7;
    uint32_t halfPi;
    uint32_t c0_000112;
    uint32_t ramPosX2;
    uint32_t ramPosY;
    uint32_t ramPosZ;
    uint32_t bossZInt;
    uint32_t bossZInt2;
    uint32_t bottomZ;
    uint32_t dying;
    uint32_t waypoint;
    uint32_t state;
    uint32_t cs41;
    uint32_t cs42;
    uint32_t cs43;
    uint32_t cs44;
    uint32_t cs45;
    uint32_t cs46;
    uint32_t cs47;
    uint64_t hi;
    uint32_t firstField;
    uint32_t phase;
    uint32_t cs48;
    uint32_t cs49;
    uint32_t cs50;
    uint32_t cs51;
    uint64_t hi2;
    uint32_t cs52;
    uint32_t cs53;
    uint32_t cs54;
    uint32_t cs55;
    uint32_t cs56;
    uint32_t cs57;
    uint32_t rammed;
    uint32_t dying2;
    uint32_t cs58;
    uint32_t phase2;
    uint32_t gameHigh;
    uint32_t cs23;
    uint32_t hierCsPool14;
    uint32_t stateBelow9;
    uint64_t dead;
    uint32_t updateBossJumps;
    uint64_t attackRoll2;
    uint32_t holdFireTimer2;
    uint64_t padActive;
    uint32_t moreViews;
    uint64_t attackRoll;
    uint32_t isFiring;
    uint32_t viewCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInit = 0x1000c0, kAiSetAggressiveness = 0x1010b8, kUpdateRot = 0x111340, kUpdateTrans = 0x111550, kGetClosestPlayer = 0x1117c0, kGetNextAttractPt = 0x111870, kGetHeading = 0x111a18, kUpdateDeath = 0x111c50, kCheckCollision = 0x111f80, kDriverSetDrivingMode = 0x128520, kGetVehicleFromName = 0x130e48, kAddRadarSignal = 0x1402a0, kPlayTankerHornSound = 0x171c90, kPlayCreakySound = 0x171c98, kPlayRicoOpenSound = 0x171dc8, kPlayRicoReloadSound = 0x171ec8, kUpdateBossSound = 0x171f50, kUpdateHelicopterSound = 0x178848, kPlayHelicopterMachineGunSound = 0x17d728, kVehicleEnable = 0x1a3b98, kCreateStaticWeapon = 0x1b7590, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationPause = 0x1be190, kAnimationSetToBeginning = 0x1be3c8, kAnimationIsRunning = 0x1be660, kBoundFAngle = 0x1bffc8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfManhatDist2D = 0x1dbbf0, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kPlightSetPosition = 0x1eb180, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAfterMathfCopyVector = 0x10f800, kAfterUpdateDeath = 0x10f814, kAfterGetClosestPlayer = 0x10f824, kAfterGetHeading1 = 0x10f878, kAfterBoundFAngle1 = 0x10f894, kAfterSmoothEasyIn1 = 0x10f8b4, kAfterSmoothEasyInAngle1 = 0x10f8d0, kAfterMathfManhatDist2D1 = 0x10f8e4, kAfterGetNextAttractPt = 0x10f90c, kAfterSmoothEasyIn2 = 0x10f964, kAfterSmoothEasyIn3 = 0x10f980, kAfterUpdateRot1 = 0x10f9b8, kAfterGetHeading2 = 0x10f9dc, kAfterBoundFAngle2 = 0x10f9fc, kAfterSmoothEasyIn4 = 0x10fa1c, kAfterSmoothEasyInAngle2 = 0x10fa38, kAfterUpdateRot2 = 0x10fa4c, kAfterSmoothEasyIn5 = 0x10fa80, kAfterUpdateTrans1 = 0x10fa8c, kAfterMathfRand1 = 0x10fadc, kAfterGetHeading3 = 0x10fb64, kAfterBoundFAngle3 = 0x10fb84, kAfterSmoothEasyIn6 = 0x10fba4, kAfterSmoothEasyInAngle3 = 0x10fbc0, kAfterUpdateRot3 = 0x10fbd4, kAfterSmoothEasyIn7 = 0x10fbe8, kAfterUpdateTrans2 = 0x10fbf4, kAfterGetHeading4 = 0x10fc40, kAfterBoundFAngle4 = 0x10fc5c, kAfterSmoothEasyIn8 = 0x10fc7c, kAfterSmoothEasyInAngle4 = 0x10fc9c, kAfterBoundFAngle5 = 0x10fcb4, kAfterMathfManhatDist2D2 = 0x10fd00, kAfterAnimationStart1 = 0x10fd38, kAfterPlayRicoOpenSound = 0x10fd4c, kAfterPlayRicoReloadSound = 0x10fd5c, kAfterSmoothEasyIn9 = 0x10fd98, kAfterAnimationIsRunning = 0x10fda4, kAfterAnimationStart2 = 0x10fdcc, kAfterSmoothEasyIn10 = 0x10fe00, kAfterSmoothEasyIn11 = 0x10fe24, kAfterMathfRand2 = 0x10fe48, kAfterMathfRand3 = 0x10fe5c, kAfterMathfSetFVector1 = 0x10fe80, kAfterMathfSetFVector2 = 0x10fea8, kAfterTransform1 = 0x10febc, kAfterMathfAddVector1 = 0x10fed0, kAfterMathfRotationFromPointToPoint1 = 0x10fee8, kAfterCreateStaticWeapon1 = 0x10ff30, kAfterUpdateRot4 = 0x10ff48, kAfterUpdateTrans3 = 0x10ff50, kAfterMathfRotationFromPointToPoint2 = 0x10ff70, kAfterBoundFAngle6 = 0x10ffac, kAfterSmoothEasyIn12 = 0x10ffcc, kAfterSmoothEasyInAngle5 = 0x10ffe8, kAfterSmoothEasyInAngle6 = 0x110004, kAfterUpdateRot5 = 0x110018, kAfterSmoothEasyIn13 = 0x110030, kAfterUpdateTrans4 = 0x11003c, kAfterSmoothEasyIn14 = 0x110070, kAfterAnimationStart3 = 0x1100d8, kAfterFrontGun1 = 0x110114, kAfterMathfAddVector2 = 0x110128, kAfterCreateStaticWeapon2 = 0x11016c, kAfterPlayHelicopterMachineGunSound1 = 0x110174, kAfterMathfRand4 = 0x11018c, kAfterRicoLauncher1 = 0x1101b0, kAfterMathfAddVector3 = 0x1101c4, kAfterCreateStaticWeapon3 = 0x110208, kAfterAnimationSetToBeginning1 = 0x11021c, kAfterAnimationSetToBeginning2 = 0x110230, kAfterAnimationSetToBeginning3 = 0x110268, kAfterAnimationPause = 0x110270, kAfterAnimationStartReverse = 0x11027c, kAfterGetVehicleFromName1 = 0x110298, kAfterAiInit1 = 0x1102a8, kAfterAiSetAggressiveness1 = 0x1102b4, kAfterVehicleEnable1 = 0x1102c0, kAfterDriverSetDrivingMode1 = 0x1102cc, kAfterPlayTankerHornSound = 0x1102d8, kAfterMathfManhatDist2D3 = 0x1102f0, kAfterUpdateRot6 = 0x110328, kAfterSmoothEasyIn15 = 0x11033c, kAfterUpdateTrans5 = 0x110348, kAfterMathfRand5 = 0x110374, kAfterMathfRand6 = 0x110384, kAfterMathfSetFVector3 = 0x1103a8, kAfterMathfSetFVector4 = 0x1103d0, kAfterTransform2 = 0x1103e4, kAfterMathfAddVector4 = 0x1103f8, kAfterMathfRotationFromPointToPoint3 = 0x110414, kAfterCreateStaticWeapon4 = 0x110458, kAfterMathfRand7 = 0x110474, kAfterMathfRand8 = 0x110484, kAfterMathfSetFVector5 = 0x1104a8, kAfterMathfSetFVector6 = 0x1104d0, kAfterTransform3 = 0x1104e4, kAfterMathfAddVector5 = 0x1104f8, kAfterMathfRotationFromPointToPoint4 = 0x110514, kAfterCreateStaticWeapon5 = 0x110558, kAfterPlayCreakySound = 0x110588, kAfterMathfRand9 = 0x11059c, kAfterMathfRand10 = 0x1105ec, kAfterMathfRotationFromPointToPoint5 = 0x110660, kAfterBoundFAngle7 = 0x11067c, kAfterSmoothEasyIn16 = 0x11069c, kAfterSmoothEasyInAngle7 = 0x1106bc, kAfterBoundFAngle8 = 0x1106d4, kAfterSmoothEasyIn17 = 0x110748, kAfterSmoothEasyIn18 = 0x110780, kAfterSmoothEasyIn19 = 0x1107a0, kAfterUpdateRot7 = 0x1107b4, kAfterUpdateTrans6 = 0x1107bc, kAfterMathfRotationFromPointToPoint6 = 0x110824, kAfterAnimationStart4 = 0x110844, kAfterFrontGun2 = 0x110880, kAfterMathfAddVector6 = 0x110894, kAfterCreateStaticWeapon6 = 0x1108d8, kAfterPlayHelicopterMachineGunSound2 = 0x1108e0, kAfterMathfRand11 = 0x1108f8, kAfterRicoLauncher2 = 0x11091c, kAfterMathfAddVector7 = 0x110930, kAfterCreateStaticWeapon7 = 0x110974, kAfterMathfRand12 = 0x110998, kAfterMathfRand13 = 0x1109ac, kAfterMathfSetFVector7 = 0x1109d0, kAfterMathfSetFVector8 = 0x1109f8, kAfterTransform4 = 0x110a0c, kAfterMathfAddVector8 = 0x110a20, kAfterMathfRand14 = 0x110a68, kAfterMathfRand15 = 0x110a7c, kAfterMathfSetFVector9 = 0x110aa0, kAfterMathfSetFVector10 = 0x110ac8, kAfterTransform5 = 0x110adc, kAfterMathfAddVector9 = 0x110af0, kAfterCreateStaticWeapon8 = 0x110b34, kAfterAnimationSetToBeginning4 = 0x110b4c, kAfterMathfManhatDist2D4 = 0x110b70, kAfterAnimationSetToBeginning5 = 0x110bb8, kAfterMathfRotationFromPointToPoint7 = 0x110bd8, kAfterBoundFAngle9 = 0x110c10, kAfterSmoothEasyIn20 = 0x110c30, kAfterSmoothEasyInAngle8 = 0x110c50, kAfterBoundFAngle10 = 0x110c68, kAfterSmoothEasyIn21 = 0x110cdc, kAfterSmoothEasyIn22 = 0x110cf8, kAfterSmoothEasyIn23 = 0x110d20, kAfterSmoothEasyIn24 = 0x110d3c, kAfterMathfRotationFromPointToPoint8 = 0x110d60, kAfterMathfRand16 = 0x110d78, kAfterRicoLauncher3 = 0x110d9c, kAfterMathfAddVector10 = 0x110db0, kAfterCreateStaticWeapon9 = 0x110df4, kAfterMathfRand17 = 0x110e18, kAfterMathfRand18 = 0x110e2c, kAfterMathfSetFVector11 = 0x110e50, kAfterMathfSetFVector12 = 0x110e78, kAfterTransform6 = 0x110e8c, kAfterMathfAddVector11 = 0x110ea0, kAfterCreateStaticWeapon10 = 0x110ee4, kAfterMathfRand19 = 0x110f00, kAfterMathfRand20 = 0x110f14, kAfterMathfSetFVector13 = 0x110f38, kAfterMathfSetFVector14 = 0x110f60, kAfterTransform7 = 0x110f74, kAfterMathfAddVector12 = 0x110f88, kAfterCreateStaticWeapon11 = 0x110fcc, kAfterUpdateRot8 = 0x110fd8, kAfterUpdateTrans7 = 0x110fe8, kAfterMathfManhatDist2D5 = 0x11102c, kAfterMathfManhatDist2D6 = 0x111068, kAfterUpdateRot9 = 0x1110a4, kAfterSmoothEasyIn25 = 0x1110b8, kAfterUpdateTrans8 = 0x1110c4, kAfterParticleKillFx = 0x1110f8, kAfterTransform8 = 0x11112c, kAfterMathfAddVector13 = 0x111140, kAfterCheckCollision = 0x11118c, kAfterAddRadarSignal = 0x1111e0, kAfterUpdateHelicopterSound = 0x111218, kAfterUpdateBossSound = 0x11123c, kAfterGetVehicleFromName2 = 0x11124c, kAfterParticleCreateFx = 0x111294, kAfterAiInit2 = 0x1112a4, kAfterAiSetAggressiveness2 = 0x1112b0, kAfterVehicleEnable2 = 0x1112bc, kAfterDriverSetDrivingMode2 = 0x1112c8, kAfterPlightSetPosition = 0x1112e0, kRepeat1111c0 = 0x1111c0
    };
    const RegVar waypointRow{call, v0}; // v0, role 6
    const RegVar isFirstField{call, v0}; // v0, role 36
    const RegVar animRunning{call, v0}; // v0, role 69
    const RegVar randomPick{call, v0}; // v0, role 78,79,119,153,154,165,166,223,230,232,241,243,280,287,288,298,299
    const RegVar launcherPage{call, v0}; // v0, role 80,155,167,233,244,289,300
    const RegVar fireWeapons{call, v0}; // v0, role 87,114,123,162,174,218,226,239,250,283,295,306
    const RegVar timerUnder601{call, v0}; // v0, role 131,256
    const RegVar bossPhase{call, v1}; // v1, role 158,195
    const RegVar bossCs{call, v1}; // v1, role 231
    const RegVar managerPage{call, a0}; // a0, role 87,118,177,189,222
    const RegVar bossState{call, a1}; // a1, role 5
    const RegVar waypointAt{call, s0}; // s0, role 1
    const RegVar ramPosVector{call, s0}; // s0, role 3,4,5,8,10,12,13,15,17,18,20,23
    const RegVar attackPick{call, s0}; // s0, role 11
    const RegVar hudRecord{call, s0}; // s0, role 24
    const RegVar respawnCar{call, s0}; // s0, role 26
    const RegVar boss{call, s1}; // s1, role 1
    const RegVar bossSound{call, s2}; // s2, role 8,16,19
    const RegVar aimAngles{call, s2}; // s2, role 17,18
    const RegVar viewIndex{call, s3}; // s3, role 2,3
    const RegVar theGame{call, s4}; // s4, role 1
    uint32_t gameHighSavedSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t finalBossSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &waypointHeading = f[0]; // f0, role 5,18,30,40
    uint32_t &easedTurnRate = f[0]; // f0, role 9,22,34,44,78,138,185
    uint32_t &easedYaw = f[0]; // f0, role 10,23,35,45,79,139,186
    uint32_t &waypointDistance = f[0]; // f0, role 11,51,109,222
    uint32_t &easedSpeed = f[0]; // f0, role 15,16,26,37,57,61,62,82,111,146,147,193,195,224
    uint32_t &bossZ = f[0]; // f0, role 25,28,39,84,151,218,233,235,238
    uint32_t &absBankTurn = f[0]; // f0, role 47,141,188
    uint32_t &clampedYaw = f[0]; // f0, role 50,144,191
    uint32_t &easedPitch = f[0]; // f0, role 80,148,194,196
    uint32_t &easedZ = f[0]; // f0, role 85
    uint32_t &playerDistance = f[0]; // f0, role 177,220
    uint32_t &headingErr = f[1]; // f1, role 125,126,169,170,197
    uint32_t &waypointDist = f[20]; // f20, role 1,7,9,19
    uint32_t &easeEpsilon = f[20]; // f20, role 2,3,4,5,8,10,12,13,14,16,17
    uint32_t &bossYaw = f[20]; // f20, role 6,11,15
    uint32_t &targetYaw = f[21]; // f21, role 1,2,3,4,6,7
    uint32_t &easeTolerance = f[22]; // f22, role 1
    uint32_t &targetPitch = f[22]; // f22, role 3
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
    {
        const uint64_t finalBoss = call.reg64(a0);
        const uint32_t destination = static_cast<uint32_t>(finalBoss) + 0x60;
        as<FinalBossUpdateBossFrame>(call.sp())->savedF22 = f[22];
        as<FinalBossUpdateBossFrame>(call.sp())->savedF21 = f[21];
        as<FinalBossUpdateBossFrame>(call.sp())->savedF20 = f[20];
        const uint32_t cs = as<FinalBoss>(static_cast<uint32_t>(finalBoss))->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(a0, destination);
        call.leave(a1, csPlus16);
        boss.setFull(finalBoss);
        finalBossSaved = boss;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    dying = as<FinalBoss>(finalBossSaved)->dying;
    call.leave(v0, dying);
    call.move(a0, s1);
    if (wide(dying) != 0)
    {
        call.leave(s2, finalBossSaved + 0x9e4);
        if (call.callGuest(8, kUpdateDeath, kAfterUpdateDeath)) return;
    afterUpdateDeath:
        call.leave(a0, sdata->game);
        goto common;
    }
    if (call.callGuest(8, kGetClosestPlayer, kAfterGetClosestPlayer, {argIn64(a0, boss.full())})) return;
afterGetClosestPlayer:
    waypoint = as<FinalBoss>(finalBossSaved)->waypoint;
    call.leave(v0, waypoint);
    call.leave(v1, 0x30);
    state = as<FinalBoss>(finalBossSaved)->state;
    bossState = state;
    waypointRow.setFull(bozo::mult(ctx->hi, ctx->lo, waypoint, 0x30u));
    {
        stateBelow9 = wide(state) < 0x9ull;
        const uint32_t waypointOffset = waypointRow + 0x100;
        const uint32_t currentWaypoint = finalBossSaved + waypointOffset;
        call.leave(v0, waypointOffset);
        call.leave(a0, stateBelow9);
        waypointAt = currentWaypoint;
    }
    if (wide(stateBelow9) == 0)
        goto collide;
    {
        const uint32_t stateOffset = bossState << 2;
        const uint32_t jumpSlotAt = stateOffset + 0x4e4c40u;
        updateBossJumps = element<&GameConst::updateBossJumps>(jumpSlotAt);
        call.leave(v0, 0x4e4c40u);
        call.leave(v1, jumpSlotAt);
        call.leave(a0, updateBossJumps);
    }
    {
        const uint32_t target = updateBossJumps;
        switch (target) { case 0x10f860: goto state0; case 0x10f9c0: goto state1; case 0x10fb48: goto state2; case 0x10fc28: goto state3; case 0x10ff58: goto state4; case 0x1102e0: goto state5; case 0x110644: goto state6; case 0x110bc0: goto state7; case 0x111058: goto state8; default: break; }
        call.jumpGuest(target);
        return;
    }
state0:
    {
        const uint32_t cs2 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t bossArg = boss.full();
        const uint64_t waypointArg = waypointAt.full();
        easeTolerance = 0x38d1b717u; // 0.0001f
        const uint32_t from5 = cs2 + 0x10;
        if (call.callGuest(8, kGetHeading, kAfterGetHeading1, {argIn64(a0, bossArg), argIn(a1, from5), argIn64(a2, waypointArg)})) return;
    }
afterGetHeading1:
    {
        const uint32_t hierCsPool = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool HierCsPool
        targetYaw = waypointHeading;
        const uint32_t angle4 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t yawError = bozo::fsub(ctx, yaw, targetYaw);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError;
            f[0] = yawError;
        }
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, angle4)})) return;
    }
afterBoundFAngle1:
    headingError2 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeTolerance;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError3 = headingError2 & 0x7FFFFFFFu;
    f[0] = headingError3;
    f[13] = 0x3ca3d70au; // 0.02f
    f[14] = 0x3b449ba6u; // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError3;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    cs41 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs41);
    // type: v0 HierCsPool
    f[14] = easedTurnRate;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[13] = targetYaw;
    f[15] = easeTolerance;
    f[12] = as<HierCsPool>(cs41)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    {
        const uint32_t cs3 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t waypointArg2 = waypointAt.full();
        call.write<uint32_t>(cs3 + 0x68, easedYaw);
        const uint32_t cs3Plus16 = cs3 + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D1, {argIn(a0, cs3Plus16), argIn64(a1, waypointArg2)})) return;
    }
afterMathfManhatDist2D1:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    waypointDist = waypointDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDist, 0x42c80000u));
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetNextAttractPt, kAfterGetNextAttractPt, {argIn64(a0, boss.full())})) return;
    afterGetNextAttractPt:
        call.write<uint32_t>(finalBossSaved + 0x94, easeTolerance);
        goto state0Part7;
    }
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDist, 0x437a0000u));
    f[15] = easeTolerance;
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3efa4fa5u; // 0.488889f
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
    }
    else
    {
        headingError4 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
        f[1] = headingError4;
        rad30 = 0x3f060a92u; // 0.523599f
        f[0] = rad30;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad30, headingError4));
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        if (!bozo::fcond(ctx))
            goto state0Part4;
        f[13] = 0x3e483fb7u; // 0.195556f
    }
    f[14] = 0x3c23d70au; // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    as<FinalBoss>(finalBossSaved)->flightMode = 0;
    goto state0Part7;
state0Part4:
    f[15] = easeTolerance;
    f[14] = 0x3ba3d70au; // 0.005f
    f[13] = sdata->patrolSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
afterSmoothEasyIn3:
    {
        const uint32_t patrolSpeed = sdata->patrolSpeed;
        const uint32_t c2_44444 = 0x401c71c7u; // 2.44444f
        const uint32_t minPatrolSpeed = bozo::fsub(ctx, patrolSpeed, c2_44444);
        bozo::fcompare(ctx, bozo::ps2f::lt(easedSpeed, minPatrolSpeed));
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        f[1] = minPatrolSpeed;
        f[2] = c2_44444;
    }
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
    }
    else
    {
        call.leave(v0, 2);
    }
    as<FinalBoss>(finalBossSaved)->flightMode = call.reg(v0);
state0Part7:
    f[12] = targetYaw;
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot1, {argIn64(a0, boss.full())})) return;
afterUpdateRot1:
    call.leave(s2, finalBossSaved + 0x9e4);
    goto afterUpdateRot4;
state1:
    {
        const uint32_t cs4 = as<FinalBoss>(finalBossSaved)->cs;
        as<FinalBoss>(finalBossSaved)->flightMode = 3u;
        const uint64_t waypointArg3 = waypointAt.full();
        const uint32_t from8 = cs4 + 0x10;
        const uint64_t bossArg2 = boss.full();
        call.leave(v0, 3);
        if (call.callGuest(8, kGetHeading, kAfterGetHeading2, {argIn64(a0, bossArg2), argIn(a1, from8), argIn64(a2, waypointArg3)})) return;
    }
afterGetHeading2:
    {
        easeEpsilon = 0x38d1b717u; // 0.0001f
        const uint32_t hierCsPool2 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool2 HierCsPool
        targetYaw = waypointHeading;
        const uint32_t angle7 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t yaw2 = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t yawError2 = bozo::fsub(ctx, yaw2, targetYaw);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError2;
            f[0] = yawError2;
        }
        call.leave(v0, hierCsPool2);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, angle7)})) return;
    }
afterBoundFAngle2:
    headingError5 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError6 = headingError5 & 0x7FFFFFFFu;
    f[0] = headingError6;
    f[13] = 0x3ca3d70au; // 0.02f
    f[14] = 0x3b449ba6u; // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError6;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
afterSmoothEasyIn4:
    cs42 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs42);
    // type: v0 HierCsPool
    f[14] = easedTurnRate;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[13] = targetYaw;
    f[15] = easeEpsilon;
    f[12] = as<HierCsPool>(cs42)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    {
        const uint32_t hierCsPool3 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool3 HierCsPool
        f[12] = targetYaw;
        const uint64_t finalBoss4 = boss.full();
        as<HierCsPool>(hierCsPool3)->yaw = easedYaw;
        call.leave(v0, hierCsPool3);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot2, {argIn64(a0, finalBoss4)})) return;
    }
afterUpdateRot2:
    {
        const uint32_t hierCsPool4 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool4 HierCsPool
        f[1] = 0x43960000u;
        bossZ = as<HierCsPool>(hierCsPool4)->positionZ;
        call.leave(at, 0x43960000);
        call.leave(v0, hierCsPool4);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(0x43960000u, bossZ));
    if (!bozo::fcond(ctx))
    {
        as<FinalBoss>(finalBossSaved)->speed = 0;
    }
    else
    {
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        f[13] = 0x3f3bbbbcu; // 0.733333f
        f[14] = 0x3ba3d70au; // 0.005f
        f[15] = easeEpsilon;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn5)) return;
    afterSmoothEasyIn5:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    }
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans1, {argIn64(a0, boss.full())})) return;
afterUpdateTrans1:
    {
        const uint32_t hierCsPool5 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool5 HierCsPool
        f[1] = 0x43af0000u;
        bossZ = as<HierCsPool>(hierCsPool5)->positionZ;
        call.leave(at, 0x43af0000);
        call.leave(v0, hierCsPool5);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(0x43af0000u, bossZ));
    isFirstField = sdata->firstField;
    if (!bozo::fcond(ctx))
        goto collide;
    c0_00013 = 0x38d1b717u; // 0.0001f
    easeEpsilon = c0_00013;
    call.write<uint32_t>(finalBossSaved + 0x94, c0_00013);
    if (isFirstField.full() != 0)
    {
        {
            as<FinalBoss>(finalBossSaved)->waypoint = 8u;
            const uint32_t bossSoundAt = finalBossSaved + 0x9e4;
            as<FinalBoss>(finalBossSaved)->state = 3u;
            call.leave(v0, 8);
            call.leave(v1, 3);
            call.leave(s2, bossSoundAt);
        }
        goto state8Part3;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a0, 0), argIn(a1, 2)})) return;
afterMathfRand1:
    call.move(v1, v0);
    {
        const bool c = call.reg64(v1) == 1ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
        if (c)
            goto state1Part5;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(s2, finalBossSaved + 0x9e4);
            if (call.reg64(v1) == 0)
                goto state1Part4;
             goto state8Part3;
        }
    }
    call.leave(s2, finalBossSaved + 0x9e4);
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
    as<FinalBoss>(finalBossSaved)->waypoint = call.reg(v0);
    call.leave(s2, finalBossSaved + 0x9e4);
    call.write<uint32_t>(finalBossSaved + 0x94, easeEpsilon);
    as<FinalBoss>(finalBossSaved)->state = call.reg(v1);
    goto state8Part3;
state2:
    {
        const uint32_t cs5 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t waypointArg4 = waypointAt.full();
        as<FinalBoss>(finalBossSaved)->flightMode = 0;
        const uint64_t bossArg3 = boss.full();
        easeEpsilon = 0x38d1b717u; // 0.0001f
        const uint32_t from9 = cs5 + 0x10;
        if (call.callGuest(8, kGetHeading, kAfterGetHeading3, {argIn64(a0, bossArg3), argIn(a1, from9), argIn64(a2, waypointArg4)})) return;
    }
afterGetHeading3:
    {
        f[22] = 0;
        const uint32_t hierCsPool6 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool6 HierCsPool
        targetYaw = waypointHeading;
        const uint32_t angle8 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t yaw3 = as<HierCsPool>(hierCsPool6)->yaw;
            const uint32_t yawError3 = bozo::fsub(ctx, yaw3, targetYaw);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError3;
            f[0] = yawError3;
        }
        call.leave(v0, hierCsPool6);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3, {argIn(a0, angle8)})) return;
    }
afterBoundFAngle3:
    headingError7 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError8 = headingError7 & 0x7FFFFFFFu;
    f[0] = headingError8;
    f[13] = 0x3ca3d70au; // 0.02f
    f[14] = 0x3b449ba6u; // 0.003f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError8;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn6)) return;
afterSmoothEasyIn6:
    cs43 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs43);
    // type: v0 HierCsPool
    f[14] = easedTurnRate;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[13] = targetYaw;
    f[15] = easeEpsilon;
    f[12] = as<HierCsPool>(cs43)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle3)) return;
afterSmoothEasyInAngle3:
    {
        const uint32_t hierCsPool7 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool7 HierCsPool
        f[12] = targetYaw;
        const uint64_t finalBoss5 = boss.full();
        as<HierCsPool>(hierCsPool7)->yaw = easedYaw;
        call.leave(v0, hierCsPool7);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot3, {argIn64(a0, finalBoss5)})) return;
    }
afterUpdateRot3:
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[13] = f[22];
    f[14] = 0x3c23d70au; // 0.01f
    f[15] = easeEpsilon;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn7)) return;
afterSmoothEasyIn7:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans2, {argIn64(a0, boss.full())})) return;
afterUpdateTrans2:
    {
        const uint32_t hierCsPool8 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool8 HierCsPool
        f[1] = 0xc3480000u;
        bossZ = as<HierCsPool>(hierCsPool8)->positionZ;
        call.leave(at, 0xc3480000u);
        call.leave(v0, hierCsPool8);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(bossZ, 0xc3480000u));
    call.leave(s2, finalBossSaved + 0x9e4);
    if (!bozo::fcond(ctx))
        goto collide;
    as<FinalBoss>(finalBossSaved)->climbSpeed = f[22];
    as<HierCsPool>(call.reg(v0))->positionZ = f[1];
    call.write<uint32_t>(finalBossSaved + 0x94, easeEpsilon);
    as<FinalBoss>(finalBossSaved)->state = 0;
    goto state8Part3;
state3:
    {
        const uint32_t cs6 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t bossArg4 = boss.full();
        const uint64_t waypointArg5 = waypointAt.full();
        easeEpsilon = 0x38d1b717u; // 0.0001f
        const uint32_t from10 = cs6 + 0x10;
        if (call.callGuest(8, kGetHeading, kAfterGetHeading4, {argIn64(a0, bossArg4), argIn(a1, from10), argIn64(a2, waypointArg5)})) return;
    }
afterGetHeading4:
    {
        const uint32_t hierCsPool9 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool9 HierCsPool
        targetYaw = waypointHeading;
        const uint32_t angle9 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t yaw4 = as<HierCsPool>(hierCsPool9)->yaw;
            const uint32_t yawError4 = bozo::fsub(ctx, yaw4, targetYaw);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError4;
            f[0] = yawError4;
        }
        call.leave(v0, hierCsPool9);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle4, {argIn(a0, angle9)})) return;
    }
afterBoundFAngle4:
    headingError9 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError10 = headingError9 & 0x7FFFFFFFu;
    f[0] = headingError10;
    f[13] = 0x3d8f5c29u; // 0.07f
    f[14] = 0x3c23d70au; // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError10;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn8)) return;
afterSmoothEasyIn8:
    cs44 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs44);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[14] = easedTurnRate;
    f[13] = targetYaw;
    yaw8 = as<HierCsPool>(cs44)->yaw;
    bossYaw = yaw8;
    f[12] = yaw8;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle4)) return;
afterSmoothEasyInAngle4:
    {
        const uint32_t hierCsPool10 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool10 HierCsPool
        bankTurn2 = bozo::fsub(ctx, easedYaw, bossYaw);
        f[1] = bankTurn2;
        const uint32_t angle10 = call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn);
        as<HierCsPool>(hierCsPool10)->yaw = easedYaw;
        as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = bankTurn2;
        call.leave(v0, hierCsPool10);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle5, {argIn(a0, angle10)})) return;
    }
afterBoundFAngle5:
    bankTurn3 = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[1] = bankTurn3;
    dhClamp = sdata->dhClamp;
    f[12] = dhClamp;
    absBankTurn = bankTurn3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(dhClamp, absBankTurn));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<FinalBoss>(finalBossSaved)->cs);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(bankTurn3, 0u));
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fadd(ctx, bossYaw, dhClamp);
        }
        else
        {
            clampedYaw = bozo::fsub(ctx, bossYaw, dhClamp);
        }
        cs45 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v1, cs45);
        // type: v1 HierCsPool
        as<HierCsPool>(cs45)->yaw = clampedYaw;
    }
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D2, {argIn(a0, call.reg(v1) + 0x10), argIn64(a1, waypointAt.full())})) return;
afterMathfManhatDist2D2:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    waypointDist = waypointDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDist, 0x42c80000u));
    call.leave(v0, 4);
    if (bozo::fcond(ctx))
    {
        c0_00014 = 0x38d1b717u; // 0.0001f
        f[0] = c0_00014;
        as<FinalBoss>(finalBossSaved)->state = 4u;
        call.leave(a0, finalBossSaved + 0xa08);
        call.write<uint32_t>(finalBossSaved + 0x94, c0_00014);
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn(a1, 1)})) return;
    afterAnimationStart1:
        {
            const uint32_t bossSoundAt2 = finalBossSaved + 0x9e4;
            const uint32_t cs7 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t position = cs7 + 0x10;
            call.leave(a0, bossSoundAt2);
            call.leave(a1, position);
            bossSound = bossSoundAt2;
        }
        if (call.callGuest(8, kPlayRicoOpenSound, kAfterPlayRicoOpenSound)) return;
    afterPlayRicoOpenSound:
        {
            const uint32_t cs8 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t bossSoundSaved = bossSound.full();
            const uint32_t where2 = cs8 + 0x10;
            if (call.callGuest(8, kPlayRicoReloadSound, kAfterPlayRicoReloadSound, {argIn64(a0, bossSoundSaved), argIn(a1, where2)})) return;
        }
    afterPlayRicoReloadSound:
        f[12] = targetYaw;
        goto state3Part10;
    }
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDist, 0x437a0000u));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    if (bozo::fcond(ctx))
    {
        as<FinalBoss>(finalBossSaved)->flightMode = 0;
        f[13] = 0x3f3bbbbcu; // 0.733333f
        f[14] = 0x3d23d70au; // 0.04f
        f[15] = 0x38d1b717u; // 0.0001f
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn9)) return;
    afterSmoothEasyIn9:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning, {argIn(a0, finalBossSaved + 0xa08)})) return;
    afterAnimationIsRunning:
        call.leave(s2, finalBossSaved + 0x9e4);
        if (animRunning.full() != 0)
            goto state3Part9;
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x34));
        f[12] = targetYaw;
        if (call.reg64(v0) != 0)
            goto state3Part10;
        {
            const uint32_t handle = finalBossSaved + 0x9fc;
            call.write<uint32_t>(finalBossSaved + 0x34, 1u);
            call.leave(v0, 1);
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, handle), argIn(a1, 1)})) return;
        }
    afterAnimationStart2:
        call.leave(s2, finalBossSaved + 0x9e4);
        goto state3Part9;
    }
    rad302 = 0x3f060a92u; // 0.523599f
    f[0] = rad302;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad302, f[1]));
    call.leave(s2, finalBossSaved + 0x9e4);
    if (bozo::fcond(ctx))
    {
        as<FinalBoss>(finalBossSaved)->flightMode = 0;
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        f[14] = 0x3ba3d70au; // 0.005f
        f[15] = 0x38d1b717u; // 0.0001f
        f[13] = sdata->bankingSpeed;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn10)) return;
    afterSmoothEasyIn10:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        goto state3Part9;
    }
    call.leave(v0, 2);
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[13] = sdata->maxSpeed;
    f[14] = 0x3c23d70au; // 0.01f
    f[15] = 0x38d1b717u; // 0.0001f
    as<FinalBoss>(finalBossSaved)->flightMode = 2u;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn11)) return;
afterSmoothEasyIn11:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto state3Part8;
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x1bu);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand2:
    call.leave(s2, finalBossSaved + 0x9e4);
    if (randomPick.full() != 0)
        goto state3Part9;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand3, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand3:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state3Part6;
    }
    {
        const uint32_t vector7 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt + 0x4);
        call.leave(v1, launcherAt);
        call.leave(a0, vector7);
        call.leave(s0, vector7);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state3Part7;
state3Part6:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt2 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt2 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt2 + 0x4);
        call.leave(v0, launcherAt2);
        call.leave(a0, ramPosAt);
        ramPosVector = ramPosAt;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state3Part7:
    if (call.callGuest(8, kTransform1da298, kAfterTransform1, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform1:
    {
        const uint32_t cs9 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos12 = ramPosVector.full();
        const uint64_t rhs = ramPosVector.full();
        const uint32_t cs9Plus16 = cs9 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, movedPos12), argIn(a1, cs9Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector1:
    {
        const uint32_t cs10 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t angles = call.reg64(sp);
        const uint32_t closestPlayer = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from11 = cs10 + 0x10;
        const uint32_t playerPosAt = closestPlayer + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint1, {argIn64(a0, angles), argIn(a1, from11), argIn(a2, playerPosAt)})) return;
    }
afterMathfRotationFromPointToPoint1:
    fireWeapons = sdata->FIRE_WEAPONS;
    call.leave(a0, 0x190000);
    if (fireWeapons.full() != 0)
    {
        {
            const uint32_t hierCsPool11 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool11 HierCsPool
            const uint32_t game = sdata->game;
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool11)->epNode;
            // type: hierhead2 hierhead
            const uint64_t pos = ramPosVector.full();
            const uint32_t weaponManager = game + 0x190c20u;
            const uint32_t closestPlayer2 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            const uint32_t nodeWord = as<hierhead>(hierhead2)->word;
            const uint64_t rot3 = call.reg64(sp);
            const uint32_t nodeIdShifted = nodeWord >> 7;
            const uint64_t flags6 = wide(nodeIdShifted) & 0x7ffull;
            const uint32_t bossSoundAt3 = finalBossSaved + 0x9e4;
            call.leave(v0, hierCsPool11);
            call.leave(v1, hierhead2);
            call.leave(a0, weaponManager);
            call.leave(a1, 2);
            call.leave(a2, 0);
            call.leave(a3, closestPlayer2);
            call.leave64(t0, pos);
            call.leave64(t1, rot3);
            call.leave64(t2, flags6);
            call.leave(s2, bossSoundAt3);
        }
        if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon1)) return;
    afterCreateStaticWeapon1:
        f[12] = targetYaw;
        goto state3Part10;
    }
state3Part8:
    call.leave(s2, finalBossSaved + 0x9e4);
state3Part9:
    f[12] = targetYaw;
state3Part10:
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot4, {argIn64(a0, boss.full())})) return;
afterUpdateRot4:
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans3, {argIn64(a0, boss.full())})) return;
afterUpdateTrans3:
     goto state8Part3;
state4:
    {
        const uint32_t cs11 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t angles2 = call.reg64(sp);
        const uint32_t closestPlayer3 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from = cs11 + 0x10;
        const uint32_t playerPosAt2 = closestPlayer3 + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint2, {argIn64(a0, angles2), argIn(a1, from), argIn(a2, playerPosAt2)})) return;
    }
afterMathfRotationFromPointToPoint2:
    facingPitch = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    targetPitch = facingPitch;
    facingPitch2 = 0xbf32b8c3u; // -0.698132f
    f[0] = facingPitch2;
    bozo::fcompare(ctx, bozo::ps2f::lt(facingPitch, facingPitch2));
    if (bozo::fcond(ctx))
    {
        as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = facingPitch2;
    }
    {
        const uint32_t hierCsPool12 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool12 HierCsPool
        const uint32_t angle = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t facingYaw = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
            const uint32_t yaw5 = as<HierCsPool>(hierCsPool12)->yaw;
            const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
            const uint32_t yawError5 = bozo::fsub(ctx, yaw5, facingYaw);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError5;
            f[0] = yawError5;
            f[1] = facingYaw;
            easeEpsilon = c0_0001;
            f[21] = 0u;
        }
        call.leave(v0, hierCsPool12);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle6, {argIn(a0, angle)})) return;
    }
afterBoundFAngle6:
    headingError11 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError12 = headingError11 & 0x7FFFFFFFu;
    f[0] = headingError12;
    f[13] = 0x3d8f5c29u; // 0.07f
    f[14] = 0x3bc49ba6u; // 0.006f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError12;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn12)) return;
afterSmoothEasyIn12:
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[14] = easedTurnRate;
    cs46 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs46);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
    f[12] = as<HierCsPool>(cs46)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle5)) return;
afterSmoothEasyInAngle5:
    cs47 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs47);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    f[14] = 0x3c23d70au; // 0.01f
    as<HierCsPool>(cs47)->yaw = easedYaw;
    f[12] = as<HierCsPool>(cs47)->pitch;
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle6)) return;
afterSmoothEasyInAngle6:
    {
        const uint32_t hierCsPool13 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool13 HierCsPool
        const uint64_t finalBoss6 = boss.full();
        as<HierCsPool>(hierCsPool13)->pitch = easedPitch;
        f[12] = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
        call.leave(v0, hierCsPool13);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot5, {argIn64(a0, finalBoss6)})) return;
    }
afterUpdateRot5:
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[15] = easeEpsilon;
    f[14] = 0x3cf5c28fu; // 0.03f
    f[13] = f[21];
    as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = targetPitch;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn13)) return;
afterSmoothEasyIn13:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans4, {argIn64(a0, boss.full())})) return;
afterUpdateTrans4:
    {
        hierCsPool14 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool14 HierCsPool
        f[13] = 0x43610000u;
        bossZ = as<HierCsPool>(hierCsPool14)->positionZ;
        call.leave(at, 0x43610000);
        call.leave(v1, hierCsPool14);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(bossZ, 0x43610000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    }
    else
    {
        as<FinalBoss>(finalBossSaved)->climbSpeed = f[21];
        f[14] = 0x3da3d70au; // 0.08f
        f[15] = 0x3a83126fu; // 0.001f
        f[12] = as<HierCsPool>(hierCsPool14)->positionZ;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn14)) return;
    afterSmoothEasyIn14:
        {
            const uint32_t hierCsPool15 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool15 HierCsPool
            as<HierCsPool>(hierCsPool15)->positionZ = easedZ;
            const uint32_t holdFireTimer = call.read<uint32_t>(finalBossSaved + 0x28);
            call.leave(v0, holdFireTimer);
            call.leave(v1, hierCsPool15);
        }
    }
    // type: v1 HierCsPool
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        call.write<uint32_t>(finalBossSaved + 0x30, 0);
        goto state4Part6;
    }
    headingError13 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[1] = headingError13;
    quarterPi = 0x3f490fdbu; // 0.785398f
    f[0] = quarterPi;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingError13, quarterPi));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(finalBossSaved + 0x30, 0);
    }
    else
    {
        pitch = as<HierCsPool>(call.reg(v1))->pitch;
        f[0] = pitch;
        bozo::fcompare(ctx, bozo::ps2f::lt(pitch, f[21]));
        if (!bozo::fcond(ctx))
        {
            call.write<uint32_t>(finalBossSaved + 0x30, 0);
            goto state4Part5;
        }
        {
            const uint32_t fireFrame = call.read<uint32_t>(finalBossSaved + 0x2c);
            isFiring = call.read<uint32_t>(finalBossSaved + 0x30);
            const uint32_t fireFrameNext = fireFrame + 1;
            call.write<uint32_t>(finalBossSaved + 0x2c, fireFrameNext);
            call.leave(v0, fireFrameNext);
            call.leave(v1, isFiring);
        }
        if (wide(isFiring) == 0)
        {
            {
                const uint32_t handle2 = finalBossSaved + 0xa14;
                call.write<uint32_t>(finalBossSaved + 0x30, 1u);
                call.leave(v0, 1);
                if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3, {argIn(a0, handle2), argIn(a1, 1)})) return;
            }
        }
    afterAnimationStart3:
        call.leave(a0, call.read<uint32_t>(finalBossSaved + 0x2c));
        call.leave(v0, 0x1e);
        if (0x1eull == 0)
        {
            ctx->pc = 0x1100e4;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        bozo::div(ctx->hi, ctx->lo, call.reg(a0), 0x1eu);
        hi = ctx->hi;
        call.leave64(v1, hi);
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (hi == 0)
        {
            {
                const uint32_t cs12 = as<FinalBoss>(finalBossSaved)->cs;
                const uint32_t out = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
                const uint32_t cs12Plus32 = cs12 + 0x20;
                call.leave(a0, cs12Plus32);
                call.leave(a1, sym::frontGun.address);
                call.leave(a2, out);
                ramPosVector = out;
            }
            if (call.callGuest(8, kTransform1da298, kAfterFrontGun1)) return;
        afterFrontGun1:
            {
                const uint32_t cs13 = as<FinalBoss>(finalBossSaved)->cs;
                const uint64_t movedPos1 = ramPosVector.full();
                const uint64_t rhs2 = ramPosVector.full();
                const uint32_t cs13Plus16 = cs13 + 0x10;
                if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, movedPos1), argIn(a1, cs13Plus16), argIn64(a2, rhs2)})) return;
            }
        afterMathfAddVector2:
            fireWeapons = sdata->FIRE_WEAPONS;
            call.leave(a0, 0x190000);
            if (fireWeapons.full() != 0)
            {
                {
                    const uint32_t hierCsPool16 = as<FinalBoss>(finalBossSaved)->cs;
                    // type: hierCsPool16 HierCsPool
                    const uint32_t game2 = sdata->game;
                    const uint32_t hierhead3 = as<HierCsPool>(hierCsPool16)->epNode;
                    // type: hierhead3 hierhead
                    const uint32_t weaponManager2 = game2 + 0x190c20u;
                    const uint32_t closestPlayer4 = as<FinalBoss>(finalBossSaved)->closestPlayer;
                    const uint32_t nodeWord2 = as<hierhead>(hierhead3)->word;
                    const uint64_t pos2 = ramPosVector.full();
                    const uint64_t rot4 = call.reg64(sp);
                    const uint32_t nodeIdShifted2 = nodeWord2 >> 7;
                    const uint64_t flags9 = wide(nodeIdShifted2) & 0x7ffull;
                    call.leave(v0, hierCsPool16);
                    call.leave(v1, hierhead3);
                    if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon2, {argIn(a0, weaponManager2), argIn(a1, 0xd), argIn(a2, 0), argIn(a3, closestPlayer4), argIn64(t0, pos2), argIn64(t1, rot4), argIn64(t2, flags9)})) return;
                }
            }
        afterCreateStaticWeapon2:
            if (call.callGuest(8, kPlayHelicopterMachineGunSound, kAfterPlayHelicopterMachineGunSound1, {argIn64(a0, ramPosVector.full())})) return;
        afterPlayHelicopterMachineGunSound1:
            call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        }
        call.leave(a1, 0x36);
        bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x36u);
        if (call.callGuest(8, kMathfRand, kAfterMathfRand4, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
    afterMathfRand4:
        if (randomPick.full() != 0)
        {
            call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
            goto state4Part7;
        }
        {
            const uint32_t cs14 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t out2 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
            const uint32_t cs14Plus32 = cs14 + 0x20;
            call.leave(a0, cs14Plus32);
            call.leave(a1, sym::ricoLauncher.address);
            call.leave(a2, out2);
            ramPosVector = out2;
        }
        if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher1)) return;
    afterRicoLauncher1:
        {
            const uint32_t cs15 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t movedPos2 = ramPosVector.full();
            const uint64_t rhs3 = ramPosVector.full();
            const uint32_t cs15Plus16 = cs15 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3, {argIn64(a0, movedPos2), argIn(a1, cs15Plus16), argIn64(a2, rhs3)})) return;
        }
    afterMathfAddVector3:
        fireWeapons = sdata->FIRE_WEAPONS;
        managerPage = 0x190000;
        if (fireWeapons.full() == 0)
            goto afterAnimationSetToBeginning2;
        {
            const uint32_t hierCsPool17 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool17 HierCsPool
            const uint32_t game3 = sdata->game;
            const uint64_t managerOffset = managerPage.full() | 0xc20ull;
            const uint32_t hierhead4 = as<HierCsPool>(hierCsPool17)->epNode;
            // type: hierhead4 hierhead
            const uint64_t pos3 = ramPosVector.full();
            const uint32_t weaponManager3 = game3 + static_cast<uint32_t>(managerOffset);
            const uint32_t nodeWord3 = as<hierhead>(hierhead4)->word;
            const uint64_t rot5 = call.reg64(sp);
            const uint32_t nodeIdShifted3 = nodeWord3 >> 7;
            const uint64_t flags10 = wide(nodeIdShifted3) & 0x7ffull;
            call.leave(v0, hierCsPool17);
            call.leave(v1, game3);
            if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon3, {argIn(a0, weaponManager3), argIn(a1, 0x22), argIn(a2, 0), argIn(a3, 0), argIn64(t0, pos3), argIn64(t1, rot5), argIn64(t2, flags10)})) return;
        }
    afterCreateStaticWeapon3:
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
        goto state4Part7;
    }
state4Part5:
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning1, {argIn(a0, finalBossSaved + 0xa14), argIn(a1, 1)})) return;
afterAnimationSetToBeginning1:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
    goto state4Part7;
state4Part6:
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning2, {argIn(a0, finalBossSaved + 0xa14), argIn(a1, 1)})) return;
afterAnimationSetToBeginning2:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
state4Part7:
    timerUnder601 = static_cast<int64_t>(call.reg64(v0)) < 601;
    call.leave(s2, finalBossSaved + 0x9e4);
    if (timerUnder601.full() != 0)
        goto state8Part3;
    {
        c0_00015 = 0x38d1b717u; // 0.0001f
        f[0] = c0_00015;
        call.write<uint32_t>(finalBossSaved + 0x2c, 0);
        const uint32_t handle3 = finalBossSaved + 0xa14;
        call.write<uint32_t>(finalBossSaved + 0x30, 0);
        call.write<uint32_t>(finalBossSaved + 0x34, 0);
        call.write<uint32_t>(finalBossSaved + 0x94, c0_00015);
        as<FinalBoss>(finalBossSaved)->state = 5u;
        call.leave(v0, 5);
        if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning3, {argIn(a0, handle3), argIn(a1, 1)})) return;
    }
afterAnimationSetToBeginning3:
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause, {argIn(a0, finalBossSaved + 0x9fc)})) return;
afterAnimationPause:
    if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse, {argIn(a0, finalBossSaved + 0xa08), argIn(a1, 1)})) return;
afterAnimationStartReverse:
    firstField = sdata->firstField;
    call.leave(v0, firstField);
    call.leave(a0, sdata->game);
    if (wide(firstField) == 0)
        goto collide;
    call.leave(a1, 0x220);
    sdata->firstField = 0;
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName1, {argIn(a2, 0)})) return;
afterGetVehicleFromName1:
    bossSound = finalBossSaved + 0x9e4;
    call.move(s0, v0);
    if (call.callGuest(8, kAiInit, kAfterAiInit1, {argIn64(a0, call.reg64(s0))})) return;
afterAiInit1:
    if (call.callGuest(8, kAiSetAggressiveness, kAfterAiSetAggressiveness1, {argIn64(a0, call.reg64(s0)), argIn(a1, 0x64)})) return;
afterAiSetAggressiveness1:
    if (call.callGuest(8, kVehicleEnable, kAfterVehicleEnable1, {argIn64(a0, call.reg64(s0)), argIn(a1, 2)})) return;
afterVehicleEnable1:
    if (call.callGuest(8, kDriverSetDrivingMode, kAfterDriverSetDrivingMode1, {argIn(a0, as<Vehicle>(call.reg(s0))->driver), argIn(a1, 5)})) return;
afterDriverSetDrivingMode1:
    if (call.callGuest(8, kPlayTankerHornSound, kAfterPlayTankerHornSound, {argIn(a1, call.reg(s0) + 0x1d0), argIn64(a0, bossSound.full())})) return;
afterPlayTankerHornSound:
     goto state8Part3;
state5:
    {
        const uint32_t cs16 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t waypointArg6 = call.reg64(s0);
        const uint32_t cs16Plus16 = cs16 + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D3, {argIn(a0, cs16Plus16), argIn64(a1, waypointArg6)})) return;
    }
afterMathfManhatDist2D3:
    call.leave(at, 0x437a0000); // 250.0f
    f[1] = 0x437a0000u;
    waypointDist = waypointDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDist, 0x437a0000u));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, 2);
    }
    {
        as<FinalBoss>(finalBossSaved)->flightMode = call.reg(v0);
        const uint32_t hierCsPool18 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool18 HierCsPool
        const uint64_t finalBoss7 = boss.full();
        f[12] = as<HierCsPool>(hierCsPool18)->yaw;
        call.leave(v0, hierCsPool18);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot6, {argIn64(a0, finalBoss7)})) return;
    }
afterUpdateRot6:
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[14] = 0x3c23d70au; // 0.01f
    f[15] = 0x38d1b717u; // 0.0001f
    f[13] = sdata->maxSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn15)) return;
afterSmoothEasyIn15:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans5, {argIn64(a0, boss.full())})) return;
afterUpdateTrans5:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.leave(v0, 3);
        if (c)
            goto afterCreateStaticWeapon5;
    }
    phase = as<FinalBoss>(finalBossSaved)->phase;
    call.leave(v1, phase);
    {
        const bool c = wide(phase) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state5Part4;
    }
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x1bu);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand5, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand5:
    call.leave(a0, 0);
    if (randomPick.full() != 0)
        goto afterCreateStaticWeapon5;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand6, {argIn(a1, 1)})) return;
afterMathfRand6:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state5Part2;
    }
    {
        const uint32_t vector = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt3 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt3 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt3 + 0x4);
        call.leave(v1, launcherAt3);
        call.leave(a0, vector);
        call.leave(s0, vector);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state5Part3;
state5Part2:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt2 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher2 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt4 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher2 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt4 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt4 + 0x4);
        call.leave(v0, launcherAt4);
        call.leave(a0, ramPosAt2);
        ramPosVector = ramPosAt2;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state5Part3:
    if (call.callGuest(8, kTransform1da298, kAfterTransform2, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform2:
    {
        const uint32_t cs17 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos3 = ramPosVector.full();
        const uint64_t rhs4 = ramPosVector.full();
        const uint32_t cs17Plus16 = cs17 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector4, {argIn64(a0, movedPos3), argIn(a1, cs17Plus16), argIn64(a2, rhs4)})) return;
    }
afterMathfAddVector4:
    {
        const uint32_t cs18 = as<FinalBoss>(finalBossSaved)->cs;
        const uint32_t angles7 = call.sp() + offsetof(FinalBossUpdateBossFrame, aimRotation);
        const uint32_t closestPlayer5 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from2 = cs18 + 0x10;
        const uint32_t playerPosAt3 = closestPlayer5 + 0x1d0;
        call.leave(a0, angles7);
        call.leave(a1, from2);
        call.leave(a2, playerPosAt3);
        aimAngles = angles7;
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint3)) return;
afterMathfRotationFromPointToPoint3:
    fireWeapons = sdata->FIRE_WEAPONS;
    managerPage = 0x190000;
    if (fireWeapons.full() == 0)
        goto afterCreateStaticWeapon5;
    {
        const uint32_t hierCsPool19 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool19 HierCsPool
        const uint32_t game4 = sdata->game;
        const uint64_t managerOffset2 = managerPage.full() | 0xc20ull;
        const uint32_t hierhead5 = as<HierCsPool>(hierCsPool19)->epNode;
        // type: hierhead5 hierhead
        const uint64_t pos4 = ramPosVector.full();
        const uint32_t weaponManager4 = game4 + static_cast<uint32_t>(managerOffset2);
        const uint32_t closestPlayer6 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t nodeWord4 = as<hierhead>(hierhead5)->word;
        const uint64_t rot = aimAngles.full();
        const uint32_t nodeIdShifted4 = nodeWord4 >> 7;
        const uint64_t flags11 = wide(nodeIdShifted4) & 0x7ffull;
        call.leave(v0, hierCsPool19);
        call.leave(v1, hierhead5);
        if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon4, {argIn(a0, weaponManager4), argIn(a1, 3), argIn(a2, 0), argIn(a3, closestPlayer6), argIn64(t0, pos4), argIn64(t1, rot), argIn64(t2, flags11)})) return;
    }
afterCreateStaticWeapon4:
     goto afterCreateStaticWeapon5;
state5Part4:
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x1bu);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand7, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand7:
    call.leave(a0, 0);
    if (randomPick.full() != 0)
        goto afterCreateStaticWeapon5;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand8, {argIn(a1, 1)})) return;
afterMathfRand8:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state5Part5;
    }
    {
        const uint32_t vector2 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt5 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt5 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt5 + 0x4);
        call.leave(v1, launcherAt5);
        call.leave(a0, vector2);
        call.leave(s0, vector2);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state5Part6;
state5Part5:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt3 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher3 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt6 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher3 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt6 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt6 + 0x4);
        call.leave(v0, launcherAt6);
        call.leave(a0, ramPosAt3);
        ramPosVector = ramPosAt3;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state5Part6:
    if (call.callGuest(8, kTransform1da298, kAfterTransform3, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform3:
    {
        const uint32_t cs19 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos4 = ramPosVector.full();
        const uint64_t rhs5 = ramPosVector.full();
        const uint32_t cs19Plus16 = cs19 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector5, {argIn64(a0, movedPos4), argIn(a1, cs19Plus16), argIn64(a2, rhs5)})) return;
    }
afterMathfAddVector5:
    {
        const uint32_t cs20 = as<FinalBoss>(finalBossSaved)->cs;
        const uint32_t angles8 = call.sp() + offsetof(FinalBossUpdateBossFrame, aimRotation);
        const uint32_t closestPlayer7 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from3 = cs20 + 0x10;
        const uint32_t playerPosAt4 = closestPlayer7 + 0x1d0;
        call.leave(a0, angles8);
        call.leave(a1, from3);
        call.leave(a2, playerPosAt4);
        aimAngles = angles8;
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint4)) return;
afterMathfRotationFromPointToPoint4:
    fireWeapons = sdata->FIRE_WEAPONS;
    call.leave(a0, 0x190000);
    if (fireWeapons.full() != 0)
    {
        {
            const uint32_t hierCsPool20 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool20 HierCsPool
            const uint32_t game5 = sdata->game;
            const uint32_t hierhead6 = as<HierCsPool>(hierCsPool20)->epNode;
            // type: hierhead6 hierhead
            const uint64_t pos5 = ramPosVector.full();
            const uint32_t weaponManager5 = game5 + 0x190c20u;
            const uint32_t closestPlayer8 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            const uint32_t nodeWord5 = as<hierhead>(hierhead6)->word;
            const uint64_t rot2 = aimAngles.full();
            const uint32_t nodeIdShifted5 = nodeWord5 >> 7;
            const uint64_t flags = wide(nodeIdShifted5) & 0x7ffull;
            call.leave(v0, hierCsPool20);
            call.leave(v1, hierhead6);
            if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon5, {argIn(a0, weaponManager5), argIn(a1, 2), argIn(a2, 0), argIn(a3, closestPlayer8), argIn64(t0, pos5), argIn64(t1, rot2), argIn64(t2, flags)})) return;
        }
    }
afterCreateStaticWeapon5:
    call.leave(at, 0x44480000); // 800.0f
    f[0] = 0x44480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x44480000u, waypointDist));
    bossSound = finalBossSaved + 0x9e4;
    if (!bozo::fcond(ctx))
        goto collide;
    {
        const uint32_t cs21 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t bossSoundSaved2 = bossSound.full();
        const uint32_t where = cs21 + 0x10;
        call.leave64(a0, bossSoundSaved2);
        call.leave(a1, where);
        call.leave(s3, 1);
    }
    if (call.callGuest(8, kPlayCreakySound, kAfterPlayCreakySound)) return;
afterPlayCreakySound:
    c0_00016 = 0x38d1b717u; // 0.0001f
    f[0] = c0_00016;
    call.leave(a0, 0);
    call.leave(a1, 2);
    call.write<uint32_t>(finalBossSaved + 0x94, c0_00016);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand9)) return;
afterMathfRand9:
    {
        attackRoll = call.reg64(v0);
        const uint32_t rollBelow2 = static_cast<int64_t>(attackRoll) < 2;
        call.leave(v0, rollBelow2);
        attackPick.setFull(attackRoll);
    }
    if (attackRoll == call.reg64(s3))
        goto state5Part9;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            call.leave(v0, 8);
            if (attackPick.full() == 0)
                goto state5Part8;
             goto state8Part3;
        }
    }
    call.leave(a0, 0);
    if (attackPick.full() == call.reg64(v0))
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
    if (call.callGuest(8, kMathfRand, kAfterMathfRand10, {argIn(a1, 2)})) return;
afterMathfRand10:
    {
        attackRoll2 = call.reg64(v0);
        const uint32_t rollBelow2b = static_cast<int64_t>(attackRoll2) < 2;
        call.leave(v0, rollBelow2b);
        call.leave64(v1, attackRoll2);
    }
    if (attackRoll2 == call.reg64(s3))
        goto state5Part13;
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, 8);
        if (call.reg64(v1) == 0)
            goto state5Part12;
         goto state8Part3;
    }
    call.leave(v0, 8);
    if (call.reg64(v1) == attackPick.full())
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
    as<FinalBoss>(finalBossSaved)->waypoint = call.reg(v0);
    as<FinalBoss>(finalBossSaved)->state = call.reg(v1);
    goto state8Part3;
state6:
    {
        const uint32_t cs22 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t angles3 = call.reg64(sp);
        const uint32_t closestPlayer9 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from4 = cs22 + 0x10;
        easeEpsilon = 0x38d1b717u; // 0.0001f
        const uint32_t playerPosAt5 = closestPlayer9 + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint5, {argIn64(a0, angles3), argIn(a1, from4), argIn(a2, playerPosAt5)})) return;
    }
afterMathfRotationFromPointToPoint5:
    {
        const uint32_t hierCsPool21 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool21 HierCsPool
        const uint32_t angle2 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t facingYaw2 = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
            const uint32_t yaw6 = as<HierCsPool>(hierCsPool21)->yaw;
            const uint32_t yawError6 = bozo::fsub(ctx, yaw6, facingYaw2);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError6;
            f[0] = yawError6;
            targetYaw = facingYaw2;
        }
        call.leave(v0, hierCsPool21);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle7, {argIn(a0, angle2)})) return;
    }
afterBoundFAngle7:
    headingError14 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError15 = headingError14 & 0x7FFFFFFFu;
    f[0] = headingError15;
    f[13] = 0x3d8f5c29u; // 0.07f
    f[14] = 0x3c23d70au; // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError15;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn16)) return;
afterSmoothEasyIn16:
    cs48 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs48);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[14] = easedTurnRate;
    f[13] = targetYaw;
    yaw9 = as<HierCsPool>(cs48)->yaw;
    bossYaw = yaw9;
    f[12] = yaw9;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle7)) return;
afterSmoothEasyInAngle7:
    {
        const uint32_t hierCsPool22 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool22 HierCsPool
        bankTurn4 = bozo::fsub(ctx, easedYaw, bossYaw);
        f[1] = bankTurn4;
        const uint32_t angle3 = call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn);
        as<HierCsPool>(hierCsPool22)->yaw = easedYaw;
        as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = bankTurn4;
        call.leave(v0, hierCsPool22);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle8, {argIn(a0, angle3)})) return;
    }
afterBoundFAngle8:
    bankTurn5 = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[1] = bankTurn5;
    dhClamp2 = sdata->dhClamp;
    f[12] = dhClamp2;
    absBankTurn = bankTurn5 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(dhClamp2, absBankTurn));
    if (!bozo::fcond(ctx))
    {
        headingErr = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingErr, 0u));
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fadd(ctx, bossYaw, dhClamp2);
        }
        else
        {
            clampedYaw = bozo::fsub(ctx, bossYaw, dhClamp2);
        }
        cs49 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs49);
        // type: v0 HierCsPool
        as<HierCsPool>(cs49)->yaw = clampedYaw;
        headingErr = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    }
    rad15 = 0x3e860a92u; // 0.261799f
    f[0] = rad15;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad15, headingErr));
    call.leave(v0, 2);
    if (bozo::fcond(ctx))
    {
        c0_00017 = 0x38d1b717u; // 0.0001f
        easeEpsilon = c0_00017;
        as<FinalBoss>(finalBossSaved)->flightMode = 0;
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        f[15] = c0_00017;
        f[14] = 0x3ba3d70au; // 0.005f
        f[13] = sdata->bankingSpeed;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn17)) return;
    afterSmoothEasyIn17:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        f[15] = easeEpsilon;
        cs50 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs50);
        // type: v0 HierCsPool
        f[13] = sdata->pitchWhenHover;
        f[14] = 0x3d23d70au; // 0.04f
        f[12] = as<HierCsPool>(cs50)->pitch;
    }
    else
    {
        c0_00018 = 0x38d1b717u; // 0.0001f
        easeEpsilon = c0_00018;
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        f[13] = sdata->strafingSpeed;
        f[15] = c0_00018;
        f[14] = 0x3c23d70au; // 0.01f
        as<FinalBoss>(finalBossSaved)->flightMode = call.reg(v0);
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn18)) return;
    afterSmoothEasyIn18:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        f[15] = easeEpsilon;
        cs51 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs51);
        // type: v0 HierCsPool
        f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
        f[12] = as<HierCsPool>(cs51)->pitch;
        f[14] = 0x3d75c28fu; // 0.06f
    }
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn19)) return;
afterSmoothEasyIn19:
    {
        const uint32_t hierCsPool23 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool23 HierCsPool
        as<HierCsPool>(hierCsPool23)->pitch = easedPitch;
        f[12] = targetYaw;
        const uint64_t finalBoss8 = boss.full();
        call.leave(v0, hierCsPool23);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot7, {argIn64(a0, finalBoss8)})) return;
    }
afterUpdateRot7:
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans6, {argIn64(a0, boss.full())})) return;
afterUpdateTrans6:
    {
        cs23 = as<FinalBoss>(finalBossSaved)->cs;
        f[1] = 0x43700000u;
        bossZ = std::bit_cast<uint32_t>(as<FVector>(cs23 + 0x10)->z);
        call.leave(at, 0x43700000);
        call.leave(v1, cs23);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(bossZ, 0x43700000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    }
    else
    {
        as<FinalBoss>(finalBossSaved)->climbSpeed = 0;
        as<FVector>(cs23 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(0x43700000u));
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    }
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
        goto state6Part17;
    }
    headingError16 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[1] = headingError16;
    rad60 = 0x3f860a92u; // 1.0472f
    f[0] = rad60;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingError16, rad60));
    call.leave(a1, call.reg(v1) + 0x10);
    if (!bozo::fcond(ctx))
        goto state6Part16;
    {
        const uint32_t fireFrame2 = call.read<uint32_t>(finalBossSaved + 0x2c);
        const uint32_t closestPlayer10 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint64_t angles4 = call.reg64(sp);
        const uint32_t fireFrameNext2 = fireFrame2 + 1;
        call.write<uint32_t>(finalBossSaved + 0x2c, fireFrameNext2);
        const uint32_t playerPosAt6 = closestPlayer10 + 0x1d0;
        call.leave(v0, fireFrameNext2);
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint6, {argIn64(a0, angles4), argIn(a2, playerPosAt6)})) return;
    }
afterMathfRotationFromPointToPoint6:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x30));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, call.read<uint32_t>(finalBossSaved + 0x2c));
    }
    else
    {
        {
            const uint32_t handle4 = finalBossSaved + 0xa14;
            call.write<uint32_t>(finalBossSaved + 0x30, 1u);
            call.leave(v0, 1);
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart4, {argIn(a0, handle4), argIn(a1, 1)})) return;
        }
    afterAnimationStart4:
        call.leave(a0, call.read<uint32_t>(finalBossSaved + 0x2c));
    }
    call.leave(v0, 0x1e);
    if (0x1eull == 0)
    {
        ctx->pc = 0x110850;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), 0x1eu);
    hi2 = ctx->hi;
    call.leave64(v1, hi2);
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    if (hi2 == 0)
    {
        {
            const uint32_t cs24 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t out3 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
            const uint32_t cs24Plus32 = cs24 + 0x20;
            call.leave(a0, cs24Plus32);
            call.leave(a1, sym::frontGun.address);
            call.leave(a2, out3);
            ramPosVector = out3;
        }
        if (call.callGuest(8, kTransform1da298, kAfterFrontGun2)) return;
    afterFrontGun2:
        {
            const uint32_t cs25 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t movedPos5 = ramPosVector.full();
            const uint64_t rhs6 = ramPosVector.full();
            const uint32_t cs25Plus16 = cs25 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector6, {argIn64(a0, movedPos5), argIn(a1, cs25Plus16), argIn64(a2, rhs6)})) return;
        }
    afterMathfAddVector6:
        fireWeapons = sdata->FIRE_WEAPONS;
        call.leave(a0, 0x190000);
        if (fireWeapons.full() != 0)
        {
            {
                const uint32_t hierCsPool24 = as<FinalBoss>(finalBossSaved)->cs;
                // type: hierCsPool24 HierCsPool
                const uint32_t game6 = sdata->game;
                const uint32_t hierhead7 = as<HierCsPool>(hierCsPool24)->epNode;
                // type: hierhead7 hierhead
                const uint32_t weaponManager6 = game6 + 0x190c20u;
                const uint32_t nodeWord6 = as<hierhead>(hierhead7)->word;
                const uint64_t pos6 = ramPosVector.full();
                const uint64_t rot6 = call.reg64(sp);
                const uint32_t nodeIdShifted6 = nodeWord6 >> 7;
                const uint64_t flags2 = wide(nodeIdShifted6) & 0x7ffull;
                call.leave(v0, hierCsPool24);
                call.leave(v1, game6);
                if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon6, {argIn(a0, weaponManager6), argIn(a1, 0xd), argIn(a2, 0), argIn(a3, 0), argIn64(t0, pos6), argIn64(t1, rot6), argIn64(t2, flags2)})) return;
            }
        }
    afterCreateStaticWeapon6:
        if (call.callGuest(8, kPlayHelicopterMachineGunSound, kAfterPlayHelicopterMachineGunSound2, {argIn64(a0, ramPosVector.full())})) return;
    afterPlayHelicopterMachineGunSound2:
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    }
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x1bu);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand11, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand11:
    if (randomPick.full() != 0)
    {
        call.leave(v1, as<FinalBoss>(finalBossSaved)->phase);
    }
    else
    {
        {
            const uint32_t cs26 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t out4 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
            const uint32_t cs26Plus32 = cs26 + 0x20;
            call.leave(a0, cs26Plus32);
            call.leave(a1, sym::ricoLauncher.address);
            call.leave(a2, out4);
            ramPosVector = out4;
        }
        if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher2)) return;
    afterRicoLauncher2:
        {
            const uint32_t cs27 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t movedPos6 = ramPosVector.full();
            const uint64_t rhs7 = ramPosVector.full();
            const uint32_t cs27Plus16 = cs27 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector7, {argIn64(a0, movedPos6), argIn(a1, cs27Plus16), argIn64(a2, rhs7)})) return;
        }
    afterMathfAddVector7:
        fireWeapons = sdata->FIRE_WEAPONS;
        call.leave(a0, 0x190000);
        if (fireWeapons.full() != 0)
        {
            {
                const uint32_t hierCsPool25 = as<FinalBoss>(finalBossSaved)->cs;
                // type: hierCsPool25 HierCsPool
                const uint32_t game7 = sdata->game;
                const uint32_t hierhead8 = as<HierCsPool>(hierCsPool25)->epNode;
                // type: hierhead8 hierhead
                const uint64_t pos7 = ramPosVector.full();
                const uint32_t weaponManager7 = game7 + 0x190c20u;
                const uint32_t nodeWord7 = as<hierhead>(hierhead8)->word;
                const uint64_t rot7 = call.reg64(sp);
                const uint32_t nodeIdShifted7 = nodeWord7 >> 7;
                const uint64_t flags3 = wide(nodeIdShifted7) & 0x7ffull;
                call.leave(v0, hierCsPool25);
                call.leave(v1, game7);
                if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon7, {argIn(a0, weaponManager7), argIn(a1, 0x22), argIn(a2, 0), argIn(a3, 0), argIn64(t0, pos7), argIn64(t1, rot7), argIn64(t2, flags3)})) return;
            }
        }
    afterCreateStaticWeapon7:
        bossPhase = as<FinalBoss>(finalBossSaved)->phase;
    }
    {
        const bool c = bossPhase.full() != 3ull;
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state6Part12;
    }
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x36u);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand12, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand12:
    if (randomPick.full() != 0)
    {
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
        goto state6Part17;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand13, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand13:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state6Part10;
    }
    {
        const uint32_t vector3 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt7 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt7 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt7 + 0x4);
        call.leave(v1, launcherAt7);
        call.leave(a0, vector3);
        call.leave(s0, vector3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state6Part11;
state6Part10:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt4 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher4 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt8 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher4 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt8 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt8 + 0x4);
        call.leave(v0, launcherAt8);
        call.leave(a0, ramPosAt4);
        ramPosVector = ramPosAt4;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state6Part11:
    if (call.callGuest(8, kTransform1da298, kAfterTransform4, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform4:
    {
        const uint32_t cs28 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos7 = ramPosVector.full();
        const uint64_t rhs8 = ramPosVector.full();
        const uint32_t cs28Plus16 = cs28 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector8, {argIn64(a0, movedPos7), argIn(a1, cs28Plus16), argIn64(a2, rhs8)})) return;
    }
afterMathfAddVector8:
    fireWeapons = sdata->FIRE_WEAPONS;
    managerPage = 0x190000;
    if (fireWeapons.full() == 0)
        goto afterAnimationSetToBeginning4;
    {
        const uint32_t hierCsPool26 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool26 HierCsPool
        const uint32_t game8 = sdata->game;
        const uint64_t managerOffset3 = managerPage.full() | 0xc20ull;
        const uint32_t hierhead9 = as<HierCsPool>(hierCsPool26)->epNode;
        // type: hierhead9 hierhead
        const uint64_t weaponPos = ramPosVector.full();
        const uint32_t weaponManager8 = game8 + static_cast<uint32_t>(managerOffset3);
        const uint32_t closestPlayer11 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t nodeWord8 = as<hierhead>(hierhead9)->word;
        call.leave(v0, hierCsPool26);
        call.leave(v1, hierhead9);
        call.leave(a0, weaponManager8);
        call.leave(a1, 3);
        call.leave(a3, closestPlayer11);
        call.leave64(t0, weaponPos);
        call.leave(t2, nodeWord8);
    }
    goto state6Part15;
state6Part12:
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x36u);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand14, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand14:
    if (randomPick.full() != 0)
    {
        call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
        goto state6Part17;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand15, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand15:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state6Part13;
    }
    {
        const uint32_t vector4 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt9 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt9 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt9 + 0x4);
        call.leave(v1, launcherAt9);
        call.leave(a0, vector4);
        call.leave(s0, vector4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state6Part14;
state6Part13:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt5 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher5 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt10 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher5 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt10 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt10 + 0x4);
        call.leave(v0, launcherAt10);
        call.leave(a0, ramPosAt5);
        ramPosVector = ramPosAt5;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10)) return;
afterMathfSetFVector10:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state6Part14:
    if (call.callGuest(8, kTransform1da298, kAfterTransform5, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform5:
    {
        const uint32_t cs29 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos8 = ramPosVector.full();
        const uint64_t rhs9 = ramPosVector.full();
        const uint32_t cs29Plus16 = cs29 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector9, {argIn64(a0, movedPos8), argIn(a1, cs29Plus16), argIn64(a2, rhs9)})) return;
    }
afterMathfAddVector9:
    fireWeapons = sdata->FIRE_WEAPONS;
    managerPage = 0x190000;
    if (fireWeapons.full() == 0)
        goto afterAnimationSetToBeginning4;
    {
        const uint32_t hierCsPool27 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool27 HierCsPool
        const uint32_t game9 = sdata->game;
        const uint64_t managerOffset4 = managerPage.full() | 0xc20ull;
        const uint32_t hierhead10 = as<HierCsPool>(hierCsPool27)->epNode;
        // type: hierhead10 hierhead
        const uint64_t weaponPos2 = ramPosVector.full();
        const uint32_t weaponManager9 = game9 + static_cast<uint32_t>(managerOffset4);
        const uint32_t closestPlayer12 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t nodeWord9 = as<hierhead>(hierhead10)->word;
        call.leave(v0, hierCsPool27);
        call.leave(v1, hierhead10);
        call.leave(a0, weaponManager9);
        call.leave(a1, 2);
        call.leave(a3, closestPlayer12);
        call.leave64(t0, weaponPos2);
        call.leave(t2, nodeWord9);
    }
state6Part15:
    {
        const uint64_t rot8 = call.reg64(sp);
        const uint32_t nodeIdShifted8 = call.reg(t2) >> 7;
        const uint64_t flags4 = wide(nodeIdShifted8) & 0x7ffull;
        if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon8, {argIn(a2, 0), argIn64(t1, rot8), argIn64(t2, flags4)})) return;
    }
afterCreateStaticWeapon8:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
    goto state6Part17;
state6Part16:
    call.write<uint32_t>(finalBossSaved + 0x30, 0);
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning4, {argIn(a0, finalBossSaved + 0xa14), argIn(a1, 1)})) return;
afterAnimationSetToBeginning4:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x2c));
state6Part17:
    timerUnder601 = static_cast<int64_t>(call.reg64(v0)) < 601;
    if (timerUnder601.full() != 0)
    {
        {
            const uint32_t cs30 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t closestPlayer13 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            const uint32_t cs30Plus16 = cs30 + 0x10;
            const uint32_t playerPosAt7 = closestPlayer13 + 0x1d0;
            if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D4, {argIn(a0, cs30Plus16), argIn(a1, playerPosAt7)})) return;
        }
    afterMathfManhatDist2D4:
        call.leave(at, 0x43480000); // 200.0f
        f[1] = 0x43480000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(playerDistance, 0x43480000u));
        call.leave(s2, finalBossSaved + 0x9e4);
        if (!bozo::fcond(ctx))
            goto state8Part3;
    }
    {
        c0_00019 = 0x38d1b717u; // 0.0001f
        f[0] = c0_00019;
        call.write<uint32_t>(finalBossSaved + 0x2c, 0);
        const uint32_t handle5 = finalBossSaved + 0xa14;
        as<FinalBoss>(finalBossSaved)->climbSpeed = 0;
        call.write<uint32_t>(finalBossSaved + 0x30, 0);
        const uint32_t bossSoundAt4 = finalBossSaved + 0x9e4;
        call.write<uint32_t>(finalBossSaved + 0x94, c0_00019);
        as<FinalBoss>(finalBossSaved)->state = 5u;
        call.leave(v0, 5);
        call.leave(a0, handle5);
        call.leave(a1, 1);
        call.leave(s2, bossSoundAt4);
    }
    if (call.callGuest(8, kAnimationSetToBeginning, kAfterAnimationSetToBeginning5)) return;
afterAnimationSetToBeginning5:
     goto state8Part3;
state7:
    {
        const uint32_t cs31 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t angles5 = call.reg64(sp);
        const uint32_t closestPlayer14 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from6 = cs31 + 0x10;
        const uint32_t playerPosAt8 = closestPlayer14 + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint7, {argIn64(a0, angles5), argIn(a1, from6), argIn(a2, playerPosAt8)})) return;
    }
afterMathfRotationFromPointToPoint7:
    facingPitch3 = 0xbf060a92u; // -0.523599f
    f[1] = facingPitch3;
    facingPitch4 = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    f[0] = facingPitch4;
    bozo::fcompare(ctx, bozo::ps2f::lt(facingPitch4, facingPitch3));
    if (bozo::fcond(ctx))
    {
        as<FinalBossUpdateBossFrame>(call.sp())->facingPitch = facingPitch3;
    }
    {
        const uint32_t hierCsPool28 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool28 HierCsPool
        const uint32_t angle5 = call.sp() + offsetof(FinalBossUpdateBossFrame, headingError);
        {
            const uint32_t facingYaw3 = as<FinalBossUpdateBossFrame>(call.sp())->facingYaw;
            const uint32_t yaw7 = as<HierCsPool>(hierCsPool28)->yaw;
            const uint32_t c0_00012 = 0x38d1b717u; // 0.0001f
            const uint32_t yawError7 = bozo::fsub(ctx, yaw7, facingYaw3);
            as<FinalBossUpdateBossFrame>(call.sp())->headingError = yawError7;
            f[0] = yawError7;
            easeEpsilon = c0_00012;
            targetYaw = facingYaw3;
        }
        call.leave(v0, hierCsPool28);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle9, {argIn(a0, angle5)})) return;
    }
afterBoundFAngle9:
    headingError17 = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    f[15] = easeEpsilon;
    f[12] = call.read<uint32_t>(finalBossSaved + 0x94);
    headingError18 = headingError17 & 0x7FFFFFFFu;
    f[0] = headingError18;
    f[13] = 0x3d8f5c29u; // 0.07f
    f[14] = 0x3c23d70au; // 0.01f
    as<FinalBossUpdateBossFrame>(call.sp())->headingError = headingError18;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn20)) return;
afterSmoothEasyIn20:
    cs52 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs52);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    call.write<uint32_t>(finalBossSaved + 0x94, easedTurnRate);
    f[14] = easedTurnRate;
    f[13] = targetYaw;
    yaw10 = as<HierCsPool>(cs52)->yaw;
    bossYaw = yaw10;
    f[12] = yaw10;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle8)) return;
afterSmoothEasyInAngle8:
    {
        const uint32_t hierCsPool29 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool29 HierCsPool
        bankTurn6 = bozo::fsub(ctx, easedYaw, bossYaw);
        f[1] = bankTurn6;
        const uint32_t angle6 = call.sp() + offsetof(FinalBossUpdateBossFrame, bankTurn);
        as<HierCsPool>(hierCsPool29)->yaw = easedYaw;
        as<FinalBossUpdateBossFrame>(call.sp())->bankTurn = bankTurn6;
        call.leave(v0, hierCsPool29);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle10, {argIn(a0, angle6)})) return;
    }
afterBoundFAngle10:
    bankTurn7 = as<FinalBossUpdateBossFrame>(call.sp())->bankTurn;
    f[1] = bankTurn7;
    dhClamp3 = sdata->dhClamp;
    f[12] = dhClamp3;
    absBankTurn = bankTurn7 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(dhClamp3, absBankTurn));
    if (!bozo::fcond(ctx))
    {
        headingErr = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingErr, 0u));
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fadd(ctx, bossYaw, dhClamp3);
        }
        else
        {
            clampedYaw = bozo::fsub(ctx, bossYaw, dhClamp3);
        }
        cs53 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs53);
        // type: v0 HierCsPool
        as<HierCsPool>(cs53)->yaw = clampedYaw;
        headingErr = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    }
    rad152 = 0x3e860a92u; // 0.261799f
    f[0] = rad152;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad152, headingErr));
    call.leave(v0, 2);
    if (bozo::fcond(ctx))
    {
        c0_000110 = 0x38d1b717u; // 0.0001f
        easeEpsilon = c0_000110;
        as<FinalBoss>(finalBossSaved)->flightMode = 0;
        f[12] = as<FinalBoss>(finalBossSaved)->speed;
        f[15] = c0_000110;
        f[14] = 0x3ba3d70au; // 0.005f
        f[13] = sdata->bankingSpeed;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn21)) return;
    afterSmoothEasyIn21:
        as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
        f[15] = easeEpsilon;
        cs54 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs54);
        // type: v0 HierCsPool
        f[13] = sdata->pitchWhenHover;
        f[14] = 0x3d23d70au; // 0.04f
        f[12] = as<HierCsPool>(cs54)->pitch;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn22)) return;
    afterSmoothEasyIn22:
        cs55 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v0, cs55);
        // type: v0 HierCsPool
        as<HierCsPool>(cs55)->pitch = easedPitch;
        goto afterCreateStaticWeapon11;
    }
    c0_000111 = 0x38d1b717u; // 0.0001f
    easeEpsilon = c0_000111;
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[13] = sdata->rammingSpeed;
    f[15] = c0_000111;
    f[14] = 0x3c23d70au; // 0.01f
    as<FinalBoss>(finalBossSaved)->flightMode = call.reg(v0);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn23)) return;
afterSmoothEasyIn23:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    f[15] = easeEpsilon;
    cs56 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v0, cs56);
    // type: v0 HierCsPool
    f[13] = as<FinalBossUpdateBossFrame>(call.sp())->facingPitch;
    f[14] = 0x3d75c28fu; // 0.06f
    f[12] = as<HierCsPool>(cs56)->pitch;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn24)) return;
afterSmoothEasyIn24:
    {
        const uint32_t cs32 = as<FinalBoss>(finalBossSaved)->cs;
        holdFireTimer2 = call.read<uint32_t>(finalBossSaved + 0x28);
        call.write<uint32_t>(cs32 + 0x60, easedPitch);
        call.leave(v0, holdFireTimer2);
        call.leave(a1, cs32);
    }
    if (static_cast<int64_t>(wide(holdFireTimer2)) > 0)
        goto afterCreateStaticWeapon11;
    {
        const uint32_t closestPlayer15 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t from7 = call.reg(a1) + 0x10;
        const uint64_t angles6 = call.reg64(sp);
        const uint32_t playerPosAt9 = closestPlayer15 + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint8, {argIn64(a0, angles6), argIn(a1, from7), argIn(a2, playerPosAt9)})) return;
    }
afterMathfRotationFromPointToPoint8:
    call.leave(v0, call.read<uint32_t>(sym::o_fbss));
    call.leave(a1, 0x1b);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x1bu);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand16, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand16:
    if (randomPick.full() != 0)
    {
        call.leave(v1, as<FinalBoss>(finalBossSaved)->phase);
    }
    else
    {
        {
            const uint32_t cs33 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t out5 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
            const uint32_t cs33Plus32 = cs33 + 0x20;
            call.leave(a0, cs33Plus32);
            call.leave(a1, sym::ricoLauncher.address);
            call.leave(a2, out5);
            ramPosVector = out5;
        }
        if (call.callGuest(8, kTransform1da298, kAfterRicoLauncher3)) return;
    afterRicoLauncher3:
        {
            const uint32_t cs34 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t movedPos9 = ramPosVector.full();
            const uint64_t rhs10 = ramPosVector.full();
            const uint32_t cs34Plus16 = cs34 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector10, {argIn64(a0, movedPos9), argIn(a1, cs34Plus16), argIn64(a2, rhs10)})) return;
        }
    afterMathfAddVector10:
        fireWeapons = sdata->FIRE_WEAPONS;
        call.leave(a0, 0x190000);
        if (fireWeapons.full() != 0)
        {
            {
                const uint32_t hierCsPool30 = as<FinalBoss>(finalBossSaved)->cs;
                // type: hierCsPool30 HierCsPool
                const uint32_t game10 = sdata->game;
                const uint32_t hierhead11 = as<HierCsPool>(hierCsPool30)->epNode;
                // type: hierhead11 hierhead
                const uint64_t pos8 = ramPosVector.full();
                const uint32_t weaponManager10 = game10 + 0x190c20u;
                const uint32_t nodeWord10 = as<hierhead>(hierhead11)->word;
                const uint64_t rot9 = call.reg64(sp);
                const uint32_t nodeIdShifted9 = nodeWord10 >> 7;
                const uint64_t flags5 = wide(nodeIdShifted9) & 0x7ffull;
                call.leave(v0, hierCsPool30);
                call.leave(v1, game10);
                if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon9, {argIn(a0, weaponManager10), argIn(a1, 0x22), argIn(a2, 0), argIn(a3, 0), argIn64(t0, pos8), argIn64(t1, rot9), argIn64(t2, flags5)})) return;
            }
        }
    afterCreateStaticWeapon9:
        bossPhase = as<FinalBoss>(finalBossSaved)->phase;
    }
    {
        const bool c = bossPhase.full() != 3ull;
        call.leave(v0, call.read<uint32_t>(sym::o_fbss));
        if (c)
            goto state7Part8;
    }
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x36u);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand17, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand17:
    f[12] = targetYaw;
    if (randomPick.full() != 0)
        goto state7Part11;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand18, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand18:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state7Part6;
    }
    {
        const uint32_t vector5 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt11 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt11 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt11 + 0x4);
        call.leave(v1, launcherAt11);
        call.leave(a0, vector5);
        call.leave(s0, vector5);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector11)) return;
afterMathfSetFVector11:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state7Part7;
state7Part6:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt6 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher6 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt12 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher6 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt12 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt12 + 0x4);
        call.leave(v0, launcherAt12);
        call.leave(a0, ramPosAt6);
        ramPosVector = ramPosAt6;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector12)) return;
afterMathfSetFVector12:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state7Part7:
    if (call.callGuest(8, kTransform1da298, kAfterTransform6, {argIn64(a1, ramPosVector.full()), argIn64(a2, ramPosVector.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform6:
    {
        const uint32_t cs35 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos10 = ramPosVector.full();
        const uint64_t rhs11 = ramPosVector.full();
        const uint32_t cs35Plus16 = cs35 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector11, {argIn64(a0, movedPos10), argIn(a1, cs35Plus16), argIn64(a2, rhs11)})) return;
    }
afterMathfAddVector11:
    fireWeapons = sdata->FIRE_WEAPONS;
    managerPage = 0x190000;
    if (fireWeapons.full() == 0)
        goto afterCreateStaticWeapon11;
    {
        const uint32_t hierCsPool31 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool31 HierCsPool
        const uint32_t game11 = sdata->game;
        const uint64_t managerOffset5 = managerPage.full() | 0xc20ull;
        const uint32_t hierhead12 = as<HierCsPool>(hierCsPool31)->epNode;
        // type: hierhead12 hierhead
        const uint64_t pos9 = ramPosVector.full();
        const uint32_t weaponManager11 = game11 + static_cast<uint32_t>(managerOffset5);
        const uint32_t closestPlayer16 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t nodeWord11 = as<hierhead>(hierhead12)->word;
        const uint64_t rot10 = call.reg64(sp);
        const uint32_t nodeIdShifted10 = nodeWord11 >> 7;
        const uint64_t flags7 = wide(nodeIdShifted10) & 0x7ffull;
        call.leave(v0, hierCsPool31);
        call.leave(v1, hierhead12);
        if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon10, {argIn(a0, weaponManager11), argIn(a1, 3), argIn(a2, 0), argIn(a3, closestPlayer16), argIn64(t0, pos9), argIn64(t1, rot10), argIn64(t2, flags7)})) return;
    }
afterCreateStaticWeapon10:
    f[12] = targetYaw;
    goto state7Part11;
state7Part8:
    call.leave(a1, 0x36);
    bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x36u);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand19, {argIn64(a1, ctx->lo), argIn(a0, 0)})) return;
afterMathfRand19:
    f[12] = targetYaw;
    if (randomPick.full() != 0)
        goto state7Part11;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand20, {argIn(a0, 0), argIn(a1, 1)})) return;
afterMathfRand20:
    {
        const bool c = randomPick.full() == 0;
        launcherPage = 0x230000;
        if (c)
            goto state7Part9;
    }
    {
        const uint32_t vector6 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        const uint32_t launcherAt13 = launcherPage + 0x5080;
        f[12] = element<&GameData::missileLauncher>(launcherPage + 0x5080);
        f[14] = element<&GameData::missileLauncher>(launcherAt13 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt13 + 0x4);
        call.leave(v1, launcherAt13);
        call.leave(a0, vector6);
        call.leave(s0, vector6);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector13)) return;
afterMathfSetFVector13:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
    goto state7Part10;
state7Part9:
    // type: v0 GameData -0x4d00
    {
        const uint32_t ramPosAt7 = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
        missileLauncher7 = element<&GameData::missileLauncher>(call.reg(v0) + 0x5080);
        const uint32_t launcherAt14 = call.reg(v0) + 0x5080;
        f[12] = missileLauncher7 ^ 0x80000000;
        f[14] = element<&GameData::missileLauncher>(launcherAt14 + 0x8);
        f[13] = element<&GameData::missileLauncher>(launcherAt14 + 0x4);
        call.leave(v0, launcherAt14);
        call.leave(a0, ramPosAt7);
        call.leave(s0, ramPosAt7);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector14)) return;
afterMathfSetFVector14:
    call.leave(a0, as<FinalBoss>(finalBossSaved)->cs);
state7Part10:
    if (call.callGuest(8, kTransform1da298, kAfterTransform7, {argIn64(a1, call.reg64(s0)), argIn64(a2, call.reg64(s0)), argIn(a0, call.reg(a0) + 0x20)})) return;
afterTransform7:
    {
        const uint32_t cs36 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t movedPos11 = call.reg64(s0);
        const uint64_t rhs12 = call.reg64(s0);
        const uint32_t cs36Plus16 = cs36 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector12, {argIn64(a0, movedPos11), argIn(a1, cs36Plus16), argIn64(a2, rhs12)})) return;
    }
afterMathfAddVector12:
    fireWeapons = sdata->FIRE_WEAPONS;
    call.leave(a0, 0x190000);
    if (fireWeapons.full() != 0)
    {
        {
            const uint32_t hierCsPool32 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool32 HierCsPool
            const uint32_t game12 = sdata->game;
            const uint32_t hierhead13 = as<HierCsPool>(hierCsPool32)->epNode;
            // type: hierhead13 hierhead
            const uint64_t pos10 = call.reg64(s0);
            const uint32_t weaponManager12 = game12 + 0x190c20u;
            const uint32_t closestPlayer17 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            const uint32_t nodeWord12 = as<hierhead>(hierhead13)->word;
            const uint64_t rot11 = call.reg64(sp);
            const uint32_t nodeIdShifted11 = nodeWord12 >> 7;
            const uint64_t flags8 = wide(nodeIdShifted11) & 0x7ffull;
            call.leave(v0, hierCsPool32);
            call.leave(v1, hierhead13);
            if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon11, {argIn(a0, weaponManager12), argIn(a1, 2), argIn(a2, 0), argIn(a3, closestPlayer17), argIn64(t0, pos10), argIn64(t1, rot11), argIn64(t2, flags8)})) return;
        }
    }
afterCreateStaticWeapon11:
    f[12] = targetYaw;
state7Part11:
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot8, {argIn64(a0, boss.full())})) return;
afterUpdateRot8:
    {
        f[20] = 0x43480000u;
        const uint64_t finalBoss2 = boss.full();
        call.leave(at, 0x43480000);
        if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans7, {argIn64(a0, finalBoss2)})) return;
    }
afterUpdateTrans7:
    cs57 = as<FinalBoss>(finalBossSaved)->cs;
    call.leave(v1, cs57);
    bossZ = std::bit_cast<uint32_t>(as<FVector>(cs57 + 0x10)->z);
    bozo::fcompare(ctx, bozo::ps2f::le(bossZ, f[20]));
    f[1] = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    if (bozo::fcond(ctx))
    {
        as<FinalBoss>(finalBossSaved)->climbSpeed = 0;
        as<FVector>(cs57 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        headingErr = as<FinalBossUpdateBossFrame>(call.sp())->headingError;
    }
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[0] = halfPi;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, headingErr));
    call.leave(a0, cs57 + 0x10);
    if (!bozo::fcond(ctx))
        goto collide;
    {
        const uint32_t closestPlayer18 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        const uint32_t playerPosAt10 = closestPlayer18 + 0x1d0;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D5, {argIn(a1, playerPosAt10)})) return;
    }
afterMathfManhatDist2D5:
    bozo::fcompare(ctx, bozo::ps2f::lt(playerDistance, f[20]));
    call.leave(v0, 5);
    if (!bozo::fcond(ctx))
        goto collide;
    c0_000112 = 0x38d1b717u; // 0.0001f
    f[0] = c0_000112;
    as<FinalBoss>(finalBossSaved)->state = call.reg(v0);
    call.leave(s2, finalBossSaved + 0x9e4);
    call.write<uint32_t>(finalBossSaved + 0x94, c0_000112);
    call.write<uint32_t>(finalBossSaved + 0x2c, 0);
    as<FinalBoss>(finalBossSaved)->climbSpeed = 0;
    goto state8Part3;
state8:
    {
        const uint32_t cs37 = as<FinalBoss>(finalBossSaved)->cs;
        const uint64_t waypointArg7 = call.reg64(s0);
        const uint32_t cs37Plus16 = cs37 + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D6, {argIn(a0, cs37Plus16), argIn64(a1, waypointArg7)})) return;
    }
afterMathfManhatDist2D6:
    call.leave(at, 0x442f0000); // 700.0f
    f[1] = 0x442f0000u;
    waypointDist = waypointDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x442f0000u, waypointDist));
    call.leave(v0, 4);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, 2);
    }
    {
        as<FinalBoss>(finalBossSaved)->flightMode = call.reg(v0);
        const uint32_t hierCsPool33 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool33 HierCsPool
        const uint64_t finalBoss3 = boss.full();
        f[21] = 0x38d1b717u; // 0.0001f
        f[12] = as<HierCsPool>(hierCsPool33)->yaw;
        call.leave(v0, hierCsPool33);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot9, {argIn64(a0, finalBoss3)})) return;
    }
afterUpdateRot9:
    f[12] = as<FinalBoss>(finalBossSaved)->speed;
    f[15] = f[21];
    f[14] = 0x3c23d70au; // 0.01f
    f[13] = sdata->strafingSpeed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn25)) return;
afterSmoothEasyIn25:
    as<FinalBoss>(finalBossSaved)->speed = easedSpeed;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans8, {argIn64(a0, boss.full())})) return;
afterUpdateTrans8:
    call.leave(at, 0x44480000); // 800.0f
    f[0] = 0x44480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x44480000u, waypointDist));
    call.leave(v1, 1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t hierCsPool34 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool34 HierCsPool
            as<FinalBoss>(finalBossSaved)->rammed = 0;
            as<HierCsPool>(hierCsPool34)->collideMe = 1u;
            const uint32_t vehicle = as<FinalBoss>(finalBossSaved)->closestPlayer;
            // type: vehicle Vehicle
            const uint32_t fireFx = as<Vehicle>(vehicle)->fireFx;
            call.leave(v0, vehicle);
            if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx, {argIn(a0, fireFx)})) return;
        }
    afterParticleKillFx:
        {
            as<FinalBoss>(finalBossSaved)->waypoint = 8u;
            call.write<uint32_t>(finalBossSaved + 0x94, f[21]);
            as<FinalBoss>(finalBossSaved)->state = 3u;
            call.leave(v1, 3);
        }
    }
    rammed = as<FinalBoss>(finalBossSaved)->rammed;
    call.leave(v0, rammed);
    ramPosVector = call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX);
    if (wide(rammed) != 0)
    {
        {
            const uint32_t cs38 = as<FinalBoss>(finalBossSaved)->cs;
            const uint32_t vector8 = finalBossSaved + 0x70;
            const uint64_t out6 = ramPosVector.full();
            const uint32_t cs38Plus32 = cs38 + 0x20;
            if (call.callGuest(8, kTransform1da298, kAfterTransform8, {argIn(a0, cs38Plus32), argIn(a1, vector8), argIn64(a2, out6)})) return;
        }
    afterTransform8:
        {
            const uint32_t cs39 = as<FinalBoss>(finalBossSaved)->cs;
            const uint64_t ramPos = ramPosVector.full();
            const uint32_t cs39Plus16 = cs39 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector13, {argIn64(a0, ramPos), argIn(a1, cs39Plus16), argIn64(a2, ramPos)})) return;
        }
    afterMathfAddVector13:
        {
            const uint32_t vehicle2 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            // type: vehicle2 Vehicle
            const uint64_t padMask = 0xffffull << 40;
            ramPosX2 = as<FinalBossUpdateBossFrame>(call.sp())->ramPosX;
            const uint32_t hierCsPool35 = as<FinalBoss>(finalBossSaved)->cs;
            // type: hierCsPool35 HierCsPool
            as<Vehicle>(vehicle2)->positionWord = ramPosX2;
            ramPosY = as<FinalBossUpdateBossFrame>(call.sp())->ramPosY;
            f[0] = ramPosY;
            as<Vehicle>(vehicle2)->positionWord4 = ramPosY;
            ramPosZ = as<FinalBossUpdateBossFrame>(call.sp())->ramPosZ;
            f[1] = ramPosZ;
            as<Vehicle>(vehicle2)->positionWord8 = ramPosZ;
            as<HierCsPool>(hierCsPool35)->collideMe = 0;
            const uint32_t vehicle3 = as<FinalBoss>(finalBossSaved)->closestPlayer;
            // type: vehicle3 Vehicle
            const uint64_t padDrive = as<Vehicle>(vehicle3)->padDrive;
            padActive = padDrive & padMask;
            call.leave64(v0, padActive);
            call.leave(v1, vehicle3);
            call.leave(a0, hierCsPool35);
            call.leave64(a1, padMask);
        }
        if (padActive != 0)
        {
            as<FinalBoss>(finalBossSaved)->rammed = 0;
        }
    }
collide:
    call.leave(s2, finalBossSaved + 0x9e4);
state8Part3:
    if (call.callGuest(8, kCheckCollision, kAfterCheckCollision, {argIn64(a0, boss.full())})) return;
afterCheckCollision:
    call.leave(a0, sdata->game);
common:
    {
        const uint32_t cs40 = as<FinalBoss>(finalBossSaved)->cs;
        gameHigh = call.reg(a0) + 0x150000u;
        viewCount = element<&TheGame::camera>(gameHigh - 0x3f30).viewCount;
        const uint32_t cs40Plus16 = cs40 + 0x10;
        call.leave(v0, viewCount);
        call.leave(v1, cs40);
        call.leave(a1, gameHigh);
        viewIndex = 0;
        call.leave(s5, cs40Plus16);
    }
    if (static_cast<int64_t>(wide(viewCount)) > 0)
    {
        {
            const uint64_t gameHighSaved = wide(gameHigh);
            const uint32_t hudAt = call.reg(a0) + 0x1abe50u;
            call.leave64(v0, 0x1abe50ull);
            hudRecord = hudAt;
            theGame.setFull(gameHighSaved);
            gameHighSavedSaved = theGame;
        }
        while (true)
        {
    repeat1111c0:
            {
                f[12] = 0x3f800000u;
                const uint64_t hud = hudRecord.full();
                const uint64_t pos11 = call.reg64(s5);
                const uint32_t viewIndexNext = viewIndex + 1;
                call.leave(at, 0x3f800000);
                call.leave64(a0, hud);
                call.leave(a1, 0x200);
                call.leave64(a2, pos11);
                call.leave(a3, 0);
                viewIndex = viewIndexNext;
            }
            if (call.callGuest(8, kAddRadarSignal, kAfterAddRadarSignal)) return;
        afterAddRadarSignal:
            // type: s4 TheGame 0x150000
            {
                const uint32_t viewCount2 = element<&TheGame::camera>(gameHighSavedSaved - 0x3f30).viewCount;
                moreViews = static_cast<int64_t>(viewIndex.full()) < static_cast<int64_t>(wide(viewCount2));
                const uint32_t nextHudAt = hudRecord + 0xa00;
                call.leave(v0, moreViews);
                call.leave(s0, nextHudAt);
            }
            if (wide(moreViews) == 0)
                break;
            if (call.checkpoint(32, kRepeat1111c0)) return;
        }
        bossCs = as<FinalBoss>(finalBossSaved)->cs;
    }
    dying2 = as<FinalBoss>(finalBossSaved)->dying;
    call.leave(v0, dying2);
    bossZ = std::bit_cast<uint32_t>(as<FVector>(bossCs + 0x10)->z);
    if (wide(dying2) == 0)
    {
        call.leave(a1, bossCs + 0x10);
        call.leave(a0, finalBossSaved + 0x700);
        bossZInt = bozo::ps2f::toInt(bossZ);
        f[1] = bossZInt;
        if (call.callGuest(8, kUpdateHelicopterSound, kAfterUpdateHelicopterSound, {argIn(a2, bossZInt), argIn(a3, 1)})) return;
    afterUpdateHelicopterSound:
        cs58 = as<FinalBoss>(finalBossSaved)->cs;
        call.leave(v1, cs58);
        // type: v1 HierCsPool
        bossZ = as<HierCsPool>(cs58)->positionZ;
    }
    call.move(a0, s2);
    call.leave(a2, as<FinalBoss>(finalBossSaved)->shieldHits);
    call.leave(a1, call.reg(v1) + 0x10);
    bossZInt2 = bozo::ps2f::toInt(bossZ);
    f[1] = bossZInt2;
    if (call.callGuest(8, kUpdateBossSound, kAfterUpdateBossSound, {argIn(t0, bossZInt2), argIn(a3, as<FinalBoss>(finalBossSaved)->state)})) return;
afterUpdateBossSound:
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName2, {argIn(a0, sdata->game), argIn(a1, 0x220), argIn(a2, 0)})) return;
afterGetVehicleFromName2:
    {
        const uint64_t vehicle5 = call.reg64(v0);
        f[1] = 0x42c80000u;
        const uint32_t hierCsPool36 = as<Vehicle>(static_cast<uint32_t>(vehicle5))->cs;
        // type: hierCsPool36 HierCsPool
        bossZ = as<HierCsPool>(hierCsPool36)->positionZ;
        call.leave(at, 0x42c80000);
        call.leave(v0, hierCsPool36);
        respawnCar.setFull(vehicle5);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(bossZ, 0x42c80000u));
    call.leave(v0, 3);
    if (bozo::fcond(ctx))
    {
        phase2 = as<FinalBoss>(finalBossSaved)->phase;
        call.leave(v1, phase2);
        call.leave(a0, call.sp() + offsetof(FinalBossUpdateBossFrame, ramPosX));
        if (wide(phase2) == 3ull)
            goto afterDriverSetDrivingMode2;
        {
            f[12] = 0x41000000u;
            f[13] = 0;
            call.leave(at, 0x41000000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx:
        bottomZ = 0xc166b021u; // -14.418f
        f[0] = bottomZ;
        call.move(a0, s0);
        as<Vehicle>(respawnCar)->bottomZ = bottomZ;
        if (call.callGuest(8, kAiInit, kAfterAiInit2)) return;
    afterAiInit2:
        if (call.callGuest(8, kAiSetAggressiveness, kAfterAiSetAggressiveness2, {argIn64(a0, respawnCar.full()), argIn(a1, 0x64)})) return;
    afterAiSetAggressiveness2:
        if (call.callGuest(8, kVehicleEnable, kAfterVehicleEnable2, {argIn64(a0, respawnCar.full()), argIn(a1, 2)})) return;
    afterVehicleEnable2:
        if (call.callGuest(8, kDriverSetDrivingMode, kAfterDriverSetDrivingMode2, {argIn(a0, as<Vehicle>(respawnCar)->driver), argIn(a1, 5)})) return;
    }
afterDriverSetDrivingMode2:
    {
        const uint32_t hierCsPool37 = as<FinalBoss>(finalBossSaved)->cs;
        // type: hierCsPool37 HierCsPool
        const uint32_t light = as<FinalBoss>(finalBossSaved)->light;
        f[14] = as<HierCsPool>(hierCsPool37)->positionZ;
        f[12] = as<HierCsPool>(hierCsPool37)->positionX;
        f[13] = as<HierCsPool>(hierCsPool37)->positionY;
        call.leave(v0, hierCsPool37);
        if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition, {argIn(a0, light)})) return;
    }
afterPlightSetPosition:
    call.leave(v0, call.read<uint32_t>(finalBossSaved + 0x28));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (!c)
        {
            call.write<uint32_t>(finalBossSaved + 0x28, call.reg(v0));
        }
    }
    {
        const uint32_t vehicle4 = as<FinalBoss>(finalBossSaved)->closestPlayer;
        // type: vehicle4 Vehicle
        dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle4)->dead));
        call.leave(v0, vehicle4);
    }
    {
        const bool c = dead == 0;
        call.leave(v1, 0x258);
        if (!c)
        {
            call.leave(v0, 0xb4);
            call.write<uint32_t>(finalBossSaved + 0x28, 0xb4u);
            call.write<uint32_t>(finalBossSaved + 0x2c, 0x258u);
        }
    }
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
