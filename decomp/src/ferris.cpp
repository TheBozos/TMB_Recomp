// TMB decompilation: ferris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/Fx.h"
#include "frames/ferris.h"
#include "records/TakeHitDat.h"
#include "records/HierCsPool.h"
#include "records/FerrisWheel.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::Fx;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FerrisWheel;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

// FerrisWheel::InitFerrisWheelBefore()
TMB_ROUTINE(0x12a3b8, "InitFerrisWheelBefore__11FerrisWheel", leaf, none)
{
    const uint32_t ferrisWheel = call.arg(0);
    as<FerrisWheel>(ferrisWheel)->hierNode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<FerrisWheel>(ferrisWheel)->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// AddEpNode__11FerrisWheeliP9_hierhead
TMB_ROUTINE(0x12aca0, "AddEpNode__11FerrisWheeliP9_hierhead", leaf, v0)
// type: a0 FerrisWheel
{
    const uint32_t ferrisWheel = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    if (call.arg64(1) != 10401)
    {
        if (call.arg64(1) == 10402)
        {
            as<FerrisWheel>(ferrisWheel)->node2 = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(hierhead)));
            call.ret(0x28a2u);
        }
        else
        {
            call.ret(0x28a2u);
        }
    }
    else
    {
        // type: a0 FerrisWheel
        as<FerrisWheel>(call.arg(0))->hierNode = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        call.ret(0x28a2u);
    }
}
// void FerrisWheel::InitFerrisWheelAfter(void): resets the wheel. +4, +8, +0xc cleared, the vectors +0x20 and +0x30 zeroed, the
// stage +0x10 = 0, the four way points +0x50..+0x80 set (-2794, 534, 121), (-2068, 162, 89), (-1730, -820, 87),
// (-1615, -1512, 82). The wheel's cs (+0x90) is created when missing (csCreate, added with hierCsAddToCsList;
// none: return), placed at (-3654.77, 765.26, 179.89) with angles (0, 0, 2.39197) (+0x60, matrix +0x20 by
// mathfRotMatrixRPH), given the hier +0x94 at +0, flags +0xc and +0xd = 1, and reparented (hdReparentCsGrid). Its
// animation (handle at +0x9c, id 0x28a4) is resumed at normal speed when not running; the sound (+0xa8) is set up by
// the tail call initFerrisWheelSound. f20 saved at sp+0x30.
TMB_ROUTINE(0x12a3c8, "InitFerrisWheelAfter__11FerrisWheel", calls, none)
{
    uint32_t cs5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitFerrisWheelSound = 0x1726e0, kAnimationGetHandle = 0x1bdc20, kAnimationResume = 0x1be210, kAnimationResetSpeed = 0x1be3a0, kAnimationIsRunning = 0x1be660, kHdReparentCsGrid = 0x1c89e8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x12a404, kAfterMathfSetFVector2 = 0x12a418, kAfterMathfSetFVector3 = 0x12a434, kAfterMathfSetFVector4 = 0x12a450, kAfterMathfSetFVector5 = 0x12a46c, kAfterMathfSetFVector6 = 0x12a488, kAfterCsCreate = 0x12a49c, kAfterHierCsAddToCsList = 0x12a4ac, kAfterMathfSetFVector7 = 0x12a4c8, kAfterMathfSetFVector8 = 0x12a4e0, kAfterMathfRotMatrixRPH = 0x12a4f0, kAfterHdReparentCsGrid = 0x12a514, kAfterAnimationGetHandle = 0x12a528, kAfterAnimationIsRunning = 0x12a530, kAfterAnimationResume = 0x12a540, kAfterAnimationResetSpeed = 0x12a548
    };
    const RegVar newCs{call, v0}; // v0, role 7
    const RegVar animRunning{call, v0}; // v0, role 15
    const RegVar wheelArg{call, a0}; // a0, role 0
    const RegVar thisWheel{call, s0}; // s0, role 1
    const RegVar wheelAnim{call, s1}; // s1, role 1
    uint32_t ferrisWheelSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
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
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationIsRunning:
        goto afterAnimationIsRunning;
    case kAfterAnimationResume:
        goto afterAnimationResume;
    case kAfterAnimationResetSpeed:
        goto afterAnimationResetSpeed;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    // type: a0 FerrisWheel
    {
        as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedF20 = f[20];
        const uint64_t ferrisWheel = wheelArg.full();
        zero = 0;
        const uint32_t ferrisWheelPlus32 = static_cast<uint32_t>(ferrisWheel) + 0x20;
        f[12] = 0u;
        as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->running = 0;
        f[13] = 0u;
        as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->stopped = 0;
        f[14] = 0u;
        as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->falling = 0;
        call.leave(a0, ferrisWheelPlus32);
        thisWheel.setFull(ferrisWheel);
        ferrisWheelSaved = thisWheel;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, ferrisWheelSaved + 0x30);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        as<FerrisWheel>(ferrisWheelSaved)->stage = 0;
        f[12] = 0xc52ea000u; // -2794.0f
        f[13] = 0x44058000u; // 534.0f
        f[14] = 0x42f20000u;
        const uint32_t vector = ferrisWheelSaved + 0x50;
        call.leave(at, 0x42f20000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector3:
    {
        f[12] = 0xc5014000u; // -2068.0f
        f[13] = 0x43220000u;
        f[14] = 0x42b20000u;
        const uint32_t vector2 = ferrisWheelSaved + 0x60;
        call.leave(at, 0x42b20000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn(a0, vector2)})) return;
    }
afterMathfSetFVector4:
    {
        f[12] = 0xc4d84000u; // -1730.0f
        f[13] = 0xc44d0000u;
        f[14] = 0x42ae0000u;
        const uint32_t vector3 = ferrisWheelSaved + 0x70;
        call.leave(at, 0x42ae0000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5, {argIn(a0, vector3)})) return;
    }
afterMathfSetFVector5:
    {
        f[12] = 0xc4c9e000u; // -1615.0f
        f[13] = 0xc4bd0000u;
        f[14] = 0x42a40000u;
        const uint32_t vector4 = ferrisWheelSaved + 0x80;
        call.leave(at, 0x42a40000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn(a0, vector4)})) return;
    }
