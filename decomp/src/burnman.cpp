// TMB decompilation: burnman. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HierCsPool.h"
#include "records/PedPimp_s_ped.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::PedPimp_s_ped;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/burnman.h"
#include "records/Pedestrian.h"
#include "records/BurnMan.h"
#include "records/AttractorPoints.h"
#include "records/FVector.h"
#include "records/CorpseStrategy.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Pedestrian;
using tmb::decomp::records::BurnMan;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::records::FVector;
using tmb::decomp::records::CorpseStrategy;

// void BurnMan::CheckCollisions(void): does nothing.
TMB_ROUTINE(0x112cb0, "CheckCollisions__7BurnMan", leaf, none)
{
}
TMB_WAITS(0x112cb0);

// void BurnMan::Terminate(void): with a pedestrian (+0x30): its cs (+0x4) hidden (hierSetCsDrawMe(cs, 0)), the fx
// (+0x1c) killed (particleKillFx) and set to -1, the corpse strategy (+0x4) deactivated, the pedestrian freed
// (PedPimp::freePed) and +0x30 cleared; +0x0 and +0x38 cleared either way.
TMB_ROUTINE(0x112dd8, "Terminate__7BurnMan", calls, none)
{
    uint32_t ped;
    uint32_t pedCsAddr;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kKillFx = 0x1e70b0, kDeactivate = 0x153318, kFreePed = 0x1535c8,
        kHidden = 0x112e08, kFxRead = 0x112e0c, kKilled = 0x112e1c, kFxDone = 0x112e24, kDeactivated = 0x112e2c,
        kFreed = 0x112e34, kDone = 0x112e3c
    };
    const RegVar fireFxHandle{call, a0}; // a0, role 5
    const RegVar man{call, s0}; // s0, role 1
    uint32_t burnMan = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        man.setFull(call.reg64(a0));
        burnMan = man;
        const uint32_t self = burnMan;
        ped = as<BurnMan>(self)->ped;
        call.leave(a0, ped);
        if (wide(ped) == 0)
        {
            as<BurnMan>(self)->active = 0;
            from = kDone;
        }
        else
        {
            pedCsAddr = as<PedPimp_s_ped>(ped + 0x4)->word;
            call.leave(a0, pedCsAddr);
            if (wide(pedCsAddr) == 0)
            {
                call.leave(a0, as<BurnMan>(self)->fireFx);
                from = kFxRead;
            }
            else
            {
                if (call.callGuest(8, kSetCsDrawMe, kHidden, {argIn(a1, 0)}))
                    return;
                from = kHidden;
            }
        }
    }
    const uint32_t self = burnMan;
    // type: self BurnMan
    switch (from)
    {
    case kHidden:
        fireFxHandle = as<BurnMan>(self)->fireFx;
        [[fallthrough]];
    case kFxRead:
        if (fireFxHandle.full() != 0)
        {
            if (call.callGuest(8, kKillFx, kKilled))
                return;
        }
        else
            goto deactivate;
        [[fallthrough]];
    case kKilled:
        call.leave(v0, 0xffffffff);
        as<BurnMan>(self)->fireFx = 0xffffffffu;
        [[fallthrough]];
    case kFxDone:
    deactivate:
        if (call.callGuest(8, kDeactivate, kDeactivated, {argIn(a0, self + 0x4)}))
            return;
        [[fallthrough]];
    case kDeactivated:
        if (call.callGuest(8, kFreePed, kFreed, {argIn(a0, as<BurnMan>(self)->ped)}))
            return;
        [[fallthrough]];
    case kFreed:
        as<BurnMan>(self)->ped = 0;
        as<BurnMan>(self)->active = 0;
        [[fallthrough]];
    case kDone:
        as<BurnMan>(self)->fallTime = 0;
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x112dd8, 0x112e08u, 0x112e0cu, 0x112e1cu, 0x112e24u, 0x112e2cu, 0x112e34u, 0x112e3cu);
TMB_WAITS(0x112dd8);
// void BurnMan::Spawn(Vehicle *vehicle): starts a burning pedestrian next to a vehicle. +0 (active) = 1, +0x34 =
// vehicle, +0x40/+0x48 = 0. hdHatTest on the vehicle's cs (+0x2018) position (+0x10) gives the height above ground
// (f21); only under 10.0f: a pedestrian of kind 0xbc8 (PedPimp::allocPedDbId) goes to +0x30 (none: done),
// CorpseStrategy::corpseStrategyInit(this + 4, ped), ped +0x88 = this + 4; with the ped's cs (+4; none: done): drawn
// (hierSetCsDrawMe, +0xd = 1), particleCreateFx(sp+0x10, 0x46, 0, 1.0f, 0.0f) kept at +0x1c, rotation +0x60/+0x64 =
// 0 and heading +0x68 = the vehicle cs's +0x68 (mathfRotMatrixRPH into +0x20). The target +0x20 is the nearest
// attractor point (game + 0x155290, AttractorPoints::attractGetClosestPoint from vehicle + 0x1d0; index at +0x4c,
// points 0x20 bytes each), the heading becomes the direction from the vehicle to it (mathfRotationFromPointToPoint),
// +0x3c = mathfRandf(0.00523599f, 0.0122173f) (the turn rate). The position (+0x10) = the vehicle cs's position plus
// the cs-rotated (mathfMulTransVec) offset (-0.5 * vehicle +0x3b8, 0, 0); hdReparentCsGrid; its z (+0x18) -= the height.
// +0x38 = 0 (the fall time), +0x44 = 0.4f (the run speed), animationSetSpeed(ped + 0x34, 1.5f), animationStart(ped +
// 0x34, 1), AmbientSoundManager::requestScream(game + 0x1b2a50, vehicle kind +0x20a8, position).
// s5 this, s6 the ped's cs, s4 its matrix (+0x20), s2 its position, s3 the target, s1 1 then sp+0x10 (a vector),
// f20 0.0f, f21 the height (f20/f21 saved at sp+0xa0/0xa8).
TMB_ROUTINE(0x112378, "Spawn__7BurnManP7Vehicle", calls, none)
{
    uint32_t yaw;
    uint32_t headingOrOffsetZ;
    uint32_t positionZ;
    uint32_t positionZ2;
    uint32_t speed;
    uint32_t pedCsAddr;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kCorpseStrategyInit = 0x152ec8, kAllocPedDbId = 0x153548, kRequestScream = 0x184318, kAnimationStart = 0x1bde30, kAnimationSetSpeed = 0x1be2e0, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kHierSetCsDrawMe = 0x1d4f28, kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterHdHatTest = 0x1123d4, kAfterAllocPedDbId = 0x1123fc, kCorpseReady = 0x112414, kAfterHierSetCsDrawMe = 0x112430, kAfterParticleCreateFx = 0x11245c, kAfterMathfRotMatrixRPH = 0x11248c, kAfterAttractGetClosestPoint = 0x1124ac, kAfterMathfCopyVector = 0x1124c4, kAfterMathfRotationFromPointToPoint = 0x1124d8, kAfterMathfRandf = 0x1124ec, kOffsetRotated = 0x112524, kAfterMathfAddVector = 0x11253c, kAfterHdReparentCsGrid = 0x112544, kAfterAnimationSetSpeed = 0x112570, kAfterAnimationStart = 0x112580, kAfterRequestScream = 0x1125a0
    };
    const RegVar pedId{call, v0}; // v0, role 3
    const RegVar fireFxHandle{call, v0}; // v0, role 7
    const RegVar closestPoint{call, v0}; // v0, role 10
    const RegVar strategy{call, s0}; // s0, role 1
    const RegVar attractors{call, s0}; // s0, role 2
    const RegVar scratchVector{call, s1}; // s1, role 2
    const RegVar pedPosition{call, s2}; // s2, role 1
    const RegVar targetSlot{call, s3}; // s3, role 1
    const RegVar pedMatrix{call, s4}; // s4, role 1
    const RegVar man{call, s5}; // s5, role 1
    const RegVar pedCs{call, s6}; // s6, role 1
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 1
    uint32_t &turnRateRoll = f[0]; // f0, role 13
    uint32_t &zero = f[20]; // f20
    uint32_t &height = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterAllocPedDbId:
        goto afterAllocPedDbId;
    case kCorpseReady:
        goto corpseReady;
    case kAfterHierSetCsDrawMe:
        goto afterHierSetCsDrawMe;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterAttractGetClosestPoint:
        goto afterAttractGetClosestPoint;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfRotationFromPointToPoint:
        goto afterMathfRotationFromPointToPoint;
    case kAfterMathfRandf:
        goto afterMathfRandf;
    case kOffsetRotated:
        goto offsetRotated;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterAnimationSetSpeed:
        goto afterAnimationSetSpeed;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kAfterRequestScream:
        goto afterRequestScream;
    default:
        return;
    }
    call.open64(0xb0, {{s5, 0x70}, {s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        const uint64_t vehicle7 = call.reg64(a1);
        const uint64_t normal = call.reg64(sp);
        const uint64_t burnManArg = call.reg64(a0);
        as<BurnManSpawnFrame>(call.sp())->savedF21 = f[21];
        as<BurnManSpawnFrame>(call.sp())->savedF20 = f[20];
        fieldAt<&BurnMan::fields>(static_cast<uint32_t>(burnManArg) + 0x48) = 0;
        const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle7))->cs;
        fieldAt<&BurnMan::active>(static_cast<uint32_t>(burnManArg)) = 1u;
        fieldAt<&BurnMan::tipSpeed>(static_cast<uint32_t>(burnManArg) + 0x40) = 0;
        const uint32_t point = cs + 0x10;
        fieldAt<&BurnMan::vehicle>(static_cast<uint32_t>(burnManArg) + 0x34) = static_cast<uint32_t>(vehicle7);
        call.leave64(v0, vehicle7);
        call.leave(a0, point);
        call.leave64(a1, normal);
        call.leave(a2, 0);
        call.leave(s1, 1);
        man.setFull(burnManArg);
        self = man;
    }
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    height = hatHeight;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(height, 0x41200000u));
    call.leave64(ra, as<BurnManSpawnFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto tooHigh;
    if (call.callGuest(8, kAllocPedDbId, kAfterAllocPedDbId, {argIn(a0, 0xbc8)})) return;
afterAllocPedDbId:
    fieldAt<&BurnMan::ped>(self + 0x30) = pedId;
    if (pedId.full() != 0)
    {
        strategy = self + 4;
        if (call.callGuest(8, kCorpseStrategyInit, kCorpseReady, {argIn64(a1, pedId.full()), argIn64(a0, strategy.full())})) return;
    corpseReady:
        {
            const uint32_t ped = fieldAt<&BurnMan::ped>(self + 0x30);
            pedCsAddr = as<PedPimp_s_ped>(ped + 0x4)->word;
            as<PedPimp_s_ped>(ped + 0x88)->word = strategy;
            call.leave(v0, ped);
            pedCs = pedCsAddr;
            wordSaved = pedCs;
        }
        if (wide(pedCsAddr) == 0)
            goto afterRequestScream;
        if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe, {argIn64(a0, pedCs.full()), argIn(a1, 1)})) return;
    afterHierSetCsDrawMe:
        {
            zero = 0;
            as<HierCsPool>(wordSaved)->collideMe = call.reg(s1);
            const uint32_t offsetAt = call.sp() + offsetof(BurnManSpawnFrame, offsetX);
            f[12] = 0x3f800000u;
            f[13] = 0u;
            const uint32_t wordSavedPlus32 = wordSaved + 0x20;
            call.leave(at, 0x3f800000);
            call.leave(a0, offsetAt);
            call.leave(a1, 0x46);
            call.leave(a2, 0);
            scratchVector = offsetAt;
            pedMatrix = wordSavedPlus32;
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
    afterParticleCreateFx:
        {
            const uint32_t targetAt = self + 0x20;
            const uint32_t vehicle = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint64_t angles2 = pedMatrix.full();
            as<HierCsPool>(wordSaved)->pitch = zero;
            const uint32_t angles3 = wordSaved + 0x60;
            const uint32_t cs2 = as<Vehicle>(vehicle)->cs;
            const uint32_t wordSavedPlus16 = wordSaved + 0x10;
            as<HierCsPool>(wordSaved)->roll = zero;
            fieldAt<&BurnMan::fireFx>(self + 0x1c) = fireFxHandle;
            yaw = as<HierCsPool>(cs2)->yaw;
            f[0] = yaw;
            as<HierCsPool>(wordSaved)->yaw = yaw;
            call.leave(v1, vehicle);
            call.leave64(a0, angles2);
            call.leave(a1, angles3);
            call.leave(a2, cs2);
            pedPosition = wordSavedPlus16;
            targetSlot = targetAt;
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
    afterMathfRotMatrixRPH:
        {
            const uint32_t game = sdata->game;
            const uint32_t vehicle2 = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint32_t attractPointsAt = game + 0x155290u;
            const uint32_t point2 = vehicle2 + 0x1d0;
            call.leave64(v0, 0x155290ull);
            call.leave(a0, attractPointsAt);
            call.leave(a1, point2);
            attractors = attractPointsAt;
        }
        if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint)) return;
    afterAttractGetClosestPoint:
        {
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractors);
            const uint32_t pointOffset = closestPoint << 5;
            fieldAt<&BurnMan::attractPoint>(self + 0x4c) = closestPoint;
            const uint64_t destination = targetSlot.full();
            const uint32_t source = attractPoints + pointOffset;
            call.leave(v1, attractPoints);
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a0, destination), argIn(a1, source)})) return;
        }
    afterMathfCopyVector:
        {
            const uint32_t vehicle3 = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint64_t targetArg = targetSlot.full();
            const uint64_t angles = scratchVector.full();
            const uint32_t from = vehicle3 + 0x1d0;
            if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint, {argIn64(a0, angles), argIn(a1, from), argIn64(a2, targetArg)})) return;
        }
    afterMathfRotationFromPointToPoint:
        headingOrOffsetZ = as<BurnManSpawnFrame>(call.sp())->headingOrOffsetZ;
        f[0] = headingOrOffsetZ;
        f[12] = 0x3bab92a7u; // 0.00523599f
        f[13] = 0x3c482b17u; // 0.0122173f
        as<HierCsPool>(wordSaved)->yaw = headingOrOffsetZ;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf)) return;
    afterMathfRandf:
        {
            fieldAt<&BurnMan::turnRate>(self + 0x3c) = turnRateRoll;
            const uint64_t matrix = pedMatrix.full();
            const uint32_t vehicle4 = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint64_t vector = scratchVector.full();
            f[1] = 0x3f000000u;
            const uint64_t out = pedPosition.full();
            {
                const uint32_t bodyWidth = as<Vehicle>(vehicle4)->bodyWidth;
                as<BurnManSpawnFrame>(call.sp())->offsetY = zero;
                const uint32_t negBodyWidth = bodyWidth ^ 0x80000000;
                as<BurnManSpawnFrame>(call.sp())->headingOrOffsetZ = zero;
                const uint32_t halfLength = bozo::fmul(ctx, negBodyWidth, 0x3f000000u);
                as<BurnManSpawnFrame>(call.sp())->offsetX = halfLength;
                f[0] = halfLength;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, vehicle4);
            if (call.callGuest(8, kMathfMulTransVec, kOffsetRotated, {argIn64(a0, matrix), argIn64(a1, vector), argIn64(a2, out)})) return;
        }
    offsetRotated:
        {
            const uint32_t vehicle5 = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint64_t movedPosOut = pedPosition.full();
            const uint64_t lhs = pedPosition.full();
            const uint32_t cs3 = as<Vehicle>(vehicle5)->cs;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            call.leave(v0, vehicle5);
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, movedPosOut), argIn64(a1, lhs), argIn(a2, cs3Plus16)})) return;
        }
    afterMathfAddVector:
        if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn64(a0, pedCs.full())})) return;
    afterHdReparentCsGrid:
        {
            positionZ = as<HierCsPool>(wordSaved)->positionZ;
            const uint32_t ped2 = fieldAt<&BurnMan::ped>(self + 0x30);
            positionZ2 = bozo::fsub(ctx, positionZ, height);
            f[0] = positionZ2;
            speed = 0x3ecccccdu; // 0.4f
            f[1] = speed;
            f[12] = 0x3fc00000u;
            const uint32_t handle = ped2 + 0x34;
            as<HierCsPool>(wordSaved)->positionZ = positionZ2;
            fieldAt<&BurnMan::fallTime>(self + 0x38) = zero;
            fieldAt<&BurnMan::speed>(self + 0x44) = speed;
            call.leave(at, 0x3fc00000);
            if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed, {argIn(a0, handle)})) return;
        }
    afterAnimationSetSpeed:
        {
            const uint32_t ped3 = fieldAt<&BurnMan::ped>(self + 0x30);
            const uint32_t handle2 = ped3 + 0x34;
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn(a0, handle2), argIn(a1, 1)})) return;
        }
    afterAnimationStart:
        {
            const uint32_t vehicle6 = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint32_t game2 = sdata->game;
            const uint32_t vehicleKind = as<Vehicle>(vehicle6)->vehicleKind;
            const uint64_t where = pedPosition.full();
            const uint32_t soundManager = game2 + 0x1b2a50u;
            call.leave(v0, vehicle6);
            call.leave(v1, game2);
            if (call.callGuest(8, kRequestScream, kAfterRequestScream, {argIn(a0, soundManager), argIn(a1, vehicleKind), argIn64(a2, where)})) return;
        }
    }
