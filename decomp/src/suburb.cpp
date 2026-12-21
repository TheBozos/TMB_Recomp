// TMB decompilation: suburb. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/suburb.h"
#include "records/TheGame.h"
#include "records/hierhead.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TheGame;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::FVector;

// void SuburbUnlockCar(void): s_subCarUnlock.startUnlock() (a tail jump, a0 the object).
TMB_ROUTINE(0x187500, "SuburbUnlockCar__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kStartUnlock = 0x1256d0; // CarUnlock::startUnlock
    call.jumpGuest(kStartUnlock, {argIn(a0, sym::s_subCarUnlock)});
}

// void suburbCleanupOnShutdown(): s_subCarUnlock.cleanup() (a tail jump, a0 the object).
TMB_ROUTINE(0x187510, "suburbCleanupOnShutdown__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kCleanup = 0x1256e0; // CarUnlock::cleanup
    call.jumpGuest(kCleanup, {argIn(a0, sym::s_subCarUnlock)});
}

// void SuburbInitAfter(void): thunderstormInit(), thunderstormCreate(&cloudPos, 300.0f), then clears four words of
// the game record (game + 0x1a8000 + 0x29c0..0x29cc).
TMB_ROUTINE(0x187190, "SuburbInitAfter__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kThunderstormInit = 0x189040, kThunderstormCreate = 0x189050, kInitDone = 0x1871a0, kCreated = 0x1871b4,
        kCloudRadius = 0x43960000, // 300.0f
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kThunderstormInit, kInitDone))
            return;
        [[fallthrough]];
    case kInitDone:
        call.leave(a0, sym::cloudPos);
        call.leave(at, kCloudRadius);
        call.ctx->fu[12] = kCloudRadius;
        if (call.callGuest(8, kThunderstormCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        break;
    default:
        return;
    }
    const uint32_t record = sdata->game + 0x1a8000u;
    // type: record TheGame 0x1a8000
    call.leave(v0, 0x1a8000u);
    call.leave(v1, record);
    fieldAt<&TheGame::levelAnimIndex29cc>(record + 0x29cc) = 0;
    fieldAt<&TheGame::levelAnimStarted29c4>(record + 0x29c4) = 0;
    fieldAt<&TheGame::levelAnimOn29c0>(record + 0x29c0) = 0;
    fieldAt<&TheGame::levelAnimWord29c8>(record + 0x29c8) = 0;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x187190, 0x1871a0u, 0x1871b4u);
TMB_WAITS(0x187190);
// void SuburbInit(_hierhead *node, _fvector *at): sets up the suburbs' car unlock (s_subCarUnlock.carUnlockInit at
// (-3360.84, -296.824, 97.091), 0x12c, 0x136), then files the node by its id (first word >> 18): 0x28a0 the water
// tower (WaterTower::AddEpNode at game +0x1aa950, tail call), 10401..10402 the ferris wheel (FerrisWheel::AddEpNode
// at game +0x1aaa00, tail call), 0x28a6 the game's +0x1a8000 + 0x29d0 = the node's +0x10.
TMB_ROUTINE(0x1870a0, "SuburbInit__FP9_hierheadP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCarUnlockInit = 0x1254e8, kFerrisWheelAddEpNode = 0x12aca0, kWaterTowerAddEpNode = 0x1b0d48, kAfterCarUnlockInit = 0x1870dc
    };
    const RegVar hierNodeId{call, s0}; // s0, role 1
    const RegVar suburbNode{call, s1}; // s1
    uint32_t hierNode = suburbNode; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCarUnlockInit:
        goto afterCarUnlockInit;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        f[12] = 0xc5520d6du; // -3360.84f
        const uint64_t hierhead2 = call.reg64(a0);
        f[13] = 0xc3946979u; // -296.824f
        // s_subCarUnlock;
        const uint32_t idWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
        f[14] = 0x42c22e98u; // 97.091f
        const uint32_t nodeId = idWord >> 18;
        call.leave(v0, idWord);
        call.leave(a0, sym::s_subCarUnlock.address);
        call.leave(a1, 0x12c);
        call.leave(a2, 0x136);
        hierNodeId = nodeId;
        suburbNode.setFull(hierhead2);
        hierNode = suburbNode;
    }
    if (call.callGuest(8, kCarUnlockInit, kAfterCarUnlockInit)) return;