afterMathfSetFVector6:
    cs5 = as<FerrisWheel>(ferrisWheelSaved)->cs;
    call.leave(a0, cs5);
    if (wide(cs5) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        as<FerrisWheel>(ferrisWheelSaved)->cs = newCs;
        if (newCs.full() == 0)
            goto noCs;
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, newCs.full())})) return;
    afterHierCsAddToCsList:
        call.leave(a0, as<FerrisWheel>(ferrisWheelSaved)->cs);
    }
    f[12] = 0xc5646c4au; // -3654.77f
    call.leave(a0, call.reg(a0) + 0x10);
    f[13] = 0x443f50a4u; // 765.26f
    f[14] = 0x4333e3d7u; // 179.89f
    wheelAnim = ferrisWheelSaved + 0x9c;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    {
        const uint32_t cs = as<FerrisWheel>(ferrisWheelSaved)->cs;
        f[12] = zero;
        f[14] = 0x4019161au; // 2.39197f
        f[13] = f[12];
        const uint32_t vector5 = cs + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8, {argIn(a0, vector5)})) return;
    }
afterMathfSetFVector8:
    {
        const uint32_t cs2 = as<FerrisWheel>(ferrisWheelSaved)->cs;
        const uint32_t angles2 = cs2 + 0x60;
        const uint32_t angles = cs2 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH:
    {
        const uint32_t cs3 = as<FerrisWheel>(ferrisWheelSaved)->cs;
        const uint32_t hierNode = as<FerrisWheel>(ferrisWheelSaved)->hierNode;
        // type: cs3 HierCsPool
        as<HierCsPool>(cs3)->drawMe = 1u;
        as<HierCsPool>(cs3)->epNode = hierNode;
        const uint32_t hierCsPool = as<FerrisWheel>(ferrisWheelSaved)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->collideMe = 1u;
        const uint32_t cs4 = as<FerrisWheel>(ferrisWheelSaved)->cs;
        call.leave(v0, hierCsPool);
        call.leave(v1, hierNode);
        if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, cs4), argIn(a1, 1)})) return;
    }
afterHdReparentCsGrid:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle, {argIn(a2, 0), argIn(a3, 0), argIn64(a0, wheelAnim.full()), argIn(a1, 0x28a4)})) return;
afterAnimationGetHandle:
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning, {argIn64(a0, wheelAnim.full())})) return;
afterAnimationIsRunning:
    call.leave(a0, ferrisWheelSaved + 0xa8);
    if (animRunning.full() == 0)
    {
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume, {argIn64(a0, wheelAnim.full())})) return;
    afterAnimationResume:
        if (call.callGuest(8, kAnimationResetSpeed, kAfterAnimationResetSpeed, {argIn64(a0, wheelAnim.full())})) return;
    afterAnimationResetSpeed:
        call.leave(a0, ferrisWheelSaved + 0xa8);
    }
    call.leave64(ra, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedS0);
    f[20] = as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kInitFerrisWheelSound);
    return;
noCs:
    call.leave64(ra, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedS0);
    f[20] = as<FerrisWheelInitFerrisWheelAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x12a3c8, 0x12a404u, 0x12a418u, 0x12a434u, 0x12a450u, 0x12a46cu, 0x12a488u, 0x12a49cu, 0x12a4acu, 0x12a4c8u, 0x12a4e0u, 0x12a4f0u, 0x12a514u, 0x12a528u, 0x12a530u, 0x12a540u, 0x12a548u);
TMB_WAITS(0x12a3c8);

