// TMB decompilation: prisonShip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/hierhead.h"
#include "frames/prisonShip.h"
#include "records/Fx.h"
#include "records/GameData.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::hierhead;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Fx;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;

// prisonShipInitBefore()
TMB_ROUTINE(0x159948, "prisonShipInitBefore__Fv", leaf, none)
{

}

// prisonShipParseNode(_hierhead *)
TMB_ROUTINE(0x159950, "prisonShipParseNode__FP9_hierhead", leaf, v0)
{
    const int32_t value = std::bit_cast<int32_t>(as<hierhead>(call.arg(0))->word);
    if (static_cast<int32_t>((value & 0x3fu)) == 4)
    {
        sdata->skyRocking = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
        call.ret((value & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
    else
    {
        call.ret((value & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
}
// void prisonShipInitAfter(void): starts the ship's two bow waves. With a cleared point (sp, 16 bytes, through
// 0x21d0b8) and the 64-byte matrix at 0x4e77f0 copied to sp+0x10, particleCreateFxMatrix(portWave_24cd90, unitMat_24cd50,
// 0x45, sp, sp+0x10, 0, 1, 0) makes the port wave (its particle, particleGetParticle, into portPartic); the matrix's
// +4, +0x10 and +0x20 become 0.707107, -0.241845, -0.664463 for the starboard wave (starbWave_24cda0, into
// starbPartic). Then initShipLevelSound(0x24cdb0).
// s0 unitMat_24cd50, s1 sp+0x10, f20 1, f21 0.
TMB_ROUTINE(0x159970, "prisonShipInitAfter__Fv", calls, none)
{
    uint32_t waveMatrixM01;
    uint32_t waveMatrixM10;
    uint32_t waveMatrixM20;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitShipLevelSound = 0x1747e0, kParticleCreateFxMatrix = 0x1e67d0, kParticleGetParticle = 0x1e7088, kMemset21d0b8 = 0x21d0b8, kAfterClear = 0x159998, kAfterPortWave = 0x159a20, kAfterParticleGetParticle1 = 0x159a28, kAfterStarboardWave = 0x159a6c, kAfterParticleGetParticle2 = 0x159a74, kAfterInitShipLevelSound = 0x159a84
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterClear:
        goto afterClear;
    case kAfterPortWave:
        goto afterPortWave;
    case kAfterParticleGetParticle1:
        goto afterParticleGetParticle1;
    case kAfterStarboardWave:
        goto afterStarboardWave;
    case kAfterParticleGetParticle2:
        goto afterParticleGetParticle2;
    case kAfterInitShipLevelSound:
        goto afterInitShipLevelSound;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x60}, {s0, 0x50}, {ra, 0x70}});
    call.leave(a1, 0);
    call.move(a0, sp);
    as<PrisonShipInitAfterFrame>(call.sp())->savedF21 = f[21];
    as<PrisonShipInitAfterFrame>(call.sp())->savedF20 = f[20];
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset21d0b8, kAfterClear)) return;
afterClear:
    {
        f[20] = 0x3f800000u;
        f[21] = 0;
        const uint64_t waveMatrix2 = call.read<uint64_t>(0x4e0000u + 0x77f0);
        const uint64_t waveMatrixQ1 = call.read<uint64_t>(0x4e77f0u + 8);
        const uint64_t waveMatrixQ2 = call.read<uint64_t>(0x4e77f0u + 0x10);
        // unitMat_24cd50;
        const uint64_t waveMatrixQ7 = call.read<uint64_t>(0x4e77f0u + 0x38);
        const uint32_t s1Value = call.sp() + offsetof(PrisonShipInitAfterFrame, waveMatrix);
        const uint64_t waveMatrixQ3 = call.read<uint64_t>(0x4e77f0u + 0x18);
        const uint64_t waveMatrixQ4 = call.read<uint64_t>(0x4e77f0u + 0x20);
        const uint64_t waveMatrixQ5 = call.read<uint64_t>(0x4e77f0u + 0x28);
        f[12] = 0x3f800000u;
        const uint64_t waveMatrixQ6 = call.read<uint64_t>(0x4e77f0u + 0x30);
        f[13] = 0u;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrix = waveMatrix2;
        // portWave_24cd90;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ1 = waveMatrixQ1;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ2 = waveMatrixQ2;
        const uint64_t a3Value2 = call.reg64(sp);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ3 = waveMatrixQ3;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ4 = waveMatrixQ4;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ5 = waveMatrixQ5;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ6 = waveMatrixQ6;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ7 = waveMatrixQ7;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x4e77f0u);
        call.leave64(v1, waveMatrixQ6);
        call.leave(a0, sym::portWave_24cd90.address);
        call.leave(a1, sym::unitMat_24cd50.address);
        call.leave(a2, 0x45);
        call.leave64(a3, a3Value2);
        call.leave(t0, s1Value);
        call.leave(t1, 0);
        call.leave64(t2, waveMatrixQ5);
        call.leave64(t3, waveMatrixQ3);
        call.leave64(t4, waveMatrixQ4);
        call.leave64(t5, waveMatrixQ7);
        call.leave(s0, sym::unitMat_24cd50.address);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kParticleCreateFxMatrix, kAfterPortWave)) return;
