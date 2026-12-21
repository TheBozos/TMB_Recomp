// TMB decompilation: looptank. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "frames/looptank.h"
#include "records/hierhead.h"
#include "records/Vehicle.h"
#include "records/TheGame.h"
#include "records/HierCsPool.h"
#include "records/GameData.h"
#include "records/LoopTank.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::GameData;
using tmb::decomp::records::LoopTank;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

// void LoopTank::InitLoopTankBefore(): clears +0x10, +0x80 and +0x84.
TMB_ROUTINE(0x1515d8, "InitLoopTankBefore__8LoopTank", leaf, none)
{
    const uint32_t loopTank = call.arg(0);
    const uint32_t self = loopTank;
    as<LoopTank>(self)->waypoint = 0;
    as<LoopTank>(self)->cs = 0;
    as<LoopTank>(self)->hier = 0;
}
TMB_WAITS(0x1515d8);
// void LoopTank::InitLoopTankAfter(void): resets the loop tank's rolling ball: +4 (rolling) = 0, +8 (dead) = 0, +0xc
// (hit points) = 10, +0x10 (the waypoint reached) = 0. With no cs at +0x80 one is made (csCreate, hierCsAddToCsList),
// its first word = the hierarchy +0x84, it is added to interactives as kind 11 (Add(interactives, 11, this,
// cs + 0x10)) and the returned id goes into bits 7..17 of the cs node's first word. The five waypoints +0x20..+0x60
// are set (mathfSetFVector): (13.146, -1872.21, 136.073), (-231.587, -1625.8, 0), (-521, -1840.53, 0), (-854.703,
// -1696.04, 0), (-1639, -1731, 0); the cs position and +0x70 (the last position) = waypoint 0, the cs rotation (+0x60)
// = 0 and its matrix (+0x20) rebuilt (mathfRotMatrixRPH); cs bytes +0xc/+0xd = 1. The rigid body at +0x90 gets the cs
// (+0x30 of it), +0x180 = the cs node's interactive id, initSphere(body, 30.0f, 1.0f) and reset(body); +0x14 (the
// light step) = 0; tail jump hdReparentCsGrid(cs). s2 this, s0 waypoint 0, s1 the body, f20 0.0f (saved at sp+0x40).
TMB_ROUTINE(0x1515e8, "InitLoopTankAfter__8LoopTank", calls, none)
{
    uint32_t cs;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAdd = 0x142d40, kHdReparentCsGrid = 0x1c89e8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kInitSphere = 0x1ed148, kReset = 0x1ed320, kAfterCsCreate = 0x151628, kAfterHierCsAddToCsList = 0x151634, kAfterAdd = 0x151654, kAfterMathfSetFVector1 = 0x15169c, kAfterMathfSetFVector2 = 0x1516b0, kAfterMathfSetFVector3 = 0x1516c4, kAfterMathfSetFVector4 = 0x1516d8, kAfterMathfSetFVector5 = 0x1516ec, kAfterMathfCopyVector1 = 0x1516fc, kAfterMathfCopyVector2 = 0x151708, kAfterMathfSetFVector6 = 0x151720, kAfterMathfRotMatrixRPH = 0x151730, kAfterInitSphere = 0x151778, kAfterReset = 0x151780
    };
    const RegVar firstWaypoint{call, s0}; // s0, role 1
    const RegVar createdCs{call, v0}; // v0, role 2
    const RegVar addedHandle{call, v0}; // v0, role 5
    const RegVar rigidBody{call, s1}; // s1, role 1
    const RegVar thisTank{call, s2}; // s2, role 1
    uint32_t body = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t loopTankSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterAdd:
        goto afterAdd;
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
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterInitSphere:
        goto afterInitSphere;
    case kAfterReset:
        goto afterReset;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t loopTank = call.reg64(a0);
        as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedF20 = f[20];
        as<LoopTank>(static_cast<uint32_t>(loopTank))->hitPoints = 0xau;
        cs = as<LoopTank>(static_cast<uint32_t>(loopTank))->cs;
        as<LoopTank>(static_cast<uint32_t>(loopTank))->rolling = 0;
        as<LoopTank>(static_cast<uint32_t>(loopTank))->dead = 0;
        as<LoopTank>(static_cast<uint32_t>(loopTank))->waypoint = 0;
        call.leave(v0, 0xa);
        call.leave(v1, cs);
        thisTank.setFull(loopTank);
        loopTankSaved = thisTank;
    }
    if (wide(cs) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        call.move(a0, v0);
        as<LoopTank>(loopTankSaved)->cs = createdCs;
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
    afterHierCsAddToCsList:
        {
            const uint32_t hierCsPool = as<LoopTank>(loopTankSaved)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t hier = as<LoopTank>(loopTankSaved)->hier;
            const uint64_t interactive = thisTank.full();
            const uint32_t interactives = sdata->interactives;
            const uint32_t positionAt = hierCsPool + offsetof(HierCsPool, position);
            as<HierCsPool>(hierCsPool)->epNode = hier;
            call.leave(v0, hierCsPool);
            call.leave(v1, hier);
            if (call.callGuest(8, kAdd, kAfterAdd, {argIn(a0, interactives), argIn(a1, 0xb), argIn64(a2, interactive), argIn(a3, positionAt)})) return;
        }
    afterAdd:
        {
            const uint32_t hierCsPool2 = as<LoopTank>(loopTankSaved)->cs;
            // type: hierCsPool2 HierCsPool
            const uint64_t csIndex = addedHandle.full() & 0x7ffull;
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool2)->epNode;
            // type: hierhead2 hierhead
            const uint32_t csIdBits = static_cast<uint32_t>(csIndex) << 7;
            const uint32_t csNodeWord = as<hierhead>(hierhead2)->word;
            const uint64_t wordNoId = wide(csNodeWord) & 0xfffffffffffc007full;
            const uint64_t taggedWord = wordNoId | wide(csIdBits);
            as<hierhead>(hierhead2)->word = static_cast<uint32_t>(taggedWord);
            call.leave(v0, csIdBits);
            call.leave64(v1, taggedWord);
            call.leave(a1, hierhead2);
        }
    }
    firstWaypoint = loopTankSaved + 0x20;
    f[12] = 0x41525604u; // 13.146f
    f[13] = 0xc4ea06c9u; // -1872.21f
    call.move(a0, s0);
    f[14] = 0x430812b0u; // 136.073f
    zero = 0;
    rigidBody = loopTankSaved + 0x90;
    body = rigidBody;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    f[12] = 0xc3679646u; // -231.587f
    call.leave(a0, loopTankSaved + 0x30);
    f[13] = 0xc4cb3971u; // -1625.8f
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    f[12] = 0xc4024000u; // -521.0f
    call.leave(a0, loopTankSaved + 0x40);
    f[13] = 0xc4e610f6u; // -1840.53f
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    f[12] = 0xc455acfeu; // -854.703f
    call.leave(a0, loopTankSaved + 0x50);
    f[13] = 0xc4d40158u; // -1696.04f
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    f[12] = 0xc4cce000u; // -1639.0f
    call.leave(a0, loopTankSaved + 0x60);
    f[13] = 0xc4d86000u; // -1731.0f
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    {
        const uint32_t cs2 = as<LoopTank>(loopTankSaved)->cs;
        const uint64_t source = firstWaypoint.full();
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn(a0, cs2Plus16), argIn64(a1, source)})) return;
    }
