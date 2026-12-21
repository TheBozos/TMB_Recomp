// TMB decompilation: death3. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "frames/death3.h"
#include "records/TheGame.h"
#include "bozo/recomp.h"

#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::as;
using tmb::decomp::records::TheGame;

// void Death3Update(void): the conductors' electric arcs in level death3. With the game's +0x1a8000 + 0x294c set,
// arcs join the 12 conductor points (conductorPos, 16 bytes each) in a ring broken into three loops (point 3 back to
// 0, 11 back to 4), purple (purple_death3), size 10, 0.1, the seed from rand-like 0x21d228. Else one blue-white arc
// (blueWhite_death3, 5, 0.5) from a random conductor (mathfRand(0, 3)) to a point up to 10 away. f20..f22 saved at
// sp+0x70..sp+0x80.
TMB_ROUTINE(0x120078, "Death3Update__Fv", calls, none)
{
    uint32_t transformerOn;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfAddVector = 0x1daef0, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleElectricArc = 0x1e74c0, kRand21d228 = 0x21d228, kAfterRand1 = 0x1200f8, kAfterParticleElectricArc1 = 0x120130, kAfterMathfRandf1 = 0x120168, kAfterMathfRandf2 = 0x120178, kAfterMathfRandf3 = 0x120188, kAfterMathfRand = 0x120198, kAfterMathfAddVector = 0x1201b8, kAfterRand2 = 0x1201c0, kAfterParticleElectricArc2 = 0x1201f8, kNextArc = 0x1200d8
    };
    const RegVar randValue{call, v0}; // v0, role 3,11
    const RegVar pointPick{call, v0}; // v0, role 9
    const RegVar conductorDiff{call, v1}; // v1, role 2
    const RegVar conductorInRange{call, v1}; // v1, role 5
    const RegVar conductors{call, s3}; // s3, role 1
    const RegVar conductorIndex{call, s1}; // s1
    const RegVar conductorAt{call, s2}; // s2
    uint32_t pointIndex = conductorIndex; // what s1 holds (a resume re-enters here)
    uint32_t fromPointCursor = conductorAt; // what s2 holds (a resume re-enters here)
    uint32_t conductorBase = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomOffsetX = f[0]; // f0, role 3
    uint32_t &randomOffsetY = f[0]; // f0, role 4
    uint32_t &randomOffsetZ = f[0]; // f0, role 5
    uint32_t &maxOffset = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kNextArc:
        goto nextArc;
    case kAfterRand1:
        goto afterRand1;
    case kAfterParticleElectricArc1:
        goto afterParticleElectricArc1;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterRand2:
        goto afterRand2;
    case kAfterParticleElectricArc2:
        goto afterParticleElectricArc2;
    default:
        return;
    }
    call.open64(0x90, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1a8000u;
        as<Death3UpdateFrame>(call.sp())->savedF22 = f[22];
        as<Death3UpdateFrame>(call.sp())->savedF21 = f[21];
        as<Death3UpdateFrame>(call.sp())->savedF20 = f[20];
        transformerOn = fieldAt<&TheGame::transformerOn>(gameHigh + 0x294c);
        call.leave(v0, 0x230000);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, transformerOn);
    }
    if (wide(transformerOn) != 0)
    {
        {
            f[20] = 0;
            call.leave64(v0, 3ull);
            conductorIndex = 0;
            pointIndex = conductorIndex;
            conductorAt = sym::conductorPos.address;
            fromPointCursor = conductorAt;
            conductors = sym::conductorPos.address;
            conductorBase = conductors;
            call.leave(s4, 4);
        }
        while (true)
        {
    nextArc:
            call.leave(s0, pointIndex + 1);
            conductorDiff.setFull(conductorIndex.full() ^ 0xbull);
            if (call.reg64(v0) == 0)
                call.leave64(s0, 0);
            if (conductorDiff.full() == 0)
                call.leave64(s0, call.reg64(s4));
            {
                const uint32_t pointIndexNext = pointIndex + 1;
                const uint32_t pointOffset = call.reg(s0) << 4;
                const uint32_t nextPointAt = pointOffset + conductorBase;
                call.leave(s0, nextPointAt);
                conductorIndex = pointIndexNext;
                pointIndex = conductorIndex;
            }
            if (call.callGuest(8, kRand21d228, kAfterRand1)) return;
        afterRand1:
            {
                const uint32_t purple_death3 = sdata->purple_death3;
                const uint64_t from2 = conductorAt.full();
                f[13] = 0x41200000u;
                const uint64_t arcTo = call.reg64(s0);
                f[15] = 0x3dcccccdu; // 0.1f
                const uint64_t seed = randValue.full();
                f[12] = f[20];
                f[14] = f[20];
                const uint32_t arcFromNext = fromPointCursor + 0x10;
                call.leave(at, 0x41200000);
                call.leave64(a0, from2);
                call.leave64(a1, arcTo);
                call.leave(a2, purple_death3);
                call.leave(a3, purple_death3);
                call.leave(t0, 1);
                call.leave64(t1, seed);
                call.leave(t2, 1);
                conductorAt = arcFromNext;
                fromPointCursor = conductorAt;
            }
            if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc1)) return;
        afterParticleElectricArc1:
            conductorInRange = static_cast<int64_t>(conductorIndex.full()) < 12;
            call.leave64(v0, conductorIndex.full() ^ 0x3ull);
            if (conductorInRange.full() == 0)
                break;
            if (call.checkpoint(32, kNextArc)) return;
        }
        call.leave64(ra, as<Death3UpdateFrame>(call.sp())->savedRa);
    }
    else
    {
        {
            f[20] = 0xc1200000u;
            maxOffset = 0x41200000u;
            f[12] = 0xc1200000u;
            f[22] = 0;
            f[13] = 0x41200000u;
            call.leave(at, 0x41200000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
    afterMathfRandf1:
        as<Death3UpdateFrame>(call.sp())->offsetX = randomOffsetX;
        f[12] = f[20];
        f[13] = maxOffset;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        f[12] = f[20];
        as<Death3UpdateFrame>(call.sp())->offsetY = randomOffsetY;
        f[13] = maxOffset;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        call.leave(a0, 0);
        as<Death3UpdateFrame>(call.sp())->offsetZ = randomOffsetZ;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a1, 3)})) return;
    afterMathfRand:
        {
            const uint32_t pointOffset2 = pointPick << 4;
            // conductorPos;
            const uint64_t sum = call.reg64(sp);
            const uint32_t lhs = pointOffset2 + sym::conductorPos.address;
            const uint64_t rhs = call.reg64(sp);
            call.leave(v1, sym::conductorPos.address);
            call.leave64(a0, sum);
            call.leave(a1, lhs);
            call.leave64(a2, rhs);
            call.leave(s0, lhs);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
    afterMathfAddVector:
         if (call.callGuest(8, kRand21d228, kAfterRand2)) return;
    afterRand2:
        {
            const uint32_t blueWhite_death3 = sdata->blueWhite_death3;
            f[12] = f[22];
            f[13] = 0x40a00000u;
            const uint64_t from = call.reg64(s0);
            f[15] = 0x3f000000u;
            const uint64_t seed2 = randValue.full();
            const uint64_t arcToBuffer = call.reg64(sp);
            f[14] = f[12];
            call.leave(at, 0x3f000000);
            if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc2, {argIn64(a0, from), argIn64(a1, arcToBuffer), argIn(a2, blueWhite_death3), argIn(a3, blueWhite_death3), argIn(t0, 1), argIn64(t1, seed2), argIn(t2, 1)})) return;
        }
    afterParticleElectricArc2:
        call.leave64(ra, as<Death3UpdateFrame>(call.sp())->savedRa);
    }
    call.leave64(s4, as<Death3UpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Death3UpdateFrame>(call.sp())->savedS3);
    conductorAt.setFull(as<Death3UpdateFrame>(call.sp())->savedS2);
    conductorIndex.setFull(as<Death3UpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Death3UpdateFrame>(call.sp())->savedS0);
    f[22] = as<Death3UpdateFrame>(call.sp())->savedF22;
    f[21] = as<Death3UpdateFrame>(call.sp())->savedF21;
    f[20] = as<Death3UpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x120078, 0x1200d8u, 0x1200f8u, 0x120130u, 0x120168u, 0x120178u, 0x120188u, 0x120198u, 0x1201b8u, 0x1201c0u, 0x1201f8u);