afterCarUnlockInit:
    call.leave(v0, static_cast<int64_t>(hierNodeId.full()) < 10403);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(hierNodeId.full()) < 10401);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x28a0);
                if (c)
                    goto ferrisWheel;
            }
            call.leave64(ra, as<SuburbInitFrame>(call.sp())->savedRa);
            if (hierNodeId.full() == call.reg64(v0))
                goto waterTower;
            suburbNode.setFull(as<SuburbInitFrame>(call.sp())->savedS1);
            call.leave64(s0, as<SuburbInitFrame>(call.sp())->savedS0);
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    call.leave(v0, 0x28a6);
    call.leave64(ra, as<SuburbInitFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == 0x28a6ull)
        goto debrisNode;
    suburbNode.setFull(as<SuburbInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SuburbInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
waterTower:
    {
        const uint32_t game = sdata->game;
        const uint64_t atArg = suburbNode.full();
        const uint64_t savedS1 = as<SuburbInitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<SuburbInitFrame>(call.sp())->savedS0;
        const uint32_t waterTowerAt = game + 0x1aa950u;
        call.leave(v0, game);
        call.leave(a0, waterTowerAt);
        call.leave(a1, 0x28a0);
        call.leave64(a2, atArg);
        call.leave64(s0, savedS0);
        suburbNode.setFull(savedS1);
        hierNode = suburbNode;
    }
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kWaterTowerAddEpNode);
    return;
ferrisWheel:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t nodeIdArg = call.reg64(s0);
        const uint64_t atArg2 = suburbNode.full();
        const uint32_t ferrisWheelAt = game2 + 0x1aaa00u;
        call.leave(v0, game2);
        call.leave(a0, ferrisWheelAt);
        call.leave64(a1, nodeIdArg);
        call.leave64(a2, atArg2);
    }
    finish();
    call.jumpGuest(kFerrisWheelAddEpNode);
    return;
debrisNode:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t blastNode = call.read<uint32_t>(hierNode + 0x10);
        const uint32_t gameMid = game3 + 0x1a8000u;
        fieldAt<&TheGame::suburbBlastNode>(gameMid + 0x29d0) = blastNode;
        const uint64_t savedS12 = as<SuburbInitFrame>(call.sp())->savedS1;
        call.leave(v0, gameMid);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, blastNode);
        suburbNode.setFull(savedS12);
        hierNode = suburbNode;
    }
    call.leave64(s0, as<SuburbInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1870a0, 0x1870dcu);
TMB_WAITS(0x1870a0);

