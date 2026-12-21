// TMB decompilation: gastank, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/gastank.h"
#include "records/hierhead.h"
#include "records/HierCsPool.h"
#include "records/GasTank.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using namespace tmb::decomp::frames;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::GasTank;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

// void GasTank::InitGasTankBefore(void)
TMB_ROUTINE(0x1359e8, "InitGasTankBefore__7GasTank", leaf, none)
{
    const uint32_t gasTank = call.arg(0);
    as<GasTank>(gasTank)->switchNode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<GasTank>(gasTank)->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<GasTank>(gasTank)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.write<int32_t>(gasTank + 0x8cu, 0);
}
// void GasTank::InitGasTankAfter(int which): resets the tank: +4 (falling), +8 (dead), +0xc (rolling) = 0, +0x10 =
// which, +0x14 (hit points) = 10, the vectors +0x20 and +0x30 = 0 (mathfSetFVector). With no cs at +0x84 yet one is
// made (csCreate, hierCsAddToCsList), its first word = the hierarchy +0x88, it is added to interactives as kind 10
// (Add(interactives, 10, this, cs + 0x10)) and the returned id goes into bits 7..17 of the cs node's first word. The
// cs position (+0x10) and rotation (+0x60) are set to the tank's start: which 0 (-1499.15, -150.457, 74.07) heading
// 2.35619, else (-1499.15, -467.483, 74.07) heading 2.32129. Then the cs bytes +0xc/+0xd = 1, the cs matrix (+0x20)
// and the tank's +0x40 matrix from the rotation (mathfRotMatrixRPH), and the tail jump hdReparentCsGrid(cs).
// s0 this, s1 which, f20 0.0f (saved at sp+0x30).
TMB_ROUTINE(0x135a00, "InitGasTankAfter__7GasTanki", calls, none)
{
    uint32_t cs6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAdd = 0x142d40, kHdReparentCsGrid = 0x1c89e8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x135a4c, kAfterMathfSetFVector2 = 0x135a60, kAfterCsCreate = 0x135a74, kAfterHierCsAddToCsList = 0x135a80, kAfterAdd = 0x135aa0, kAfterMathfSetFVector3 = 0x135ae8, kAfterMathfSetFVector4 = 0x135b00, kAfterMathfSetFVector5 = 0x135b1c, kAfterMathfSetFVector6 = 0x135b34, kAfterMathfRotMatrixRPH1 = 0x135b58, kAfterMathfRotMatrixRPH2 = 0x135b68
    };
    const RegVar tankCs{call, v1}; // v1, role 13
    const RegVar csObject{call, a0}; // a0, role 10
    const RegVar tankObject{call, s0}; // s0, role 1
    uint32_t gasTankSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterAdd:
        goto afterAdd;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t which = call.reg64(a1);
        as<GasTankInitGasTankAfterFrame>(call.sp())->savedF20 = f[20];
        const uint64_t gasTank = call.reg64(a0);
        const uint32_t gasTankPlus32 = static_cast<uint32_t>(gasTank) + 0x20;
        zero = 0;
        as<GasTank>(static_cast<uint32_t>(gasTank))->falling = 0;
        as<GasTank>(static_cast<uint32_t>(gasTank))->dead = 0;
        f[12] = 0u;
        as<GasTank>(static_cast<uint32_t>(gasTank))->landed = 0;
        f[13] = 0u;
        as<GasTank>(static_cast<uint32_t>(gasTank))->which = static_cast<uint32_t>(which);
        f[14] = 0u;
        as<GasTank>(static_cast<uint32_t>(gasTank))->hitPoints = 0xau;
        call.leave(v0, 0xa);
        call.leave(a0, gasTankPlus32);
        tankObject.setFull(gasTank);
        gasTankSaved = tankObject;
        call.leave64(s1, which);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, gasTankSaved + 0x30);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    cs6 = as<GasTank>(gasTankSaved)->cs;
    call.leave(a0, cs6);
    if (wide(cs6) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        call.move(a0, v0);
        as<GasTank>(gasTankSaved)->cs = call.reg(v0);
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
    afterHierCsAddToCsList:
        {
            const uint32_t hierCsPool = as<GasTank>(gasTankSaved)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t hier = as<GasTank>(gasTankSaved)->hier;
            const uint64_t interactive = tankObject.full();
            const uint32_t interactives = sdata->interactives;
            const uint32_t positionAt = hierCsPool + offsetof(HierCsPool, position);
            as<HierCsPool>(hierCsPool)->epNode = hier;
            call.leave(v0, hierCsPool);
            call.leave(v1, hier);
            if (call.callGuest(8, kAdd, kAfterAdd, {argIn(a0, interactives), argIn(a1, 0xa), argIn64(a2, interactive), argIn(a3, positionAt)})) return;
        }
    afterAdd:
        {
            const uint32_t hierCsPool2 = as<GasTank>(gasTankSaved)->cs;
            // type: hierCsPool2 HierCsPool
            const uint64_t nodeId = call.reg64(v0) & 0x7ffull;
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool2)->epNode;
            // type: hierhead2 hierhead
            const uint32_t idBits = static_cast<uint32_t>(nodeId) << 7;
            const uint32_t nodeWord = as<hierhead>(hierhead2)->word;
            const uint64_t wordCleared = wide(nodeWord) & 0xfffffffffffc007full;
            const uint64_t taggedWord = wordCleared | wide(idBits);
            as<hierhead>(hierhead2)->word = static_cast<uint32_t>(taggedWord);
            const uint32_t cs = as<GasTank>(gasTankSaved)->cs;
            call.leave(v0, idBits);
            call.leave64(v1, taggedWord);
            csObject = cs;
            call.leave(a1, hierhead2);
        }
    }
    if (call.reg64(s1) == 0)
    {
        f[12] = 0xc4bb64acu; // -1499.15f
        f[13] = 0xc31674feu; // -150.457f
        f[14] = 0x429423d7u; // 74.07f
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn(a0, csObject + 0x10)})) return;
    afterMathfSetFVector3:
        {
            const uint32_t cs2 = as<GasTank>(gasTankSaved)->cs;
            f[12] = zero;
            f[14] = 0x4016cbe4u; // 2.35619f
            f[13] = f[12];
            const uint32_t vector = cs2 + 0x60;
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn(a0, vector)})) return;
        }
    afterMathfSetFVector4:
        call.leave(v1, as<GasTank>(gasTankSaved)->cs);
    }
    else
    {
        f[12] = 0xc4bb64acu; // -1499.15f
        f[13] = 0xc3e9bdd3u; // -467.483f
        f[14] = 0x429423d7u; // 74.07f
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5, {argIn(a0, call.reg(a0) + 0x10)})) return;
    afterMathfSetFVector5:
        {
            const uint32_t cs3 = as<GasTank>(gasTankSaved)->cs;
            f[12] = zero;
            f[14] = 0x40148ffcu; // 2.32129f
            f[13] = f[12];
            const uint32_t vector2 = cs3 + 0x60;
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn(a0, vector2)})) return;
        }
    afterMathfSetFVector6:
        tankCs = as<GasTank>(gasTankSaved)->cs;
    }
    // type: v1 HierCsPool
    {
        as<HierCsPool>(tankCs)->drawMe = 1u;
        const uint32_t hierCsPool3 = as<GasTank>(gasTankSaved)->cs;
        // type: hierCsPool3 HierCsPool
        as<HierCsPool>(hierCsPool3)->collideMe = 1u;
        const uint32_t cs4 = as<GasTank>(gasTankSaved)->cs;
        const uint32_t angles2 = cs4 + 0x60;
        const uint32_t cs4Plus32 = cs4 + 0x20;
        call.leave(v0, hierCsPool3);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1, {argIn(a0, cs4Plus32), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH1:
    {
        const uint32_t cs5 = as<GasTank>(gasTankSaved)->cs;
        const uint32_t angles = gasTankSaved + 0x40;
        const uint32_t angles3 = cs5 + 0x60;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
afterMathfRotMatrixRPH2:
    call.leave(a0, as<GasTank>(gasTankSaved)->cs);
    call.leave64(ra, as<GasTankInitGasTankAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<GasTankInitGasTankAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<GasTankInitGasTankAfterFrame>(call.sp())->savedS0);
    f[20] = as<GasTankInitGasTankAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHdReparentCsGrid);
    return;
}
TMB_RESUMES(0x135a00, 0x135a4cu, 0x135a60u, 0x135a74u, 0x135a80u, 0x135aa0u, 0x135ae8u, 0x135b00u, 0x135b1cu, 0x135b34u, 0x135b58u, 0x135b68u);
TMB_WAITS(0x135a00);

// void GasTank::InitForReplay(int which): InitGasTankAfter on the game's gas tank `which` (game + 0x1aabc0 +
// which * 0x90), then rewinds both tank animations to frame 0: animationGetHandle(sp, 0x28d6, 0, 0),
// animationSetToFrame(sp, 0.0f), hierSetSwitch(+0x80, 0), and the same for animation 0x28d8. s0 this, f20 0.0f
// (saved at sp+0x30); the animation handle is built at sp.
TMB_ROUTINE(0x135b88, "InitForReplay__7GasTanki", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitGasTankAfter = 0x135a00, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHierSetSwitch = 0x1d4ff8, kAfterInitGasTankAfter = 0x135bc0, kAfterAnimationGetHandle1 = 0x135bd4, kAfterAnimationSetToFrame1 = 0x135be0, kAfterHierSetSwitch = 0x135bec, kAfterAnimationGetHandle2 = 0x135c00, kAfterAnimationSetToFrame2 = 0x135c0c
    };
    const RegVar tankIndex{call, a1}; // a1, role 0
    const RegVar replayTank{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitGasTankAfter:
        goto afterInitGasTankAfter;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationSetToFrame1:
        goto afterAnimationSetToFrame1;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationSetToFrame2:
        goto afterAnimationSetToFrame2;
    default:
        return;
    }
    call.leave(v0, 0x90);
    call.leave(sp, call.sp() - 0x40);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, tankIndex, 0x90u));
    {
        const uint32_t game = sdata->game;
        as<GasTankInitForReplayFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t gasTankArg = call.reg64(a0);
        as<GasTankInitForReplayFrame>(call.sp())->savedF20 = f[20];
        const uint32_t tankOffset = call.reg(v0) + 0x1aabc0u;
        as<GasTankInitForReplayFrame>(call.sp())->savedRa = call.reg64(ra);
        zero = 0;
        const uint32_t gasTank = game + tankOffset;
        call.leave(v0, tankOffset);
        call.leave64(v1, 0x1aabc0ull);
        call.leave(a0, gasTank);
        call.leave(a2, game);
        replayTank.setFull(gasTankArg);
        self = replayTank;
    }
    if (call.callGuest(8, kInitGasTankAfter, kAfterInitGasTankAfter)) return;
