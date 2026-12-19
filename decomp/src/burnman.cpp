// TMB decompilation: burnman. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(a0, call.read<uint32_t>(self + 0x30));
        if (call.reg64(a0) == 0)
        {
            call.write<uint32_t>(self, 0);
            from = kDone;
        }
        else
        {
            call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x4));
            if (call.reg64(a0) == 0)
            {
                call.leave(a0, call.read<uint32_t>(self + 0x1c));
                from = kFxRead;
            }
            else
            {
                call.leave(a1, 0);
                if (call.callGuest(8, kSetCsDrawMe, kHidden))
                    return;
                from = kHidden;
            }
        }
    }
    const uint32_t self = call.reg(s0);
    switch (from)
    {
    case kHidden:
        call.leave(a0, call.read<uint32_t>(self + 0x1c));
        [[fallthrough]];
    case kFxRead:
        if (call.reg64(a0) != 0)
        {
            if (call.callGuest(8, kKillFx, kKilled))
                return;
        }
        else
            goto deactivate;
        [[fallthrough]];
    case kKilled:
        call.leave(v0, 0xffffffff);
        call.write<uint32_t>(self + 0x1c, call.reg(v0));
        [[fallthrough]];
    case kFxDone:
    deactivate:
        call.leave(a0, self + 0x4);
        if (call.callGuest(8, kDeactivate, kDeactivated))
            return;
        [[fallthrough]];
    case kDeactivated:
        call.leave(a0, call.read<uint32_t>(self + 0x30));
        if (call.callGuest(8, kFreePed, kFreed))
            return;
        [[fallthrough]];
    case kFreed:
        call.write<uint32_t>(self + 0x30, 0);
        call.write<uint32_t>(self, 0);
        [[fallthrough]];
    case kDone:
        call.write<uint32_t>(self + 0x38, 0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kCorpseStrategyInit = 0x152ec8, kAllocPedDbId = 0x153548, kRequestScream = 0x184318, kAnimationStart = 0x1bde30, kAnimationSetSpeed = 0x1be2e0, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kHierSetCsDrawMe = 0x1d4f28, kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterHdHatTest = 0x1123d4, kAfterAllocPedDbId = 0x1123fc, kCorpseReady = 0x112414, kAfterHierSetCsDrawMe = 0x112430, kAfterParticleCreateFx = 0x11245c, kAfterMathfRotMatrixRPH = 0x11248c, kAfterAttractGetClosestPoint = 0x1124ac, kAfterMathfCopyVector = 0x1124c4, kAfterMathfRotationFromPointToPoint = 0x1124d8, kAfterMathfRandf = 0x1124ec, kOffsetRotated = 0x112524, kAfterMathfAddVector = 0x11253c, kAfterHdReparentCsGrid = 0x112544, kAfterAnimationSetSpeed = 0x112570, kAfterAnimationStart = 0x112580, kAfterRequestScream = 0x1125a0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(v0, a1);
    call.move(a1, sp);
    call.move(s5, a0);
    call.write<uint32_t>(call.sp() + 0xa8, f[21]);
    call.leave(s1, 1);
    call.leave(a2, 0);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Fields = 0;
    call.leave(a0, as<Vehicle>(call.reg(v0))->cs);
    call.write<uint32_t>(call.reg(s5), call.reg(s1));
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0TipSpeed = 0;
    call.leave(a0, call.reg(a0) + 0x10);
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle = call.reg(v0);
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    f[21] = f[0];
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (!bozo::fcond(ctx))
        goto tooHigh;
    call.leave(a0, 0xbc8);
    if (call.callGuest(8, kAllocPedDbId, kAfterAllocPedDbId)) return;
afterAllocPedDbId:
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Ped = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto afterRequestScream;
    call.leave(s0, call.reg(s5) + 4);
    call.move(a1, v0);
    call.move(a0, s0);
    if (call.callGuest(8, kCorpseStrategyInit, kCorpseReady)) return;
corpseReady:
    call.leave(v0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Ped);
    call.leave(s6, call.read<uint32_t>(call.reg(v0) + 4));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(s0));
    if (call.reg64(s6) == 0)
        goto afterRequestScream;
    call.move(a0, s6);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe)) return;