afterMathfCopyVector1:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a1, firstWaypoint.full()), argIn(a0, loopTankSaved + 0x70)})) return;
afterMathfCopyVector2:
    {
        const uint32_t cs3 = as<LoopTank>(loopTankSaved)->cs;
        f[12] = zero;
        f[13] = f[12];
        f[14] = f[12];
        const uint32_t vector = cs3 + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector6:
    {
        const uint32_t cs4 = as<LoopTank>(loopTankSaved)->cs;
        const uint32_t angles2 = cs4 + 0x60;
        const uint32_t angles = cs4 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH:
    {
        const uint32_t hierCsPool3 = as<LoopTank>(loopTankSaved)->cs;
        // type: hierCsPool3 HierCsPool
        f[12] = 0x41f00000u;
        const uint64_t bodyArg = rigidBody.full();
        as<HierCsPool>(hierCsPool3)->drawMe = 1u;
        f[13] = 0x3f800000u;
        const uint32_t hierCsPool4 = as<LoopTank>(loopTankSaved)->cs;
        // type: hierCsPool4 HierCsPool
        as<HierCsPool>(hierCsPool4)->collideMe = 1u;
        const uint32_t hierCsPool5 = as<LoopTank>(loopTankSaved)->cs;
        // type: hierCsPool5 HierCsPool
        const uint32_t hierhead3 = as<HierCsPool>(hierCsPool5)->epNode;
        // type: hierhead3 hierhead
        const uint32_t nodeWord = as<hierhead>(hierhead3)->word;
        element<&LoopTank::body>(body).frame = hierCsPool5;
        const uint32_t idShifted = nodeWord >> 7;
        const uint64_t bodyInteractive = wide(idShifted) & 0x7ffull;
        as<LoopTank>(loopTankSaved)->bodyInteractive = static_cast<uint32_t>(bodyInteractive);
        call.leave(at, 0x3f800000);
        call.leave64(v0, bodyInteractive);
        call.leave(v1, hierhead3);
        if (call.callGuest(8, kInitSphere, kAfterInitSphere, {argIn64(a0, bodyArg), argIn(a1, hierCsPool5)})) return;
    }
afterInitSphere:
    if (call.callGuest(8, kReset, kAfterReset, {argIn64(a0, rigidBody.full())})) return;
afterReset:
    call.leave(a0, as<LoopTank>(loopTankSaved)->cs);
    as<LoopTank>(loopTankSaved)->lightStep = 0;
    call.leave64(ra, as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedRa);
    call.leave64(s2, as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedS0);
    f[20] = as<LoopTankInitLoopTankAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kHdReparentCsGrid);
    return;
}
TMB_RESUMES(0x1515e8, 0x151628u, 0x151634u, 0x151654u, 0x15169cu, 0x1516b0u, 0x1516c4u, 0x1516d8u, 0x1516ecu, 0x1516fcu, 0x151708u, 0x151720u, 0x151730u, 0x151778u, 0x151780u);
TMB_WAITS(0x1515e8);

