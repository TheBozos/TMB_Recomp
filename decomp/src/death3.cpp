// TMB decompilation: death3. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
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
// arcs join the 12 conductor points (conductorPos, 16 bytes each) in a ring broken into three loops (point 3 back
// to 0, 11 back to 4), purple (purple_4fa980), size 10, 0.1, the seed from rand-like 0x21d228. Else one blue-white
// arc (blueWhite_4fa97c, 5, 0.5) from a random conductor (mathfRand(0, 3)) to a point up to 10 away. f20..f22 saved
// at sp+0x70..sp+0x80.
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t v1Value = 0x1a0000ull | 0x8000ull;
        const uint32_t v0Value = game + static_cast<uint32_t>(v1Value);
        as<Death3UpdateFrame>(call.sp())->savedF22 = f[22];
        as<Death3UpdateFrame>(call.sp())->savedF21 = f[21];
        as<Death3UpdateFrame>(call.sp())->savedF20 = f[20];
        // type: v0Value TheGame 0x1a8000
        transformerOn = fieldAt<&TheGame::transformerOn>(v0Value + 0x294c);
        call.leave(v0, 0x230000);
        call.leave64(v1, v1Value);
        call.leave(a0, transformerOn);
    }
    if (wide(transformerOn) != 0)
    {
        {
            f[20] = 0;
            const uint32_t s3Value = call.reg(v0) + 0x5110;
            const uint64_t v0Value2 = 0ull ^ 0x3ull;
            call.leave64(v0, v0Value2);
            call.leave(s1, 0);
            call.leave(s2, s3Value);
            call.leave(s3, s3Value);
            call.leave(s4, 4);
        }
        while (true)
        {
    nextArc:
            call.leave(s0, call.reg(s1) + 1);
            call.leave64(v1, call.reg64(s1) ^ 0xbull);
            if (call.reg64(v0) == 0)
                call.leave64(s0, 0);
            if (call.reg64(v1) == 0)
                call.leave64(s0, call.reg64(s4));
            {
                const uint32_t s1Value = call.reg(s1) + 1;
                const uint32_t s0Value = call.reg(s0) << 4;
                const uint32_t s0Value2 = s0Value + call.reg(s3);
                call.leave(s0, s0Value2);
                call.leave(s1, s1Value);
            }
            if (call.callGuest(8, kRand21d228, kAfterRand1)) return;
        afterRand1:
            {
                const uint32_t purple_4fa980 = sdata->purple_4fa980;
                const uint64_t s2Value = call.reg64(s2);
                f[13] = 0x41200000u;
                const uint64_t s0Value3 = call.reg64(s0);
                f[15] = call.read<uint32_t>(0x4f7954); // 0.1f
                const uint64_t v0Value3 = call.reg64(v0);
                f[12] = f[20];
                f[14] = f[20];
                const uint32_t s2Value2 = call.reg(s2) + 0x10;
                call.leave(at, 0x41200000);
                call.leave64(a0, s2Value);
                call.leave64(a1, s0Value3);
                call.leave(a2, purple_4fa980);
                call.leave(a3, purple_4fa980);
                call.leave(t0, 1);
                call.leave64(t1, v0Value3);
                call.leave(t2, 1);
                call.leave(s2, s2Value2);
            }
            if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc1)) return;
        afterParticleElectricArc1:
            call.leave(v1, static_cast<int64_t>(call.reg64(s1)) < 12);
            call.leave64(v0, call.reg64(s1) ^ 0x3ull);
            if (call.reg64(v1) == 0)
                break;
            if (call.checkpoint(32, kNextArc)) return;
        }
        call.leave64(ra, as<Death3UpdateFrame>(call.sp())->savedRa);
    }
    else
    {
        {
            f[20] = 0xc1200000u;
            f[21] = 0x41200000u;
            f[12] = f[20];
            f[22] = 0;
            f[13] = f[21];
            call.leave(at, 0x41200000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
    afterMathfRandf1:
        as<Death3UpdateFrame>(call.sp())->offsetX = f[0];
        f[12] = f[20];
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        f[12] = f[20];
        as<Death3UpdateFrame>(call.sp())->offsetY = f[0];
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        call.leave(a0, 0);
        as<Death3UpdateFrame>(call.sp())->offsetZ = f[0];
        call.leave(a1, 3);
        if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
    afterMathfRand:
        {
            const uint32_t s0Value4 = call.reg(v0) << 4;
            // conductorPos;
            const uint64_t a0Value = call.reg64(sp);
            const uint32_t s0Value5 = s0Value4 + sym::conductorPos.address;
            const uint64_t a2Value = call.reg64(sp);
            call.leave(v1, sym::conductorPos.address);
            call.leave64(a0, a0Value);
            call.leave(a1, s0Value5);
            call.leave64(a2, a2Value);
            call.leave(s0, s0Value5);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
    afterMathfAddVector:
         if (call.callGuest(8, kRand21d228, kAfterRand2)) return;
    afterRand2:
        {
            const uint32_t blueWhite_4fa97c = sdata->blueWhite_4fa97c;
            f[12] = f[22];
            f[13] = 0x40a00000u;
            const uint64_t s0Value6 = call.reg64(s0);
            f[15] = 0x3f000000u;
            const uint64_t v0Value4 = call.reg64(v0);
            const uint64_t a1Value = call.reg64(sp);
            f[14] = f[12];
            call.leave(at, 0x3f000000);
            call.leave64(a0, s0Value6);
            call.leave64(a1, a1Value);
            call.leave(a2, blueWhite_4fa97c);
            call.leave(a3, blueWhite_4fa97c);
            call.leave(t0, 1);
            call.leave64(t1, v0Value4);
            call.leave(t2, 1);
        }
        if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc2)) return;
    afterParticleElectricArc2:
        call.leave64(ra, as<Death3UpdateFrame>(call.sp())->savedRa);
    }
    call.leave64(s4, as<Death3UpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Death3UpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Death3UpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<Death3UpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<Death3UpdateFrame>(call.sp())->savedS0);
    f[22] = as<Death3UpdateFrame>(call.sp())->savedF22;
    f[21] = as<Death3UpdateFrame>(call.sp())->savedF21;
    f[20] = as<Death3UpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x120078, 0x1200d8u, 0x1200f8u, 0x120130u, 0x120168u, 0x120178u, 0x120188u, 0x120198u, 0x1201b8u, 0x1201c0u, 0x1201f8u);