// void FerrisWheel::UpdateFalling(void): the fallen wheel rolls. Its angle +0x38 drops 0.015 a frame and the cs
// (+0x90) moves by the turned +0x30 vector (0x1da298 with the cs matrix, then mathfAddVector). While the cs is
// above 10 (z at +0x18) state.798 is reset to 0; below it the state walks 0 -> 1 (z <= 10), 2 -> 3 (z <= -90),
// 4 -> 5 (z <= -190). In odd states an fx 0x43 is made at the cs x, y with z 7.5 (particleCreateFx, sp+0x10): its
// particle (particleGetParticle) gets +0x2d8c = state / 2 + 1 and +0x2da0 = 0.4 - state / 25. At state 5 the wheel
// stops (+4 = 0, +0xc = 1, animation +0x9c paused, the cs flag +0xc cleared); the state then steps on and the level
// sound (0, 0xe1, 0x226) plays at the fx point. f20 saved at sp+0x50.
TMB_ROUTINE(0x12aa98, "UpdateFalling__11FerrisWheel", calls, none)
{
    uint32_t c0_015;
    uint32_t newWheelAngle;
    uint32_t positionZ;
    uint32_t positionZ2;
    uint32_t positionX;
    uint32_t positionY;
    uint32_t stateFloat;
    uint32_t c0_4;
    uint32_t state_7982;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayLevelSpecificSound = 0x1862b8, kAnimationPause = 0x1be190, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kParticleCreateFx = 0x1e6610, kParticleGetParticle = 0x1e7088, kAfterTransform = 0x12aad4, kAfterMathfAddVector = 0x12aae8, kAfterParticleCreateFx = 0x12abe4, kAfterParticleGetParticle = 0x12abec, kAfterAnimationPause = 0x12ac5c, kAfterPlayLevelSpecificSound = 0x12ac84
    };
    const RegVar oddFlag{call, v0}; // v0, role 3
    const RegVar fallState{call, v1}; // v1, role 3
    const RegVar wheelArg{call, a0}; // a0, role 0
    const RegVar dustFx{call, a0}; // a0, role 8
    const RegVar wheelCs{call, a3}; // a3, role 3
    const RegVar thisWheel{call, s0}; // s0, role 1
    uint32_t ferrisWheelSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &wheelAngle = f[0]; // f0, role 1
    uint32_t &wheelHeight = f[0]; // f0, role 5
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterParticleGetParticle:
        goto afterParticleGetParticle;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterPlayLevelSpecificSound:
        goto afterPlayLevelSpecificSound;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x20}, {ra, 0x40}, {s1, 0x30}});
    // type: a0 FerrisWheel
    {
        c0_015 = 0x3c75c28fu; // 0.015f
        f[1] = c0_015;
        const uint64_t fxPointArg = call.reg64(sp);
        const uint64_t ferrisWheel = wheelArg.full();
        const uint32_t ferrisWheelPlus48 = static_cast<uint32_t>(ferrisWheel) + 0x30;
        as<FerrisWheelUpdateFallingFrame>(call.sp())->savedF20 = f[20];
        wheelAngle = std::bit_cast<uint32_t>(as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->move[0].z);
        const uint32_t cs = as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->cs;
        newWheelAngle = bozo::fsub(ctx, wheelAngle, c0_015);
        f[0] = newWheelAngle;
        const uint32_t csPlus32 = cs + 0x20;
        as<FerrisWheel>(static_cast<uint32_t>(ferrisWheel))->move[0].z = std::bit_cast<float>(static_cast<uint32_t>(newWheelAngle));
        call.leave(a0, csPlus32);
        call.leave(a1, ferrisWheelPlus48);
        call.leave64(a2, fxPointArg);
        thisWheel.setFull(ferrisWheel);
        ferrisWheelSaved = thisWheel;
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    {
        const uint32_t cs2 = as<FerrisWheel>(ferrisWheelSaved)->cs;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a0, cs2Plus16), argIn(a1, cs2Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector:
    {
        const uint32_t cs3 = as<FerrisWheel>(ferrisWheelSaved)->cs;
        f[1] = 0x41200000u;
        // type: cs3 HierCsPool
        wheelHeight = as<HierCsPool>(cs3)->positionZ;
        call.leave(at, 0x41200000);
        wheelCs = cs3;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, wheelHeight));
    fallState = sdata->state_798;
    if (bozo::fcond(ctx))
    {
        sdata->state_798 = 0;
        goto afterPlayLevelSpecificSound;
    }
    oddFlag.setFull(fallState.full() & 0x1ull);
    call.move(a0, v1);
    if (oddFlag.full() == 0)
    {
        if (fallState.full() != 0)
        {
            call.leave(v0, 2);
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::le(wheelHeight, f[1]));
            call.leave(v1, 1);
            if (bozo::fcond(ctx))
            {
                sdata->state_798 = 1u;
                goto afterPlayLevelSpecificSound;
            }
            call.leave(v0, 2);
        }
        if (call.reg64(a0) != call.reg64(v0))
        {
            call.leave(v0, 4);
        }
        else
        {
            // type: a3 HierCsPool
            positionZ = as<HierCsPool>(wheelCs)->positionZ;
            f[1] = positionZ;
            call.leave(at, 0xc2b40000); // -90.0f
            f[0] = 0xc2b40000u;
            bozo::fcompare(ctx, bozo::ps2f::le(positionZ, 0xc2b40000u));
            call.leave(v1, 3);
            if (bozo::fcond(ctx))
            {
                sdata->state_798 = 3u;
                goto afterPlayLevelSpecificSound;
            }
            call.leave(v0, 4);
        }
        call.leave64(ra, as<FerrisWheelUpdateFallingFrame>(call.sp())->savedRa);
        if (call.reg64(a0) != call.reg64(v0))
            goto done;
        // type: a3 HierCsPool
        positionZ2 = as<HierCsPool>(wheelCs)->positionZ;
        f[1] = positionZ2;
        call.leave(at, 0xc33e0000); // -190.0f
        f[0] = 0xc33e0000u;
        bozo::fcompare(ctx, bozo::ps2f::le(positionZ2, 0xc33e0000u));
        call.leave(v1, 5);
        if (!bozo::fcond(ctx))
            goto done;
        sdata->state_798 = call.reg(v1);
        goto done;
    }
    // type: a3 HierCsPool
    {
        positionX = as<HierCsPool>(wheelCs)->positionX;
        const uint32_t fxPointAt = call.sp() + offsetof(FerrisWheelUpdateFallingFrame, fxPointX);
        f[1] = 0x40f00000u;
        as<FerrisWheelUpdateFallingFrame>(call.sp())->fxPointX = positionX;
        f[20] = 0x3f800000u;
        // type: a3 HierCsPool
        positionY = as<HierCsPool>(wheelCs)->positionY;
        f[0] = positionY;
        f[13] = 0;
        f[12] = 0x3f800000u;
        as<FerrisWheelUpdateFallingFrame>(call.sp())->fxPointY = positionY;
        as<FerrisWheelUpdateFallingFrame>(call.sp())->fxPointZ = 0x40f00000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, fxPointAt);
        call.leave(a1, 0x43);
        call.leave(a2, 0);
        call.leave(s1, fxPointAt);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle, {argIn64(a0, call.reg64(v0))})) return;
afterParticleGetParticle:
    dustFx.setFull(call.reg64(v0));
    // type: a0 Fx
    state_7982 = sdata->state_798;
    call.leave(v1, state_7982);
    if (dustFx.full() != 0)
    {
        f[3] = 0x41c80000u;
        stateFloat = bozo::ps2f::fromInt(state_7982);
        const uint32_t signBit = state_7982 >> 31;
        const uint32_t roundedState = state_7982 + signBit;
        c0_4 = 0x3ecccccdu; // 0.4f
        const uint32_t halfState = static_cast<uint32_t>(static_cast<int32_t>(roundedState) >> 1);
        {
            const uint32_t stateOver25 = bozo::fdiv(ctx, stateFloat, 0x41c80000u);
            const uint32_t halfStateInt = halfState;
            const uint32_t halfStateFloat = bozo::ps2f::fromInt(halfStateInt);
            const uint32_t fxScale = bozo::fadd(ctx, halfStateFloat, f[20]);
            const uint32_t fxLength = bozo::fsub(ctx, c0_4, stateOver25);
            as<Fx>(dustFx)->zScale = fxScale;
            as<Fx>(dustFx)->directionLength = fxLength;
            f[0] = fxScale;
            f[1] = fxLength;
            f[2] = stateOver25;
        }
        call.leave(at, 0x41c80000);
    }
    call.leave(v0, 5);
    {
        const bool c = wide(state_7982) != 5ull;
        call.leave(v1, state_7982 + 1);
        if (c)
            goto nextState;
    }
    {
        as<FerrisWheel>(ferrisWheelSaved)->running = 0;
        as<FerrisWheel>(ferrisWheelSaved)->stopped = 1u;
        const uint32_t handle = ferrisWheelSaved + 0x9c;
        call.leave(v0, 1);
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause, {argIn(a0, handle)})) return;
    }