// void LoopTank::update(void): nothing when dead (+8), with no cs node (+0x80's first word 0) or not rolling (+4).
// The rolling ball (rigid body +0x90): gravity (the vector at 0x4e7240, sp+0x10) applied after setLinearVelocity(
// m_forcedVel with the body's +0x148 z) and clearForces; resolveForces over timerGetFieldsLastFrame / 60. hdHatTest
// below the cs position (sp+0x30, kept at sp+0x1a4) counts the frames in the air +0x184; under 30 above ground it is
// lifted (deltaTrans by 30.1 - height), the ground point taken, and: falling faster than -15 makes a random fx 0x3f
// (mathfRandf(5, 10)); else after 20 airborne frames one time in 11 (mathfRand(0, 10) == 5), or after 10 with a
// vertical speed under -3, a spark fx 0x1a and +0x184 = 0; then resolveCollision(body, point, up, 0.1, 0.5, 0.25).
// Below z 129 startRollingBallLoop(game + 0x1b3bd4, position). Within 30 (2D) of the current waypoint (this + 0x20 +
// +0x10 * 0x10) the waypoint index +0x10 counts up: at 5 killBall, else giveImpulse. Then the warning lights: an
// axis frame from the cs position minus the last position (+0x70, kept at sp+0x1a8) (normalize, crosses with up,
// swapped when the direction is nearly vertical, over 0.99), the 6 light segments (the table 0x4e7250, 0xc0 bytes
// copied to sp+0x80) turned and moved to the ball (MulTransVec, mathfAddVector) after drawInit, each colour (sp+0x140,
// from 0x4e7310) set white (200, 200, 200, 255) for the lit step +0x14 else red (200, 50, 50, 255). The lit segment is
// tested (hdLosCsTest(seg, seg + 0x10, sp+0x150, id)); a hit on an interactive (sp+0x17c id, sp+0x180 flag) is
// dispatched (initTakeHitInfo, dispatchHit(interactives, dir, damage, +0x180, id)) with 100 damage, and a vehicle in
// state 3 also gets the impulse at 0x4e7320 (applyWorldImpulse) when it is the one hit, else 0 damage. +0x14 =
// (+0x14 + 2) mod 12 (divide trap kept), +0x70 = the cs position, hdReparentCsGrid(cs).
// s2 this, fp the body, s7 sp+0x20 (work vector), s0/s1/s3..s6 the segment pointers and frame vectors, f20/f21
// heights and colours (saved at sp+0x250/0x258).
TMB_ROUTINE(0x1517a8, "update__8LoopTank", calls, none)
{
    uint32_t velocityZ;
    uint32_t fieldsFloat;
    uint32_t c30_1;
    uint32_t workZ;
    uint32_t velocityZ2;
    uint32_t forwardZ;
    uint32_t c0_99;
    uint32_t rolling;
    uint32_t game;
    uint64_t losHit;
    uint32_t vehicleIndex2;
    uint32_t game2;
    uint64_t hi;
    uint32_t cs2;
    uint32_t dead;
    uint32_t epNode;
    uint32_t lightStep;
    uint32_t state;
    uint32_t waypoint3;
    uint32_t nextSourceAt;
    uint32_t segmentPair;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kGiveImpulse = 0x151e18, kKillBall = 0x151f28, kStartRollingBallLoop = 0x174c48, kDrawInit = 0x1c1b20, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kHdLosCsTest = 0x1d0288, kMulTransVec = 0x1da298, kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc018, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kDeltaTrans = 0x1ed088, kClearForces = 0x1ed380, kApplyWorldForce = 0x1ed3d0, kApplyWorldImpulse = 0x1ed608, kResolveCollision = 0x1ed9c8, kResolveForces = 0x1ede08, kSetLinearVelocity = 0x1ee100, kTimerGetFieldsLastFrame = 0x1f6a50, kSqrtf = 0x2142d0, kAfterMathfCopyVector1 = 0x151830, kAfterSetLinearVelocity = 0x15184c, kAfterClearForces = 0x151854, kAfterApplyWorldForce = 0x151860, kAfterTimerGetFieldsLastFrame = 0x151868, kAfterResolveForces = 0x151888, kAfterMathfCopyVector2 = 0x1518a0, kAfterHdHatTest = 0x1518bc, kAfterDeltaTrans = 0x1518f8, kAfterMathfSubVector1 = 0x15190c, kAfterMathfRandf = 0x151944, kAfterParticleCreateFx1 = 0x15195c, kAfterMathfRand = 0x15197c, kAfterParticleCreateFx2 = 0x1519d0, kAfterResolveCollision = 0x1519f8, kAfterStartRollingBallLoop = 0x151a2c, kAfterMathfSubVector2 = 0x151a48, kAfterSqrtf = 0x151a78, kAfterKillBall = 0x151ab0, kAfterGiveImpulse = 0x151ac0, kAfterMathfSubVector3 = 0x151b10, kAfterMathfNormalize1 = 0x151b1c, kAfterMathfCrossProduct1 = 0x151b4c, kAfterMathfNormalize2 = 0x151b5c, kAfterMathfCrossProduct2 = 0x151b6c, kAfterDrawInit = 0x151bc8, kAfterMulTransVec1 = 0x151c08, kAfterMulTransVec2 = 0x151c18, kAfterMathfAddVector1 = 0x151c2c, kAfterMathfAddVector2 = 0x151c40, kAfterMathfSetFVector1 = 0x151c70, kAfterMathfSetFVector2 = 0x151c94, kAfterHdLosCsTest = 0x151cdc, kAfterMathfSubVector4 = 0x151d0c, kAfterIsInteractiveAVehicle = 0x151d1c, kAfterApplyWorldImpulse = 0x151d68, kAfterInitTakeHitInfo = 0x151d7c, kAfterDispatchHit = 0x151da8, kAfterMathfCopyVector3 = 0x151dd4, kAfterHdReparentCsGrid = 0x151ddc, kCopySegments = 0x151b8c, kSegment = 0x151bf8
    };
    const RegVar forwardRowVector{call, s1}; // s1, role 1
    const RegVar workVector{call, s7}; // s7, role 1
    const RegVar constPage{call, v0}; // v0, role 3,54
    const RegVar fieldsLastFrame{call, v0}; // v0, role 8
    const RegVar randRoll{call, v0}; // v0, role 20
    const RegVar losHitHandle{call, v0}; // v0, role 50
    const RegVar hitIsVehicle{call, v0}; // v0, role 52
    const RegVar hitInfo{call, v0}; // v0, role 56
    const RegVar oldLightStep{call, v1}; // v1, role 55
    const RegVar newLightStep{call, v1}; // v1, role 56
    const RegVar vehicleOffset{call, a0}; // a0, role 44
    const RegVar upVector{call, s0}; // s0, role 2
    const RegVar segmentCursor{call, s0}; // s0, role 3,4
    const RegVar thisTank{call, s2}; // s2, role 1
    const RegVar sideRowVector{call, s3}; // s3, role 1
    const RegVar segmentTable{call, s4}; // s4, role 1
    const RegVar lightPage{call, s5}; // s5, role 1
    const RegVar tankMatrix{call, s5}; // s5, role 2
    const RegVar tankBody{call, fp}; // fp, role 2
    uint32_t segmentsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t loopTankSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &ballHeight = f[0]; // f0, role 23
    uint32_t &hatHeight = f[20]; // f20, role 1
    uint32_t &verticalSpeed = f[20]; // f20, role 2
    uint32_t &dimLevel = f[21]; // f21
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterSetLinearVelocity:
        goto afterSetLinearVelocity;
    case kAfterClearForces:
        goto afterClearForces;
    case kAfterApplyWorldForce:
        goto afterApplyWorldForce;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kAfterResolveForces:
        goto afterResolveForces;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterDeltaTrans:
        goto afterDeltaTrans;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfRandf:
        goto afterMathfRandf;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterResolveCollision:
        goto afterResolveCollision;
    case kAfterStartRollingBallLoop:
        goto afterStartRollingBallLoop;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterSqrtf:
        goto afterSqrtf;
    case kAfterKillBall:
        goto afterKillBall;
    case kAfterGiveImpulse:
        goto afterGiveImpulse;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfNormalize1:
        goto afterMathfNormalize1;
    case kAfterMathfCrossProduct1:
        goto afterMathfCrossProduct1;
    case kAfterMathfNormalize2:
        goto afterMathfNormalize2;
    case kAfterMathfCrossProduct2:
        goto afterMathfCrossProduct2;
    case kCopySegments:
        goto copySegments;
    case kAfterDrawInit:
        goto afterDrawInit;
    case kSegment:
        goto segment;
    case kAfterMulTransVec1:
        goto afterMulTransVec1;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterHdLosCsTest:
        goto afterHdLosCsTest;
    case kAfterMathfSubVector4:
        goto afterMathfSubVector4;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterApplyWorldImpulse:
        goto afterApplyWorldImpulse;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    default:
        return;
    }
    call.open64(0x260, {{s2, 0x1d0}, {ra, 0x240}, {fp, 0x230}, {s7, 0x220}, {s6, 0x210}, {s5, 0x200}, {s4, 0x1f0}, {s3, 0x1e0}, {s1, 0x1c0}, {s0, 0x1b0}});
    {
        const uint64_t loopTank = call.reg64(a0);
        as<LoopTankUpdateFrame>(call.sp())->savedF21 = f[21];
        as<LoopTankUpdateFrame>(call.sp())->savedF20 = f[20];
        dead = as<LoopTank>(static_cast<uint32_t>(loopTank))->dead;
        const uint64_t savedRa = as<LoopTankUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, dead);
        thisTank.setFull(loopTank);
        loopTankSaved = thisTank;
        call.leave64(ra, savedRa);
    }
    if (wide(dead) != 0)
        goto done;
    {
        const uint32_t hierCsPool = as<LoopTank>(loopTankSaved)->cs;
        // type: hierCsPool HierCsPool
        epNode = as<HierCsPool>(hierCsPool)->epNode;
        const uint64_t savedFp = as<LoopTankUpdateFrame>(call.sp())->savedFp;
        call.leave(v0, hierCsPool);
        call.leave(v1, epNode);
        call.leave64(fp, savedFp);
    }
    if (wide(epNode) == 0)
        goto doneNoCs;
    rolling = as<LoopTank>(loopTankSaved)->rolling;
    {
        const bool c = wide(rolling) == 0;
        constPage = 0x4e0000;
        if (c)
            goto doneNoCs;
    }
    {
        const uint32_t destination = call.sp() + offsetof(LoopTankUpdateFrame, workX);
        const uint64_t forceLow2 = call.read<uint64_t>(constPage + 0x7240);
        const uint32_t gravityAt = constPage + 0x7240;
        const uint64_t forceHigh = call.read<uint64_t>(gravityAt + 8);
        as<LoopTankUpdateFrame>(call.sp())->forceLow = forceLow2;
        // m_forcedVel;
        as<LoopTankUpdateFrame>(call.sp())->forceHigh = forceHigh;
        call.leave(v1, gravityAt);
        call.leave(a0, destination);
        call.leave(a1, sym::m_forcedVel.address);
        call.leave64(a2, forceHigh);
        workVector = destination;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    {
        const uint32_t loopTank2 = loopTankSaved + 0x140;
        velocityZ = as<LoopTank>(loopTank2 - 0x140)->body[0].velocityZ;
        f[0] = velocityZ;
        const uint32_t rigidBody = loopTankSaved + 0x90;
        const uint64_t fvector = workVector.full();
        as<LoopTankUpdateFrame>(call.sp())->workZ = velocityZ;
        call.leave(a0, rigidBody);
        call.leave64(a1, fvector);
        call.leave(s0, loopTank2);
        tankBody = rigidBody;
    }
    if (call.callGuest(8, kSetLinearVelocity, kAfterSetLinearVelocity)) return;
afterSetLinearVelocity:
    if (call.callGuest(8, kClearForces, kAfterClearForces, {argIn64(a0, tankBody.full())})) return;
afterClearForces:
    if (call.callGuest(8, kApplyWorldForce, kAfterApplyWorldForce, {argIn64(a0, tankBody.full()), argIn(a1, call.sp() + offsetof(LoopTankUpdateFrame, forceLow))})) return;
afterApplyWorldForce:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    {
        f[0] = fieldsLastFrame;
        fieldsFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = fieldsFloat;
        const uint64_t bodyArg = tankBody.full();
        f[12] = bozo::fdiv(ctx, fieldsFloat, 0x42700000u);
        call.leave(at, 0x42700000);
        if (call.callGuest(8, kResolveForces, kAfterResolveForces, {argIn64(a0, bodyArg)})) return;
    }
afterResolveForces:
    {
        const uint32_t position3 = call.sp() + offsetof(LoopTankUpdateFrame, tankPosition);
        as<LoopTankUpdateFrame>(call.sp())->position = position3;
        const uint32_t cs = as<LoopTank>(loopTankSaved)->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v0, position3);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn(a0, position3), argIn(a1, csPlus16)})) return;
    }
afterMathfCopyVector2:
    {
        const uint32_t airFrames = as<LoopTank>(loopTankSaved)->airFrames;
        const uint64_t normal = call.reg64(sp);
        const uint32_t position = as<LoopTankUpdateFrame>(call.sp())->position;
        const uint32_t airFrames3 = airFrames + 1;
        as<LoopTank>(loopTankSaved)->airFrames = airFrames3;
        call.leave(v0, airFrames3);
        if (call.callGuest(8, kHdHatTest, kAfterHdHatTest, {argIn(a0, position), argIn64(a1, normal), argIn(a2, 0)})) return;
    }
afterHdHatTest:
    hatHeight = f[0];
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(hatHeight, 0x41f00000u));
    call.move(a0, fp);
    if (!bozo::fcond(ctx))
        goto afterResolveCollision;
    c30_1 = 0x41f0cccdu; // 30.1f
    as<LoopTankUpdateFrame>(call.sp())->workX = 0;
    call.move(a1, s7);
    workZ = bozo::fsub(ctx, c30_1, hatHeight);
    f[0] = workZ;
    as<LoopTankUpdateFrame>(call.sp())->workY = 0;
    as<LoopTankUpdateFrame>(call.sp())->workZ = workZ;
    if (call.callGuest(8, kDeltaTrans, kAfterDeltaTrans)) return;