// void SuburbUpdate(void): thunderstormUpdate and s_subCarUnlock.carUnlockUpdate, then the timed debris blast: while
// the game's +0x1a8000 + 0x29c0 is set, the frame time adds to +0x29c8; past the delay of blast +0x29cc (the 4 words
// at 0x4eac20 copied to sp) the blast point (the 16-byte points from 0x4eac30, copied to sp+0x20) gets the
// destructible sound (0, 0x41, 350, 1000), four fire fx (0x3f, sizes 10..15, at points spread -30..30 in x and y, the
// random seed from timerGetCurTics) and the debris (BlowDebris(game, +0x29d0, point, (-1.5708, 0, 0), 0, 0.75, 0.01,
// 0.02, 0, 360)); +0x29c0 is cleared. f20..f24 saved at sp+0xa0..sp+0xc0.
TMB_ROUTINE(0x1871e0, "SuburbUpdate__Fv", calls, none)
{
    uint32_t effectX2;
    uint32_t effectY;
    uint32_t effectZ;
    uint32_t levelAnimOn29c0;
    uint32_t delayPassed;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kCarUnlockUpdate = 0x125530, kPlayDestructibleSound = 0x185f90, kThunderstormUpdate = 0x189160, kMathfSetFVector = 0x1dc008, kMathfRandInit = 0x1dc180, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kTimerGetCurTics = 0x1f6a28, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterThunderstormUpdate = 0x187214, kAfterCarUnlockUpdate = 0x187220, kAfterTimerGetFieldsLastFrame = 0x187264, kAfterTimerGetCurTics = 0x1872e0, kAfterMathfRandInit = 0x1872f4, kAfterPlayDestructibleSound = 0x187344, kAfterMathfRandf1 = 0x187350, kAfterParticleCreateFx1 = 0x187368, kAfterMathfRandf2 = 0x187374, kAfterMathfRandf3 = 0x18738c, kAfterMathfRandf4 = 0x1873ac, kAfterParticleCreateFx2 = 0x1873c4, kAfterMathfRandf5 = 0x1873d0, kAfterMathfRandf6 = 0x1873e8, kAfterMathfRandf7 = 0x187408, kAfterParticleCreateFx3 = 0x187420, kAfterMathfRandf8 = 0x18742c, kAfterMathfRandf9 = 0x187444, kAfterMathfRandf10 = 0x187464, kAfterParticleCreateFx4 = 0x18747c, kAfterMathfSetFVector = 0x18749c, kAfterBlowDebris = 0x1874d0
    };
    const RegVar fieldsLastFrame{call, v0}; // v0, role 12
    const RegVar dataPage{call, v1}; // v1, role 14
    const RegVar blastIndex{call, s0}; // s0, role 1
    const RegVar blastPoint{call, s0}; // s0, role 2
    const RegVar scratchVector{call, s1}; // s1, role 1
    const RegVar midBlockOffset{call, s2}; // s2, role 1
    uint32_t gameMidOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomOffset = f[0]; // f0, role 18,19,23,24,28,29
    uint32_t &maxSpread = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    uint32_t &minSpread = f[22]; // f22
    uint32_t &maxFxSize = f[23]; // f23
    uint32_t &minFxSize = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kAfterThunderstormUpdate:
        goto afterThunderstormUpdate;
    case kAfterCarUnlockUpdate:
        goto afterCarUnlockUpdate;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kAfterTimerGetCurTics:
        goto afterTimerGetCurTics;
    case kAfterMathfRandInit:
        goto afterMathfRandInit;
    case kAfterPlayDestructibleSound:
        goto afterPlayDestructibleSound;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterMathfRandf10:
        goto afterMathfRandf10;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    default:
        return;
    }
    call.open64(0xd0, {{s2, 0x80}, {ra, 0x90}, {s1, 0x70}, {s0, 0x60}});
    {
        as<SuburbUpdateFrame>(call.sp())->savedF24 = f[24];
        as<SuburbUpdateFrame>(call.sp())->savedF23 = f[23];
        as<SuburbUpdateFrame>(call.sp())->savedF22 = f[22];
        as<SuburbUpdateFrame>(call.sp())->savedF21 = f[21];
        as<SuburbUpdateFrame>(call.sp())->savedF20 = f[20];
        midBlockOffset.setFull(0x1a8000ull);
        gameMidOffset = midBlockOffset;
    }
    if (call.callGuest(8, kThunderstormUpdate, kAfterThunderstormUpdate)) return;
afterThunderstormUpdate:
    {
        if (call.callGuest(8, kCarUnlockUpdate, kAfterCarUnlockUpdate, {argIn(a0, sym::s_subCarUnlock.address)})) return;
    }