afterAnimationPause:
    {
        const uint32_t hierCsPool = as<FerrisWheel>(ferrisWheelSaved)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        const uint32_t state_798 = sdata->state_798;
        const uint32_t statePlusOne = state_798 + 1;
        call.leave(v0, hierCsPool);
        call.leave(v1, statePlusOne);
    }
nextState:
    call.move(a0, s1);
    sdata->state_798 = call.reg(v1);
    if (call.callGuest(8, kPlayLevelSpecificSound, kAfterPlayLevelSpecificSound, {argIn(a1, 0), argIn(a2, 0xe1), argIn(a3, 0x226)})) return;
afterPlayLevelSpecificSound:
    call.leave64(ra, as<FerrisWheelUpdateFallingFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<FerrisWheelUpdateFallingFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FerrisWheelUpdateFallingFrame>(call.sp())->savedS0);
    f[20] = as<FerrisWheelUpdateFallingFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x12aa98, 0x12aad4u, 0x12aae8u, 0x12abe4u, 0x12abecu, 0x12ac5cu, 0x12ac84u);
TMB_WAITS(0x12aa98);

// void FerrisWheel::UpdateFerrisWheel(void): the take-hit info is reset (game; the two 16-byte templates
// 0x4e5100/0x4e5110 go to sp+0x10/sp+0x20). Nothing when stopped (+0xc), without the cs hier or not running (+4).
// While rolling free (+8 clear) the sound follows the cs (updateFerrisWheelSound(+0xa8, cs + 0x10)); the cs heads for
// way point +0x10 (+0x50 + 16 * stage; atan2 of dy (0.01 when 0) and dx, boundFAngle, smoothEasyInAngle(heading
// +0x68, target, 0.005, 0.001)), the matrix is rebuilt, the cs moves by +0x30 turned, then is dropped onto the ground
// (hdHatTest from 20 up) and, for stages below 4, kept no lower than +0x48 - 20. Within 50 (mathfManhatDist2D) of the
// way point the stage steps on; past the 4th the wheel falls (+8 = 1, +0x38 = 1.0, destructible sound 4/0xf/500/1000,
// the wheel sound terminated) and the cs is reparented. Falling: UpdateFalling. Then by the stage (table 0x4e5120)
// the speed +0x14 eases toward 1.5, 1.5, 2.0 or 3.0 (animation +0x9c set to it) and +0x34 toward 1.206 or 1.608; then
// two random points around the cs (x -10..10, z 0..20 turned and added) are tested (hdPntSphereTest with +0x40,
// result at sp+0x30): a hit on an interactive (u16 at sp+0x5c) dispatches a hit (dispatchHit, damage 1 for vehicles
// else 100), the second only in stages 0 and 1. f20 saved at sp+0xc0.
TMB_ROUTINE(0x12a580, "UpdateFerrisWheel__11FerrisWheel", calls, none)
{
    uint32_t raisedZ;
    uint32_t c0_001;
    uint32_t c0_0012;
    uint32_t c0_0013;
    uint32_t restHeight;
    uint32_t wayPointX;
    uint32_t positionX;
    uint32_t stage3;
    uint32_t stopped;
    uint32_t running;
    uint32_t falling2;
    uint32_t cs16;
    uint64_t hitFound;
    uint64_t hitFound2;
    uint32_t cs8;
    uint32_t updateFerrisWheelJumps;
    uint32_t csWord;
    uint32_t stageBelow4;
    uint32_t stageBelow4b;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateFalling = 0x12aa98, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00, kDispatchHit = 0x142d98, kTerminateFerrisWheelSound = 0x1726e8, kUpdateFerrisWheelSound = 0x1726f0, kPlayDestructibleSound = 0x185f90, kAnimationSetSpeed = 0x1be2e0, kBoundFAngle = 0x1bffc8, kHdPntSphereTest = 0x1c4e70, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist2D = 0x1dbbf0, kMathfRandf = 0x1dc1d0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kAfterInitTakeHitInfo1 = 0x12a5d4, kAfterUpdateFerrisWheelSound = 0x12a614, kAfterAtan2f = 0x12a658, kAfterBoundFAngle1 = 0x12a664, kAfterBoundFAngle2 = 0x12a688, kAfterSmoothEasyInAngle = 0x12a6a0, kAfterMathfRotMatrixRPH = 0x12a6b4, kAfterMathfCopyVector = 0x12a6c4, kAfterTransform1 = 0x12a6d8, kAfterMathfAddVector1 = 0x12a6ec, kAfterHdHatTest = 0x12a70c, kAfterMathfManhatDist2D = 0x12a754, kAfterPlayDestructibleSound = 0x12a7b4, kAfterTerminateFerrisWheelSound = 0x12a7bc, kAfterHdReparentCsGrid = 0x12a7c4, kAfterUpdateFalling = 0x12a7d4, kAfterSmoothEasyIn1 = 0x12a81c, kAfterAnimationSetSpeed1 = 0x12a82c, kAfterSmoothEasyIn2 = 0x12a858, kAfterAnimationSetSpeed2 = 0x12a868, kAfterSmoothEasyIn3 = 0x12a894, kAfterAnimationSetSpeed3 = 0x12a8a4, kAfterSmoothEasyIn4 = 0x12a8bc, kAfterSmoothEasyIn5 = 0x12a8dc, kAfterAnimationSetSpeed4 = 0x12a8ec, kAfterMathfRandf1 = 0x12a904, kAfterMathfRandf2 = 0x12a918, kAfterTransform2 = 0x12a930, kAfterMathfAddVector2 = 0x12a944, kAfterHdPntSphereTest1 = 0x12a95c, kAfterInitTakeHitInfo2 = 0x12a978, kAfterMathfSubVector1 = 0x12a998, kAfterIsInteractiveAVehicle1 = 0x12a9a8, kAfterDispatchHit1 = 0x12a9c8, kAfterTransform3 = 0x12a9e8, kAfterMathfAddVector3 = 0x12a9fc, kAfterHdPntSphereTest2 = 0x12aa10, kAfterInitTakeHitInfo3 = 0x12aa2c, kAfterMathfSubVector2 = 0x12aa4c, kAfterIsInteractiveAVehicle2 = 0x12aa5c, kAfterDispatchHit2 = 0x12aa7c
    };
    const RegVar inJumpRange{call, v0}; // v0, role 28
    const RegVar jumpTablePage{call, v0}; // v0, role 29
    const RegVar hitThing{call, v0}; // v0, role 46,57
    const RegVar hitInfo{call, v0}; // v0, role 48,58
    const RegVar isVehicle{call, v0}; // v0, role 50,60
    const RegVar wheelArg{call, a0}; // a0, role 0
    const RegVar thisWheel{call, s0}; // s0, role 1
    const RegVar wheelSound{call, s1}; // s1, role 2
    const RegVar hitResultAt{call, s1}; // s1, role 3
    const RegVar wheelPos{call, s2}; // s2, role 2,3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &wayHeading = f[0]; // f0, role 4
    uint32_t &easedYaw = f[0]; // f0, role 8
    uint32_t &csHeight = f[0]; // f0, role 13
    uint32_t &groundHeight = f[0]; // f0, role 15
    uint32_t &wayDistance = f[0]; // f0, role 17
    uint32_t &easedSpeed = f[0]; // f0, role 24,26,28,31
    uint32_t &easedMoveY = f[0]; // f0, role 30
    uint32_t &randomX = f[0]; // f0, role 33
    uint32_t &randomZ = f[0]; // f0, role 34
    uint32_t &easeEpsilon = f[20]; // f20, role 2,3,4
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitTakeHitInfo1:
        goto afterInitTakeHitInfo1;
    case kAfterUpdateFerrisWheelSound:
        goto afterUpdateFerrisWheelSound;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyInAngle:
        goto afterSmoothEasyInAngle;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterTransform1:
        goto afterTransform1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterMathfManhatDist2D:
        goto afterMathfManhatDist2D;
    case kAfterPlayDestructibleSound:
        goto afterPlayDestructibleSound;
    case kAfterTerminateFerrisWheelSound:
        goto afterTerminateFerrisWheelSound;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterUpdateFalling:
        goto afterUpdateFalling;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterAnimationSetSpeed1:
        goto afterAnimationSetSpeed1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterAnimationSetSpeed2:
        goto afterAnimationSetSpeed2;
    case kAfterSmoothEasyIn3:
        goto afterSmoothEasyIn3;
    case kAfterAnimationSetSpeed3:
        goto afterAnimationSetSpeed3;
    case kAfterSmoothEasyIn4:
        goto afterSmoothEasyIn4;
    case kAfterSmoothEasyIn5:
        goto afterSmoothEasyIn5;
    case kAfterAnimationSetSpeed4:
        goto afterAnimationSetSpeed4;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterTransform2:
        goto afterTransform2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterHdPntSphereTest1:
        goto afterHdPntSphereTest1;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterIsInteractiveAVehicle1:
        goto afterIsInteractiveAVehicle1;
    case kAfterDispatchHit1:
        goto afterDispatchHit1;
    case kAfterTransform3:
        goto afterTransform3;
    case kAfterMathfAddVector3:
        goto afterMathfAddVector3;
    case kAfterHdPntSphereTest2:
        goto afterHdPntSphereTest2;
    case kAfterInitTakeHitInfo3:
        goto afterInitTakeHitInfo3;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterIsInteractiveAVehicle2:
        goto afterIsInteractiveAVehicle2;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    default:
        return;
    }
    call.open64(0xd0, {{s0, 0x80}, {ra, 0xb0}, {s2, 0xa0}, {s1, 0x90}});
    // type: a0 FerrisWheel
    {
        const uint64_t ferrisArg = wheelArg.full();
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedF20 = f[20];
        const uint64_t firstPoint2 = call.read<uint64_t>(0x4e0000u + 0x5100);
        const uint64_t firstPointHigh = call.read<uint64_t>(0x4e5100u + 8);
        const uint64_t secondPoint2 = call.read<uint64_t>(0x4e0000u + 0x5110);
        const uint64_t secondPointHigh = call.read<uint64_t>(0x4e5110u + 8);
        const uint32_t game = sdata->game;
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->firstPoint = firstPoint2;
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->firstPointHigh = firstPointHigh;
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->secondPoint = secondPoint2;
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->secondPointHigh = secondPointHigh;
        call.leave64(v0, secondPoint2);
        call.leave(v1, 0x4e0000);
        call.leave(a0, game);
        call.leave64(a1, secondPointHigh);
        call.leave(a2, 0x4e5110u);
        call.leave64(a3, firstPoint2);
        call.leave64(t0, firstPointHigh);
        thisWheel.setFull(ferrisArg);
        self = thisWheel;
    }
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo1)) return;
afterInitTakeHitInfo1:
    stopped = as<FerrisWheel>(self)->stopped;
    call.leave(v1, stopped);
    call.leave64(ra, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedRa);
    if (wide(stopped) != 0)
        goto done;
    {
        const uint32_t cs = as<FerrisWheel>(self)->cs;
        csWord = call.read<uint32_t>(cs);
        const uint64_t savedS2 = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedS2;
        call.leave(v0, csWord);
        call.leave(a1, cs);
        call.leave64(s2, savedS2);
    }
    if (wide(csWord) == 0)
        goto noHier;
    running = as<FerrisWheel>(self)->running;
    call.leave(v0, running);
    call.leave64(s1, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedS1);
    if (wide(running) == 0)
        goto notRunning;
    falling2 = as<FerrisWheel>(self)->falling;
    call.leave(v0, falling2);
    wheelSound = self + 0xa8;
    if (wide(falling2) != 0)
        goto falling;
    if (call.callGuest(8, kUpdateFerrisWheelSound, kAfterUpdateFerrisWheelSound, {argIn(a1, call.reg(a1) + 0x10), argIn64(a0, wheelSound.full())})) return;