afterDeltaTrans:
    call.leave(a1, as<LoopTankUpdateFrame>(call.sp())->position);
    call.move(a0, s7);
    as<LoopTankUpdateFrame>(call.sp())->workZ = hatHeight;
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1, {argIn64(a2, workVector.full())})) return;
afterMathfSubVector1:
    velocityZ2 = as<LoopTank>(call.reg(s0) - 0x140)->body[0].velocityZ;
    verticalSpeed = velocityZ2;
    call.leave(at, 0xc1700000); // -15.0f
    f[0] = 0xc1700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(velocityZ2, 0xc1700000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<LoopTank>(loopTankSaved)->airFrames);
    }
    else
    {
        {
            f[12] = 0x40a00000u;
            f[13] = 0x41200000u;
            call.leave(at, 0x41200000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf)) return;
    afterMathfRandf:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn64(a0, workVector.full()), argIn(a1, 0x3f), argIn(a2, 0)})) return;
    afterParticleCreateFx1:
         goto collide;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 21);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 11);
        if (c)
            goto checkFall;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 0), argIn(a1, 0xa)})) return;
afterMathfRand:
    call.leave(v1, 5);
    if (randRoll.full() == 5ull)
        goto spark;
    {
        const uint32_t airFrames2 = as<LoopTank>(loopTankSaved)->airFrames;
        const uint32_t shortAir = static_cast<int64_t>(wide(airFrames2)) < 11;
        call.leave(v0, shortAir);
        call.leave(v1, airFrames2);
    }
checkFall:
    if (call.reg64(v0) != 0)
        goto collide;
    call.leave(at, 0xc0400000); // -3.0f
    f[0] = 0xc0400000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(verticalSpeed, 0xc0400000u));
    if (!bozo::fcond(ctx))
        goto collide;
spark:
    {
        f[12] = 0x3f800000u;
        const uint64_t sparkPosAt = workVector.full();
        f[13] = 0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn64(a0, sparkPosAt), argIn(a1, 0x1a), argIn(a2, 0)})) return;
    }
afterParticleCreateFx2:
    as<LoopTank>(loopTankSaved)->airFrames = 0;
collide:
    {
        f[12] = 0x3dcccccdu; // 0.1f
        const uint64_t bodyArg2 = tankBody.full();
        f[13] = 0x3f000000u;
        const uint64_t point = workVector.full();
        f[14] = 0x3e800000u;
        const uint64_t normal2 = call.reg64(sp);
        call.leave(at, 0x3e800000);
        if (call.callGuest(8, kResolveCollision, kAfterResolveCollision, {argIn64(a0, bodyArg2), argIn64(a1, point), argIn64(a2, normal2)})) return;
    }
afterResolveCollision:
    {
        cs2 = as<LoopTank>(loopTankSaved)->cs;
        f[1] = 0x43010000u;
        ballHeight = std::bit_cast<uint32_t>(as<FVector>(cs2 + 0x10)->z);
        call.leave(at, 0x43010000);
        call.leave(a1, cs2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(ballHeight, 0x43010000u));
    game = sdata->game;
    call.leave(v0, game);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t where = cs2 + 0x10;
            const uint32_t soundsAt = game + 0x1b3bd4u;
            if (call.callGuest(8, kStartRollingBallLoop, kAfterStartRollingBallLoop, {argIn(a0, soundsAt), argIn(a1, where)})) return;
        }
    }
afterStartRollingBallLoop:
    {
        const uint32_t waypoint = as<LoopTank>(loopTankSaved)->waypoint;
        const uint64_t toWaypointArg = workVector.full();
        const uint32_t position2 = as<LoopTankUpdateFrame>(call.sp())->position;
        const uint32_t waypointOffset = waypoint << 4;
        const uint32_t nextWaypointOffset = waypointOffset + 0x20;
        const uint32_t lhs2 = loopTankSaved + nextWaypointOffset;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a0, toWaypointArg), argIn(a1, lhs2), argIn(a2, position2)})) return;
    }
afterMathfSubVector2:
    {
        const uint32_t workX2 = as<LoopTankUpdateFrame>(call.sp())->workX;
        const uint32_t workY = as<LoopTankUpdateFrame>(call.sp())->workY;
        const uint32_t dxSquared = bozo::fmul(ctx, workX2, workX2);
        const uint32_t dySquared = bozo::fmul(ctx, workY, workY);
        const uint32_t distSquared = bozo::fadd(ctx, dxSquared, dySquared);
        const uint32_t root = bozo::fsqrt(ctx, distSquared);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        f[0] = dySquared;
        f[1] = dxSquared;
        f[2] = root;
        f[12] = distSquared;
    }
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kAfterSqrtf)) return;
    afterSqrtf:
        f[2] = f[0];
    }
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], 0x41f00000u));
    call.leave(v1, 5);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t waypoint2 = as<LoopTank>(loopTankSaved)->waypoint;
            waypoint3 = waypoint2 + 1;
            as<LoopTank>(loopTankSaved)->waypoint = waypoint3;
            call.leave(v0, waypoint3);
        }
        if (wide(waypoint3) == 5ull)
        {
            if (call.callGuest(8, kKillBall, kAfterKillBall, {argIn64(a0, thisTank.full())})) return;
        afterKillBall:
            call.leave(a1, as<LoopTank>(loopTankSaved)->cs);
            goto lights;
        }
        if (call.callGuest(8, kGiveImpulse, kAfterGiveImpulse, {argIn64(a0, thisTank.full())})) return;
    }
afterGiveImpulse:
    call.leave(a1, as<LoopTank>(loopTankSaved)->cs);
lights:
    {
        const uint32_t forwardRowAt = call.sp() + offsetof(LoopTankUpdateFrame, forwardRow);
        f[20] = 0x3f800000u;
        const uint32_t lastPosition = loopTankSaved + 0x70;
        as<LoopTankUpdateFrame>(call.sp())->lastPosition = lastPosition;
        const uint32_t sideRowAt = call.sp() + offsetof(LoopTankUpdateFrame, sideRow);
        as<LoopTankUpdateFrame>(call.sp())->sideW = 0;
        const uint32_t lhs3 = call.reg(a1) + 0x10;
        as<LoopTankUpdateFrame>(call.sp())->forwardW = 0;
        as<LoopTankUpdateFrame>(call.sp())->upX = 0;
        as<LoopTankUpdateFrame>(call.sp())->upY = 0;
        as<LoopTankUpdateFrame>(call.sp())->upZ = 0x3f800000u;
        as<LoopTankUpdateFrame>(call.sp())->upW = 0;
        as<LoopTankUpdateFrame>(call.sp())->transX = 0;
        as<LoopTankUpdateFrame>(call.sp())->transY = 0;
        as<LoopTankUpdateFrame>(call.sp())->transZ = 0;
        as<LoopTankUpdateFrame>(call.sp())->transW = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, forwardRowAt);
        call.leave(a1, lhs3);
        call.leave(a2, lastPosition);
        forwardRowVector = forwardRowAt;
        sideRowVector = sideRowAt;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3)) return;
afterMathfSubVector3:
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize1, {argIn64(a0, forwardRowVector.full()), argIn64(a1, forwardRowVector.full())})) return;
afterMathfNormalize1:
    forwardZ = as<LoopTankUpdateFrame>(call.sp())->forwardZ;
    f[1] = forwardZ;
    c0_99 = 0x3f7d70a4u; // 0.99f
    f[0] = c0_99;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_99, forwardZ));
    upVector = call.sp() + offsetof(LoopTankUpdateFrame, upX);
    if (bozo::fcond(ctx))
    {
        as<LoopTankUpdateFrame>(call.sp())->upY = f[20];
        as<LoopTankUpdateFrame>(call.sp())->upZ = 0;
    }
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct1, {argIn64(a0, sideRowVector.full()), argIn64(a1, forwardRowVector.full()), argIn64(a2, upVector.full())})) return;
afterMathfCrossProduct1:
    lightPage = 0x4e0000;
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize2, {argIn64(a0, sideRowVector.full()), argIn64(a1, sideRowVector.full())})) return;
afterMathfNormalize2:
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct2, {argIn64(a0, upVector.full()), argIn64(a2, forwardRowVector.full()), argIn64(a1, sideRowVector.full())})) return;
afterMathfCrossProduct2:
    {
        const uint32_t losResult2 = call.sp() + offsetof(LoopTankUpdateFrame, losHitResult);
        const uint32_t segmentsAt = call.sp() + offsetof(LoopTankUpdateFrame, segments);
        as<LoopTankUpdateFrame>(call.sp())->losResult = losResult2;
        const uint32_t lightColorAt = call.sp() + offsetof(LoopTankUpdateFrame, lightColorLow);
        call.leave(v0, 0x4e7250u);
        call.leave(v1, segmentsAt);
        call.leave(a0, 0x4e7310u);
        segmentTable = segmentsAt;
        segmentsAtSaved = segmentTable;
        call.leave(s6, lightColorAt);
    }
    while (true)
    {
copySegments:
        {
            const uint64_t segmentWord0 = call.read<uint64_t>(call.reg(v0)); // block copy
            const uint64_t segmentWord1 = call.read<uint64_t>(call.reg(v0) + 8); // block copy
            const uint64_t segmentWord2 = call.read<uint64_t>(call.reg(v0) + 0x10); // block copy
            const uint64_t segmentWord3 = call.read<uint64_t>(call.reg(v0) + 0x18); // block copy
            call.write<uint64_t>(call.reg(v1), segmentWord0); // block copy
            call.write<uint64_t>(call.reg(v1) + 8, segmentWord1); // block copy
            call.write<uint64_t>(call.reg(v1) + 0x10, segmentWord2); // block copy
            call.write<uint64_t>(call.reg(v1) + 0x18, segmentWord3); // block copy
            nextSourceAt = call.reg(v0) + 0x20;
            const uint32_t nextDestAt = call.reg(v1) + 0x20;
            call.leave(v0, nextSourceAt);
            call.leave(v1, nextDestAt);
            call.leave64(a1, segmentWord1);
            call.leave64(a2, segmentWord2);
            call.leave64(a3, segmentWord3);
            call.leave64(t0, segmentWord0);
        }
        if (wide(nextSourceAt) == call.reg64(a0))
            break;
        if (call.checkpoint(32, kCopySegments)) return;
    }
    call.leave(s1, segmentsAtSaved + 0x10);
    if (call.callGuest(8, kDrawInit, kAfterDrawInit)) return;