afterHierSetCsDrawMe:
    f[20] = 0;
    call.write<uint8_t>(call.reg(s6) + 0xd, call.reg(s1));
    call.leave(a1, 0x46);
    call.leave(s1, call.sp() + 0x10);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s1);
    call.leave(a2, 0);
    f[13] = f[20];
    call.leave(s4, call.reg(s6) + 0x20);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    call.leave(s3, call.reg(s5) + 0x20);
    call.leave(v1, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.move(a0, s4);
    call.write<uint32_t>(call.reg(s6) + 0x60, f[20]);
    call.leave(a1, call.reg(s6) + 0x60);
    call.leave(a2, as<Vehicle>(call.reg(v1))->cs);
    call.leave(s2, call.reg(s6) + 0x10);
    call.write<uint32_t>(call.reg(s6) + 0x64, f[20]);
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Fx = call.reg(v0);
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x68);
    call.write<uint32_t>(call.reg(s6) + 0x68, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(s0, sdata->game);
    call.leave(v0, 0x150000);
    call.leave64(v0, call.reg64(v0) | 0x5290ull);
    call.leave(a1, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    call.leave(a1, call.reg(a1) + 0x1d0);
    call.move(a0, s0);
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint)) return;
afterAttractGetClosestPoint:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, call.reg(v0) << 5);
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0TargetPoint = call.reg(v0);
    call.move(a0, s3);
    call.leave(a1, call.reg(v1) + call.reg(a1));
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    call.leave(a1, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.move(a2, s3);
    call.move(a0, s1);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint)) return;
afterMathfRotationFromPointToPoint:
    f[0] = call.read<uint32_t>(call.sp() + 0x18);
    f[12] = call.read<uint32_t>(0x4f763c); // 0.00523599f
    f[13] = call.read<uint32_t>(0x4f7640); // 0.0122173f
    call.write<uint32_t>(call.reg(s6) + 0x68, f[0]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf)) return;
afterMathfRandf:
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0TurnRate = f[0];
    call.move(a0, s4);
    call.leave(v0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.move(a1, s1);
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    call.move(a2, s2);
    f[0] = as<Vehicle>(call.reg(v0))->bodyWidth;
    call.write<uint32_t>(call.sp() + 0x14, f[20]);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x18, f[20]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    if (call.callGuest(8, kMathfMulTransVec, kOffsetRotated)) return;
offsetRotated:
    call.leave(v0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.move(a0, s2);
    call.move(a1, s2);
    call.leave(a2, as<Vehicle>(call.reg(v0))->cs);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    call.move(a0, s6);
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    f[0] = call.read<uint32_t>(call.reg(s6) + 0x18);
    call.leave(a0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Ped);
    f[0] = bozo::fsub(ctx, f[0], f[21]);
    f[1] = call.read<uint32_t>(0x4f7644); // 0.4f
    call.leave(at, 0x3fc00000); // 1.5f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x34);
    call.write<uint32_t>(call.reg(s6) + 0x18, f[0]);
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0FallTime = f[20];
    as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Speed = f[1];
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed)) return;
afterAnimationSetSpeed:
    call.leave(a0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Ped);
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) + 0x34);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart)) return;
afterAnimationStart:
    call.leave(v0, as<TheGame>(call.reg(s5) - 0x1aace0)->burnMan0Vehicle);
    call.leave(a0, 0x1b0000);
    call.leave(v1, sdata->game);
    call.leave64(a0, call.reg64(a0) | 0x2a50ull);
    call.leave(a1, as<Vehicle>(call.reg(v0))->vehicleKind);
    call.move(a2, s2);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    if (call.callGuest(8, kRequestScream, kAfterRequestScream)) return;
afterRequestScream:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
tooHigh:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[21] = call.read<uint32_t>(call.sp() + 0xa8);
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kCorpseStrategyInit = 0x152ec8, kAllocPedDbId = 0x153548, kAnimationStart = 0x1bde30, kAnimationSetSpeed = 0x1be2e0, kHdReparentCsGrid = 0x1c89e8, kHierSetCsDrawMe = 0x1d4f28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterAllocPedDbId = 0x112614, kCorpseReady = 0x11262c, kAfterHierSetCsDrawMe = 0x112648, kAfterParticleCreateFx = 0x11266c, kAfterMathfRotMatrixRPH = 0x11268c, kAfterAttractGetClosestPoint = 0x1126a8, kTargetCopied = 0x1126c0, kAfterMathfRotationFromPointToPoint = 0x1126d0, kAfterMathfRandf = 0x1126e4, kPositionCopied = 0x1126f4, kAfterHdReparentCsGrid = 0x1126fc, kAfterAnimationSetSpeed = 0x11271c, kAfterAnimationStart = 0x11272c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a0);
    call.leave(s1, 1);
    call.move(s4, a2);
    call.leave(a0, 0xbc8);
    call.write<uint32_t>(call.sp() + 0x70, f[20]);
    call.write<uint32_t>(call.reg(s2) + 0x48, 0);
    call.write<uint32_t>(call.reg(s2), call.reg(s1));
    call.write<uint32_t>(call.reg(s2) + 0x40, 0);
    call.write<uint32_t>(call.reg(s2) + 0x34, call.reg(a1));
    if (call.callGuest(8, kAllocPedDbId, kAfterAllocPedDbId)) return;