afterUpdateFerrisWheelSound:
    {
        const uint32_t stage = as<FerrisWheel>(self)->stage;
        const uint32_t cs2 = as<FerrisWheel>(self)->cs;
        const uint32_t stageOffset = stage << 4;
        f[4] = 0;
        const uint32_t fVector = self + stageOffset;
        {
             // type: cs2 HierCsPool
            const uint32_t positionY = as<HierCsPool>(cs2)->positionY;
            const uint32_t wayPointY = std::bit_cast<uint32_t>(as<FVector>(fVector + 0x50)->y);
            wayPointX = std::bit_cast<uint32_t>(as<FVector>(fVector + 0x50)->x);
            const uint32_t wayDeltaY = bozo::fsub(ctx, wayPointY, positionY);
            positionX = as<HierCsPool>(cs2)->positionX;
            f[0] = positionX;
            f[1] = wayPointY;
            f[2] = positionY;
            f[3] = wayPointX;
            f[13] = wayDeltaY;
        }
        call.leave(v0, fVector);
        call.leave(v1, cs2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], 0u));
    f[12] = bozo::fsub(ctx, wayPointX, positionX);
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3c23d70au; // 0.01f
    }
    wheelPos = self + 0x40;
    if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
afterAtan2f:
    as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->targetHeading = wayHeading;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, targetHeading))})) return;
