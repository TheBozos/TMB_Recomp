// TMB decompilation: suburb. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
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
using tmb::decomp::records::hierhead;
using tmb::decomp::records::FVector;

// void SuburbUnlockCar(): s_subCarUnlock.startUnlock() (a tail jump, a0 the object).
TMB_ROUTINE(0x187500, "SuburbUnlockCar__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kStartUnlock = 0x1256d0; // CarUnlock::startUnlock
    call.leave(a0, sym::s_subCarUnlock);
    call.jumpGuest(kStartUnlock);
}

// void suburbCleanupOnShutdown(): s_subCarUnlock.cleanup() (a tail jump, a0 the object).
TMB_ROUTINE(0x187510, "suburbCleanupOnShutdown__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kCleanup = 0x1256e0; // CarUnlock::cleanup
    call.leave(a0, sym::s_subCarUnlock);
    call.jumpGuest(kCleanup);
}

// void SuburbInitAfter(): thunderstormInit(), thunderstormCreate(&cloudPos, 300.0f), then clears four words of the
// game record (game + 0x1a8000 + 0x29c0..0x29cc).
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
    f[12] = call.read<uint32_t>(0x4f91d8); // -3360.84f
    call.leave(a1, 0x12c);
    call.move(s1, a0);
    call.leave(a0, 0x500000);
    f[13] = call.read<uint32_t>(0x4f91dc); // -296.824f
    call.leave(a0, call.reg(a0) - 0x1d20);
    // s_subCarUnlock;
    call.leave(v0, as<hierhead>(call.reg(s1))->word);
    call.leave(a2, 0x136);
    f[14] = call.read<uint32_t>(0x4f91e0); // 97.091f
    call.leave(s0, call.reg(v0) >> 18);
    if (call.callGuest(8, kCarUnlockInit, kAfterCarUnlockInit)) return;
afterCarUnlockInit:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10403);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10401);
        if (c)
            goto checkDebris;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x28a0);
        if (c)
            goto ferrisWheel;
    }
    call.leave64(ra, as<SuburbInitFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == call.reg64(v0))
        goto waterTower;
    call.leave64(s1, as<SuburbInitFrame>(call.sp())->savedS1);
    goto done;
checkDebris:
    call.leave(v0, 0x28a6);
    call.leave64(ra, as<SuburbInitFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == call.reg64(v0))
        goto debrisNode;
    call.leave64(s1, as<SuburbInitFrame>(call.sp())->savedS1);
    goto done;
waterTower:
    call.leave(v0, sdata->game);
    call.move(a2, s1);
    call.leave(a0, 0x1a0000);
    call.leave64(a0, call.reg64(a0) | 0xa950ull);
    call.leave64(s1, as<SuburbInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SuburbInitFrame>(call.sp())->savedS0);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a1, 0x28a0);
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kWaterTowerAddEpNode);
    return;
ferrisWheel:
    call.leave(v0, sdata->game);
    call.move(a1, s0);
    call.move(a2, s1);
    call.leave(a0, 0x1a0000);
    call.leave64(a0, call.reg64(a0) | 0xaa00ull);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    finish();
    call.jumpGuest(kFerrisWheelAddEpNode);
    return;
debrisNode:
    call.leave(v0, sdata->game);
    call.leave(v1, 0x1a0000);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x10));
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 TheGame 0x1a8000
    fieldAt<&TheGame::suburbBlastNode>(call.reg(v0) + 0x29d0) = call.reg(a0);
    call.leave64(s1, as<SuburbInitFrame>(call.sp())->savedS1);
done:
    call.leave64(s0, as<SuburbInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1870a0, 0x1870dcu);
TMB_WAITS(0x1870a0);