afterAllocPedDbId:
    call.write<uint32_t>(call.reg(s2) + 0x30, call.reg(v0));
    if (call.reg64(v0) == 0)
        goto afterAnimationStart;
    call.leave(s0, call.reg(s2) + 4);
    call.move(a1, v0);
    call.move(a0, s0);
    if (call.callGuest(8, kCorpseStrategyInit, kCorpseReady)) return;
corpseReady:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(s3, call.read<uint32_t>(call.reg(v0) + 4));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(s0));
    if (call.reg64(s3) == 0)
        goto afterAnimationStart;
    call.move(a0, s3);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetCsDrawMe, kAfterHierSetCsDrawMe)) return;
afterHierSetCsDrawMe:
    f[20] = 0;
    call.write<uint8_t>(call.reg(s3) + 0xd, call.reg(s1));
    call.move(a0, sp);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a1, 0x46);
    call.leave(a2, 0);
    f[13] = f[20];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    call.leave(s1, call.reg(s2) + 0x20);
    call.write<uint32_t>(call.reg(s3) + 0x60, f[20]);
    call.leave(a0, call.reg(s3) + 0x20);
    call.write<uint32_t>(call.reg(s3) + 0x64, f[20]);
    call.leave(a1, call.reg(s3) + 0x60);
    call.write<uint32_t>(call.reg(s3) + 0x68, f[20]);
    call.write<uint32_t>(call.reg(s2) + 0x1c, call.reg(v0));
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(s0, sdata->game);
    call.leave(v0, 0x150000);
    call.leave64(v0, call.reg64(v0) | 0x5290ull);
    call.move(a1, s4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    call.move(a0, s0);
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint)) return;
afterAttractGetClosestPoint:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, call.reg(v0) << 5);
    call.write<uint32_t>(call.reg(s2) + 0x4c, call.reg(v0));
    call.move(a0, s1);
    call.leave(a1, call.reg(v1) + call.reg(a1));
    if (call.callGuest(8, kMathfCopyVector, kTargetCopied)) return;
targetCopied:
    call.move(a2, s1);
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint)) return;
afterMathfRotationFromPointToPoint:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    f[12] = call.read<uint32_t>(0x4f7648); // 0.00523599f
    f[13] = call.read<uint32_t>(0x4f764c); // 0.0122173f
    call.write<uint32_t>(call.reg(s3) + 0x68, f[0]);
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf)) return;
afterMathfRandf:
    call.write<uint32_t>(call.reg(s2) + 0x3c, f[0]);
    call.move(a1, s4);
    call.leave(a0, call.reg(s3) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    call.move(a0, s3);
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    f[0] = call.read<uint32_t>(0x4f7650); // 0.4f
    call.write<uint32_t>(call.reg(s2) + 0x38, f[20]);
    call.leave(a0, call.reg(a0) + 0x34);
    call.leave(at, 0x3fc00000); // 1.5f
    f[12] = call.reg(at);
    call.write<uint32_t>(call.reg(s2) + 0x44, f[0]);
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed)) return;
afterAnimationSetSpeed:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) + 0x34);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart)) return;
afterAnimationStart:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSpawn = 0x112378, kMove = 0x112870, kTerminate = 0x112dd8, kCorpseIsResting = 0x152c28, kCorpseUpdate = 0x1532b8, kUpdateScream = 0x1840f8, kTimerGetFieldsLastFrame = 0x1f6a50, kCounted = 0x112768, kRestChecked = 0x11279c, kCorpseUpdated = 0x1127b4, kMoved = 0x1127c4, kScreamUpdated = 0x1127ec, kSpawned = 0x112830
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s0, a0);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kCounted)) return;
counted:
    call.leave(v1, as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Fields);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Fields = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto expired;
    call.leave(v0, as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Ped);
    call.leave(s1, call.reg(s0) + 4);
    if (call.reg64(v0) == 0)
        goto noPed;
    call.leave(a0, as<TheGame>(call.reg(s1) - 0x1aace4)->burnMan0Corpse);
    if (call.reg64(a0) == 0)
        goto move;
     if (call.callGuest(8, kCorpseIsResting, kRestChecked)) return;