afterPortWave:
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle1)) return;
afterParticleGetParticle1:
    {
        waveMatrixM01 = call.read<uint32_t>(0x4f8dc4); // 0.707107f
        f[0] = waveMatrixM01;
        waveMatrixM10 = call.read<uint32_t>(0x4f8dc8); // -0.241845f
        f[1] = waveMatrixM10;
        const uint64_t s0Value = call.reg64(s0);
        waveMatrixM20 = call.read<uint32_t>(0x4f8dcc); // -0.664463f
        f[2] = waveMatrixM20;
        f[12] = f[20];
        const uint64_t s1Value2 = call.reg64(s1);
        f[13] = f[21];
        // starbWave_24cda0;
        sdata->portPartic = call.reg(v0);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM01 = waveMatrixM01;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM10 = waveMatrixM10;
        const uint64_t a3Value3 = call.reg64(sp);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM20 = waveMatrixM20;
        call.leave(a0, sym::starbWave_24cda0.address);
        call.leave64(a1, s0Value);
        call.leave(a2, 0x45);
        call.leave64(a3, a3Value3);
        call.leave64(t0, s1Value2);
        call.leave(t1, 0);
    }
    if (call.callGuest(8, kParticleCreateFxMatrix, kAfterStarboardWave)) return;
afterStarboardWave:
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle2)) return;
afterParticleGetParticle2:
    {
        sdata->starbPartic = call.reg(v0);
        call.leave(a0, sym::shipLevelSound.address);
    }
    if (call.callGuest(8, kInitShipLevelSound, kAfterInitShipLevelSound)) return;
afterInitShipLevelSound:
    call.leave64(ra, as<PrisonShipInitAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<PrisonShipInitAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PrisonShipInitAfterFrame>(call.sp())->savedS0);
    f[21] = as<PrisonShipInitAfterFrame>(call.sp())->savedF21;
    f[20] = as<PrisonShipInitAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x159970, 0x159998u, 0x159a20u, 0x159a28u, 0x159a6cu, 0x159a74u, 0x159a84u);
TMB_WAITS(0x159970);