afterDrawInit:
    {
        f[20] = 0x43480000u;
        const uint32_t lightColorSource = lightPage + 0x7310;
        const uint64_t lightColorLow2 = call.read<uint64_t>(lightPage + 0x7310);
        const uint64_t lightColorHigh = call.read<uint64_t>(lightColorSource + 8);
        const uint64_t matrixArg = sideRowVector.full();
        as<LoopTankUpdateFrame>(call.sp())->lightColorLow = lightColorLow2;
        as<LoopTankUpdateFrame>(call.sp())->lightColorHigh = lightColorHigh;
        dimLevel = 0x42480000u;
        const uint64_t segmentsArg = segmentTable.full();
        call.leave(at, 0x42480000);
        call.leave(v0, lightColorSource);
        call.leave64(v1, lightColorLow2);
        segmentCursor.setFull(segmentsArg);
        call.leave(s3, 0);
        tankMatrix.setFull(matrixArg);
    }
    while (true)
    {
segment:
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec1, {argIn64(a0, tankMatrix.full()), argIn64(a1, segmentCursor.full()), argIn64(a2, segmentCursor.full())})) return;
    afterMulTransVec1:
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2, {argIn64(a0, tankMatrix.full()), argIn64(a1, call.reg64(s1)), argIn64(a2, call.reg64(s1))})) return;
    afterMulTransVec2:
        {
            const uint32_t cs3 = as<LoopTank>(loopTankSaved)->cs;
            const uint64_t segStartArg = segmentCursor.full();
            const uint64_t lhs4 = segmentCursor.full();
            const uint32_t cs3Plus16 = cs3 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, segStartArg), argIn64(a1, lhs4), argIn(a2, cs3Plus16)})) return;
        }
    afterMathfAddVector1:
        {
            const uint32_t cs4 = as<LoopTank>(loopTankSaved)->cs;
            const uint64_t segEndArg = call.reg64(s1);
            const uint64_t lhs5 = call.reg64(s1);
            const uint32_t cs4Plus16 = cs4 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, segEndArg), argIn64(a1, lhs5), argIn(a2, cs4Plus16)})) return;
        }
    afterMathfAddVector2:
        {
            const uint32_t signBit = call.reg(s3) >> 31;
            lightStep = as<LoopTank>(loopTankSaved)->lightStep;
            const uint32_t segmentRounded = call.reg(s3) + signBit;
            segmentPair = static_cast<uint32_t>(static_cast<int32_t>(segmentRounded) >> 1);
            const uint64_t lightColorArg = call.reg64(s6);
            call.leave(v0, segmentPair);
            call.leave(v1, lightStep);
            call.leave64(a0, lightColorArg);
        }
        if (wide(segmentPair) == wide(lightStep))
        {
            call.leave(at, 0x437f0000); // 255.0f
            f[15] = 0x437f0000u;
            f[12] = f[20];
            f[13] = f[20];
            f[14] = f[20];
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
        afterMathfSetFVector1:
            call.leave(s3, call.reg(s3) + 2);
        }
        else
        {
            {
                f[12] = 0x43480000u;
                f[15] = 0x437f0000u;
                f[13] = dimLevel;
                f[14] = dimLevel;
                call.leave(at, 0x437f0000);
            }
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
        afterMathfSetFVector2:
            call.leave(s3, call.reg(s3) + 2);
        }
        call.leave(s1, call.reg(s1) + 0x20);
        call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 12);
        segmentCursor = segmentCursor + 0x20;
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kSegment)) return;
    }
    {
        const uint32_t hierCsPool2 = as<LoopTank>(loopTankSaved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t lightStep2 = as<LoopTank>(loopTankSaved)->lightStep;
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool2)->epNode;
        // type: hierhead2 hierhead
        const uint32_t stepOffset = lightStep2 << 4;
        const uint32_t losResult = as<LoopTankUpdateFrame>(call.sp())->losResult;
        const uint32_t csNodeWord = as<hierhead>(hierhead2)->word;
        const uint32_t stepEndOffset = stepOffset + 0x10;
        const uint32_t from = segmentsAtSaved + stepOffset;
        const uint32_t stepEnd = segmentsAtSaved + stepEndOffset;
        const uint32_t idShifted = csNodeWord >> 7;
        const uint64_t ignoreInteractive = wide(idShifted) & 0x7ffull;
        call.leave(v0, hierhead2);
        call.leave(v1, hierCsPool2);
        if (call.callGuest(8, kHdLosCsTest, kAfterHdLosCsTest, {argIn(a0, from), argIn(a1, stepEnd), argIn(a2, losResult), argIn64(a3, ignoreInteractive), argIn(t0, 0)})) return;
    }
afterHdLosCsTest:
    losHit = static_cast<uint64_t>(static_cast<int8_t>(as<LoopTankUpdateFrame>(call.sp())->losHit));
    call.leave64(v1, losHit);
    losHitHandle = as<LoopTankUpdateFrame>(call.sp())->losHitId;
    if (losHit == 0)
        goto afterDispatchHit;
    call.leave(s0, 0);
    if (losHitHandle.full() == 0)
        goto afterDispatchHit;
    {
        const uint32_t lightStep3 = as<LoopTank>(loopTankSaved)->lightStep;
        const uint64_t segDirArg = workVector.full();
        const uint32_t stepOffset2 = lightStep3 << 4;
        const uint32_t stepEndOffset2 = stepOffset2 + 0x10;
        const uint32_t lhs = segmentsAtSaved + stepOffset2;
        const uint32_t rhs = segmentsAtSaved + stepEndOffset2;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector4, {argIn64(a0, segDirArg), argIn(a1, lhs), argIn(a2, rhs)})) return;
    }
afterMathfSubVector4:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(LoopTankUpdateFrame, vehicleIndex)), argIn(a1, as<LoopTankUpdateFrame>(call.sp())->losHitId)})) return;
afterIsInteractiveAVehicle:
    call.leave(v1, 0x2d00);
    if (hitIsVehicle.full() != 0)
    {
        vehicleIndex2 = as<LoopTankUpdateFrame>(call.sp())->vehicleIndex;
        call.leave(a0, vehicleIndex2);
        game2 = sdata->game;
        call.leave(v0, game2);
        call.leave(a1, 3);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        {
            const uint32_t vehicle = game2 + vehicleOffset;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            constPage = 0x4e0000;
            call.leave(v1, state);
        }
        if (wide(state) != 3ull)
            goto hit;
        {
            const uint64_t rigidBody2 = tankBody.full();
            const uint64_t impulseLow2 = call.read<uint64_t>(constPage + 0x7320);
            const uint32_t impulseSource = constPage + 0x7320;
            const uint64_t impulseHigh = call.read<uint64_t>(impulseSource + 8);
            as<LoopTankUpdateFrame>(call.sp())->impulseLow = impulseLow2;
            const uint32_t impulse = call.sp() + offsetof(LoopTankUpdateFrame, impulseLow);
            as<LoopTankUpdateFrame>(call.sp())->impulseHigh = impulseHigh;
            call.leave(v1, impulseSource);
            call.leave64(a0, rigidBody2);
            call.leave(a1, impulse);
            call.leave64(a2, impulseHigh);
            call.leave(s0, 0x64);
        }
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse)) return;
    afterApplyWorldImpulse:
         goto hit;
    }
    call.leave(s0, 0x64);