afterBoundFAngle1:
    {
        f[20] = 0x41a00000u;
        const uint32_t cs3 = as<FerrisWheel>(self)->cs;
        const uint32_t angle = call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, headingDelta);
        {
            const uint32_t targetHeading2 = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->targetHeading;
             // type: cs3 HierCsPool
            const uint32_t yaw = as<HierCsPool>(cs3)->yaw;
            const uint32_t headingError = bozo::fsub(ctx, targetHeading2, yaw);
            as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->headingDelta = headingError;
            f[0] = headingError;
            f[1] = yaw;
        }
        call.leave(at, 0x41a00000);
        call.leave(v0, cs3);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, angle)})) return;
    }
afterBoundFAngle2:
    cs16 = as<FerrisWheel>(self)->cs;
    call.leave(v0, cs16);
    f[13] = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->targetHeading;
    f[14] = 0x3ba3d70au; // 0.005f
    f[15] = 0x3a83126fu; // 0.001f
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(cs16)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle)) return;
afterSmoothEasyInAngle:
    {
        const uint32_t hierCsPool = as<FerrisWheel>(self)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->yaw = easedYaw;
        const uint32_t rotationAt = hierCsPool + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = hierCsPool + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
afterMathfRotMatrixRPH:
    {
        const uint32_t cs4 = as<FerrisWheel>(self)->cs;
        const uint64_t destination = wheelPos.full();
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a0, destination), argIn(a1, cs4Plus16)})) return;
    }
afterMathfCopyVector:
    {
        const uint32_t cs5 = as<FerrisWheel>(self)->cs;
        const uint32_t vector = self + 0x30;
        const uint64_t out = call.reg64(sp);
        const uint32_t cs5Plus32 = cs5 + 0x20;
        if (call.callGuest(8, kTransform1da298, kAfterTransform1, {argIn(a0, cs5Plus32), argIn(a1, vector), argIn64(a2, out)})) return;
    }
afterTransform1:
    {
        const uint32_t cs6 = as<FerrisWheel>(self)->cs;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs6Plus16 = cs6 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a0, cs6Plus16), argIn(a1, cs6Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector1:
    {
        const uint32_t cs7 = as<FerrisWheel>(self)->cs;
        csHeight = std::bit_cast<uint32_t>(as<FVector>(cs7 + 0x10)->z);
        const uint32_t point3 = cs7 + 0x10;
        raisedZ = bozo::fadd(ctx, csHeight, f[20]);
        f[0] = raisedZ;
        as<FVector>(cs7 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedZ));
        call.leave(v0, cs7);
        if (call.callGuest(8, kHdHatTest, kAfterHdHatTest, {argIn(a0, point3), argIn(a1, 0), argIn(a2, 0)})) return;
    }
afterHdHatTest:
    {
        cs8 = as<FerrisWheel>(self)->cs;
        stage3 = as<FerrisWheel>(self)->stage;
        {
            const uint32_t csZ = std::bit_cast<uint32_t>(as<FVector>(cs8 + 0x10)->z);
            stageBelow4 = static_cast<int64_t>(wide(stage3)) < 4;
            const uint32_t groundedZ = bozo::fsub(ctx, csZ, groundHeight);
            as<FVector>(cs8 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(groundedZ));
            f[1] = groundedZ;
        }
        call.leave(v0, stageBelow4);
        call.leave(a0, cs8);
        call.leave(a1, stage3);
    }
    if (wide(stageBelow4) != 0)
    {
        {
            restHeight = std::bit_cast<uint32_t>(as<FVector>(self + 0x40)->z);
            const uint32_t minHeight = bozo::fsub(ctx, restHeight, f[20]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], minHeight));
            f[0] = minHeight;
            f[2] = restHeight;
        }
        if (bozo::fcond(ctx))
        {
            as<FVector>(cs8 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(restHeight));
        }
    }
    {
        const uint32_t stageOffset2 = stage3 << 4;
        const uint32_t cs8Plus16 = cs8 + 0x10;
        const uint32_t wayPointOffset = stageOffset2 + 0x50;
        const uint32_t wayPointAt = self + wayPointOffset;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D, {argIn(a0, cs8Plus16), argIn(a1, wayPointAt)})) return;
    }