restChecked:
    if (call.reg64(v0) == 0)
        goto corpseUpdate;
    call.write<uint32_t>(call.reg(s0), 0);
    goto moved;
corpseUpdate:
    call.move(a0, s1);
    if (call.callGuest(8, kCorpseUpdate, kCorpseUpdated)) return;
corpseUpdated:
    call.leave(v1, as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Ped);
    goto scream;
move:
    call.move(a0, s0);
    if (call.callGuest(8, kMove, kMoved)) return;
moved:
    call.leave(v1, as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Ped);
scream:
    call.leave(a0, 0x1b0000);
    call.leave(a3, as<TheGame>(call.reg(s0) - 0x1aace0)->burnMan0Vehicle);
    call.leave64(a0, call.reg64(a0) | 0x2a50ull);
    call.leave(a2, call.read<uint32_t>(call.reg(v1) + 4));
    call.leave(v0, sdata->game);
    call.leave(a1, as<Vehicle>(call.reg(a3))->vehicleKind);
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kUpdateScream, kScreamUpdated)) return;
screamUpdated:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    goto checkDone;
noPed:
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0), 0);
        goto checkActive;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x34));
    if (call.reg64(a1) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        goto checkDone;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSpawn, kSpawned)) return;
spawned:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    goto checkDone;
expired:
    call.write<uint32_t>(call.reg(s0), 0);
checkActive:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
checkDone:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) != 0)
        goto stillActive;
    call.move(a0, s0);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kTerminate);
    return;
stillActive:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x112750, 0x112768u, 0x11279cu, 0x1127b4u, 0x1127c4u, 0x1127ecu, 0x112830u);
TMB_WAITS(0x112750);

// void BurnMan::Move(void): moves the running man (ped +0x30, its cs +4; none: nothing). hdHatTest from 5.0f above
// the cs position (+0x10) gives the ground: within 2.0f the man stands on it (z = test point z - height); otherwise
// he falls: +0x38 (fall time) += timerGetFieldsLastFrame and z += the drop over this step computed from three more
// frame counts (-16.1f * t * t / 3600 style, with 0.0f velocity terms, as the original). From field 601 (+0x48 >
// 600) the speed +0x44 eases toward 0 (smoothEasyIn(speed, 0, 0.02f, 0.001f)): under 0.15f it becomes 0, he tips
// over (UpdateTippingOver(this, ground normal sp+0x10)) and, when the tip animation (+0x4c) is not running, the run
// animation (+0x34) pauses and the tip one starts at speed 1.0f; otherwise the run animation speed = 5.0f * speed.
// Then the position += the speed times the cs forward vector (+0x30) (mathfScaleVector, mathfAddVector),
// hdReparentCsGrid, UpdateHeading(this), CheckCollisions(this). s2 this, s3 the cs, s5 its position, s4 sp+0x10,
// f20 5.0f then the height above ground (saved at sp+0x90), f12 the speed.
TMB_ROUTINE(0x112870, "Move__7BurnMan", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateHeading = 0x112ad8, kCheckCollisions = 0x112cb0, kUpdateTippingOver = 0x112cb8, kAnimationStart = 0x1bde30, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAnimationIsRunning = 0x1be660, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kSmoothEasyIn = 0x1ee1c8, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterMathfCopyVector = 0x1128bc, kAfterHdHatTest = 0x1128dc, kFallCounted = 0x112914, kFrames1 = 0x112930, kFrames2 = 0x112938, kFrames3 = 0x112940, kSlowed = 0x1129ec, kTipped = 0x112a14, kTipChecked = 0x112a20, kRunPaused = 0x112a34, kTipStarted = 0x112a44, kTipSpeedSet = 0x112a58, kRunSpeedSet = 0x112a78, kStepScaled = 0x112a88, kStepped = 0x112a98, kReparented = 0x112aa0, kHeadingUpdated = 0x112aa8, kDone = 0x112ab0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a0);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    call.leave(v0, as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0Ped);
    call.leave(s3, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(s5, call.reg(s3) + 0x10);
    if (call.reg64(s3) == 0)
        goto done;
    call.move(a0, sp);
    call.leave(at, 0x40a00000); // 5.0f
    f[20] = call.reg(at);
    call.move(a1, s5);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.leave(s4, call.sp() + 0x10);
    call.move(a0, sp);
    call.move(a1, s4);
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    call.leave(a2, 0);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    f[1] = f[0];
    f[20] = bozo::fsub(ctx, f[1], f[20]);
    call.leave(at, 0x40000000); // 2.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    f[0] = call.read<uint32_t>(call.sp() + 8);
    if (!bozo::fcond(ctx))
        goto falling;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s3) + 0x18, f[0]);
    goto checkSpeed;