hit:
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)})) return;
afterInitTakeHitInfo:
    // type: v0 TheGame 0x150560
    {
        const uint32_t lightStep4 = as<LoopTank>(loopTankSaved)->lightStep;
        const uint64_t position4 = workVector.full();
        const uint32_t losHitId = as<LoopTankUpdateFrame>(call.sp())->losHitId;
        const uint64_t damage = call.reg64(s0);
        const uint32_t stepOffset3 = lightStep4 << 4;
        const uint32_t interactives = sdata->interactives;
        const uint32_t stepStart = segmentsAtSaved + stepOffset3;
        const uint32_t bodyInteractive = as<LoopTank>(loopTankSaved)->bodyInteractive;
        fieldAt<&TheGame::hitInfoFrom>(hitInfo) = stepStart;
        fieldAt<&TheGame::hitInfoByWeapon>(hitInfo + 0x8) = 0;
        call.leave(v1, stepStart);
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a0, interactives), argIn64(a1, position4), argIn64(a2, damage), argIn(a3, bodyInteractive), argIn(t0, losHitId)})) return;
    }
afterDispatchHit:
    oldLightStep = as<LoopTank>(loopTankSaved)->lightStep;
    call.leave(a2, 0xc);
    if (0xcull == 0)
    {
        ctx->pc = 0x151db4;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    newLightStep = oldLightStep + 2;
    call.leave(a0, as<LoopTankUpdateFrame>(call.sp())->lastPosition);
    bozo::div(ctx->hi, ctx->lo, newLightStep, 0xcu);
    call.leave(a1, as<LoopTankUpdateFrame>(call.sp())->position);
    hi = ctx->hi;
    call.leave64(v0, hi);
    as<LoopTank>(loopTankSaved)->lightStep = static_cast<uint32_t>(hi);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3)) return;
afterMathfCopyVector3:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, as<LoopTank>(loopTankSaved)->cs)})) return;
afterHdReparentCsGrid:
    call.leave64(ra, as<LoopTankUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<LoopTankUpdateFrame>(call.sp())->savedFp);
doneNoCs:
    call.leave64(s7, as<LoopTankUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<LoopTankUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LoopTankUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<LoopTankUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LoopTankUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LoopTankUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LoopTankUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LoopTankUpdateFrame>(call.sp())->savedS0);
    f[21] = as<LoopTankUpdateFrame>(call.sp())->savedF21;
    f[20] = as<LoopTankUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x260);
    return;
}
TMB_RESUMES(0x1517a8, 0x151830u, 0x15184cu, 0x151854u, 0x151860u, 0x151868u, 0x151888u, 0x1518a0u, 0x1518bcu, 0x1518f8u, 0x15190cu, 0x151944u, 0x15195cu, 0x15197cu, 0x1519d0u, 0x1519f8u, 0x151a2cu, 0x151a48u, 0x151a78u, 0x151ab0u, 0x151ac0u, 0x151b10u, 0x151b1cu, 0x151b4cu, 0x151b5cu, 0x151b6cu, 0x151b8cu, 0x151bc8u, 0x151bf8u, 0x151c08u, 0x151c18u, 0x151c2cu, 0x151c40u, 0x151c70u, 0x151c94u, 0x151cdcu, 0x151d0cu, 0x151d1cu, 0x151d68u, 0x151d7cu, 0x151da8u, 0x151dd4u, 0x151ddcu);
TMB_WAITS(0x1517a8);

// void LoopTank::giveImpulse(void): pushes the ball toward the next waypoint: first cancels the body's velocity
// (+0x140 vector, applyWorldImpulse with its negation, sp), then the direction from waypoint +0x10 to the next
// (mathfSubVector, z = 0, mathfNormalize) scaled by (5 - +0x10) * 15 + 40 (mathfScaleVector), z = 10 for waypoint 2,
// applyWorldImpulse(body +0x90, sp); m_forcedVel = the body's new velocity (+0x140). s0 this, s1 the velocity
// (+0x140), s2 the body (+0x90).
TMB_ROUTINE(0x151e18, "giveImpulse__8LoopTank", calls, none)
{
    uint32_t velocityX;
    uint32_t velocityY;
    uint32_t velocityZ;
    uint32_t impulseX;
    uint32_t impulseY;
    uint32_t impulseZ;
    uint32_t velocityX2;
    uint32_t velocityY2;
    uint32_t velocityZ2;
    uint32_t waypoint3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kApplyWorldImpulse = 0x1ed608, kAfterApplyWorldImpulse1 = 0x151e68, kAfterMathfSubVector = 0x151e88, kAfterMathfNormalize = 0x151e98, kAfterMathfScaleVector = 0x151ec8, kAfterApplyWorldImpulse2 = 0x151ef0
    };
    const RegVar thisTank{call, s1}; // s1, role 1
    uint32_t loopTank2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s0, 0x10}, {s2, 0x30}, {s1, 0x20}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterApplyWorldImpulse1:
        goto afterApplyWorldImpulse1;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterApplyWorldImpulse2:
        goto afterApplyWorldImpulse2;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x10}, {s2, 0x30}, {s1, 0x20}, {ra, 0x40}});
    {
        {
            const uint64_t negVelocityAt = call.reg64(sp);
            const uint64_t loopTank = call.reg64(a0);
            const uint32_t rigidBody = static_cast<uint32_t>(loopTank) + 0x90;
            const uint32_t loopTank2 = static_cast<uint32_t>(loopTank) + 0x140;
            velocityX = as<LoopTank>(static_cast<uint32_t>(loopTank))->body[0].velocityX;
            velocityY = as<LoopTank>(loopTank2 - 0x140)->body[0].velocityY;
            velocityZ = as<LoopTank>(loopTank2 - 0x140)->body[0].velocityZ;
            impulseX = velocityX ^ 0x80000000;
            f[2] = impulseX;
            impulseY = velocityY ^ 0x80000000;
            f[0] = impulseY;
            impulseZ = velocityZ ^ 0x80000000;
            f[1] = impulseZ;
            as<LoopTankGiveImpulseFrame>(call.sp())->impulseX = impulseX;
            as<LoopTankGiveImpulseFrame>(call.sp())->impulseY = impulseY;
            as<LoopTankGiveImpulseFrame>(call.sp())->impulseZ = impulseZ;
            const uint64_t impulse = negVelocityAt;
            const uint64_t tankArg = loopTank;
            self = static_cast<uint32_t>(tankArg);
            call.leave(a0, rigidBody);
            call.leave64(a1, impulse);
            call.leave64(s0, tankArg);
            thisTank = loopTank2;
            loopTank2Saved = thisTank;
            call.leave(s2, rigidBody);
        }
    }
    if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse1)) return;
afterApplyWorldImpulse1:
    {
        const uint32_t waypoint = as<LoopTank>(self)->waypoint;
        const uint64_t directionArg = call.reg64(sp);
        const uint32_t waypointOffset = waypoint << 4;
        const uint32_t waypointAtOffset = waypointOffset + 0x10;
        const uint32_t nextWaypointOffset = waypointOffset + 0x20;
        const uint32_t rhs = self + waypointAtOffset;
        const uint32_t lhs = self + nextWaypointOffset;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a0, directionArg), argIn(a1, lhs), argIn(a2, rhs)})) return;
    }
afterMathfSubVector:
    as<LoopTankGiveImpulseFrame>(call.sp())->impulseZ = 0;
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
afterMathfNormalize:
    {
        const uint32_t waypoint2 = as<LoopTank>(self)->waypoint;
        const uint64_t out = call.reg64(sp);
        const uint32_t waypointsLeft = 5u - waypoint2;
        const uint32_t waypointsLeft16 = waypointsLeft << 4;
        const uint32_t waypointsLeft15 = waypointsLeft16 - waypointsLeft;
        const uint32_t impulseScale = waypointsLeft15 + 0x28;
        f[12] = bozo::ps2f::fromInt(impulseScale);
        const uint64_t source = call.reg64(sp);
        call.leave(v0, impulseScale);
        call.leave(v1, waypointsLeft);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn64(a0, out), argIn64(a1, source), argIn(a2, waypoint2)})) return;
    }