afterMathfManhatDist2D:
    call.leave(at, 0x42480000); // 50.0f
    f[1] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(wayDistance, 0x42480000u));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t stage5 = as<FerrisWheel>(self)->stage;
            const uint32_t stage6 = stage5 + 1;
            stageBelow4b = static_cast<int64_t>(wide(stage6)) < 4;
            as<FerrisWheel>(self)->stage = stage6;
            call.leave(v0, stage6);
            call.leave(v1, stageBelow4b);
        }
        if (wide(stageBelow4b) != 0)
            goto afterTerminateFerrisWheelSound;
        {
            const uint32_t cs9 = as<FerrisWheel>(self)->cs;
            f[0] = 0x3f800000u;
            as<FerrisWheel>(self)->falling = 1u;
            const uint32_t where = cs9 + 0x10;
            as<FerrisWheel>(self)->move[0].z = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
            call.leave(at, 0x3f800000);
            call.leave(v0, 1);
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound, {argIn(a0, where), argIn(a1, 4), argIn(a2, 0xf), argIn(a3, 0x1f4), argIn(t0, 0x3e8)})) return;
        }
    afterPlayDestructibleSound:
        if (call.callGuest(8, kTerminateFerrisWheelSound, kAfterTerminateFerrisWheelSound, {argIn64(a0, wheelSound.full())})) return;
    }
afterTerminateFerrisWheelSound:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, as<FerrisWheel>(self)->cs)})) return;
afterHdReparentCsGrid:
    call.leave(v1, as<FerrisWheel>(self)->stage);
    goto byStage;
falling:
    if (call.callGuest(8, kUpdateFalling, kAfterUpdateFalling, {argIn64(a0, thisWheel.full())})) return;
afterUpdateFalling:
    wheelPos = self + 0x40;
    call.leave(v1, as<FerrisWheel>(self)->stage);
byStage:
    inJumpRange = call.reg64(v1) < 0x5ull;
    {
        const bool c = inJumpRange.full() == 0;
        jumpTablePage = 0x4e0000;
        if (c)
            goto afterAnimationSetSpeed4;
    }
    {
        const uint32_t stageOffset3 = call.reg(v1) << 2;
        const uint32_t jumpTable = jumpTablePage + 0x5120;
        const uint32_t jumpAt = stageOffset3 + jumpTable;
        updateFerrisWheelJumps = element<&GameConst::updateFerrisWheelJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, updateFerrisWheelJumps);
    }
    {
        const uint32_t target = updateFerrisWheelJumps;
        switch (target) { case 0x12a800: goto stage0; case 0x12a878: goto stage1; case 0x12a83c: goto stage2; case 0x12a8c4: goto stage4; default: break; }
        call.jumpGuest(target);
        return;
    }
stage0:
    c0_001 = 0x3a83126fu; // 0.001f
    easeEpsilon = c0_001;
    f[12] = as<FerrisWheel>(self)->speed;
    call.leave(at, 0x3fc00000); // 1.5f
    f[13] = 0x3fc00000u;
    f[14] = 0x3d23d70au; // 0.04f
    f[15] = c0_001;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    call.leave(a0, self + 0x9c);
    f[12] = easedSpeed;
    as<FerrisWheel>(self)->speed = easedSpeed;
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed1)) return;
afterAnimationSetSpeed1:
    f[12] = std::bit_cast<uint32_t>(as<FerrisWheel>(self)->move[0].y);
    f[13] = 0x3f9a5e35u; // 1.206f
    f[15] = easeEpsilon;
    goto easeLift;
stage2:
    c0_0012 = 0x3a83126fu; // 0.001f
    easeEpsilon = c0_0012;
    f[12] = as<FerrisWheel>(self)->speed;
    call.leave(at, 0x3fc00000); // 1.5f
    f[13] = 0x3fc00000u;
    f[14] = 0x3d23d70au; // 0.04f
    f[15] = c0_0012;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    call.leave(a0, self + 0x9c);
    f[12] = easedSpeed;
    as<FerrisWheel>(self)->speed = easedSpeed;
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed2)) return;
afterAnimationSetSpeed2:
    f[12] = std::bit_cast<uint32_t>(as<FerrisWheel>(self)->move[0].y);
    f[13] = 0x3f9a5e35u; // 1.206f
    f[15] = easeEpsilon;
    goto easeLift;
stage1:
    c0_0013 = 0x3a83126fu; // 0.001f
    easeEpsilon = c0_0013;
    f[12] = as<FerrisWheel>(self)->speed;
    call.leave(at, 0x40000000); // 2.0f
    f[13] = 0x40000000u;
    f[14] = 0x3d23d70au; // 0.04f
    f[15] = c0_0013;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn3)) return;
afterSmoothEasyIn3:
    call.leave(a0, self + 0x9c);
    f[12] = easedSpeed;
    as<FerrisWheel>(self)->speed = easedSpeed;
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed3)) return;
afterAnimationSetSpeed3:
    f[12] = std::bit_cast<uint32_t>(as<FerrisWheel>(self)->move[0].y);
    f[15] = easeEpsilon;
    f[13] = 0x3fcdd2f2u; // 1.608f
easeLift:
    f[14] = 0x3c23d70au; // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn4)) return;
afterSmoothEasyIn4:
    as<FerrisWheel>(self)->move[0].y = std::bit_cast<float>(static_cast<uint32_t>(easedMoveY));
    goto afterAnimationSetSpeed4;
stage4:
    call.leave(at, 0x40400000); // 3.0f
    f[13] = 0x40400000u;
    f[14] = 0x3ca3d70au; // 0.02f
    f[15] = 0x3a83126fu; // 0.001f
    f[12] = as<FerrisWheel>(self)->speed;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn5)) return;
afterSmoothEasyIn5:
    call.leave(a0, self + 0x9c);
    f[12] = easedSpeed;
    as<FerrisWheel>(self)->speed = easedSpeed;
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed4)) return;
afterAnimationSetSpeed4:
    {
        f[12] = 0xc1200000u;
        f[13] = 0x41200000u;
        call.leave(at, 0x41200000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    f[12] = 0;
    call.leave(at, 0x41a00000); // 20.0f
    f[13] = 0x41a00000u;
    as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->firstPointX = randomX;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    {
        const uint32_t cs10 = as<FerrisWheel>(self)->cs;
        const uint32_t vector2 = call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, firstPoint);
        as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->firstPointZ = randomZ;
        const uint64_t out2 = call.reg64(sp);
        const uint32_t cs10Plus32 = cs10 + 0x20;
        if (call.callGuest(8, kTransform1da298, kAfterTransform2, {argIn(a0, cs10Plus32), argIn(a1, vector2), argIn64(a2, out2)})) return;
    }
afterTransform2:
    {
        const uint32_t cs11 = as<FerrisWheel>(self)->cs;
        const uint64_t movedPosOut = call.reg64(sp);
        const uint64_t rhs2 = call.reg64(sp);
        const uint32_t cs11Plus16 = cs11 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, movedPosOut), argIn(a1, cs11Plus16), argIn64(a2, rhs2)})) return;
    }