// void prisonShipUpdate(void): with the port wave made (portPartic): from the frame count count_4fb9c8, t = 4 *
// (~count & 0x1ff) gives the waves' z (+8) = 0.15 * t - 270, their y (+4) = t + 446 - 6.5e-05 * t^2, the port x =
// t - 2002.5 and the starboard x = 1997.5 - t; both particles' size +0x2d88 = 9.76563e-05 * t + 0.25 while the
// starboard x is at most 700, else 0. With a rocking sky (skyRocking) its matrix +0x10 gets the angles (0.03 * sin(a),
// 0.04 * sin(b), 0.012 * (sin(a) + sin(b))) with a = 0.0122718 * (count & 0x1ff) and b = 0.0145782 * (count % 431).
// Then updateShipLevelSound(0x24cdb0, size).
// a3 portPartic, a2/t0 the count, f7 t, f20 b, f21 sin(a).
TMB_ROUTINE(0x159aa0, "prisonShipUpdate__Fv", calls, none)
{
    uint32_t c9_76563eminus05;
    uint32_t c0_0145782;
    uint32_t sum8;
    uint32_t c0_03;
    uint32_t c0_04;
    uint32_t c0_012;
    uint32_t rockRoll;
    uint32_t rockPitch;
    uint32_t rockHeading;
    uint32_t c700;
    uint32_t portPartic;
    uint32_t skyRocking2;
    uint64_t hi;
    uint32_t v0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateShipLevelSound = 0x1747f0, kMathfRotMatrixRPH = 0x1db230, kSinf = 0x213aa0, kAfterSinf1 = 0x159c3c, kAfterSinf2 = 0x159c48, kAfterMathfRotMatrixRPH = 0x159c80, kAfterUpdateShipLevelSound = 0x159c94
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSinf1:
        goto afterSinf1;
    case kAfterSinf2:
        goto afterSinf2;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterUpdateShipLevelSound:
        goto afterUpdateShipLevelSound;
    default:
        return;
    }
    call.open64(0x30, {{ra, 0x10}});
    portPartic = sdata->portPartic;
    call.leave(a3, portPartic);
    as<PrisonShipUpdateFrame>(call.sp())->savedF21 = f[21];
    as<PrisonShipUpdateFrame>(call.sp())->savedF20 = f[20];
    if (wide(portPartic) == 0)
        goto afterUpdateShipLevelSound;
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        const uint64_t v0Value = ~(0 | wide(count_4fb9c8));
        const uint64_t v0Value2 = v0Value & 0x1ffull;
        v0Value3 = static_cast<uint32_t>(v0Value2) << 2;
        call.leave(v0, v0Value3);
        call.leave(a2, count_4fb9c8);
        call.leave(t0, count_4fb9c8);
    }
    if (static_cast<int64_t>(wide(v0Value3)) >= 0)
    {
        {
            const uint32_t f7Value = v0Value3;
            const uint32_t asFloat = bozo::ps2f::fromInt(f7Value);
            const uint32_t product = bozo::fmul(ctx, asFloat, asFloat);
            f[3] = product;
            f[7] = asFloat;
        }
    }
    else
    {
        call.leave(v0, v0Value3 >> 1);
        {
            const uint32_t f7Value2 = call.reg(v0);
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f7Value2);
            const uint32_t sum = bozo::fadd(ctx, asFloat2, asFloat2);
            const uint32_t product2 = bozo::fmul(ctx, sum, sum);
            f[3] = product2;
            f[7] = sum;
        }
    }
    {
        {
            const uint32_t c0_15 = call.read<uint32_t>(0x4f8dd0); // 0.15f
            const uint32_t c6_5eminus05 = call.read<uint32_t>(0x4f8dd4); // 6.5e-05f
            const uint32_t product3 = bozo::fmul(ctx, f[7], c0_15);
            const uint32_t cminus270 = 0xc3870000u;
            const uint32_t product4 = bozo::fmul(ctx, f[3], c6_5eminus05);
            const uint32_t c446 = 0x43df0000u;
            const uint32_t cminus2002_5 = call.read<uint32_t>(0x4f8dd8); // -2002.5f
             // starbWave_24cda0;
            const uint32_t sum2 = bozo::fadd(ctx, product3, cminus270);
            const uint32_t c1997_5 = call.read<uint32_t>(0x4f8ddc); // 1997.5f
            const uint32_t sum3 = bozo::fadd(ctx, f[7], c446);
            const uint32_t sum4 = bozo::fadd(ctx, f[7], cminus2002_5);
             // portWave_24cd90;
            element<&GameData::starbWave_24cda0>(sym::starbWave_24cda0.address + 0x8) = sum2;
            const uint32_t difference = bozo::fsub(ctx, c1997_5, f[7]);
            const uint32_t difference2 = bozo::fsub(ctx, sum3, product4);
            c700 = 0x442f0000u;
            call.write<uint32_t>(0x250000u - 0x3270, sum4);
             // portWave_24cd90;
            element<&GameData::portWave_24cd90>(sym::portWave_24cd90.address + 0x8) = sum2;
            f[1] = sum4;
            f[2] = cminus270;
            f[3] = product4;
            f[4] = difference;
            f[5] = difference2;
            f[6] = c700;
        }
        call.leave(at, 0x442f0000);
        call.leave(v0, sym::starbWave_24cda0.address);
        call.leave(v1, 0x250000);
        call.leave(a0, sym::portWave_24cd90.address);
        call.leave(a1, 0x250000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c700, f[4]));
    call.write<uint32_t>(0x250000u - 0x3260, f[4]);
    // starbWave_24cda0;
    element<&GameData::starbWave_24cda0>(call.reg(v0) + 0x4) = f[5];
    element<&GameData::portWave_24cd90>(call.reg(a0) + 0x4) = f[5];
    f[0] = 0;
    call.leave(v1, sdata->starbPartic);
    if (!bozo::fcond(ctx))
    {
        c9_76563eminus05 = call.read<uint32_t>(0x4f8de0); // 9.76563e-05f
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t c0_25 = 0x3e800000u;
            const uint32_t product5 = bozo::fmul(ctx, f[7], c9_76563eminus05);
            const uint32_t sum5 = bozo::fadd(ctx, product5, c0_25);
            f[0] = sum5;
            f[1] = c0_25;
        }
    }
    // type: a3 Fx
    // type: v1 Fx
    as<Fx>(call.reg(a3))->emitRate = f[0];
    skyRocking2 = sdata->skyRocking;
    call.leave(v0, skyRocking2);
    as<Fx>(call.reg(v1))->emitRate = f[0];
    if (wide(skyRocking2) == 0)
        goto sound;
    call.leave64(v1, call.reg64(a2) & 0x1ffull);
    call.leave(v0, 0x1af);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        f[12] = call.reg(v1);
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto angles;
    }
    {
        const uint64_t v0Value4 = call.reg64(t0) & 0x1ull;
        const uint32_t v1Value = call.reg(v1) >> 1;
        const uint64_t v0Value5 = v0Value4 | wide(v1Value);
        {
            const uint32_t f12Value2 = static_cast<uint32_t>(v0Value5);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f12Value2);
            const uint32_t sum6 = bozo::fadd(ctx, asFloat3, asFloat3);
            f[12] = sum6;
        }
        call.leave(v0, 0x1af);
        call.leave(v1, v1Value);
    }