afterInitGasTankAfter:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x28d6), argIn(a2, 0), argIn(a3, 0)})) return;
afterAnimationGetHandle1:
    f[12] = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame1, {argIn64(a0, call.reg64(sp))})) return;
afterAnimationSetToFrame1:
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch, {argIn(a0, as<GasTank>(self)->switchNode), argIn(a1, 0)})) return;
afterHierSetSwitch:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x28d8), argIn(a2, 0), argIn(a3, 0)})) return;
afterAnimationGetHandle2:
    f[12] = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame2, {argIn64(a0, call.reg64(sp))})) return;
afterAnimationSetToFrame2:
    call.leave64(ra, as<GasTankInitForReplayFrame>(call.sp())->savedRa);
    call.leave64(s0, as<GasTankInitForReplayFrame>(call.sp())->savedS0);
    f[20] = as<GasTankInitForReplayFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x135b88, 0x135bc0u, 0x135bd4u, 0x135be0u, 0x135becu, 0x135c00u, 0x135c0cu);
TMB_WAITS(0x135b88);

// void GasTank::UpdateGasTank(void): nothing when dead (+8) or with no cs node (+0x84's first word 0). Once falling
// (+4): while rolling (+0xc) UpdateFalling; else the tank rolls: speed +0x38 -= 0.025, +0x34 = 2.199, the spin +0x20
// eased toward -0.0349939 (smoothEasyIn(+0x20, .., 0.01, 0.001)), the step +0x30 turned by the matrix +0x40
// (MulTransVec into sp+0x10) and added to the cs position, +0x20 added to the cs rotation and the cs matrix rebuilt
// (mathfRotMatrixRPH). Below z 56.8395 it bounces: z = 56.8395, speed = 0.75, a dust fx (5) 56 below the position
// (particleCreateFx(5.0f, 0.0f)) and playCityGasBallBounceSound. Within 20 (mathfManhatDist2D) of its landing point
// (the table at 0x4e55e0: (-1120, -504, -6), (-1126, -809, -6), copied to sp+0x20) it lands: +0xc = 1, hierSetSwitch
// (+0x80, 1), cs byte +0xc = 0, the fall animation started (0x28d6 for tank 0, else 0x28d8; animationGetHandle,
// animationStart(.., 1)), startBuildingFallingSound(game + 0x1b3938, which), fx 0x17, 3, 8 and 0x35 at the cs position
// (15.0f, 0.0f) and five fx 0x3f at the landing point + random (-150..150, -150..150, 15..30).
// s0 this, s1 the landing table (sp+0x20), s2 sp+0x10 (a work vector), s3 the fx count; f20 0, f21 15, f22 150,
// f23 -150, f24 0 (f20..f24 saved at sp+0x90..0xb0).
TMB_ROUTINE(0x135c20, "UpdateGasTank__7GasTank", calls, none)
{
    uint32_t c56_8395;
    uint32_t workZ;
    uint32_t falling;
    uint32_t landed;
    uint32_t cs8;
    uint32_t dead;
    uint32_t epNode;
    uint32_t which;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateFalling = 0x135fd8, kStartBuildingFallingSound = 0x172e48, kPlayCityGasBallBounceSound = 0x17d8c8, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kHierSetSwitch = 0x1d4ff8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist2D = 0x1dbbf0, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kSmoothEasyIn = 0x1ee1c8, kAfterUpdateFalling = 0x135cb0, kAfterSmoothEasyIn = 0x135ce0, kAfterMulTransVec = 0x135cf8, kAfterMathfAddVector1 = 0x135d0c, kAfterMathfAddVector2 = 0x135d20, kAfterMathfRotMatrixRPH = 0x135d30, kAfterMathfCopyVector = 0x135d68, kAfterParticleCreateFx1 = 0x135d98, kAfterPlayCityGasBallBounceSound = 0x135da0, kAfterMathfManhatDist2D = 0x135dbc, kAfterHierSetSwitch = 0x135de8, kAfterAnimationGetHandle1 = 0x135e0c, kAfterAnimationStart1 = 0x135e18, kAfterAnimationGetHandle2 = 0x135e30, kAfterAnimationStart2 = 0x135e3c, kAfterStartBuildingFallingSound = 0x135e58, kAfterMathfSetFVector = 0x135e74, kAfterParticleCreateFx2 = 0x135e94, kAfterParticleCreateFx3 = 0x135eb8, kAfterParticleCreateFx4 = 0x135edc, kAfterParticleCreateFx5 = 0x135efc, kAfterMathfRandf1 = 0x135f08, kAfterMathfRandf2 = 0x135f30, kAfterMathfRandf3 = 0x135f58, kAfterMathfRandf4 = 0x135f84, kAfterParticleCreateFx6 = 0x135f9c, kDebrisFx = 0x135f00
    };
    const RegVar tankCs{call, a0}; // a0, role 12
    const RegVar tankWhich{call, a1}; // a1, role 12
    const RegVar tankObject{call, s0}; // s0, role 1
    const RegVar landingTableAt{call, s1}; // s1, role 1
    const RegVar workVectorAt{call, s2}; // s2, role 1
    const RegVar fxRemaining{call, s3}; // s3, role 2,3
    uint32_t landingTableSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t gasTankSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSpin = f[0]; // f0, role 3
    uint32_t &tankHeight = f[0]; // f0, role 8
    uint32_t &landingDistance = f[0]; // f0, role 14
    uint32_t &randomOffset = f[0]; // f0, role 26,27,28
    uint32_t &zero = f[20]; // f20
    uint32_t &fxSize = f[21]; // f21
    uint32_t &spreadMax = f[22]; // f22
    uint32_t &spreadMin = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kAfterUpdateFalling:
        goto afterUpdateFalling;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterPlayCityGasBallBounceSound:
        goto afterPlayCityGasBallBounceSound;
    case kAfterMathfManhatDist2D:
        goto afterMathfManhatDist2D;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterStartBuildingFallingSound:
        goto afterStartBuildingFallingSound;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterParticleCreateFx5:
        goto afterParticleCreateFx5;
    case kDebrisFx:
        goto debrisFx;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx6:
        goto afterParticleCreateFx6;
    default:
        return;
    }
    call.open64(0xc0, {{s0, 0x40}, {ra, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}});
    {
        const uint64_t gasTank = call.reg64(a0);
        as<GasTankUpdateGasTankFrame>(call.sp())->savedF24 = f[24];
        as<GasTankUpdateGasTankFrame>(call.sp())->savedF23 = f[23];
        as<GasTankUpdateGasTankFrame>(call.sp())->savedF22 = f[22];
        as<GasTankUpdateGasTankFrame>(call.sp())->savedF21 = f[21];
        as<GasTankUpdateGasTankFrame>(call.sp())->savedF20 = f[20];
        const uint64_t gasTankLandingPoints = element<&GameConst::gasTankLandingPoints>(0x4e0000u + 0x55e0);
        const uint64_t gasTankLandingPoints2 = element<&GameConst::gasTankLandingPoints>(0x4e55e0u + 0x18);
        const uint64_t gasTankLandingPoints3 = element<&GameConst::gasTankLandingPoints>(0x4e55e0u + 0x8);
        const uint64_t gasTankLandingPoints4 = element<&GameConst::gasTankLandingPoints>(0x4e55e0u + 0x10);
        dead = as<GasTank>(static_cast<uint32_t>(gasTank))->dead;
        as<GasTankUpdateGasTankFrame>(call.sp())->landing0 = gasTankLandingPoints;
        as<GasTankUpdateGasTankFrame>(call.sp())->landing1 = gasTankLandingPoints3;
        as<GasTankUpdateGasTankFrame>(call.sp())->landing2 = gasTankLandingPoints4;
        as<GasTankUpdateGasTankFrame>(call.sp())->landing3 = gasTankLandingPoints2;
        call.leave(v0, 0x4e55e0u);
        call.leave64(v1, gasTankLandingPoints3);
        call.leave64(a0, gasTankLandingPoints4);
        call.leave64(a1, gasTankLandingPoints);
        call.leave(a2, dead);
        call.leave64(a3, gasTankLandingPoints2);
        tankObject.setFull(gasTank);
        gasTankSaved = tankObject;
    }
    if (wide(dead) == 0)
    {
        {
            const uint32_t hierCsPool = as<GasTank>(gasTankSaved)->cs;
            // type: hierCsPool HierCsPool
            epNode = as<HierCsPool>(hierCsPool)->epNode;
            const uint64_t savedRa = as<GasTankUpdateGasTankFrame>(call.sp())->savedRa;
            call.leave(v0, hierCsPool);
            call.leave(v1, epNode);
            call.leave64(ra, savedRa);
        }
        if (wide(epNode) == 0)
            goto restoreS3;
        falling = as<GasTank>(gasTankSaved)->falling;
        call.leave(v0, falling);
        call.leave64(s3, as<GasTankUpdateGasTankFrame>(call.sp())->savedS3);
        if (wide(falling) == 0)
            goto restoreS2;
        landed = as<GasTank>(gasTankSaved)->landed;
        call.leave(v0, landed);
        if (wide(landed) == 0)
        {
            f[1] = as<GasTank>(gasTankSaved)->verticalSpeed;
        }
        else
        {
            if (call.callGuest(8, kUpdateFalling, kAfterUpdateFalling, {argIn64(a0, tankObject.full())})) return;
        afterUpdateFalling:
            call.leave64(ra, as<GasTankUpdateGasTankFrame>(call.sp())->savedRa);
            goto restoreS3;
        }
        {
            const uint32_t c0_025 = 0x3ccccccdu; // 0.025f
            const uint32_t c2_199 = 0x400cbc6au; // 2.199f
            const uint32_t newVerticalSpeed = bozo::fsub(ctx, f[1], c0_025);
            const uint32_t currentSpin = std::bit_cast<uint32_t>(as<FVector>(gasTankSaved + 0x20)->x);
            const uint32_t cminus0_0349939 = 0xbd0f55b7u; // -0.0349939f
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
            const uint32_t c0_001 = 0x3a83126fu; // 0.001f
            as<GasTank>(gasTankSaved)->forwardSpeed = c2_199;
            as<GasTank>(gasTankSaved)->verticalSpeed = newVerticalSpeed;
            f[0] = c0_025;
            f[1] = newVerticalSpeed;
            f[2] = c2_199;
            f[12] = currentSpin;
            f[13] = cminus0_0349939;
            f[14] = c0_01;
            f[15] = c0_001;
        }
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
    afterSmoothEasyIn:
        workVectorAt = call.sp() + offsetof(GasTankUpdateGasTankFrame, workX);
        as<FVector>(gasTankSaved + 0x20)->x = std::bit_cast<float>(static_cast<uint32_t>(easedSpin));
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec, {argIn(a0, gasTankSaved + 0x40), argIn(a1, gasTankSaved + 0x30), argIn64(a2, workVectorAt.full())})) return;
    afterMulTransVec:
        {
            const uint32_t cs = as<GasTank>(gasTankSaved)->cs;
            const uint64_t rhs = workVectorAt.full();
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a0, csPlus16), argIn(a1, csPlus16), argIn64(a2, rhs)})) return;
        }
    afterMathfAddVector1:
        {
            const uint32_t cs2 = as<GasTank>(gasTankSaved)->cs;
            const uint32_t gasTankSavedPlus32 = gasTankSaved + 0x20;
            const uint32_t csRotation = cs2 + 0x60;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn(a0, csRotation), argIn(a1, csRotation), argIn(a2, gasTankSavedPlus32)})) return;
        }
    afterMathfAddVector2:
        {
            const uint32_t cs3 = as<GasTank>(gasTankSaved)->cs;
            const uint32_t angles2 = cs3 + 0x60;
            const uint32_t angles = cs3 + 0x20;
            if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
        }
    afterMathfRotMatrixRPH:
        cs8 = as<GasTank>(gasTankSaved)->cs;
        call.leave(a0, cs8);
        c56_8395 = 0x42635ba6u; // 56.8395f
        f[1] = c56_8395;
        tankHeight = std::bit_cast<uint32_t>(as<FVector>(cs8 + 0x10)->z);
        bozo::fcompare(ctx, bozo::ps2f::lt(tankHeight, c56_8395));
        if (!bozo::fcond(ctx))
        {
            call.leave(a1, as<GasTank>(gasTankSaved)->which);
        }
        else
        {
            {
                f[0] = 0x3f400000u;
                const uint32_t cs8Plus16 = cs8 + 0x10;
                as<FVector>(cs8 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(c56_8395));
                const uint64_t destination = workVectorAt.full();
                as<GasTank>(gasTankSaved)->verticalSpeed = 0x3f400000u;
                call.leave(at, 0x3f400000);
                if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a0, destination), argIn(a1, cs8Plus16)})) return;
            }
        afterMathfCopyVector:
            {
                workZ = as<GasTankUpdateGasTankFrame>(call.sp())->workZ;
                const uint64_t workVector = workVectorAt.full();
                {
                    const uint32_t dustZ = bozo::fsub(ctx, workZ, 0x42600000u);
                    as<GasTankUpdateGasTankFrame>(call.sp())->workZ = dustZ;
                    f[0] = dustZ;
                    f[1] = 0x42600000u;
                    f[12] = 0x40a00000u;
                    f[13] = 0u;
                }
                call.leave(at, 0x40a00000);
                if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn64(a0, workVector), argIn(a1, 5), argIn(a2, 0)})) return;
            }
        afterParticleCreateFx1:
            if (call.callGuest(8, kPlayCityGasBallBounceSound, kAfterPlayCityGasBallBounceSound, {argIn64(a0, workVectorAt.full())})) return;
        afterPlayCityGasBallBounceSound:
            tankCs = as<GasTank>(gasTankSaved)->cs;
            tankWhich = as<GasTank>(gasTankSaved)->which;
        }
        {
            const uint32_t landingTable = call.sp() + offsetof(GasTankUpdateGasTankFrame, landing0);
            const uint32_t from = tankCs + 0x10;
            const uint32_t landingOffset = tankWhich << 4;
            const uint32_t landingAt = landingTable + landingOffset;
            call.leave(a0, from);
            call.leave(a1, landingAt);
            landingTableAt = landingTable;
            landingTableSaved = landingTableAt;
        }
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D)) return;
    afterMathfManhatDist2D:
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(landingDistance, 0x41a00000u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto done;
        call.leave(a0, as<GasTank>(gasTankSaved)->switchNode);
        as<GasTank>(gasTankSaved)->landed = call.reg(v0);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch, {argIn(a1, 1)})) return;
    afterHierSetSwitch:
        {
            const uint32_t hierCsPool2 = as<GasTank>(gasTankSaved)->cs;
            // type: hierCsPool2 HierCsPool
            as<HierCsPool>(hierCsPool2)->drawMe = 0;
            which = as<GasTank>(gasTankSaved)->which;
            const uint64_t a0Value6 = call.reg64(sp);
            call.leave(v0, hierCsPool2);
            call.leave(v1, which);
            call.leave64(a0, a0Value6);
        }
        if (wide(which) == 0)
        {
            if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a1, 0x28d6), argIn(a2, 0), argIn(a3, 0)})) return;
        afterAnimationGetHandle1:
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn64(a0, call.reg64(sp)), argIn(a1, 1)})) return;
        afterAnimationStart1:
            call.leave(v0, sdata->game);
        }
        else
        {
            if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a1, 0x28d8), argIn(a2, 0), argIn(a3, 0)})) return;
        afterAnimationGetHandle2:
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn64(a0, call.reg64(sp)), argIn(a1, 1)})) return;
        afterAnimationStart2:
            call.leave(v0, sdata->game);
        }
        {
            const uint32_t which2 = as<GasTank>(gasTankSaved)->which;
            zero = 0;
            const uint32_t buildingSound = call.reg(v0) + 0x1b3938u;
            if (call.callGuest(8, kStartBuildingFallingSound, kAfterStartBuildingFallingSound, {argIn(a0, buildingSound), argIn(a1, which2)})) return;
        }
    afterStartBuildingFallingSound:
        {
            fxSize = 0x41700000u;
            f[12] = 0x3fc90fdbu; // 1.5708f
            const uint64_t vector = workVectorAt.full();
            f[13] = zero;
            f[14] = zero;
            call.leave(at, 0x41700000);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn64(a0, vector)})) return;
        }
    afterMathfSetFVector:
        {
            f[24] = zero;
            const uint32_t cs4 = as<GasTank>(gasTankSaved)->cs;
            f[12] = fxSize;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            f[13] = zero;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn(a0, cs4Plus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx2:
        {
            spreadMin = 0xc3160000u;
            const uint32_t cs5 = as<GasTank>(gasTankSaved)->cs;
            f[12] = fxSize;
            const uint32_t cs5Plus16 = cs5 + 0x10;
            f[13] = zero;
            call.leave(at, 0xc3160000u);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a0, cs5Plus16), argIn(a1, 3), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx3:
        {
            spreadMax = 0x43160000u;
            const uint32_t cs6 = as<GasTank>(gasTankSaved)->cs;
            f[12] = fxSize;
            const uint32_t cs6Plus16 = cs6 + 0x10;
            f[13] = zero;
            call.leave(at, 0x43160000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4, {argIn(a0, cs6Plus16), argIn(a1, 8), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx4:
        {
            const uint32_t cs7 = as<GasTank>(gasTankSaved)->cs;
            f[12] = fxSize;
            const uint32_t cs7Plus16 = cs7 + 0x10;
            f[13] = zero;
            call.leave(a0, cs7Plus16);
            call.leave(a1, 0x35);
            call.leave(a2, 0);
            fxRemaining = 4;
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
    afterParticleCreateFx5:
        f[12] = spreadMin;
        while (true)
        {
    debrisFx:
            f[13] = spreadMax;
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            {
                const uint32_t fxLeft = fxRemaining - 0x1;
                const uint32_t which3 = as<GasTank>(gasTankSaved)->which;
                f[12] = spreadMin;
                f[13] = spreadMax;
                const uint32_t landingOffset2 = which3 << 4;
                const uint32_t landingAt2 = landingTableSaved + landingOffset2;
                {
                    const uint32_t landingX = call.read<uint32_t>(landingAt2);
                    const uint32_t fxX = bozo::fadd(ctx, landingX, randomOffset);
                    as<GasTankUpdateGasTankFrame>(call.sp())->workX = fxX;
                    f[1] = fxX;
                }
                call.leave(v0, landingAt2);
                fxRemaining = fxLeft;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            {
                const uint32_t which4 = as<GasTank>(gasTankSaved)->which;
                f[12] = f[24];
                f[13] = 0x42480000u;
                const uint32_t landingOffset3 = which4 << 4;
                const uint32_t landingAt3 = landingTableSaved + landingOffset3;
                {
                    const uint32_t landingY = call.read<uint32_t>(landingAt3 + 4);
                    const uint32_t fxY = bozo::fadd(ctx, landingY, randomOffset);
                    as<GasTankUpdateGasTankFrame>(call.sp())->workY = fxY;
                    f[1] = fxY;
                }
                call.leave(at, 0x42480000);
                call.leave(v0, landingAt3);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            {
                const uint32_t which5 = as<GasTank>(gasTankSaved)->which;
                f[12] = 0x41700000u;
                const uint32_t landingOffset4 = which5 << 4;
                f[13] = 0x41f00000u;
                const uint32_t landingAt4 = landingTableSaved + landingOffset4;
                {
                    const uint32_t landingZ = call.read<uint32_t>(landingAt4 + 8);
                    const uint32_t fxZ = bozo::fadd(ctx, landingZ, randomOffset);
                    as<GasTankUpdateGasTankFrame>(call.sp())->workZ = fxZ;
                    f[1] = fxZ;
                }
                call.leave(at, 0x41f00000);
                call.leave(v0, landingAt4);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
        afterMathfRandf4:
            f[12] = f[0];
            call.move(a0, s2);
            call.leave(a1, 0x3f);
            call.leave(a2, 0);
            f[13] = f[24];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6)) return;
        afterParticleCreateFx6:
            f[12] = spreadMin;
            if (static_cast<int64_t>(fxRemaining.full()) < 0)
                break;
            if (call.checkpoint(32, kDebrisFx)) return;
        }
    }
done:
    call.leave64(ra, as<GasTankUpdateGasTankFrame>(call.sp())->savedRa);
restoreS3:
    call.leave64(s3, as<GasTankUpdateGasTankFrame>(call.sp())->savedS3);
restoreS2:
    call.leave64(s2, as<GasTankUpdateGasTankFrame>(call.sp())->savedS2);
    call.leave64(s1, as<GasTankUpdateGasTankFrame>(call.sp())->savedS1);
    call.leave64(s0, as<GasTankUpdateGasTankFrame>(call.sp())->savedS0);
    f[24] = as<GasTankUpdateGasTankFrame>(call.sp())->savedF24;
    f[23] = as<GasTankUpdateGasTankFrame>(call.sp())->savedF23;
    f[22] = as<GasTankUpdateGasTankFrame>(call.sp())->savedF22;
    f[21] = as<GasTankUpdateGasTankFrame>(call.sp())->savedF21;
    f[20] = as<GasTankUpdateGasTankFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x135c20, 0x135cb0u, 0x135ce0u, 0x135cf8u, 0x135d0cu, 0x135d20u, 0x135d30u, 0x135d68u, 0x135d98u, 0x135da0u, 0x135dbcu, 0x135de8u, 0x135e0cu, 0x135e18u, 0x135e30u, 0x135e3cu, 0x135e58u, 0x135e74u, 0x135e94u, 0x135eb8u, 0x135edcu, 0x135efcu, 0x135f00u, 0x135f08u, 0x135f30u, 0x135f58u, 0x135f84u, 0x135f9cu);
TMB_WAITS(0x135c20);

// void GasTank::UpdateFalling(void): the landed tank's building falls. The landing table (0x4e5600, two vectors) is
// copied to sp, the work vector sp+0x20 cleared (memset 0x10). Past 75% of the fall animation (0x28d6 for tank 0,
// else 0x28d8; animationGetCurrentPercent) the fall ends: terminateBuildingFallingSound(game + 0x1b3938, which), +4 =
// 0, +8 (dead) = 1, hierSetSwitch(+0x80, 2) and five fx 0x3f at the landing point + random (-130..130, -10..10,
// 30..50). While not dead: one time in 16 (mathfRand(0, 15) == 0) a burst: a random heading (mathfRandf(0, 6.28),
// mathfRotMatrixH), a point 140 away (0..200 random height added) from the landing point, fx 0x17 and 3 there (10..15
// random); one time in 9 (mathfRand(0, 8) == 0) a point 150 away at -10..50 height gets fx 0x3f. s1 this, s0 the
// animation handle (sp+0x30) / fx count / the matrix (sp+0x40), s2 the work vector (sp+0x20); f20..f22 saved at
// sp+0xc0..0xd0.
TMB_ROUTINE(0x135fd8, "UpdateFalling__7GasTank", calls, none)
{
    uint32_t which9;
    uint32_t game;
    uint32_t dead;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateBuildingFallingSound = 0x172ce8, kAnimationGetHandle = 0x1bdc20, kAnimationGetCurrentPercent = 0x1be128, kHierSetSwitch = 0x1d4ff8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixH = 0x1db120, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kMemset = 0x21d0b8, kAfterMemset = 0x136038, kAfterAnimationGetHandle1 = 0x136058, kAfterAnimationGetHandle2 = 0x136074, kAfterAnimationGetCurrentPercent = 0x13607c, kAfterTerminateBuildingFallingSound = 0x1360b4, kAfterHierSetSwitch = 0x1360d8, kAfterMathfRandf1 = 0x1360e8, kAfterMathfRandf2 = 0x136110, kAfterMathfRandf3 = 0x13613c, kAfterMathfRandf4 = 0x136168, kAfterParticleCreateFx1 = 0x136180, kAfterMathfRand1 = 0x1361a0, kAfterMathfRandf5 = 0x1361c0, kAfterMathfRotMatrixH1 = 0x1361d8, kAfterMathfSetFVector1 = 0x1361f0, kAfterMulTransVec1 = 0x136200, kAfterMathfAddVector1 = 0x136218, kAfterMathfRandf6 = 0x136228, kAfterMathfRandf7 = 0x13624c, kAfterParticleCreateFx2 = 0x136264, kAfterMathfRandf8 = 0x136270, kAfterParticleCreateFx3 = 0x136288, kAfterMathfRand2 = 0x136294, kAfterMathfRandf9 = 0x1362b4, kAfterMathfRotMatrixH2 = 0x1362c4, kAfterMathfSetFVector2 = 0x1362dc, kAfterMulTransVec2 = 0x1362ec, kAfterMathfAddVector2 = 0x136304, kAfterMathfRandf10 = 0x136314, kAfterMathfRandf11 = 0x13633c, kAfterParticleCreateFx4 = 0x136354, kDebrisFx = 0x1360e0
    };
    const RegVar randomRoll{call, v0}; // v0, role 19,31
    const RegVar animHandleAt{call, s0}; // s0, role 1
    const RegVar fxRemaining{call, s0}; // s0, role 2,3
    const RegVar headingMatrixAt{call, s0}; // s0, role 4,5
    const RegVar fallingTank{call, s1}; // s1, role 1
    const RegVar fxPoint{call, s2}; // s2, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fallPercent = f[0]; // f0, role 4
    uint32_t &randomOffset = f[0]; // f0, role 7,8,9,18,29
    uint32_t &fxSizeMin = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMemset:
        goto afterMemset;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationGetCurrentPercent:
        goto afterAnimationGetCurrentPercent;
    case kAfterTerminateBuildingFallingSound:
        goto afterTerminateBuildingFallingSound;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kDebrisFx:
        goto debrisFx;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterMathfRotMatrixH1:
        goto afterMathfRotMatrixH1;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMulTransVec1:
        goto afterMulTransVec1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterMathfRotMatrixH2:
        goto afterMathfRotMatrixH2;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfRandf10:
        goto afterMathfRandf10;
    case kAfterMathfRandf11:
        goto afterMathfRandf11;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    default:
        return;
    }
    call.open64(0xe0, {{s2, 0xa0}, {s1, 0x90}, {ra, 0xb0}, {s0, 0x80}});
    {
        const uint32_t destination = call.sp() + offsetof(GasTankUpdateFallingFrame, workX);
        const uint64_t gasTankArg = call.reg64(a0);
        as<GasTankUpdateFallingFrame>(call.sp())->savedF22 = f[22];
        as<GasTankUpdateFallingFrame>(call.sp())->savedF21 = f[21];
        as<GasTankUpdateFallingFrame>(call.sp())->savedF20 = f[20];
        const uint64_t gasTankFallPoints = element<&GameConst::gasTankFallPoints>(0x4e0000u + 0x5600);
        const uint64_t gasTankFallPoints2 = element<&GameConst::gasTankFallPoints>(0x4e5600u + 0x18);
        const uint64_t gasTankFallPoints3 = element<&GameConst::gasTankFallPoints>(0x4e5600u + 0x8);
        const uint64_t gasTankFallPoints4 = element<&GameConst::gasTankFallPoints>(0x4e5600u + 0x10);
        as<GasTankUpdateFallingFrame>(call.sp())->landing0 = gasTankFallPoints;
        as<GasTankUpdateFallingFrame>(call.sp())->landing1 = gasTankFallPoints3;
        as<GasTankUpdateFallingFrame>(call.sp())->landing2 = gasTankFallPoints4;
        as<GasTankUpdateFallingFrame>(call.sp())->landing3 = gasTankFallPoints2;
        call.leave(v0, 0x4e5600u);
        call.leave64(v1, gasTankFallPoints4);
        call.leave(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        call.leave64(a3, gasTankFallPoints3);
        call.leave64(t0, gasTankFallPoints2);
        fallingTank.setFull(gasTankArg);
        self = fallingTank;
        fxPoint = destination;
    }
    if (call.callGuest(8, kMemset, kAfterMemset)) return;
afterMemset:
    which9 = as<GasTank>(self)->which;
    call.leave(v1, which9);
    animHandleAt = call.sp() + offsetof(GasTankUpdateFallingFrame, animHandle);
    if (wide(which9) == 0)
    {
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a1, 0x28d6), argIn64(a0, animHandleAt.full()), argIn(a2, 0), argIn(a3, 0)})) return;
    afterAnimationGetHandle1:
         goto afterAnimationGetHandle2;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a1, 0x28d8), argIn64(a0, animHandleAt.full()), argIn(a2, 0), argIn(a3, 0)})) return;