afterMathfAddVector2:
    hitResultAt = call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, hitResult);
    if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest1, {argIn64(a0, call.reg64(sp)), argIn64(a1, wheelPos.full()), argIn64(a2, hitResultAt.full()), argIn(a3, 0)})) return;
afterHdPntSphereTest1:
    hitFound = static_cast<uint64_t>(static_cast<int8_t>(as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitFound));
    {
        const bool c = hitFound == 0;
        hitThing = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive;
        if (c)
            goto afterDispatchHit1;
    }
    if (hitThing.full() == 0)
    {
        call.leave(v0, as<FerrisWheel>(self)->stage);
        goto secondPoint;
    }
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2, {argIn(a0, sdata->game)})) return;
afterInitTakeHitInfo2:
    // type: v0 TakeHitDat
    {
        const uint32_t cs12 = as<FerrisWheel>(self)->cs;
        const uint64_t probeWayOut = call.reg64(sp);
        as<TakeHitDat>(hitInfo)->special = 0;
        const uint64_t rhs4 = wheelPos.full();
        const uint32_t point = cs12 + 0x10;
        as<TakeHitDat>(hitInfo)->point = point;
        call.leave(v1, point);
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1, {argIn64(a0, probeWayOut), argIn(a1, point), argIn64(a2, rhs4)})) return;
    }
afterMathfSubVector1:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle1, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, firstVehicleIndex)), argIn(a1, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive)})) return;
afterIsInteractiveAVehicle1:
    call.leave(v1, 0x64);
    call.leave(a2, 1);
    call.leave(a0, sdata->interactives);
    if (isVehicle.full() == 0)
        call.leave64(a2, 0x64ull);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1, {argIn(t0, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive), argIn64(a1, call.reg64(sp)), argIn(a3, 0)})) return;
afterDispatchHit1:
    call.leave(v0, as<FerrisWheel>(self)->stage);
secondPoint:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.leave(a1, call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, secondPoint));
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t cs13 = as<FerrisWheel>(self)->cs;
            const uint64_t out3 = call.reg64(sp);
            const uint32_t cs13Plus32 = cs13 + 0x20;
            if (call.callGuest(8, kTransform1da298, kAfterTransform3, {argIn(a0, cs13Plus32), argIn64(a2, out3)})) return;
        }
    afterTransform3:
        {
            const uint32_t cs14 = as<FerrisWheel>(self)->cs;
            const uint64_t probePosOut = call.reg64(sp);
            const uint64_t rhs3 = call.reg64(sp);
            const uint32_t cs14Plus16 = cs14 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3, {argIn64(a0, probePosOut), argIn(a1, cs14Plus16), argIn64(a2, rhs3)})) return;
        }
    afterMathfAddVector3:
        if (call.callGuest(8, kHdPntSphereTest, kAfterHdPntSphereTest2, {argIn64(a2, hitResultAt.full()), argIn64(a0, call.reg64(sp)), argIn64(a1, wheelPos.full()), argIn(a3, 0)})) return;
    afterHdPntSphereTest2:
        hitFound2 = static_cast<uint64_t>(static_cast<int8_t>(as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitFound));
        {
            const bool c = hitFound2 == 0;
            hitThing = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive;
            if (c)
                goto afterDispatchHit2;
        }
        call.leave64(ra, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedRa);
        if (hitThing.full() == 0)
            goto done;
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo3, {argIn(a0, sdata->game)})) return;
    afterInitTakeHitInfo3:
        // type: v0 TakeHitDat
        {
            const uint32_t cs15 = as<FerrisWheel>(self)->cs;
            const uint64_t rhs5 = wheelPos.full();
            as<TakeHitDat>(hitInfo)->special = 0;
            const uint64_t probeWayOut2 = call.reg64(sp);
            const uint32_t point2 = cs15 + 0x10;
            as<TakeHitDat>(hitInfo)->point = point2;
            call.leave(v1, point2);
            if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a0, probeWayOut2), argIn(a1, point2), argIn64(a2, rhs5)})) return;
        }
    afterMathfSubVector2:
        if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle2, {argIn(a0, sdata->game), argIn(a2, call.sp() + offsetof(FerrisWheelUpdateFerrisWheelFrame, secondVehicleIndex)), argIn(a1, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive)})) return;
    afterIsInteractiveAVehicle2:
        call.leave(v1, 0x64);
        call.leave(a2, 1);
        call.leave(a0, sdata->interactives);
        if (isVehicle.full() == 0)
            call.leave64(a2, 0x64ull);
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn(t0, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->hitInteractive), argIn64(a1, call.reg64(sp)), argIn(a3, 0)})) return;
    }
afterDispatchHit2:
    call.leave64(ra, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedS2);
noHier:
    call.leave64(s1, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedS1);
notRunning:
    call.leave64(s0, as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedS0);
    f[20] = as<FerrisWheelUpdateFerrisWheelFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x12a580, 0x12a5d4u, 0x12a614u, 0x12a658u, 0x12a664u, 0x12a688u, 0x12a6a0u, 0x12a6b4u, 0x12a6c4u, 0x12a6d8u, 0x12a6ecu, 0x12a70cu, 0x12a754u, 0x12a7b4u, 0x12a7bcu, 0x12a7c4u, 0x12a7d4u, 0x12a81cu, 0x12a82cu, 0x12a858u, 0x12a868u, 0x12a894u, 0x12a8a4u, 0x12a8bcu, 0x12a8dcu, 0x12a8ecu, 0x12a904u, 0x12a918u, 0x12a930u, 0x12a944u, 0x12a95cu, 0x12a978u, 0x12a998u, 0x12a9a8u, 0x12a9c8u, 0x12a9e8u, 0x12a9fcu, 0x12aa10u, 0x12aa2cu, 0x12aa4cu, 0x12aa5cu, 0x12aa7cu);
TMB_WAITS(0x12a580);