falling:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kFallCounted)) return;
fallCounted:
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x38);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s2) + 0x38, f[0]);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames1)) return;
frames1:
    call.move(s1, v0);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames2)) return;
frames2:
    call.move(s0, v0);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFrames3)) return;
frames3:
    f[1] = call.reg(s0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x38);
    f[3] = call.reg(v0);
    f[3] = bozo::ps2f::fromInt(f[3]);
    f[6] = call.read<uint32_t>(0x4f7654); // -16.1f
    f[0] = bozo::fadd(ctx, f[2], f[2]);
    call.leave(at, 0x45610000); // 3600.0f
    f[7] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[2], f[1]);
    f[5] = call.read<uint32_t>(call.reg(s3) + 0x18);
    f[3] = bozo::fadd(ctx, f[2], f[3]);
    f[4] = bozo::fmul(ctx, f[0], f[6]);
    f[1] = bozo::fadd(ctx, f[1], f[1]);
    f[3] = bozo::fadd(ctx, f[3], f[3]);
    f[4] = bozo::fmul(ctx, f[4], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[6]);
    f[0] = call.reg(s1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[4] = bozo::fdiv(ctx, f[4], f[7]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[0] = bozo::fadd(ctx, f[2], f[0]);
    f[3] = 0;
    f[1] = bozo::fdiv(ctx, f[1], f[7]);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[2] = bozo::fmul(ctx, f[2], f[3]);
    f[2] = bozo::fadd(ctx, f[2], f[4]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    call.write<uint32_t>(call.reg(s3) + 0x18, f[5]);
checkSpeed:
    call.leave(v0, as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0Fields);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 601);
    f[12] = as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0Speed;
    if (call.reg64(v0) != 0)
        goto step;
    f[20] = 0;
    f[14] = call.read<uint32_t>(0x4f7658); // 0.02f
    f[15] = call.read<uint32_t>(0x4f765c); // 0.001f
    f[13] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kSlowed)) return;
slowed:
    f[1] = f[0];
    f[0] = call.read<uint32_t>(0x4f7660); // 0.15f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.write<uint32_t>(call.reg(s2) + 0x44, f[1]);
    if (!bozo::fcond(ctx))
        goto running;
    call.write<uint32_t>(call.reg(s2) + 0x44, f[20]);
    call.move(a1, s4);
    call.move(a0, s2);
    if (call.callGuest(8, kUpdateTippingOver, kTipped)) return;
tipped:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(a0, call.reg(a0) + 0x4c);
    if (call.callGuest(8, kAnimationIsRunning, kTipChecked)) return;
tipChecked:
    if (call.reg64(v0) != 0)
    {
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x44);
        goto step;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(a0, call.reg(a0) + 0x34);
    if (call.callGuest(8, kAnimationPause, kRunPaused)) return;
runPaused:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(a1, 1);
    call.leave(a0, call.reg(a0) + 0x4c);
    if (call.callGuest(8, kAnimationStart, kTipStarted)) return;
tipStarted:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x4c);
    if (call.callGuest(8, kAnimationSetSpeed, kTipSpeedSet)) return;
tipSpeedSet:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x44);
    goto step;
running:
    call.leave(at, 0x40a00000); // 5.0f
    f[12] = call.reg(at);
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x30));
    f[12] = bozo::fmul(ctx, f[1], f[12]);
    call.leave(a0, call.reg(a0) + 0x34);
    if (call.callGuest(8, kAnimationSetSpeed, kRunSpeedSet)) return;