afterMathfScaleVector:
    waypoint3 = as<LoopTank>(self)->waypoint;
    call.leave(v1, waypoint3);
    call.leave(v0, 2);
    call.move(a0, s2);
    if (wide(waypoint3) == 2ull)
    {
        call.leave(at, 0x41200000); // 10.0f
        f[0] = 0x41200000u;
        as<LoopTankGiveImpulseFrame>(call.sp())->impulseZ = 0x41200000u;
    }
    if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse2, {argIn64(a1, call.reg64(sp))})) return;
afterApplyWorldImpulse2:
    {
        velocityX2 = as<LoopTank>(self)->body[0].velocityX;
        // m_forcedVel;
        call.write<uint32_t>(0x240000u - 0x2da0, velocityX2);
        // m_forcedVel;
        velocityY2 = as<LoopTank>(loopTank2Saved - 0x140)->body[0].velocityY;
        f[0] = velocityY2;
        element<&GameData::m_forcedVel>(sym::m_forcedVel.address + 0x4) = velocityY2;
        velocityZ2 = as<LoopTank>(loopTank2Saved - 0x140)->body[0].velocityZ;
        f[1] = velocityZ2;
        element<&GameData::m_forcedVel>(sym::m_forcedVel.address + 0x8) = velocityZ2;
        call.leave(v0, 0x240000);
        call.leave(v1, sym::m_forcedVel.address);
    }
    return finish();
}
TMB_RESUMES(0x151e18, 0x151e68u, 0x151e88u, 0x151e98u, 0x151ec8u, 0x151ef0u);
TMB_WAITS(0x151e18);

// void LoopTank::killBall(void): the ball explodes: +4 = 0, cs byte +0xc = 0, fx 0x17 (10.0f), 3 (8.0f), 8 and 0x35
// (5.0f) at the cs position, +8 (dead) = 1, createFire(game + 0x190c20, position, 0, 0, 35.0f, 4.0f), and the tail
// jump playDestructibleSound(position, 0, mathfRand(0, 20) + 3, 350, 975). s1 this, s0 the position; f20 0, f21 5
// (saved at sp+0x30/0x38).
TMB_ROUTINE(0x151f28, "killBall__8LoopTank", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayDestructibleSound = 0x185f90, kCreateFire = 0x1ba6c8, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kAfterParticleCreateFx1 = 0x151f7c, kAfterParticleCreateFx2 = 0x151f9c, kAfterParticleCreateFx3 = 0x151fb8, kAfterParticleCreateFx4 = 0x151fd4, kAfterCreateFire = 0x152010, kAfterMathfRand = 0x152024
    };
    const RegVar randValue{call, v0}; // v0, role 8
    const RegVar thisTank{call, s1}; // s1, role 1
    uint32_t loopTankSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    uint32_t &fxScale = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterCreateFire:
        goto afterCreateFire;
    case kAfterMathfRand:
        goto afterMathfRand;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        f[12] = 0x41200000u;
        const uint64_t loopTank = call.reg64(a0);
        as<LoopTankKillBallFrame>(call.sp())->savedF21 = f[21];
        as<LoopTankKillBallFrame>(call.sp())->savedF20 = f[20];
        as<LoopTank>(static_cast<uint32_t>(loopTank))->rolling = 0;
        const uint32_t hierCsPool = as<LoopTank>(static_cast<uint32_t>(loopTank))->cs;
        // type: hierCsPool HierCsPool
        zero = 0;
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        f[13] = 0u;
        fxScale = 0x40a00000u;
        const uint32_t cs = as<LoopTank>(static_cast<uint32_t>(loopTank))->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(at, 0x40a00000);
        call.leave(v0, hierCsPool);
        call.leave(a0, csPlus16);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        thisTank.setFull(loopTank);
        loopTankSaved = thisTank;
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    {
        const uint32_t cs2 = as<LoopTank>(loopTankSaved)->cs;
        f[13] = zero;
        f[12] = 0x41000000u;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(at, 0x41000000);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn(a0, cs2Plus16), argIn(a1, 3), argIn(a2, 0)})) return;
    }
afterParticleCreateFx2:
    {
        const uint32_t cs3 = as<LoopTank>(loopTankSaved)->cs;
        f[12] = fxScale;
        f[13] = zero;
        const uint32_t cs3Plus16 = cs3 + 0x10;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a0, cs3Plus16), argIn(a1, 8), argIn(a2, 0)})) return;
    }
afterParticleCreateFx3:
    {
        const uint32_t cs4 = as<LoopTank>(loopTankSaved)->cs;
        f[12] = fxScale;
        f[13] = zero;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4, {argIn(a0, cs4Plus16), argIn(a1, 0x35), argIn(a2, 0)})) return;
    }
afterParticleCreateFx4:
    {
        const uint32_t cs5 = as<LoopTank>(loopTankSaved)->cs;
        const uint32_t game = sdata->game;
        f[12] = 0x420c0000u;
        f[13] = 0x40800000u;
        const uint32_t firesAt = game + 0x190c20u;
        as<LoopTank>(loopTankSaved)->dead = 1u;
        const uint32_t pos = cs5 + 0x10;
        call.leave(at, 0x40800000);
        call.leave(v0, 1);
        call.leave(v1, game);
        if (call.callGuest(8, kCreateFire, kAfterCreateFire, {argIn(a0, firesAt), argIn(a1, pos), argIn(a2, 0), argIn(a3, 0)})) return;
    }
afterCreateFire:
    {
        const uint32_t cs6 = as<LoopTank>(loopTankSaved)->cs;
        const uint32_t cs6Plus16 = cs6 + 0x10;
        call.leave(a0, 0);
        call.leave(a1, 0x14);
        call.leave(s0, cs6Plus16);
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
afterMathfRand:
    call.move(a0, s0);
    call.leave64(ra, as<LoopTankKillBallFrame>(call.sp())->savedRa);
    call.leave64(s1, as<LoopTankKillBallFrame>(call.sp())->savedS1);
    call.leave(a2, randValue + 3);
    call.leave64(s0, as<LoopTankKillBallFrame>(call.sp())->savedS0);
    call.leave(a1, 0);
    f[21] = as<LoopTankKillBallFrame>(call.sp())->savedF21;
    call.leave(a3, 0x15e);
    f[20] = as<LoopTankKillBallFrame>(call.sp())->savedF20;
    call.leave(t0, 0x3cf);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kPlayDestructibleSound);
    return;
}
TMB_RESUMES(0x151f28, 0x151f7cu, 0x151f9cu, 0x151fb8u, 0x151fd4u, 0x152010u, 0x152024u);
TMB_WAITS(0x151f28);