afterRequestScream:
    call.leave64(ra, as<BurnManSpawnFrame>(call.sp())->savedRa);
tooHigh:
    call.leave64(s6, as<BurnManSpawnFrame>(call.sp())->savedS6);
    call.leave64(s5, as<BurnManSpawnFrame>(call.sp())->savedS5);
    call.leave64(s4, as<BurnManSpawnFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BurnManSpawnFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BurnManSpawnFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BurnManSpawnFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BurnManSpawnFrame>(call.sp())->savedS0);
    f[21] = as<BurnManSpawnFrame>(call.sp())->savedF21;
    f[20] = as<BurnManSpawnFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x112378, 0x1123d4u, 0x1123fcu, 0x112414u, 0x112430u, 0x11245cu, 0x11248cu, 0x1124acu, 0x1124c4u, 0x1124d8u, 0x1124ecu, 0x112524u, 0x11253cu, 0x112544u, 0x112570u, 0x112580u, 0x1125a0u);
TMB_WAITS(0x112378);

// void BurnMan::SpawnLoc(Vehicle *vehicle, fvector *position): as Spawn, at a given position with no ground test:
// +0 = 1, +0x34 = vehicle, +0x40/+0x48 = 0; ped of kind 0xbc8 (PedPimp::allocPedDbId) at +0x30, CorpseStrategy::corpseStrategyInit
// (this + 4, ped), ped +0x88 = this + 4; the ped's cs (+4) drawn (+0xd = 1), particleCreateFx(sp, 0x46, 0, 1.0f, 0.0f)
// kept at +0x1c, rotation +0x60..+0x68 = 0 (mathfRotMatrixRPH into +0x20); target +0x20 = the attractor point nearest
// position (game + 0x155290, index at +0x4c), heading +0x68 = the direction from position to it, +0x3c =
// mathfRandf(0.00523599f, 0.0122173f), cs position (+0x10) = *position, hdReparentCsGrid, +0x38 = 0, +0x44 = 0.4f,
// animationSetSpeed(ped + 0x34, 1.5f), animationStart(ped + 0x34, 1). s2 this, s4 position, s3 the cs, s1 1 then the
// target, f20 0.0f (saved at sp+0x70).
TMB_ROUTINE(0x1125d0, "SpawnLoc__7BurnManP7VehicleP8_fvector", calls, none)
{
    uint32_t directionHeading;
    uint32_t speed;
    uint32_t cs;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kCorpseStrategyInit = 0x152ec8, kAllocPedDbId = 0x153548, kAnimationStart = 0x1bde30, kAnimationSetSpeed = 0x1be2e0, kHdReparentCsGrid = 0x1c89e8, kHierSetCsDrawMe = 0x1d4f28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterAllocPedDbId = 0x112614, kCorpseReady = 0x11262c, kAfterHierSetCsDrawMe = 0x112648, kAfterParticleCreateFx = 0x11266c, kAfterMathfRotMatrixRPH = 0x11268c, kAfterAttractGetClosestPoint = 0x1126a8, kTargetCopied = 0x1126c0, kAfterMathfRotationFromPointToPoint = 0x1126d0, kAfterMathfRandf = 0x1126e4, kPositionCopied = 0x1126f4, kAfterHdReparentCsGrid = 0x1126fc, kAfterAnimationSetSpeed = 0x11271c, kAfterAnimationStart = 0x11272c
    };
    const RegVar pedId{call, v0}; // v0, role 1
    const RegVar fireFxHandle{call, v0}; // v0, role 5
    const RegVar closestPoint{call, v0}; // v0, role 8
    const RegVar ownerVehicle{call, a1}; // a1, role 0
    const RegVar pedStrategy{call, s0}; // s0, role 1
    const RegVar attractors{call, s0}; // s0, role 2
    const RegVar target{call, s1}; // s1, role 2
    const RegVar thisMan{call, s2}; // s2, role 1
    const RegVar pedCs{call, s3}; // s3, role 1
    const RegVar spawnPosition{call, s4}; // s4, role 1
    uint32_t attractorPoints = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t burnManSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t csSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &turnRateRoll = f[0]; // f0, role 10
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAllocPedDbId:
        goto afterAllocPedDbId;
    case kCorpseReady:
        goto corpseReady;
    case kAfterHierSetCsDrawMe:
        goto afterHierSetCsDrawMe;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterAttractGetClosestPoint:
        goto afterAttractGetClosestPoint;
    case kTargetCopied:
        goto targetCopied;
    case kAfterMathfRotationFromPointToPoint:
        goto afterMathfRotationFromPointToPoint;
    case kAfterMathfRandf:
        goto afterMathfRandf;
    case kPositionCopied:
        goto positionCopied;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterAnimationSetSpeed:
        goto afterAnimationSetSpeed;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x30}, {s1, 0x20}, {s4, 0x50}, {ra, 0x60}, {s3, 0x40}, {s0, 0x10}});
    {
        const uint64_t burnMan = call.reg64(a0);
        const uint64_t position = call.reg64(a2);
        as<BurnManSpawnLocFrame>(call.sp())->savedF20 = f[20];
        as<BurnMan>(static_cast<uint32_t>(burnMan))->fields = 0;
        as<BurnMan>(static_cast<uint32_t>(burnMan))->active = 1u;
        as<BurnMan>(static_cast<uint32_t>(burnMan))->tipSpeed = 0;
        as<BurnMan>(static_cast<uint32_t>(burnMan))->vehicle = ownerVehicle;
        call.leave(a0, 0xbc8);
        call.leave(s1, 1);
        thisMan.setFull(burnMan);
        burnManSaved = thisMan;
        spawnPosition.setFull(position);
    }
    if (call.callGuest(8, kAllocPedDbId, kAfterAllocPedDbId)) return;