afterAnimationGetHandle2:
    if (call.callGuest(8, kAnimationGetCurrentPercent, kAfterAnimationGetCurrentPercent, {argIn64(a0, animHandleAt.full())})) return;
afterAnimationGetCurrentPercent:
    call.leave(at, 0x3f400000); // 0.75f
    f[1] = 0x3f400000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f400000u, fallPercent));
    game = sdata->game;
    call.leave(v0, game);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t which = as<GasTank>(self)->which;
            f[21] = 0xc3020000u;
            const uint32_t buildingSound = game + 0x1b3938u;
            call.leave(at, 0xc3020000u);
            if (call.callGuest(8, kTerminateBuildingFallingSound, kAfterTerminateBuildingFallingSound, {argIn(a0, buildingSound), argIn(a1, which)})) return;
        }
    afterTerminateBuildingFallingSound:
        {
            f[20] = 0x43020000u;
            as<GasTank>(self)->falling = 0;
            const uint32_t switchNode = as<GasTank>(self)->switchNode;
            as<GasTank>(self)->dead = 1u;
            call.leave(at, 0x43020000);
            call.leave(v0, 1);
            call.leave(a0, switchNode);
            call.leave(a1, 2);
            fxRemaining = 4;
        }
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch)) return;
    afterHierSetSwitch:
        f[12] = f[21];
        while (true)
        {
    debrisFx:
            f[13] = f[20];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            {
                const uint32_t fxLeft = fxRemaining - 0x1;
                const uint32_t which2 = as<GasTank>(self)->which;
                f[12] = f[21];
                f[13] = f[20];
                const uint32_t landingOffset = which2 << 4;
                const uint32_t landingAt = call.sp() + landingOffset;
                {
                    const uint32_t landingX = call.read<uint32_t>(landingAt);
                    const uint32_t fxX = bozo::fadd(ctx, landingX, randomOffset);
                    as<GasTankUpdateFallingFrame>(call.sp())->workX = fxX;
                    f[1] = fxX;
                }
                call.leave(v0, landingAt);
                call.leave(v1, landingOffset);
                fxRemaining = fxLeft;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            {
                const uint32_t which3 = as<GasTank>(self)->which;
                f[12] = 0xc1200000u;
                const uint32_t landingOffset2 = which3 << 4;
                f[13] = 0x41a00000u;
                const uint32_t landingAt2 = call.sp() + landingOffset2;
                {
                    const uint32_t landingY = call.read<uint32_t>(landingAt2 + 4);
                    const uint32_t fxY = bozo::fadd(ctx, landingY, randomOffset);
                    as<GasTankUpdateFallingFrame>(call.sp())->workY = fxY;
                    f[1] = fxY;
                }
                call.leave(at, 0x41a00000);
                call.leave(v0, landingAt2);
                call.leave(v1, landingOffset2);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            {
                const uint32_t which4 = as<GasTank>(self)->which;
                f[12] = 0x41f00000u;
                const uint32_t landingOffset3 = which4 << 4;
                f[13] = 0x42480000u;
                const uint32_t landingAt3 = call.sp() + landingOffset3;
                {
                    const uint32_t landingZ = call.read<uint32_t>(landingAt3 + 8);
                    const uint32_t fxZ = bozo::fadd(ctx, landingZ, randomOffset);
                    as<GasTankUpdateFallingFrame>(call.sp())->workZ = fxZ;
                    f[1] = fxZ;
                }
                call.leave(at, 0x42480000);
                call.leave(v0, landingAt3);
                call.leave(v1, landingOffset3);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
        afterMathfRandf4:
            f[13] = 0;
            f[12] = f[0];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn64(a0, fxPoint.full()), argIn(a1, 0x3f), argIn(a2, 0)})) return;
        afterParticleCreateFx1:
            f[12] = f[21];
            if (static_cast<int64_t>(fxRemaining.full()) < 0)
                break;
            if (call.checkpoint(32, kDebrisFx)) return;
        }
    }
    dead = as<GasTank>(self)->dead;
    call.leave(v0, dead);
    call.leave64(ra, as<GasTankUpdateFallingFrame>(call.sp())->savedRa);
    if (wide(dead) == 0)
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a0, 0), argIn(a1, 0xf)})) return;
    afterMathfRand1:
        call.leave(a0, 0);
        if (randomRoll.full() == 0)
        {
            f[20] = 0;
            f[13] = 0x40c8f5c3u; // 6.28f
            call.leave(at, 0x41200000); // 10.0f
            fxSizeMin = 0x41200000u;
            f[12] = 0u;
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
        afterMathfRandf5:
            {
                f[21] = 0x41700000u;
                const uint32_t matrix = call.sp() + offsetof(GasTankUpdateFallingFrame, headingMatrix);
                f[12] = f[0];
                call.leave(at, 0x41700000);
                call.leave(a0, matrix);
                headingMatrixAt = matrix;
            }
            if (call.callGuest(8, kMathfRotMatrixH, kAfterMathfRotMatrixH1)) return;
        afterMathfRotMatrixH1:
            {
                f[13] = 0x430c0000u;
                const uint64_t vector = fxPoint.full();
                f[12] = f[20];
                f[14] = f[20];
                call.leave(at, 0x430c0000);
                if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1, {argIn64(a0, vector)})) return;
            }
        afterMathfSetFVector1:
            if (call.callGuest(8, kMulTransVec, kAfterMulTransVec1, {argIn64(a0, headingMatrixAt.full()), argIn64(a1, fxPoint.full()), argIn64(a2, fxPoint.full())})) return;
        afterMulTransVec1:
            {
                const uint32_t which5 = as<GasTank>(self)->which;
                const uint64_t burstPointOut = fxPoint.full();
                const uint64_t rhs = fxPoint.full();
                const uint32_t landingOffset4 = which5 << 4;
                const uint32_t lhs = call.sp() + landingOffset4;
                if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, burstPointOut), argIn(a1, lhs), argIn64(a2, rhs)})) return;
            }
        afterMathfAddVector1:
            call.leave(at, 0x43480000); // 200.0f
            f[13] = 0x43480000u;
            f[12] = f[20];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
        afterMathfRandf6:
            {
                const uint32_t which6 = as<GasTank>(self)->which;
                f[12] = fxSizeMin;
                f[13] = f[21];
                const uint32_t landingOffset5 = which6 << 4;
                const uint32_t landingAt5 = call.sp() + landingOffset5;
                {
                    const uint32_t landingZ2 = call.read<uint32_t>(landingAt5 + 8);
                    const uint32_t burstZ = bozo::fadd(ctx, landingZ2, randomOffset);
                    as<GasTankUpdateFallingFrame>(call.sp())->workZ = burstZ;
                    f[1] = burstZ;
                }
                call.leave(v0, landingOffset5);
                call.leave(v1, landingAt5);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
        afterMathfRandf7:
            f[12] = f[0];
            call.move(a0, s2);
            call.leave(a1, 0x17);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
        afterParticleCreateFx2:
            f[12] = fxSizeMin;
            f[13] = f[21];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
        afterMathfRandf8:
            f[12] = f[0];
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn64(a0, fxPoint.full()), argIn(a1, 3), argIn(a2, 0)})) return;
        afterParticleCreateFx3:
            call.leave(a0, 0);
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a1, 8)})) return;
    afterMathfRand2:
        call.leave64(ra, as<GasTankUpdateFallingFrame>(call.sp())->savedRa);
        if (randomRoll.full() != 0)
            goto done;
        f[20] = 0;
        f[13] = 0x40c8f5c3u; // 6.28f
        call.leave(at, 0x42480000); // 50.0f
        f[21] = 0x42480000u;
        f[12] = 0u;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
    afterMathfRandf9:
        headingMatrixAt = call.sp() + offsetof(GasTankUpdateFallingFrame, headingMatrix);
        f[12] = f[0];
        if (call.callGuest(8, kMathfRotMatrixH, kAfterMathfRotMatrixH2, {argIn64(a0, headingMatrixAt.full())})) return;
    afterMathfRotMatrixH2:
        {
            f[13] = 0x43160000u;
            const uint64_t vector2 = fxPoint.full();
            f[12] = f[20];
            f[14] = f[20];
            call.leave(at, 0x43160000);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn64(a0, vector2)})) return;
        }
    afterMathfSetFVector2:
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2, {argIn64(a0, headingMatrixAt.full()), argIn64(a1, fxPoint.full()), argIn64(a2, fxPoint.full())})) return;
    afterMulTransVec2:
        {
            const uint32_t which7 = as<GasTank>(self)->which;
            const uint64_t ringPointOut = fxPoint.full();
            const uint64_t rhs2 = fxPoint.full();
            const uint32_t landingOffset6 = which7 << 4;
            const uint32_t lhs2 = call.sp() + landingOffset6;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, ringPointOut), argIn(a1, lhs2), argIn64(a2, rhs2)})) return;
        }
    afterMathfAddVector2:
        call.leave(at, 0xc1200000); // -10.0f
        f[12] = 0xc1200000u;
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
    afterMathfRandf10:
        {
            const uint32_t which8 = as<GasTank>(self)->which;
            f[13] = f[21];
            f[12] = 0x41f00000u;
            const uint32_t landingOffset7 = which8 << 4;
            const uint32_t landingAt7 = call.sp() + landingOffset7;
            {
                const uint32_t landingZ3 = call.read<uint32_t>(landingAt7 + 8);
                const uint32_t ringZ = bozo::fadd(ctx, landingZ3, randomOffset);
                as<GasTankUpdateFallingFrame>(call.sp())->workZ = ringZ;
                f[1] = ringZ;
            }
            call.leave(at, 0x41f00000);
            call.leave(v0, landingOffset7);
            call.leave(v1, landingAt7);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf11)) return;
    afterMathfRandf11:
        call.move(a0, s2);
        f[12] = f[0];
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4, {argIn(a1, 0x3f), argIn(a2, 0)})) return;
    afterParticleCreateFx4:
        call.leave64(ra, as<GasTankUpdateFallingFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(s2, as<GasTankUpdateFallingFrame>(call.sp())->savedS2);
    call.leave64(s1, as<GasTankUpdateFallingFrame>(call.sp())->savedS1);
    call.leave64(s0, as<GasTankUpdateFallingFrame>(call.sp())->savedS0);
    f[22] = as<GasTankUpdateFallingFrame>(call.sp())->savedF22;
    f[21] = as<GasTankUpdateFallingFrame>(call.sp())->savedF21;
    f[20] = as<GasTankUpdateFallingFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x135fd8, 0x136038u, 0x136058u, 0x136074u, 0x13607cu, 0x1360b4u, 0x1360d8u, 0x1360e0u, 0x1360e8u, 0x136110u, 0x13613cu, 0x136168u, 0x136180u, 0x1361a0u, 0x1361c0u, 0x1361d8u, 0x1361f0u, 0x136200u, 0x136218u, 0x136228u, 0x13624cu, 0x136264u, 0x136270u, 0x136288u, 0x136294u, 0x1362b4u, 0x1362c4u, 0x1362dcu, 0x1362ecu, 0x136304u, 0x136314u, 0x13633cu, 0x136354u);