// void LoopTank::TakeHit(fvector *where, int kind, int damage, int who): hit points +0xc -= damage; at 0 or below
// and not dead (+8): while not rolling (+4 0), a hit by a vehicle (isInteractiveAVehicle(game, who, sp+0x10)) in state
// 1 (+0x580) starts it: +4 = 1 and fx 0x17, 3, 8, 0x35 (5.0f, 0.0f) at the cs position. While rolling and with a
// shooter, the hit is passed on: the direction -where (mathfScaleVector by -1, z 0, normalized, scaled by 5 into
// where); for a vehicle hit while the game's +0x150568 is 0 and the vehicle's state is 1 or 2, a ball with a waypoint
// (+0x10 > 0) is killed (killBall) and dispatches 5 damage, otherwise 0: dispatchHit(interactives, sp, damage, 0,
// who). s0 this, s1 who, s2 where, s3 the damage passed on; f20/f21 saved at sp+0x70/0x78.
TMB_ROUTINE(0x152058, "TakeHit__8LoopTankP8_fvectorii", calls, none)
{
    uint32_t dead;
    uint32_t rolling;
    uint32_t game;
    uint32_t game2;
    uint32_t vehicleIndex2;
    uint32_t waypoint;
    uint32_t hitInfoByWeapon;
    uint32_t state;
    uint32_t hitPoints2;
    uint32_t state2Minus1Below2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kKillBall = 0x151f28, kMathfNormalize = 0x1da778, kMathfScaleVector = 0x1daf60, kParticleCreateFx = 0x1e6610, kAfterIsInteractiveAVehicle1 = 0x1520b8, kAfterParticleCreateFx1 = 0x15210c, kAfterParticleCreateFx2 = 0x152128, kAfterParticleCreateFx3 = 0x152144, kAfterParticleCreateFx4 = 0x152160, kAfterMathfScaleVector1 = 0x152184, kAfterMathfNormalize = 0x152194, kAfterMathfScaleVector2 = 0x1521a8, kAfterIsInteractiveAVehicle2 = 0x1521b8, kAfterKillBall = 0x152210, kAfterDispatchHit = 0x152228
    };
    const RegVar hitIsVehicle{call, v0}; // v0, role 4,14
    const RegVar hitVehicleIndex{call, v1}; // v1, role 2
    const RegVar vehicleOffset{call, v1}; // v1, role 3,13
    const RegVar gameBase{call, a1}; // a1, role 12
    const RegVar damageIn{call, a2}; // a2, role 0
    const RegVar thisTank{call, s0}; // s0, role 1
    const RegVar hitDamage{call, s1}; // s1, role 1
    const RegVar hitPoint{call, s2}; // s2, role 1
    uint32_t loopTankSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    uint32_t &fxScale = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle1:
        goto afterIsInteractiveAVehicle1;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterMathfScaleVector1:
        goto afterMathfScaleVector1;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfScaleVector2:
        goto afterMathfScaleVector2;
    case kAfterIsInteractiveAVehicle2:
        goto afterIsInteractiveAVehicle2;
    case kAfterKillBall:
        goto afterKillBall;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}, {s3, 0x50}});
    {
        const uint64_t where = call.reg64(a1);
        const uint64_t damage = call.reg64(a3);
        const uint64_t loopTank = call.reg64(a0);
        as<LoopTankTakeHitFrame>(call.sp())->savedF21 = f[21];
        as<LoopTankTakeHitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t hitPoints = as<LoopTank>(static_cast<uint32_t>(loopTank))->hitPoints;
        hitPoints2 = hitPoints - damageIn;
        as<LoopTank>(static_cast<uint32_t>(loopTank))->hitPoints = hitPoints2;
        call.leave(v0, hitPoints2);
        thisTank.setFull(loopTank);
        loopTankSaved = thisTank;
        hitDamage.setFull(damage);
        hitPoint.setFull(where);
    }
    if (static_cast<int64_t>(wide(hitPoints2)) > 0)
        goto afterDispatchHit;
    dead = as<LoopTank>(loopTankSaved)->dead;
    call.leave(v0, dead);
    call.leave64(ra, as<LoopTankTakeHitFrame>(call.sp())->savedRa);
    if (wide(dead) != 0)
        goto done;
    rolling = as<LoopTank>(loopTankSaved)->rolling;
    call.leave(v0, rolling);
    call.leave(a0, sdata->game);
    if (wide(rolling) == 0)
    {
        if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle1, {argIn64(a1, hitDamage.full()), argIn(a2, call.sp() + offsetof(LoopTankTakeHitFrame, vehicleIndex))})) return;
    afterIsInteractiveAVehicle1:
        hitVehicleIndex = as<LoopTankTakeHitFrame>(call.sp())->vehicleIndex;
        if (hitIsVehicle.full() == 0)
            goto afterDispatchHit;
        call.leave(a0, 0x2d00);
        game = sdata->game;
        call.leave(v0, game);
        call.leave(a1, 1);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hitVehicleIndex, 0x2d00u));
        {
            const uint32_t vehicle = game + vehicleOffset;
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            const uint64_t savedRa = as<LoopTankTakeHitFrame>(call.sp())->savedRa;
            call.leave(v0, state);
            call.leave64(ra, savedRa);
        }
        if (wide(state) != 1ull)
            goto done;
        {
            fxScale = 0x40a00000u;
            zero = 0;
            const uint32_t cs = as<LoopTank>(loopTankSaved)->cs;
            f[12] = 0x40a00000u;
            as<LoopTank>(loopTankSaved)->rolling = call.reg(v0);
            f[13] = 0u;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(at, 0x40a00000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn(a0, csPlus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx1:
        {
            const uint32_t cs2 = as<LoopTank>(loopTankSaved)->cs;
            f[12] = fxScale;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn(a0, cs2Plus16), argIn(a1, 3), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx2:
        {
            const uint32_t cs3 = as<LoopTank>(loopTankSaved)->cs;
            f[12] = fxScale;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a0, cs3Plus16), argIn(a1, 8), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx3:
        {
            const uint32_t cs4 = as<LoopTank>(loopTankSaved)->cs;
            f[12] = fxScale;
            f[13] = zero;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4, {argIn(a0, cs4Plus16), argIn(a1, 0x35), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx4:
        call.leave64(ra, as<LoopTankTakeHitFrame>(call.sp())->savedRa);
        goto done;
    }
    call.move(a0, sp);
    if (hitDamage.full() == 0)
        goto afterDispatchHit;
    {
        f[12] = 0xbf800000u;
        const uint64_t source = hitPoint.full();
        call.leave(at, 0xbf800000u);
        call.leave64(a1, source);
        call.leave(s3, 0);
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector1)) return;
afterMathfScaleVector1:
    as<LoopTankTakeHitFrame>(call.sp())->directionZ = 0;
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
afterMathfNormalize:
    {
        f[12] = 0x40a00000u;
        const uint64_t source2 = hitPoint.full();
        const uint64_t out = call.reg64(sp);
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector2, {argIn64(a0, out), argIn64(a1, source2)})) return;
    }
afterMathfScaleVector2:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle2, {argIn(a0, sdata->game), argIn64(a1, hitDamage.full()), argIn(a2, call.sp() + offsetof(LoopTankTakeHitFrame, vehicleIndex))})) return;
afterIsInteractiveAVehicle2:
    game2 = sdata->game;
    gameBase = game2;
    if (hitIsVehicle.full() != 0)
    {
        {
            const uint32_t hitInfoPage = game2 + 0x150560u;
            hitInfoByWeapon = fieldAt<&TheGame::hitInfoByWeapon>(hitInfoPage + 0x8);
            const uint32_t interactives = sdata->interactives;
            call.leave(v0, hitInfoPage);
            call.leave(v1, hitInfoByWeapon);
            call.leave(a0, interactives);
        }
        if (wide(hitInfoByWeapon) != 0)
            goto dispatch;
        vehicleIndex2 = as<LoopTankTakeHitFrame>(call.sp())->vehicleIndex;
        call.leave(v0, vehicleIndex2);
        call.leave(a0, 0x2d00);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        {
            const uint32_t vehicle2 = vehicleOffset + gameBase;
            // type: vehicle2 Vehicle
            const uint32_t state2 = as<Vehicle>(vehicle2)->state;
            const uint32_t state2Minus1 = state2 - 0x1;
            state2Minus1Below2 = wide(state2Minus1) < 0x2ull;
            const uint32_t interactives2 = sdata->interactives;
            call.leave(v0, vehicle2);
            call.leave(v1, state2Minus1Below2);
            call.leave(a0, interactives2);
        }
        if (wide(state2Minus1Below2) == 0)
            goto dispatch;
        waypoint = as<LoopTank>(loopTankSaved)->waypoint;
        call.leave(v0, waypoint);
        call.move(a0, s0);
        if (static_cast<int64_t>(wide(waypoint)) <= 0)
            goto afterKillBall;
        call.leave(s3, 5);
        if (call.callGuest(8, kKillBall, kAfterKillBall)) return;
    }
afterKillBall:
    call.leave(a0, sdata->interactives);
dispatch:
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn64(a2, call.reg64(s3)), argIn64(t0, hitDamage.full()), argIn64(a1, call.reg64(sp)), argIn(a3, 0)})) return;
afterDispatchHit:
    call.leave64(ra, as<LoopTankTakeHitFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<LoopTankTakeHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LoopTankTakeHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LoopTankTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LoopTankTakeHitFrame>(call.sp())->savedS0);
    f[21] = as<LoopTankTakeHitFrame>(call.sp())->savedF21;
    f[20] = as<LoopTankTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x152058, 0x1520b8u, 0x15210cu, 0x152128u, 0x152144u, 0x152160u, 0x152184u, 0x152194u, 0x1521a8u, 0x1521b8u, 0x152210u, 0x152228u);
TMB_WAITS(0x152058);