runSpeedSet:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x44);
step:
    call.move(a0, sp);
    call.leave(a1, call.reg(s3) + 0x30);
    if (call.callGuest(8, kMathfScaleVector, kStepScaled)) return;
stepScaled:
    call.move(a0, s5);
    call.move(a2, sp);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kStepped)) return;
stepped:
    call.move(a0, s3);
    if (call.callGuest(8, kHdReparentCsGrid, kReparented)) return;
reparented:
    call.move(a0, s2);
    if (call.callGuest(8, kUpdateHeading, kHeadingUpdated)) return;
headingUpdated:
    call.move(a0, s2);
    if (call.callGuest(8, kCheckCollisions, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x112870, 0x1128bcu, 0x1128dcu, 0x112914u, 0x112930u, 0x112938u, 0x112940u, 0x1129ecu, 0x112a14u, 0x112a20u, 0x112a34u, 0x112a44u, 0x112a58u, 0x112a78u, 0x112a88u, 0x112a98u, 0x112aa0u, 0x112aa8u, 0x112ab0u);
TMB_WAITS(0x112870);

// void BurnMan::UpdateHeading(void): steers the ped's cs (ped +0x30, cs +4; none: nothing) toward the target
// (+0x20). Within distance 10.0f (mathfDist2 of target - position): a new random linked attractor point
// (AttractorPoints::attractGetRandomTransPoint(game + 0x155290, +0x4c)) becomes the target, the angle to it from the
// vehicle (+0x34 + 0x1d0) minus the heading (+0x68), bounded (boundFAngle), past 0.349066f turns the heading by
// 0.349066f toward it, and the turn rate +0x3c = mathfRandf(0.00523599f, 0.0122173f), negated when the angle is
// positive. Otherwise the angle from the position to the target: past 0.610865f with angle * rate positive the
// rate is negated. heading += rate, mathfRotMatrixRPH(cs + 0x20, cs + 0x60). s2 this, s0 the cs, s1 the target, s3
// the position, s4 game + 0x155290; sp+0 the difference / rotation, sp+0x10 the angle.
TMB_ROUTINE(0x112ad8, "UpdateHeading__7BurnMan", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetRandomTransPoint = 0x109a10, kBoundFAngle = 0x1bffc8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfDist2 = 0x1db9d8, kMathfRotationFromPointToPoint = 0x1dbd58, kMathfRandf = 0x1dc1d0, kDifference = 0x112b2c, kMeasured = 0x112b38, kNewPoint = 0x112b60, kTargetCopied = 0x112b78, kNewDirection = 0x112b8c, kNewAngleBounded = 0x112ba4, kNewRate = 0x112bf8, kDirection = 0x112c20, kAngleBounded = 0x112c38, kDone = 0x112c90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a0);
    call.leave(v0, as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0Ped);
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 4));
    call.leave(v0, sdata->game);
    if (call.reg64(s0) == 0)
        goto done;
    call.leave(v1, 0x150000);
    call.leave64(v1, call.reg64(v1) | 0x5290ull);
    call.leave(s1, call.reg(s2) + 0x20);
    call.leave(s3, call.reg(s0) + 0x10);
    call.leave(s4, call.reg(v0) + call.reg(v1));
    call.move(a0, sp);
    call.move(a1, s1);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfSubVector, kDifference)) return;
difference:
    call.move(a0, sp);
    call.leave(a1, 0);
    if (call.callGuest(8, kMathfDist2, kMeasured)) return;
measured:
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.move(a1, s3);
        goto steer;
    }
    call.leave(a1, as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0TargetPoint);
    call.move(a0, s4);
    if (call.callGuest(8, kAttractGetRandomTransPoint, kNewPoint)) return;
newPoint:
    call.leave(v1, call.read<uint32_t>(call.reg(s4)));
    call.leave(a1, call.reg(v0) << 5);
    as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0TargetPoint = call.reg(v0);
    call.move(a0, s1);
    call.leave(a1, call.reg(v1) + call.reg(a1));
    if (call.callGuest(8, kMathfCopyVector, kTargetCopied)) return;
targetCopied:
    call.leave(a1, as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0Vehicle);
    call.move(a2, s1);
    call.move(a0, sp);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kNewDirection)) return;
newDirection:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.leave(a0, call.sp() + 0x10);
    f[1] = call.read<uint32_t>(call.sp() + 8);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    if (call.callGuest(8, kBoundFAngle, kNewAngleBounded)) return;