afterAllocPedDbId:
    as<BurnMan>(burnManSaved)->ped = pedId;
    if (pedId.full() != 0)
    {
        pedStrategy = burnManSaved + 4;
        attractorPoints = pedStrategy;
        if (call.callGuest(8, kCorpseStrategyInit, kCorpseReady, {argIn64(a1, pedId.full()), argIn64(a0, pedStrategy.full())})) return;
    corpseReady:
        {
            const uint32_t pedestrian = as<BurnMan>(burnManSaved)->ped;
            // type: pedestrian Pedestrian
            cs = as<Pedestrian>(pedestrian)->cs;
            as<Pedestrian>(pedestrian)->strategy = attractorPoints;
            call.leave(v0, pedestrian);
            pedCs = cs;
            csSaved = pedCs;
        }
        if (wide(cs) == 0)
            goto afterAnimationStart;
        if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe, {argIn64(a0, pedCs.full()), argIn(a1, 1)})) return;
    afterHierSetCsDrawMe:
        {
            zero = 0;
            as<HierCsPool>(csSaved)->collideMe = call.reg(s1);
            const uint64_t fxPosition = call.reg64(sp);
            f[12] = 0x3f800000u;
            f[13] = 0u;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn64(a0, fxPosition), argIn(a1, 0x46), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx:
        target = burnManSaved + 0x20;
        as<HierCsPool>(csSaved)->pitch = zero;
        call.leave(a0, csSaved + 0x20);
        as<HierCsPool>(csSaved)->roll = zero;
        call.leave(a1, csSaved + 0x60);
        as<HierCsPool>(csSaved)->yaw = zero;
        as<BurnMan>(burnManSaved)->fireFx = fireFxHandle;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
    afterMathfRotMatrixRPH:
        {
            const uint32_t game = sdata->game;
            const uint64_t point = spawnPosition.full();
            const uint32_t attractPoints = game + 0x155290u;
            call.leave64(v0, 0x155290ull);
            call.leave(a0, attractPoints);
            call.leave64(a1, point);
            attractors = attractPoints;
            attractorPoints = attractors;
        }
        if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint)) return;
    afterAttractGetClosestPoint:
        {
            const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
            const uint32_t pointOffset = closestPoint << 5;
            as<BurnMan>(burnManSaved)->attractPoint = closestPoint;
            const uint64_t destination = target.full();
            const uint32_t source = points + pointOffset;
            call.leave(v1, points);
            if (call.callGuest(8, kMathfCopyVector, kTargetCopied, {argIn64(a0, destination), argIn(a1, source)})) return;
        }
    targetCopied:
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint, {argIn64(a2, target.full()), argIn64(a0, call.reg64(sp)), argIn64(a1, spawnPosition.full())})) return;
    afterMathfRotationFromPointToPoint:
        directionHeading = as<BurnManSpawnLocFrame>(call.sp())->directionHeading;
        f[0] = directionHeading;
        f[12] = 0x3bab92a7u; // 0.00523599f
        f[13] = 0x3c482b17u; // 0.0122173f
        as<HierCsPool>(csSaved)->yaw = directionHeading;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf)) return;
    afterMathfRandf:
        as<BurnMan>(burnManSaved)->turnRate = turnRateRoll;
        if (call.callGuest(8, kMathfCopyVector, kPositionCopied, {argIn64(a1, spawnPosition.full()), argIn(a0, csSaved + 0x10)})) return;
    positionCopied:
        if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn64(a0, pedCs.full())})) return;
    afterHdReparentCsGrid:
        {
            const uint32_t ped = as<BurnMan>(burnManSaved)->ped;
            speed = 0x3ecccccdu; // 0.4f
            f[0] = speed;
            as<BurnMan>(burnManSaved)->fallTime = zero;
            const uint32_t handle = ped + 0x34;
            f[12] = 0x3fc00000u;
            as<BurnMan>(burnManSaved)->speed = speed;
            call.leave(at, 0x3fc00000);
            if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed, {argIn(a0, handle)})) return;
        }
    afterAnimationSetSpeed:
        {
            const uint32_t ped2 = as<BurnMan>(burnManSaved)->ped;
            const uint32_t handle2 = ped2 + 0x34;
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn(a0, handle2), argIn(a1, 1)})) return;
        }
    }