angles:
    f[0] = call.read<uint32_t>(0x4f8de4); // 0.0122718f
    bozo::divu(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x159bf0;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    hi = ctx->hi;
    call.leave64(a0, hi);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    if (static_cast<int64_t>(hi) >= 0)
    {
        f[0] = static_cast<uint32_t>(hi);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto sines;
    }
    {
        const uint32_t v1Value2 = call.reg(a0) >> 1;
        const uint64_t v0Value6 = call.reg64(a0) & 0x1ull;
        const uint64_t v0Value7 = v0Value6 | wide(v1Value2);
        {
            const uint32_t f0Value2 = static_cast<uint32_t>(v0Value7);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value2);
            const uint32_t sum7 = bozo::fadd(ctx, asFloat4, asFloat4);
            f[0] = sum7;
        }
        call.leave64(v0, v0Value7);
        call.leave(v1, v1Value2);
    }
sines:
    c0_0145782 = call.read<uint32_t>(0x4f8de8); // 0.0145782f
    f[20] = bozo::fmul(ctx, f[0], c0_0145782);
    if (call.callGuest(8, kSinf, kAfterSinf1)) return;
afterSinf1:
    f[21] = f[0];
    f[12] = f[20];
    if (call.callGuest(8, kSinf, kAfterSinf2)) return;
afterSinf2:
    {
        sum8 = bozo::fadd(ctx, f[21], f[0]);
        c0_03 = call.read<uint32_t>(0x4f8dec); // 0.03f
        f[3] = c0_03;
        c0_04 = call.read<uint32_t>(0x4f8df0); // 0.04f
        f[2] = c0_04;
        const uint64_t a1Value = call.reg64(sp);
        c0_012 = call.read<uint32_t>(0x4f8df4); // 0.012f
        f[4] = c0_012;
        rockRoll = bozo::fmul(ctx, f[21], c0_03);
        f[21] = rockRoll;
        rockPitch = bozo::fmul(ctx, f[0], c0_04);
        f[0] = rockPitch;
        const uint32_t skyRocking = sdata->skyRocking;
        rockHeading = bozo::fmul(ctx, sum8, c0_012);
        f[1] = rockHeading;
        as<PrisonShipUpdateFrame>(call.sp())->rockRoll = rockRoll;
        const uint32_t angles2 = skyRocking + 0x10;
        as<PrisonShipUpdateFrame>(call.sp())->rockPitch = rockPitch;
        as<PrisonShipUpdateFrame>(call.sp())->rockHeading = rockHeading;
        call.leave(a0, angles2);
        call.leave64(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(a3, sdata->portPartic);
sound:
    // type: a3 Fx
    {
        f[12] = as<Fx>(call.reg(a3))->emitRate;
        call.leave(a0, sym::shipLevelSound.address);
    }
    if (call.callGuest(8, kUpdateShipLevelSound, kAfterUpdateShipLevelSound)) return;
afterUpdateShipLevelSound:
    call.leave64(ra, as<PrisonShipUpdateFrame>(call.sp())->savedRa);
    f[21] = as<PrisonShipUpdateFrame>(call.sp())->savedF21;
    f[20] = as<PrisonShipUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x159aa0, 0x159c3cu, 0x159c48u, 0x159c80u, 0x159c94u);
TMB_WAITS(0x159aa0);