afterCarUnlockUpdate:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameMid = game + gameMidOffset;
        levelAnimOn29c0 = fieldAt<&TheGame::levelAnimOn29c0>(gameMid + 0x29c0);
        call.leave(v0, 0x4f0000);
        call.leave(v1, levelAnimOn29c0);
        call.leave(a0, gameMid);
    }
    if (wide(levelAnimOn29c0) != 0)
    {
        {
            const uint32_t delaysSource = 0x4f0000u - 0x53e0;
            const uint64_t delaysLowPart = tmb::decomp::lifted::ldl(call, (delaysSource + 7), call.reg64(v1));
            const uint64_t delaysLow = tmb::decomp::lifted::ldr(call, delaysSource, delaysLowPart);
            const uint64_t delaysHighPart = tmb::decomp::lifted::ldl(call, (delaysSource + 0xf), call.reg64(a1));
            const uint64_t delaysHigh = tmb::decomp::lifted::ldr(call, (delaysSource + 8), delaysHighPart);
            tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysTop0)), delaysLow);
            tmb::decomp::lifted::sdr(call, call.sp(), delaysLow);
            tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysTop1)), delaysHigh);
            tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysHigh)), delaysHigh);
            call.leave64(a1, delaysHigh);
            call.leave(a3, delaysSource);
        }
        // type: a0 TheGame 0x1a8000
        {
            const uint32_t levelAnimIndex29cc = fieldAt<&TheGame::levelAnimIndex29cc>(call.reg(a0) + 0x29cc);
            const uint32_t levelAnimIndex29ccMinus1 = levelAnimIndex29cc - 0x1;
            call.leave(v1, levelAnimIndex29cc);
            blastIndex = levelAnimIndex29ccMinus1;
        }
        if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
    afterTimerGetFieldsLastFrame:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t blastOffset = blastIndex << 2;
            const uint32_t delayAt = call.sp() + blastOffset;
            const uint32_t gameMid2 = game2 + gameMidOffset;
            const uint32_t levelAnimWord29c8 = fieldAt<&TheGame::levelAnimWord29c8>(gameMid2 + 0x29c8);
            const uint32_t elapsed = levelAnimWord29c8 + fieldsLastFrame;
            fieldAt<&TheGame::levelAnimWord29c8>(gameMid2 + 0x29c8) = elapsed;
            const uint32_t blastDelay = call.read<uint32_t>(delayAt);
            delayPassed = static_cast<int64_t>(wide(blastDelay)) < static_cast<int64_t>(wide(elapsed));
            call.leave(v0, delayPassed);
            dataPage = 0x4f0000;
            call.leave(a0, gameMid2);
            call.leave(a1, delayAt);
        }
        if (wide(delayPassed) == 0)
            goto afterBlowDebris;
        {
            minFxSize = 0x41200000u;
            const uint32_t blastPointsSource = dataPage - 0x53d0;
            const uint64_t blastPoints02 = call.read<uint64_t>(dataPage - 0x53d0);
            const uint64_t suburbBlastPoints = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x38);
            const uint64_t suburbBlastPoints2 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x8);
            const uint64_t suburbBlastPoints3 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x10);
            const uint64_t suburbBlastPoints4 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x18);
            const uint64_t suburbBlastPoints5 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x20);
            const uint64_t suburbBlastPoints6 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x28);
            const uint64_t suburbBlastPoints7 = element<&GameConst::suburbBlastPoints>(blastPointsSource + 0x30);
            as<SuburbUpdateFrame>(call.sp())->blastPoints0 = blastPoints02;
            as<SuburbUpdateFrame>(call.sp())->blastPoints8 = suburbBlastPoints2;
            as<SuburbUpdateFrame>(call.sp())->blastPoints10 = suburbBlastPoints3;
            as<SuburbUpdateFrame>(call.sp())->blastPoints18 = suburbBlastPoints4;
            as<SuburbUpdateFrame>(call.sp())->blastPoints20 = suburbBlastPoints5;
            as<SuburbUpdateFrame>(call.sp())->blastPoints28 = suburbBlastPoints6;
            as<SuburbUpdateFrame>(call.sp())->blastPoints30 = suburbBlastPoints7;
            as<SuburbUpdateFrame>(call.sp())->blastPoints38 = suburbBlastPoints;
            call.leave(at, 0x41200000);
            call.leave(v0, blastPointsSource);
            call.leave64(v1, suburbBlastPoints2);
            if (call.callGuest(8, kTimerGetCurTics, kAfterTimerGetCurTics, {argIn64(a0, suburbBlastPoints3), argIn64(a1, suburbBlastPoints4), argIn64(a2, suburbBlastPoints5), argIn64(a3, suburbBlastPoints6), argIn64(t0, suburbBlastPoints7), argIn64(t1, blastPoints02), argIn64(t2, suburbBlastPoints)})) return;
        }
    afterTimerGetCurTics:
        {
            maxFxSize = 0x41700000u;
            zero = 0;
            const uint64_t seed = call.reg64(v0);
            call.leave(at, 0x41700000);
            if (call.callGuest(8, kMathfRandInit, kAfterMathfRandInit, {argIn64(a0, seed)})) return;
        }
    afterMathfRandInit:
        {
            minSpread = 0xc1f00000u;
            const uint32_t fxOffset = blastIndex << 4;
            const uint32_t where = call.sp() + offsetof(SuburbUpdateFrame, effectX);
            const uint32_t blastPointsAt = call.sp() + offsetof(SuburbUpdateFrame, blastPoints0);
            const uint32_t fVector = blastPointsAt + fxOffset;
            effectX2 = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            as<SuburbUpdateFrame>(call.sp())->effectX = effectX2;
            maxSpread = 0x41f00000u;
            effectY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
            f[0] = effectY;
            as<SuburbUpdateFrame>(call.sp())->effectY = effectY;
            effectZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
            f[1] = effectZ;
            as<SuburbUpdateFrame>(call.sp())->effectZ = effectZ;
            call.leave(at, 0x41f00000);
            call.leave(v0, fxOffset);
            call.leave(a0, where);
            call.leave(a1, 0);
            call.leave(a2, 0x41);
            call.leave(a3, 0x15e);
            call.leave(t0, 0x3e8);
            blastPoint = fVector;
            scratchVector = where;
        }
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound)) return;
    afterPlayDestructibleSound:
        f[12] = minFxSize;
        f[13] = maxFxSize;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
    afterMathfRandf1:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
    afterParticleCreateFx1:
        f[12] = minSpread;
        f[13] = maxSpread;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        {
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->x);
            const uint32_t f12Value = minSpread;
            const uint32_t f13Value = maxSpread;
            const uint32_t spreadX = bozo::fadd(ctx, f1Value, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectX = spreadX;
            f[1] = spreadX;
            f[12] = f12Value;
            f[13] = f13Value;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        {
            const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->y);
            const uint32_t f12Value2 = minFxSize;
            const uint32_t f13Value2 = maxFxSize;
            const uint32_t spreadY = bozo::fadd(ctx, f1Value2, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectY = spreadY;
            const uint32_t effectZ2 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->z);
            as<SuburbUpdateFrame>(call.sp())->effectZ = effectZ2;
            f[0] = effectZ2;
            f[1] = spreadY;
            f[12] = f12Value2;
            f[13] = f13Value2;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
    afterMathfRandf4:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
    afterParticleCreateFx2:
        f[12] = minSpread;
        f[13] = maxSpread;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
    afterMathfRandf5:
        {
            const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->x);
            const uint32_t f12Value3 = minSpread;
            const uint32_t f13Value3 = maxSpread;
            const uint32_t spreadX2 = bozo::fadd(ctx, f1Value3, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectX = spreadX2;
            f[1] = spreadX2;
            f[12] = f12Value3;
            f[13] = f13Value3;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
    afterMathfRandf6:
        {
            const uint32_t f1Value4 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->y);
            const uint32_t f12Value4 = minFxSize;
            const uint32_t f13Value4 = maxFxSize;
            const uint32_t spreadY2 = bozo::fadd(ctx, f1Value4, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectY = spreadY2;
            const uint32_t effectZ3 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->z);
            as<SuburbUpdateFrame>(call.sp())->effectZ = effectZ3;
            f[0] = effectZ3;
            f[1] = spreadY2;
            f[12] = f12Value4;
            f[13] = f13Value4;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
    afterMathfRandf7:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
    afterParticleCreateFx3:
        f[12] = minSpread;
        f[13] = maxSpread;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
    afterMathfRandf8:
        {
            const uint32_t f1Value5 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->x);
            const uint32_t f12Value5 = minSpread;
            const uint32_t f13Value5 = maxSpread;
            const uint32_t spreadX3 = bozo::fadd(ctx, f1Value5, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectX = spreadX3;
            f[1] = spreadX3;
            f[12] = f12Value5;
            f[13] = f13Value5;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
    afterMathfRandf9:
        {
            const uint32_t f1Value6 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->y);
            const uint32_t f12Value6 = minFxSize;
            const uint32_t f13Value6 = maxFxSize;
            const uint32_t spreadY3 = bozo::fadd(ctx, f1Value6, randomOffset);
            as<SuburbUpdateFrame>(call.sp())->effectY = spreadY3;
            const uint32_t effectZ4 = std::bit_cast<uint32_t>(as<FVector>(blastPoint)->z);
            as<SuburbUpdateFrame>(call.sp())->effectZ = effectZ4;
            f[0] = effectZ4;
            f[1] = spreadY3;
            f[12] = f12Value6;
            f[13] = f13Value6;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
    afterMathfRandf10:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        f[13] = zero;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
    afterParticleCreateFx4:
        {
            const uint32_t game3 = sdata->game;
            const uint64_t vector = scratchVector.full();
            f[12] = 0xbfc90fdbu; // -1.5708f
            f[13] = zero;
            const uint32_t gameMid3 = game3 + gameMidOffset;
            f[14] = zero;
            fieldAt<&TheGame::levelAnimOn29c0>(gameMid3 + 0x29c0) = 0;
            call.leave(v1, gameMid3);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn64(a0, vector)})) return;
        }
    afterMathfSetFVector:
        {
            const uint32_t game4 = sdata->game;
            const uint64_t position = blastPoint.full();
            f[13] = 0x3f400000u;
            const uint64_t rotation = scratchVector.full();
            const uint32_t gameMid4 = game4 + gameMidOffset;
            f[14] = 0x3c23d70au; // 0.01f
            const uint32_t suburbBlastNode = fieldAt<&TheGame::suburbBlastNode>(gameMid4 + 0x29d0);
            f[12] = zero;
            f[15] = 0x3ca3d70au; // 0.02f
            call.leave(at, 0x3f400000);
            call.leave(v0, gameMid4);
            if (call.callGuest(8, kBlowDebris, kAfterBlowDebris, {argIn(a0, game4), argIn(a1, suburbBlastNode), argIn64(a2, position), argIn64(a3, rotation), argIn(t0, 0), argIn(t1, 0x168)})) return;
        }
    }
afterBlowDebris:
    call.leave64(ra, as<SuburbUpdateFrame>(call.sp())->savedRa);
    call.leave64(s2, as<SuburbUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<SuburbUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SuburbUpdateFrame>(call.sp())->savedS0);
    f[24] = as<SuburbUpdateFrame>(call.sp())->savedF24;
    f[23] = as<SuburbUpdateFrame>(call.sp())->savedF23;
    f[22] = as<SuburbUpdateFrame>(call.sp())->savedF22;
    f[21] = as<SuburbUpdateFrame>(call.sp())->savedF21;
    f[20] = as<SuburbUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1871e0, 0x187214u, 0x187220u, 0x187264u, 0x1872e0u, 0x1872f4u, 0x187344u, 0x187350u, 0x187368u, 0x187374u, 0x18738cu, 0x1873acu, 0x1873c4u, 0x1873d0u, 0x1873e8u, 0x187408u, 0x187420u, 0x18742cu, 0x187444u, 0x187464u, 0x18747cu, 0x18749cu, 0x1874d0u);
TMB_WAITS(0x1871e0);