afterAnimationStart:
    call.leave64(ra, as<BurnManSpawnLocFrame>(call.sp())->savedRa);
    call.leave64(s4, as<BurnManSpawnLocFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BurnManSpawnLocFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BurnManSpawnLocFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BurnManSpawnLocFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BurnManSpawnLocFrame>(call.sp())->savedS0);
    f[20] = as<BurnManSpawnLocFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1125d0, 0x112614u, 0x11262cu, 0x112648u, 0x11266cu, 0x11268cu, 0x1126a8u, 0x1126c0u, 0x1126d0u, 0x1126e4u, 0x1126f4u, 0x1126fcu, 0x11271cu, 0x11272cu);
TMB_WAITS(0x1125d0);

// void BurnMan::Update(void): the fields counter +0x48 += timerGetFieldsLastFrame(); past 1200 the man is done (+0 =
// 0). With a ped (+0x30): with a corpse (+4's +8) it rests (CorpseStrategy::Corpse::corpseIsResting: +0 = 0) or updates
// (CorpseStrategy::corpseUpdate(this + 4)); otherwise Move(this); then AmbientSoundManager::updateScream(game + 0x1b2a50,
// vehicle (+0x34) kind +0x20a8, the ped cs position). Without a ped: under 30 fields Spawn(this, vehicle) when +0x34
// is set, else +0 = 0. When +0 ends 0, tail jump Terminate(this). s0 this, s1 this + 4 (the strategy).
TMB_ROUTINE(0x112750, "Update__7BurnMan", calls, none)
{
    uint32_t fieldCountF;
    uint32_t ped;
    uint32_t vehicle2;
    uint32_t below1200;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSpawn = 0x112378, kMove = 0x112870, kTerminate = 0x112dd8, kCorpseIsResting = 0x152c28, kCorpseUpdate = 0x1532b8, kUpdateScream = 0x1840f8, kTimerGetFieldsLastFrame = 0x1f6a50, kCounted = 0x112768, kRestChecked = 0x11279c, kCorpseUpdated = 0x1127b4, kMoved = 0x1127c4, kScreamUpdated = 0x1127ec, kSpawned = 0x112830
    };
    const RegVar fieldsLastFrame{call, v0}; // v0, role 1
    const RegVar isResting{call, v0}; // v0, role 4
    const RegVar corpseAt{call, a0}; // a0, role 2
    const RegVar burnMan{call, s0}; // s0, role 1
    const RegVar strategy{call, s1}; // s1, role 1
    uint32_t corpseStrategy = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fieldCount = f[1]; // f1
    switch (call.from)
    {
    case 0:
        break;
    case kCounted:
        goto counted;
    case kRestChecked:
        goto restChecked;
    case kCorpseUpdated:
        goto corpseUpdated;
    case kMoved:
        goto moved;
    case kScreamUpdated:
        goto screamUpdated;
    case kSpawned:
        goto spawned;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}});
    burnMan.setFull(call.reg64(a0));
    self = burnMan;
    as<BurnManUpdateFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kCounted)) return;
counted:
    {
        const uint32_t fields = fieldAt<&BurnMan::fields>(self + 0x48);
        const uint32_t fieldsTotal = fields + fieldsLastFrame;
        below1200 = static_cast<int64_t>(wide(fieldsTotal)) < 1200;
        fieldAt<&BurnMan::fields>(self + 0x48) = fieldsTotal;
        call.leave(v0, below1200);
        call.leave(v1, fieldsTotal);
    }
    if (wide(below1200) == 0)
        goto expired;
    ped = fieldAt<&BurnMan::ped>(self + 0x30);
    call.leave(v0, ped);
    strategy = self + 4;
    corpseStrategy = strategy;
    if (wide(ped) == 0)
        goto noPed;
    corpseAt = fieldAt<&CorpseStrategy::corpse>(corpseStrategy + 0x8);
    if (corpseAt.full() != 0)
    {
         if (call.callGuest(8, kCorpseIsResting, kRestChecked)) return;
    restChecked:
        if (isResting.full() != 0)
        {
            fieldAt<&BurnMan::active>(self) = 0;
            goto moved;
        }
        if (call.callGuest(8, kCorpseUpdate, kCorpseUpdated, {argIn64(a0, strategy.full())})) return;
    corpseUpdated:
        call.leave(v1, fieldAt<&BurnMan::ped>(self + 0x30));
        goto scream;
    }
    if (call.callGuest(8, kMove, kMoved, {argIn64(a0, burnMan.full())})) return;
moved:
    call.leave(v1, fieldAt<&BurnMan::ped>(self + 0x30));
scream:
    {
        const uint32_t vehicle = fieldAt<&BurnMan::vehicle>(self + 0x34);
        const uint32_t manCsAddr = as<PedPimp_s_ped>(call.reg(v1) + 0x4)->word;
        const uint32_t game = sdata->game;
        const uint32_t vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        const uint32_t where = manCsAddr + 0x10;
        const uint32_t soundManager = game + 0x1b2a50u;
        call.leave(v0, game);
        if (call.callGuest(8, kUpdateScream, kScreamUpdated, {argIn(a0, soundManager), argIn(a1, vehicleKind), argIn(a2, where), argIn(a3, vehicle)})) return;
    }
screamUpdated:
    call.leave(v0, fieldAt<&BurnMan::active>(self));
    goto checkDone;