TMB_WAITS(0x135fd8);

// void GasTank::TakeHit(fvector *where, int kind, int damage): with hit points (+0x14) above 0 they go down by
// damage; at 0 or below the tank starts falling: +0xc = 0, +4 = 1, speed +0x38 = 1.5, fx 0x17, 3, 8 and (tail jump)
// 0x35 at the cs position (particleCreateFx(cs + 0x10, .., 0, 10.0f, 0.0f)). s0 this; f20 0, f21 10 (saved at
// sp+0x20/0x28).
TMB_ROUTINE(0x136378, "TakeHit__7GasTankP8_fvectorii", calls, none)
{
    uint32_t hitPoints;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kParticleCreateFx = 0x1e6610, kAfterParticleCreateFx1 = 0x1363e4, kAfterParticleCreateFx2 = 0x136400, kAfterParticleCreateFx3 = 0x13641c
    };
    const RegVar newHitPoints{call, v0}; // v0, role 1
    const RegVar damage{call, a2}; // a2, role 0
    const RegVar thisTank{call, s0}; // s0
    uint32_t self = thisTank; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    uint32_t &fxSize = f[21]; // f21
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
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t gasTank = call.reg64(a0);
        as<GasTankTakeHitFrame>(call.sp())->savedF21 = f[21];
        as<GasTankTakeHitFrame>(call.sp())->savedF20 = f[20];
        hitPoints = as<GasTank>(static_cast<uint32_t>(gasTank))->hitPoints;
        thisTank.setFull(gasTank);
        self = thisTank;
    }
    {
        const bool c = static_cast<int64_t>(wide(hitPoints)) <= 0;
        newHitPoints = hitPoints - damage;
        if (c)
            goto done;
    }
    as<GasTank>(self)->hitPoints = newHitPoints;
    if (static_cast<int64_t>(newHitPoints.full()) <= 0)
    {
        {
            fxSize = 0x41200000u;
            zero = 0;
            const uint32_t cs = as<GasTank>(self)->cs;
            f[12] = 0x41200000u;
            f[0] = 0x3fc00000u;
            f[13] = 0u;
            as<GasTank>(self)->landed = 0;
            as<GasTank>(self)->falling = 1u;
            const uint32_t csPlus16 = cs + 0x10;
            as<GasTank>(self)->verticalSpeed = 0x3fc00000u;
            call.leave(at, 0x3fc00000);
            call.leave(v0, 1);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn(a0, csPlus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx1:
        {
            const uint32_t cs2 = as<GasTank>(self)->cs;
            f[12] = fxSize;
            f[13] = zero;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn(a0, cs2Plus16), argIn(a1, 3), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx2:
        {
            const uint32_t cs3 = as<GasTank>(self)->cs;
            f[12] = fxSize;
            f[13] = zero;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a0, cs3Plus16), argIn(a1, 8), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx3:
        {
            const uint32_t cs4 = as<GasTank>(self)->cs;
            f[12] = fxSize;
            f[13] = zero;
            const uint64_t savedRa = as<GasTankTakeHitFrame>(call.sp())->savedRa;
            const uint64_t savedS0 = as<GasTankTakeHitFrame>(call.sp())->savedS0;
            f[21] = as<GasTankTakeHitFrame>(call.sp())->savedF21;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            f[20] = as<GasTankTakeHitFrame>(call.sp())->savedF20;
            call.leave(a0, cs4Plus16);
            call.leave(a1, 0x35);
            call.leave(a2, 0);
            thisTank.setFull(savedS0);
            self = thisTank;
            call.leave64(ra, savedRa);
        }
        call.leave(sp, call.sp() + 0x30);
        call.jumpGuest(kParticleCreateFx);
        return;
    }
done:
    call.leave64(ra, as<GasTankTakeHitFrame>(call.sp())->savedRa);
    thisTank.setFull(as<GasTankTakeHitFrame>(call.sp())->savedS0);
    f[21] = as<GasTankTakeHitFrame>(call.sp())->savedF21;
    f[20] = as<GasTankTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x136378, 0x1363e4u, 0x136400u, 0x13641cu);