newAngleBounded:
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[2] = call.read<uint32_t>(0x4f7664); // 0.349066f
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
        goto pickRate;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    if (!bozo::fcond(ctx))
        goto turnLeft;
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    goto storeHeading;
turnLeft:
    f[0] = bozo::fadd(ctx, f[0], f[2]);
storeHeading:
    call.write<uint32_t>(call.reg(s0) + 0x68, f[0]);
pickRate:
    f[12] = call.read<uint32_t>(0x4f7668); // 0.00523599f
    f[13] = call.read<uint32_t>(0x4f766c); // 0.0122173f
     if (call.callGuest(8, kMathfRandf, kNewRate)) return;
newRate:
    f[2] = f[0];
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0TurnRate = f[2];
    goto checkSign;
steer:
    call.move(a2, s1);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kDirection)) return;
direction:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.leave(a0, call.sp() + 0x10);
    f[1] = call.read<uint32_t>(call.sp() + 8);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    if (call.callGuest(8, kBoundFAngle, kAngleBounded)) return;
angleBounded:
    f[3] = call.read<uint32_t>(call.sp() + 0x10);
    f[1] = call.read<uint32_t>(0x4f7670); // 0.610865f
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[2] = as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0TurnRate;
    if (!bozo::fcond(ctx))
        goto apply;
    f[1] = 0;
    f[0] = bozo::fmul(ctx, f[3], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
checkSign:
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
        goto applyLoaded;
    }
    f[0] = f[2] ^ 0x80000000;
    as<TheGame>(call.reg(s2) - 0x1aace0)->burnMan0TurnRate = f[0];
    f[2] = f[0];
apply:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
applyLoaded:
    call.leave(a1, call.reg(s0) + 0x60);
    call.leave(a0, call.reg(s0) + 0x20);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x68, f[0]);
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
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromVector = 0x1dbd98, kMathfMatrixFromCsAndPlane = 0x1dc488, kSinf = 0x213aa0, kPositionCopied = 0x112cfc, kMatrixCopied = 0x112d08, kGroundMatrix = 0x112d18, kGroundRotation = 0x112d24, kGroundBounded = 0x112d3c, kPitchBounded = 0x112d78, kRotated = 0x112d84, kSine = 0x112da8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(s1, call.read<uint32_t>(call.reg(v0) + 4));
    call.move(s3, a1);
    if (call.reg64(s1) == 0)
        goto done;
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, call.reg(s1) + 0x10);
    call.move(a0, s0);
    call.leave(s4, call.reg(s1) + 0x20);
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied)) return;
matrixCopied:
    call.move(a2, s3);
    call.move(a0, sp);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfMatrixFromCsAndPlane, kGroundMatrix)) return;
groundMatrix:
    call.move(a0, s0);
    call.leave(a1, call.sp() + 0x10);
    if (call.callGuest(8, kMathfRotationFromVector, kGroundRotation)) return;
groundRotation:
    f[0] = call.read<uint32_t>(call.sp() + 0x40);
    call.move(a0, s0);
    f[1] = call.read<uint32_t>(0x4f7674); // 1.5708f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x40, f[0]);
    if (call.callGuest(8, kBoundFAngle, kGroundBounded)) return;
groundBounded:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x60);
    f[0] = call.read<uint32_t>(call.sp() + 0x40);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s0, call.reg(s1) + 0x60);
    if (!bozo::fcond(ctx))
        goto landed;
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x40);
    f[0] = call.read<uint32_t>(0x4f7678); // 0.00174533f
    call.move(a0, s0);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x40, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x60);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x60, f[0]);
    if (call.callGuest(8, kBoundFAngle, kPitchBounded)) return;
pitchBounded:
    call.move(a0, s4);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kRotated)) return;
rotated:
     goto lift;
landed:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x48));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 1180);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x49c);
        if (c)
            goto lift;
    }
    call.write<uint32_t>(call.reg(s2) + 0x48, call.reg(v0));
lift:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x60);
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x18);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x18, f[1]);
done:
    return finish();
}
TMB_RESUMES(0x112cb8, 0x112cfcu, 0x112d08u, 0x112d18u, 0x112d24u, 0x112d3cu, 0x112d78u, 0x112d84u, 0x112da8u);
TMB_WAITS(0x112cb8);