noPed:
    fieldCount = call.reg(v1);
    fieldCountF = bozo::ps2f::fromInt(fieldCount);
    fieldCount = fieldCountF;
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(fieldCountF, 0x41f00000u));
    if (!bozo::fcond(ctx))
    {
        as<BurnMan>(self)->active = 0;
        goto checkActive;
    }
    vehicle2 = as<BurnMan>(self)->vehicle;
    call.leave(a1, vehicle2);
    if (wide(vehicle2) == 0)
    {
        call.leave(v0, as<BurnMan>(self)->active);
        goto checkDone;
    }
    if (call.callGuest(8, kSpawn, kSpawned, {argIn64(a0, burnMan.full())})) return;
spawned:
    call.leave(v0, as<BurnMan>(self)->active);
    goto checkDone;
expired:
    as<BurnMan>(self)->active = 0;
checkActive:
    call.leave(v0, as<BurnMan>(self)->active);
checkDone:
    call.leave64(ra, as<BurnManUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
    {
        call.move(a0, s0);
        call.leave64(s1, as<BurnManUpdateFrame>(call.sp())->savedS1);
        call.leave64(s0, as<BurnManUpdateFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x30);
        call.jumpGuest(kTerminate);
        return;
    }
    call.leave64(s1, as<BurnManUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BurnManUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x112750, 0x112768u, 0x11279cu, 0x1127b4u, 0x1127c4u, 0x1127ecu, 0x112830u);
TMB_WAITS(0x112750);

// void BurnMan::Move(void): moves the running man (ped +0x30, its cs +4; none: nothing). hdHatTest from 5.0f above
// the cs position (+0x10) gives the ground: within 2.0f the man stands on it (z = test point z - height); otherwise
// he falls: +0x38 (fall time) += timerGetFieldsLastFrame and z += the drop over this step computed from three more
// frame counts (-16.1f * t * t / 3600 style, with 0.0f velocity terms, as the original). From field 601 (+0x48 > 600)
// the speed +0x44 eases toward 0 (smoothEasyIn(speed, 0, 0.02f, 0.001f)): under 0.15f it becomes 0, he tips over
// (UpdateTippingOver(this, ground normal sp+0x10)) and, when the tip animation (+0x4c) is not running, the run
// animation (+0x34) pauses and the tip one starts at speed 1.0f; otherwise the run animation speed = 5.0f * speed.
// Then the position += the speed times the cs forward vector (+0x30) (mathfScaleVector, mathfAddVector),
// hdReparentCsGrid, UpdateHeading(this), CheckCollisions(this). s2 this, s3 the cs, s5 its position, s4 sp+0x10, f20
// 5.0f then the height above ground (saved at sp+0x90), f12 the speed.
TMB_ROUTINE(0x112870, "Move__7BurnMan", calls, none)
{
    uint32_t savedF0;
    uint32_t savedF02;
    uint32_t heightAbove;
    uint32_t savedF03;
    uint32_t positionZ2;
    uint32_t speed;
    uint32_t c0_15;
    uint32_t thirdFieldsF;
    uint32_t fieldsLastF2;
    uint32_t cminus16_1;
    uint32_t fallTime2;
    uint32_t below601;
    uint32_t manCsAddr;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateHeading = 0x112ad8, kCheckCollisions = 0x112cb0, kUpdateTippingOver = 0x112cb8, kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAnimationIsRunning = 0x1be660, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterMathfCopyVector = 0x1128bc, kAfterHdHatTest = 0x1128dc, kFallCounted = 0x112914, kFrames1 = 0x112930, kFrames2 = 0x112938, kFrames3 = 0x112940, kSlowed = 0x1129ec, kTipped = 0x112a14, kTipChecked = 0x112a20, kRunPaused = 0x112a34, kTipStarted = 0x112a44, kTipSpeedSet = 0x112a58, kRunSpeedSet = 0x112a78, kStepScaled = 0x112a88, kStepped = 0x112a98, kReparented = 0x112aa0, kHeadingUpdated = 0x112aa8, kDone = 0x112ab0
    };
    const RegVar fieldsLastFrame{call, v0}; // v0, role 4,5,6,7
    const RegVar tipRunning{call, v0}; // v0, role 11
    const RegVar thirdFields{call, s0}; // s0, role 1
    const RegVar secondFields{call, s1}; // s1, role 1
    const RegVar burnMan{call, s2}; // s2, role 1
    const RegVar manCs{call, s3}; // s3, role 1
    uint32_t thirdFieldCount = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t secondFieldCount = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 3
    uint32_t &easedSpeed = f[0]; // f0, role 13
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kFallCounted:
        goto fallCounted;
    case kFrames1:
        goto frames1;
    case kFrames2:
        goto frames2;
    case kFrames3:
        goto frames3;
    case kSlowed:
        goto slowed;
    case kTipped:
        goto tipped;
    case kTipChecked:
        goto tipChecked;
    case kRunPaused:
        goto runPaused;
    case kTipStarted:
        goto tipStarted;
    case kTipSpeedSet:
        goto tipSpeedSet;
    case kRunSpeedSet:
        goto runSpeedSet;
    case kStepScaled:
        goto stepScaled;
    case kStepped:
        goto stepped;
    case kReparented:
        goto reparented;
    case kHeadingUpdated:
        goto headingUpdated;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xa0, {{s2, 0x40}, {ra, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}});
    {
        const uint64_t burnManArg = call.reg64(a0);
        as<BurnManMoveFrame>(call.sp())->savedF20 = f[20];
        const uint32_t ped = fieldAt<&BurnMan::ped>(static_cast<uint32_t>(burnManArg) + 0x30);
        manCsAddr = as<PedPimp_s_ped>(ped + 0x4)->word;
        const uint32_t wordPlus16 = manCsAddr + 0x10;
        call.leave(v0, ped);
        burnMan.setFull(burnManArg);
        self = burnMan;
        manCs = manCsAddr;
        wordSaved = manCs;
        call.leave(s5, wordPlus16);
    }
    if (wide(manCsAddr) == 0)
        goto done;
    {
        const uint64_t destination = call.reg64(sp);
        f[20] = 0x40a00000u;
        const uint64_t source = call.reg64(s5);
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a0, destination), argIn64(a1, source)})) return;
    }