// void SuburbUpdate(void): thunderstormUpdate and s_subCarUnlock.carUnlockUpdate, then the timed debris blast: while the
// game's +0x1a8000 + 0x29c0 is set, the frame time adds to +0x29c8; past the delay of blast +0x29cc (the 4 words at
// 0x4eac20 copied to sp) the blast point (the 16-byte points from 0x4eac30, copied to sp+0x20) gets the destructible
// sound (0, 0x41, 350, 1000), four fire fx (0x3f, sizes 10..15, at points spread -30..30 in x and y, the random seed
// from timerGetCurTics) and the debris (BlowDebris(game, +0x29d0, point, (-1.5708, 0, 0), 0, 0.75, 0.01, 0.02, 0,
// 360)); +0x29c0 is cleared. f20..f24 saved at sp+0xa0..sp+0xc0.
TMB_ROUTINE(0x1871e0, "SuburbUpdate__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kCarUnlockUpdate = 0x125530, kPlayDestructibleSound = 0x185f90, kThunderstormUpdate = 0x189160, kMathfSetFVector = 0x1dc008, kMathfRandInit = 0x1dc180, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kTimerGetCurTics = 0x1f6a28, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterThunderstormUpdate = 0x187214, kAfterCarUnlockUpdate = 0x187220, kAfterTimerGetFieldsLastFrame = 0x187264, kAfterTimerGetCurTics = 0x1872e0, kAfterMathfRandInit = 0x1872f4, kAfterPlayDestructibleSound = 0x187344, kAfterMathfRandf1 = 0x187350, kAfterParticleCreateFx1 = 0x187368, kAfterMathfRandf2 = 0x187374, kAfterMathfRandf3 = 0x18738c, kAfterMathfRandf4 = 0x1873ac, kAfterParticleCreateFx2 = 0x1873c4, kAfterMathfRandf5 = 0x1873d0, kAfterMathfRandf6 = 0x1873e8, kAfterMathfRandf7 = 0x187408, kAfterParticleCreateFx3 = 0x187420, kAfterMathfRandf8 = 0x18742c, kAfterMathfRandf9 = 0x187444, kAfterMathfRandf10 = 0x187464, kAfterParticleCreateFx4 = 0x18747c, kAfterMathfSetFVector = 0x18749c, kAfterBlowDebris = 0x1874d0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s2, 0x1a0000);
    call.leave64(s2, call.reg64(s2) | 0x8000ull);
    as<SuburbUpdateFrame>(call.sp())->savedF24 = f[24];
    as<SuburbUpdateFrame>(call.sp())->savedF23 = f[23];
    as<SuburbUpdateFrame>(call.sp())->savedF22 = f[22];
    as<SuburbUpdateFrame>(call.sp())->savedF21 = f[21];
    as<SuburbUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kThunderstormUpdate, kAfterThunderstormUpdate)) return;
afterThunderstormUpdate:
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x1d20);
    if (call.callGuest(8, kCarUnlockUpdate, kAfterCarUnlockUpdate)) return;
afterCarUnlockUpdate:
    call.leave(v0, sdata->game);
    call.leave(a0, call.reg(v0) + call.reg(s2));
    // type: a0 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::levelAnimOn29c0>(call.reg(a0) + 0x29c0));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto afterBlowDebris;
    call.leave(a3, call.reg(v0) - 0x53e0);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(v1)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(a1)));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysTop0)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysTop1)), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SuburbUpdateFrame, animDelaysHigh)), call.reg64(a1));
    // type: a0 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::levelAnimIndex29cc>(call.reg(a0) + 0x29cc));
    call.leave(s0, call.reg(v1) - 0x1);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    call.leave(a0, sdata->game);
    call.leave(v1, call.reg(s0) << 2);
    call.leave(a1, call.sp() + call.reg(v1));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    // type: a0 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::levelAnimWord29c8>(call.reg(a0) + 0x29c8));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: a0 TheGame 0x1a8000
    fieldAt<&TheGame::levelAnimWord29c8>(call.reg(a0) + 0x29c8) = call.reg(v1);
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(v1, 0x4f0000);
    if (call.reg64(v0) == 0)
        goto afterBlowDebris;
    call.leave(at, 0x41200000); // 10.0f
    f[24] = call.reg(at);
    call.leave(v0, call.reg(v1) - 0x53d0);
    call.leave64(t1, call.read<uint64_t>(call.reg(v1) - 0x53d0));
    call.leave64(t2, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x38));
    call.leave64(v1, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x8));
    call.leave64(a0, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x10));
    call.leave64(a1, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x18));
    call.leave64(a2, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x20));
    call.leave64(a3, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x28));
    call.leave64(t0, element<&GameConst::suburbBlastPoints>(call.reg(v0) + 0x30));
    as<SuburbUpdateFrame>(call.sp())->blastPoints0 = call.reg64(t1);
    as<SuburbUpdateFrame>(call.sp())->blastPoints8 = call.reg64(v1);
    as<SuburbUpdateFrame>(call.sp())->blastPoints10 = call.reg64(a0);
    as<SuburbUpdateFrame>(call.sp())->blastPoints18 = call.reg64(a1);
    as<SuburbUpdateFrame>(call.sp())->blastPoints20 = call.reg64(a2);
    as<SuburbUpdateFrame>(call.sp())->blastPoints28 = call.reg64(a3);
    as<SuburbUpdateFrame>(call.sp())->blastPoints30 = call.reg64(t0);
    as<SuburbUpdateFrame>(call.sp())->blastPoints38 = call.reg64(t2);
    if (call.callGuest(8, kTimerGetCurTics, kAfterTimerGetCurTics)) return;