afterMathfCopyVector:
    savedF0 = as<BurnManMoveFrame>(call.sp())->savedF0;
    call.leave(s4, call.sp() + offsetof(BurnManMoveFrame, groundNormal));
    call.move(a0, sp);
    call.move(a1, s4);
    savedF02 = bozo::fadd(ctx, savedF0, f[20]);
    f[0] = savedF02;
    call.leave(a2, 0);
    as<BurnManMoveFrame>(call.sp())->savedF0 = savedF02;
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    f[1] = hatHeight;
    heightAbove = bozo::fsub(ctx, f[1], f[20]);
    f[20] = heightAbove;
    call.leave(at, 0x40000000); // 2.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(heightAbove, 0x40000000u));
    savedF03 = as<BurnManMoveFrame>(call.sp())->savedF0;
    f[0] = savedF03;
    if (bozo::fcond(ctx))
    {
        positionZ2 = bozo::fsub(ctx, savedF03, f[1]);
        f[0] = positionZ2;
        as<HierCsPool>(wordSaved)->positionZ = positionZ2;
    }
    else
    {
         if (call.callGuest(8, kTimerGetFieldsLastFrame, kFallCounted)) return;
    fallCounted:
        {
            const uint32_t fieldsLastInt = fieldsLastFrame;
            const uint32_t fieldsLastF = bozo::ps2f::fromInt(fieldsLastInt);
            const uint32_t fallTime = as<BurnMan>(self)->fallTime;
            const uint32_t newFallTime = bozo::fadd(ctx, fallTime, fieldsLastF);
            as<BurnMan>(self)->fallTime = newFallTime;
            f[0] = newFallTime;
            f[1] = fieldsLastF;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames1)) return;
    frames1:
        secondFields.setFull(fieldsLastFrame.full());
        secondFieldCount = secondFields;
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames2)) return;
    frames2:
        thirdFields.setFull(fieldsLastFrame.full());
        thirdFieldCount = thirdFields;
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames3)) return;
    frames3:
        {
            const uint32_t thirdFieldsInt = thirdFieldCount;
            thirdFieldsF = bozo::ps2f::fromInt(thirdFieldsInt);
            fallTime2 = as<BurnMan>(self)->fallTime;
            const uint32_t fieldsLastInt2 = fieldsLastFrame;
            fieldsLastF2 = bozo::ps2f::fromInt(fieldsLastInt2);
            cminus16_1 = 0xc180cccdu; // -16.1f
            const uint32_t fallTimeDoubled = bozo::fadd(ctx, fallTime2, fallTime2);
            f[0] = fallTimeDoubled;
            f[6] = cminus16_1;
        }
        call.leave(at, 0x45610000); // 3600.0f
        {
            const uint32_t fallTime3 = bozo::fadd(ctx, fallTime2, thirdFieldsF);
            const uint32_t positionZ = as<HierCsPool>(wordSaved)->positionZ;
            const uint32_t fallTime4 = bozo::fadd(ctx, fallTime2, fieldsLastF2);
            const uint32_t fallAccel = bozo::fmul(ctx, f[0], cminus16_1);
            const uint32_t fallTime3Doubled = bozo::fadd(ctx, fallTime3, fallTime3);
            const uint32_t fallTime4Doubled = bozo::fadd(ctx, fallTime4, fallTime4);
            const uint32_t dropTerm = bozo::fmul(ctx, fallAccel, f[0]);
            const uint32_t fallAccel2 = bozo::fmul(ctx, fallTime3Doubled, cminus16_1);
            const uint32_t secondFieldsInt = secondFieldCount;
            const uint32_t secondFieldsF = bozo::ps2f::fromInt(secondFieldsInt);
            const uint32_t drop1 = bozo::fdiv(ctx, dropTerm, 0x45610000u);
            const uint32_t dropTerm2 = bozo::fmul(ctx, fallAccel2, fallTime4Doubled);
            const uint32_t fallTimeSecond = bozo::fadd(ctx, fallTime2, secondFieldsF);
            const uint32_t drop2 = bozo::fdiv(ctx, dropTerm2, 0x45610000u);
            const uint32_t velTerm2 = bozo::fmul(ctx, fallTimeSecond, 0u);
            const uint32_t velTerm1 = bozo::fmul(ctx, fallTime2, 0u);
            const uint32_t height1 = bozo::fadd(ctx, velTerm1, drop1);
            const uint32_t height2 = bozo::fadd(ctx, velTerm2, drop2);
            const uint32_t dropStep = bozo::fsub(ctx, height2, height1);
            const uint32_t newZ = bozo::fadd(ctx, positionZ, dropStep);
            as<HierCsPool>(wordSaved)->positionZ = newZ;
            f[0] = dropStep;
            f[1] = drop2;
            f[2] = height1;
            f[3] = 0u;
            f[4] = drop1;
            f[5] = newZ;
            f[7] = 0x45610000u;
        }
    }
    {
        const uint32_t fields = fieldAt<&BurnMan::fields>(self + 0x48);
        below601 = static_cast<int64_t>(wide(fields)) < 601;
        f[12] = fieldAt<&BurnMan::speed>(self + 0x44);
        call.leave(v0, below601);
    }
    if (wide(below601) == 0)
    {
        f[20] = 0;
        f[14] = 0x3ca3d70au; // 0.02f
        f[15] = 0x3a83126fu; // 0.001f
        f[13] = 0u;
        if (call.callGuest(8, kSmoothEasyIn, kSlowed)) return;
    slowed:
        speed = easedSpeed;
        f[1] = speed;
        c0_15 = 0x3e19999au; // 0.15f
        f[0] = c0_15;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed, c0_15));
        as<BurnMan>(self)->speed = speed;
        if (bozo::fcond(ctx))
        {
            as<BurnMan>(self)->speed = f[20];
            if (call.callGuest(8, kUpdateTippingOver, kTipped, {argIn64(a1, call.reg64(s4)), argIn64(a0, burnMan.full())})) return;
        tipped:
            {
                const uint32_t ped2 = as<BurnMan>(self)->ped;
                const uint32_t animHandle = ped2 + 0x4c;
                if (call.callGuest(8, kAnimationIsRunning, kTipChecked, {argIn(a0, animHandle)})) return;
            }
        tipChecked:
            if (tipRunning.full() != 0)
            {
                f[12] = as<BurnMan>(self)->speed;
                goto step;
            }
            {
                const uint32_t ped3 = as<BurnMan>(self)->ped;
                const uint32_t handle = ped3 + 0x34;
                if (call.callGuest(8, kAnimationPause, kRunPaused, {argIn(a0, handle)})) return;
            }
        runPaused:
            {
                const uint32_t ped4 = as<BurnMan>(self)->ped;
                const uint32_t handle2 = ped4 + 0x4c;
                if (call.callGuest(8, kAnimationStart, kTipStarted, {argIn(a0, handle2), argIn(a1, 1)})) return;
            }
        tipStarted:
            {
                const uint32_t ped5 = as<BurnMan>(self)->ped;
                f[12] = 0x3f800000u;
                const uint32_t handle3 = ped5 + 0x4c;
                call.leave(at, 0x3f800000);
                if (call.callGuest(8, kAnimationSetSpeed, kTipSpeedSet, {argIn(a0, handle3)})) return;
            }
        tipSpeedSet:
            f[12] = as<BurnMan>(self)->speed;
            goto step;
        }
        {
            const uint32_t ped6 = as<BurnMan>(self)->ped;
            f[12] = bozo::fmul(ctx, f[1], 0x40a00000u);
            const uint32_t handle4 = ped6 + 0x34;
            call.leave(at, 0x40a00000);
            if (call.callGuest(8, kAnimationSetSpeed, kRunSpeedSet, {argIn(a0, handle4)})) return;
        }
    runSpeedSet:
        f[12] = as<BurnMan>(self)->speed;
    }
step:
    if (call.callGuest(8, kMathfScaleVector, kStepScaled, {argIn64(a0, call.reg64(sp)), argIn(a1, wordSaved + 0x30)})) return;
stepScaled:
    call.move(a0, s5);
    call.move(a2, sp);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kStepped)) return;
stepped:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn64(a0, manCs.full())})) return;
reparented:
    if (call.callGuest(8, kUpdateHeading, kHeadingUpdated, {argIn64(a0, burnMan.full())})) return;
headingUpdated:
    if (call.callGuest(8, kCheckCollisions, kDone, {argIn64(a0, burnMan.full())})) return;
done:
    call.leave64(ra, as<BurnManMoveFrame>(call.sp())->savedRa);
    call.leave64(s5, as<BurnManMoveFrame>(call.sp())->savedS5);
    call.leave64(s4, as<BurnManMoveFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BurnManMoveFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BurnManMoveFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BurnManMoveFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BurnManMoveFrame>(call.sp())->savedS0);
    f[20] = as<BurnManMoveFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x112870, 0x1128bcu, 0x1128dcu, 0x112914u, 0x112930u, 0x112938u, 0x112940u, 0x1129ecu, 0x112a14u, 0x112a20u, 0x112a34u, 0x112a44u, 0x112a58u, 0x112a78u, 0x112a88u, 0x112a98u, 0x112aa0u, 0x112aa8u, 0x112ab0u);
TMB_WAITS(0x112870);

// void BurnMan::UpdateHeading(void): steers the ped's cs (ped +0x30, cs +4; none: nothing) toward the target (+0x20).
// Within distance 10.0f (mathfDist2 of target - position): a new random linked attractor point
// (AttractorPoints::attractGetRandomTransPoint(game + 0x155290, +0x4c)) becomes the target, the angle to it from the
// vehicle (+0x34 + 0x1d0) minus the heading (+0x68), bounded (boundFAngle), past 0.349066f turns the heading by
// 0.349066f toward it, and the turn rate +0x3c = mathfRandf(0.00523599f, 0.0122173f), negated when the angle is
// positive. Otherwise the angle from the position to the target: past 0.610865f with angle * rate positive the rate
// is negated. heading += rate, mathfRotMatrixRPH(cs + 0x20, cs + 0x60). s2 this, s0 the cs, s1 the target, s3 the
// position, s4 game + 0x155290; sp+0 the difference / rotation, sp+0x10 the angle.
TMB_ROUTINE(0x112ad8, "UpdateHeading__7BurnMan", calls, none)
{
    uint32_t yaw;
    uint32_t angle2;
    uint32_t c0_349066;
    uint32_t yaw2;
    uint32_t turnRate;
    uint32_t angle3;
    uint32_t yaw3;
    uint32_t angle4;
    uint32_t c0_610865;
    uint32_t turnRate2;
    uint32_t yaw4;
    uint32_t csAddr;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetRandomTransPoint = 0x109a10, kBoundFAngle = 0x1bffc8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfDist2 = 0x1db9d8, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kDifference = 0x112b2c, kMeasured = 0x112b38, kNewPoint = 0x112b60, kTargetCopied = 0x112b78, kNewDirection = 0x112b8c, kNewAngleBounded = 0x112ba4, kNewRate = 0x112bf8, kDirection = 0x112c20, kAngleBounded = 0x112c38, kDone = 0x112c90
    };
    const RegVar gameAddr{call, v0}; // v0, role 1
    const RegVar randomPoint{call, v0}; // v0, role 4
    const RegVar targetPoint{call, s1}; // s1, role 1
    const RegVar attractorPoints{call, s4}; // s4, role 1
    uint32_t attractPointsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetDistSq = f[0]; // f0, role 2
    uint32_t &absAngle = f[0]; // f0, role 8
    uint32_t &turnedYaw = f[0]; // f0, role 11
    uint32_t &randomRate = f[0]; // f0, role 12
    uint32_t &absAngleToTarget = f[0]; // f0, role 17
    uint32_t &currentYaw = f[0]; // f0, role 21
    uint32_t &currentRate = f[2]; // f2, role 12
    const auto finish = [&] { call.close64(0x80, {{s2, 0x40}, {ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDifference:
        goto difference;
    case kMeasured:
        goto measured;
    case kNewPoint:
        goto newPoint;
    case kTargetCopied:
        goto targetCopied;
    case kNewDirection:
        goto newDirection;
    case kNewAngleBounded:
        goto newAngleBounded;
    case kNewRate:
        goto newRate;
    case kDirection:
        goto direction;
    case kAngleBounded:
        goto angleBounded;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x40}, {ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}});
    {
        {
            const uint64_t burnManArg = call.reg64(a0);
            const uint32_t ped = fieldAt<&BurnMan::ped>(static_cast<uint32_t>(burnManArg) + 0x30);
            csAddr = as<PedPimp_s_ped>(ped + 0x4)->word;
            const uint32_t game = sdata->game;
            wordSaved = csAddr;
            const uint64_t burnManSaved = burnManArg;
            self = static_cast<uint32_t>(burnManSaved);
            gameAddr = game;
            call.leave(s0, csAddr);
            call.leave64(s2, burnManSaved);
        }
    }
    if (wide(csAddr) == 0)
        goto done;
    {
        const uint32_t lhs = self + 0x20;
        const uint32_t wordSavedPlus16 = wordSaved + 0x10;
        const uint32_t attractPointsAt = gameAddr + 0x155290u;
        const uint64_t deltaOut = call.reg64(sp);
        call.leave64(v1, 0x155290ull);
        call.leave64(a0, deltaOut);
        call.leave(a1, lhs);
        call.leave(a2, wordSavedPlus16);
        targetPoint = lhs;
        call.leave(s3, wordSavedPlus16);
        attractorPoints = attractPointsAt;
        attractPointsAtSaved = attractorPoints;
    }
    if (call.callGuest(8, kMathfSubVector, kDifference)) return;
difference:
    if (call.callGuest(8, kMathfDist2, kMeasured, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
measured:
    call.leave(at, 0x41200000); // 10.0f
    f[1] = 0x41200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistSq, 0x41200000u));
    if (!bozo::fcond(ctx))
    {
        call.move(a1, s3);
    }
    else
    {
        if (call.callGuest(8, kAttractGetRandomTransPoint, kNewPoint, {argIn(a1, fieldAt<&BurnMan::attractPoint>(self + 0x4c)), argIn64(a0, attractorPoints.full())})) return;
    newPoint:
        {
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractPointsAtSaved);
            const uint32_t pointOffset = randomPoint << 5;
            fieldAt<&BurnMan::attractPoint>(self + 0x4c) = randomPoint;
            const uint64_t destination = targetPoint.full();
            const uint32_t source = attractPoints + pointOffset;
            call.leave(v1, attractPoints);
            if (call.callGuest(8, kMathfCopyVector, kTargetCopied, {argIn64(a0, destination), argIn(a1, source)})) return;
        }
    targetCopied:
        {
            const uint32_t vehicle = fieldAt<&BurnMan::vehicle>(self + 0x34);
            const uint64_t targetArg = targetPoint.full();
            const uint64_t angles = call.reg64(sp);
            const uint32_t from = vehicle + 0x1d0;
            if (call.callGuest(8, kMathfRotationFromPointToPoint, kNewDirection, {argIn64(a0, angles), argIn(a1, from), argIn64(a2, targetArg)})) return;
        }
    newDirection:
        yaw = as<HierCsPool>(wordSaved)->yaw;
        call.leave(a0, call.sp() + offsetof(BurnManUpdateHeadingFrame, angle));
        {
            const uint32_t directionHeading = as<BurnManUpdateHeadingFrame>(call.sp())->directionHeading;
            const uint32_t angleToTarget = bozo::fsub(ctx, yaw, directionHeading);
            as<BurnManUpdateHeadingFrame>(call.sp())->angle = angleToTarget;
            f[0] = angleToTarget;
            f[1] = directionHeading;
        }
        if (call.callGuest(8, kBoundFAngle, kNewAngleBounded)) return;
    newAngleBounded:
        angle2 = as<BurnManUpdateHeadingFrame>(call.sp())->angle;
        f[1] = angle2;
        c0_349066 = 0x3eb2b8c3u; // 0.349066f
        f[2] = c0_349066;
        absAngle = angle2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_349066, absAngle));
        if (bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, angle2));
            yaw2 = as<HierCsPool>(wordSaved)->yaw;
            f[0] = yaw2;
            if (bozo::fcond(ctx))
            {
                f[0] = bozo::fsub(ctx, yaw2, c0_349066);
            }
            else
            {
                turnedYaw = bozo::fadd(ctx, f[0], c0_349066);
            }
            as<HierCsPool>(wordSaved)->yaw = turnedYaw;
        }
        f[12] = 0x3bab92a7u; // 0.00523599f
        f[13] = 0x3c482b17u; // 0.0122173f
         if (call.callGuest(8, kMathfRandf, kNewRate)) return;
    newRate:
        turnRate = randomRate;
        f[2] = turnRate;
        angle3 = as<BurnManUpdateHeadingFrame>(call.sp())->angle;
        f[1] = angle3;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, angle3));
        fieldAt<&BurnMan::turnRate>(self + 0x3c) = turnRate;
        goto checkSign;
    }
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kDirection, {argIn64(a2, targetPoint.full()), argIn64(a0, call.reg64(sp))})) return;
direction:
    yaw3 = as<HierCsPool>(wordSaved)->yaw;
    call.leave(a0, call.sp() + offsetof(BurnManUpdateHeadingFrame, angle));
    {
        const uint32_t directionHeading2 = as<BurnManUpdateHeadingFrame>(call.sp())->directionHeading;
        const uint32_t angleToTarget2 = bozo::fsub(ctx, yaw3, directionHeading2);
        as<BurnManUpdateHeadingFrame>(call.sp())->angle = angleToTarget2;
        f[0] = angleToTarget2;
        f[1] = directionHeading2;
    }
    if (call.callGuest(8, kBoundFAngle, kAngleBounded)) return;
angleBounded:
    angle4 = as<BurnManUpdateHeadingFrame>(call.sp())->angle;
    f[3] = angle4;
    c0_610865 = 0x3f1c61abu; // 0.610865f
    f[1] = c0_610865;
    absAngleToTarget = angle4 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_610865, absAngleToTarget));
    currentRate = fieldAt<&BurnMan::turnRate>(self + 0x3c);
    if (!bozo::fcond(ctx))
        goto apply;
    {
        const uint32_t angleRateProduct = bozo::fmul(ctx, f[3], currentRate);
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, angleRateProduct));
        f[0] = angleRateProduct;
        f[1] = 0u;
    }