afterTimerGetCurTics:
    call.leave(at, 0x41700000); // 15.0f
    f[23] = call.reg(at);
    f[21] = 0;
    call.move(a0, v0);
    if (call.callGuest(8, kMathfRandInit, kAfterMathfRandInit)) return;
afterMathfRandInit:
    call.leave(at, 0xc1f00000); // -30.0f
    f[22] = call.reg(at);
    call.leave(v0, call.reg(s0) << 4);
    call.leave(s1, call.sp() + offsetof(SuburbUpdateFrame, effectX));
    call.leave(s0, call.sp() + offsetof(SuburbUpdateFrame, blastPoints0));
    call.move(a0, s1);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    call.leave(a1, 0);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
    call.leave(a2, 0x41);
    call.leave(a3, 0x15e);
    call.leave(t0, 0x3e8);
    as<SuburbUpdateFrame>(call.sp())->effectX = f[0];
    call.leave(at, 0x41f00000); // 30.0f
    f[20] = call.reg(at);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
    as<SuburbUpdateFrame>(call.sp())->effectY = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
    as<SuburbUpdateFrame>(call.sp())->effectZ = f[1];
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound)) return;
afterPlayDestructibleSound:
    f[12] = f[24];
    f[13] = f[23];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    f[12] = f[0];
    call.move(a0, s1);
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    f[12] = f[22];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
    f[12] = f[22];
    f[13] = f[20];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
    f[12] = f[24];
    f[13] = f[23];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
    as<SuburbUpdateFrame>(call.sp())->effectZ = f[0];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
afterMathfRandf4:
    f[12] = f[0];
    call.move(a0, s1);
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    f[12] = f[22];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
afterMathfRandf5:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
    f[12] = f[22];
    f[13] = f[20];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
afterMathfRandf6:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
    f[12] = f[24];
    f[13] = f[23];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
    as<SuburbUpdateFrame>(call.sp())->effectZ = f[0];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
afterMathfRandf7:
    f[12] = f[0];
    call.move(a0, s1);
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    f[12] = f[22];
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
afterMathfRandf8:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
    f[12] = f[22];
    f[13] = f[20];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectX = f[1];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
afterMathfRandf9:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
    f[12] = f[24];
    f[13] = f[23];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<SuburbUpdateFrame>(call.sp())->effectY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
    as<SuburbUpdateFrame>(call.sp())->effectZ = f[0];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
afterMathfRandf10:
    f[12] = f[0];
    call.move(a0, s1);
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    call.leave(v1, sdata->game);
    call.move(a0, s1);
    f[12] = call.read<uint32_t>(0x4f91e4); // -1.5708f
    f[13] = f[21];
    call.leave(v1, call.reg(v1) + call.reg(s2));
    f[14] = f[21];
    // type: v1 TheGame 0x1a8000
    fieldAt<&TheGame::levelAnimOn29c0>(call.reg(v1) + 0x29c0) = 0;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
afterMathfSetFVector:
    call.leave(a0, sdata->game);
    call.move(a2, s0);
    call.leave(at, 0x3f400000); // 0.75f
    f[13] = call.reg(at);
    call.move(a3, s1);
    call.leave(v0, call.reg(a0) + call.reg(s2));
    f[14] = call.read<uint32_t>(0x4f91e8); // 0.01f
    // type: v0 TheGame 0x1a8000
    call.leave(a1, fieldAt<&TheGame::suburbBlastNode>(call.reg(v0) + 0x29d0));
    f[12] = f[21];
    f[15] = call.read<uint32_t>(0x4f91ec); // 0.02f
    call.leave(t0, 0);
    call.leave(t1, 0x168);
    if (call.callGuest(8, kBlowDebris, kAfterBlowDebris)) return;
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