checkSign:
    if (!bozo::fcond(ctx))
    {
        f[0] = as<HierCsPool>(wordSaved)->yaw;
        goto applyLoaded;
    }
    turnRate2 = currentRate ^ 0x80000000;
    f[0] = turnRate2;
    fieldAt<&BurnMan::turnRate>(self + 0x3c) = turnRate2;
    f[2] = turnRate2;
apply:
    currentYaw = as<HierCsPool>(wordSaved)->yaw;
applyLoaded:
    call.leave(a1, wordSaved + 0x60);
    call.leave(a0, wordSaved + 0x20);
    yaw4 = bozo::fadd(ctx, currentYaw, f[2]);
    f[0] = yaw4;
    as<HierCsPool>(wordSaved)->yaw = yaw4;
    if (call.callGuest(8, kMathfRotMatrixRPH, kDone)) return;
done:
    return finish();
}
TMB_RESUMES(0x112ad8, 0x112b2cu, 0x112b38u, 0x112b60u, 0x112b78u, 0x112b8cu, 0x112ba4u, 0x112bf8u, 0x112c20u, 0x112c38u, 0x112c90u);
TMB_WAITS(0x112ad8);

// void BurnMan::UpdateTippingOver(fvector *normal): tips the ped's cs (ped +0x30, cs +4; none: nothing) over. The
// pitch wanted for the ground (mathfMatrixFromCsAndPlane on a copy of the cs and its matrix, mathfRotationFromVector,
// minus 1.5708f, boundFAngle) is compared with the cs pitch +0x60: while the wanted one is below,
// the tip speed +0x40 -= 0.00174533f, pitch += it, boundFAngle, mathfRotMatrixRPH(cs + 0x20, cs + 0x60); once there
// the fields counter +0x48 is raised to at least 1180. Then z (+0x18) += |sinf(pitch)|. s2 this, s1 the cs, s3
// normal, s4 the cs matrix, s0 sp+0x40 (the rotation) then cs + 0x60; sp+0 a matrix copy, sp+0x10 the vector.
TMB_ROUTINE(0x112cb8, "UpdateTippingOver__7BurnManP8_fvector", calls, none)
{
    uint32_t savedF02;
    uint32_t pitch2;
    uint32_t savedF03;
    uint32_t tipSpeed;
    uint32_t c0_00174533;
    uint32_t cs;
    uint32_t below1180;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromVector = 0x1dbd98, kMathfMatrixFromCsAndPlane = 0x1dc488, kSinf = 0x213aa0, kPositionCopied = 0x112cfc, kMatrixCopied = 0x112d08, kGroundMatrix = 0x112d18, kGroundRotation = 0x112d24, kGroundBounded = 0x112d3c, kPitchBounded = 0x112d78, kRotated = 0x112d84, kSine = 0x112da8
    };
    const RegVar wantedRotation{call, s0}; // s0, role 1
    const RegVar csAngles{call, s0}; // s0, role 2
    const RegVar pedCs{call, s1}; // s1, role 1
    const RegVar csMatrix{call, s4}; // s4, role 1
    uint32_t csSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pitchSine = f[0]; // f0, role 11
    const auto finish = [&] { call.close64(0xb0, {{s3, 0x80}, {s2, 0x70}, {ra, 0xa0}, {s4, 0x90}, {s1, 0x60}, {s0, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPositionCopied:
        goto positionCopied;
    case kMatrixCopied:
        goto matrixCopied;
    case kGroundMatrix:
        goto groundMatrix;
    case kGroundRotation:
        goto groundRotation;
    case kGroundBounded:
        goto groundBounded;
    case kPitchBounded:
        goto pitchBounded;
    case kRotated:
        goto rotated;
    case kSine:
        goto sine;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x80}, {s2, 0x70}, {ra, 0xa0}, {s4, 0x90}, {s1, 0x60}, {s0, 0x50}});
    {
        {
            const uint64_t burnMan = call.reg64(a0);
            const uint32_t pedestrian = as<BurnMan>(static_cast<uint32_t>(burnMan))->ped;
            // type: pedestrian Pedestrian
            cs = as<Pedestrian>(pedestrian)->cs;
            const uint64_t normal = call.reg64(a1);
            csSaved = cs;
            const uint64_t burnManSaved = burnMan;
            self = static_cast<uint32_t>(burnManSaved);
            const uint64_t normalSaved = normal;
            call.leave(v0, pedestrian);
            pedCs = cs;
            call.leave64(s2, burnManSaved);
            call.leave64(s3, normalSaved);
        }
    }
    if (wide(cs) == 0)
        goto done;
    wantedRotation = call.sp() + offsetof(BurnManUpdateTippingOverFrame, savedF0);
    call.leave(a1, csSaved + 0x10);
    call.move(a0, s0);
    csMatrix = csSaved + 0x20;
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, csMatrix.full())})) return;
matrixCopied:
    if (call.callGuest(8, kMathfMatrixFromCsAndPlane, kGroundMatrix, {argIn64(a2, call.reg64(s3)), argIn64(a0, call.reg64(sp)), argIn64(a1, pedCs.full())})) return;
groundMatrix:
    if (call.callGuest(8, kMathfRotationFromVector, kGroundRotation, {argIn64(a0, wantedRotation.full()), argIn(a1, call.sp() + offsetof(BurnManUpdateTippingOverFrame, groundMatrixRow1))})) return;
groundRotation:
    savedF02 = as<BurnManUpdateTippingOverFrame>(call.sp())->savedF0;
    call.move(a0, s0);
    {
        const uint32_t c1_5708 = 0x3fc90fdbu; // 1.5708f
        const uint32_t wantedPitch = bozo::fsub(ctx, savedF02, c1_5708);
        as<BurnManUpdateTippingOverFrame>(call.sp())->savedF0 = wantedPitch;
        f[0] = wantedPitch;
        f[1] = c1_5708;
    }
    if (call.callGuest(8, kBoundFAngle, kGroundBounded)) return;
groundBounded:
    pitch2 = as<HierCsPool>(csSaved)->pitch;
    f[1] = pitch2;
    savedF03 = as<BurnManUpdateTippingOverFrame>(call.sp())->savedF0;
    f[0] = savedF03;
    bozo::fcompare(ctx, bozo::ps2f::lt(savedF03, pitch2));
    csAngles = csSaved + 0x60;
    if (bozo::fcond(ctx))
    {
        tipSpeed = as<BurnMan>(self)->tipSpeed;
        c0_00174533 = 0x3ae4c389u; // 0.00174533f
        call.move(a0, s0);
        {
            const uint32_t newTipSpeed = bozo::fsub(ctx, tipSpeed, c0_00174533);
            as<BurnMan>(self)->tipSpeed = newTipSpeed;
            const uint32_t pitch = as<HierCsPool>(csSaved)->pitch;
            const uint32_t newPitch = bozo::fadd(ctx, pitch, newTipSpeed);
            as<HierCsPool>(csSaved)->pitch = newPitch;
            f[0] = newPitch;
            f[1] = newTipSpeed;
        }
        if (call.callGuest(8, kBoundFAngle, kPitchBounded)) return;
    pitchBounded:
        if (call.callGuest(8, kMathfRotMatrixRPH, kRotated, {argIn64(a0, csMatrix.full()), argIn64(a1, csAngles.full())})) return;
    rotated:
         goto lift;
    }
    {
        const uint32_t fields = as<BurnMan>(self)->fields;
        below1180 = static_cast<int64_t>(wide(fields)) < 1180;
    }
    {
        const bool c = wide(below1180) == 0;
        call.leave(v0, 0x49c);
        if (!c)
        {
            as<BurnMan>(self)->fields = 0x49cu;
        }
    }
lift:
    f[12] = as<HierCsPool>(csSaved)->pitch;
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    {
        const uint32_t absPitchSine = pitchSine & 0x7FFFFFFFu;
        const uint32_t csZ = std::bit_cast<uint32_t>(as<FVector>(csSaved + 0x10)->z);
        const uint32_t raisedZ = bozo::fadd(ctx, csZ, absPitchSine);
        as<FVector>(csSaved + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
        f[0] = absPitchSine;
        f[1] = raisedZ;
    }
done:
    return finish();
}
TMB_RESUMES(0x112cb8, 0x112cfcu, 0x112d08u, 0x112d18u, 0x112d24u, 0x112d3cu, 0x112d78u, 0x112d84u, 0x112da8u);
TMB_WAITS(0x112cb8);
