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
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
    call.leave(v1, 0x4e0000);
    f[21] = 0;
    call.leave(v0, call.reg(v1) + 0x77f0);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 0x77f0));
    call.leave64(t0, call.read<uint64_t>(call.reg(v0) + 8));
    call.leave(s0, 0x250000);
    call.leave64(t1, call.read<uint64_t>(call.reg(v0) + 0x10));
    call.leave(s0, call.reg(s0) - 0x32b0);
    // unitMat_24cd50;
    call.leave64(t5, call.read<uint64_t>(call.reg(v0) + 0x38));
    call.leave(s1, call.sp() + offsetof(PrisonShipInitAfterFrame, waveMatrix));
    call.leave64(t3, call.read<uint64_t>(call.reg(v0) + 0x18));
    call.leave(a0, 0x250000);
    call.leave64(t4, call.read<uint64_t>(call.reg(v0) + 0x20));
    call.move(a1, s0);
    call.leave64(t2, call.read<uint64_t>(call.reg(v0) + 0x28));
    f[12] = f[20];
    call.leave64(v1, call.read<uint64_t>(call.reg(v0) + 0x30));
    f[13] = f[21];
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrix = call.reg64(a3);
    call.leave(a0, call.reg(a0) - 0x3270);
    // portWave_24cd90;
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ1 = call.reg64(t0);
    call.leave(a2, 0x45);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ2 = call.reg64(t1);
    call.move(t0, s1);
    call.move(a3, sp);
    call.leave(t1, 0);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ3 = call.reg64(t3);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ4 = call.reg64(t4);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ5 = call.reg64(t2);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ6 = call.reg64(v1);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ7 = call.reg64(t5);
    if (call.callGuest(8, kParticleCreateFxMatrix, kAfterPortWave)) return;
afterPortWave:
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle1)) return;
afterParticleGetParticle1:
    f[0] = call.read<uint32_t>(0x4f8dc4); // 0.707107f
    call.leave(a0, 0x250000);
    f[1] = call.read<uint32_t>(0x4f8dc8); // -0.241845f
    call.move(a1, s0);
    f[2] = call.read<uint32_t>(0x4f8dcc); // -0.664463f
    f[12] = f[20];
    call.move(t0, s1);
    f[13] = f[21];
    call.leave(a0, call.reg(a0) - 0x3260);
    // starbWave_24cda0;
    sdata->portPartic = call.reg(v0);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM01 = f[0];
    call.leave(a2, 0x45);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM10 = f[1];
    call.move(a3, sp);
    as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM20 = f[2];
    call.leave(t1, 0);
    if (call.callGuest(8, kParticleCreateFxMatrix, kAfterStarboardWave)) return;
afterStarboardWave:
    call.move(a0, v0);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle2)) return;
afterParticleGetParticle2:
    call.leave(a0, 0x250000);
    sdata->starbPartic = call.reg(v0);
    call.leave(a0, call.reg(a0) - 0x3250);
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
    call.leave(a3, sdata->portPartic);
    as<PrisonShipUpdateFrame>(call.sp())->savedF21 = f[21];
    as<PrisonShipUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(a3) == 0)
        goto afterUpdateShipLevelSound;
    call.leave(a2, sdata->count_4fb9c8);
    call.leave64(v0, ~(0 | call.reg64(a2)));
    call.leave64(v0, call.reg64(v0) & 0x1ffull);
    call.leave(v0, call.reg(v0) << 2);
    call.move(t0, a2);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto waveUnsigned;
    f[7] = call.reg(v0);
    f[7] = bozo::ps2f::fromInt(f[7]);
    f[3] = bozo::fmul(ctx, f[7], f[7]);
    goto waves;
waveUnsigned:
    call.leave(v0, call.reg(v0) >> 1);
    f[7] = call.reg(v0);
    f[7] = bozo::ps2f::fromInt(f[7]);
    f[7] = bozo::fadd(ctx, f[7], f[7]);
    f[3] = bozo::fmul(ctx, f[7], f[7]);
waves:
    f[0] = call.read<uint32_t>(0x4f8dd0); // 0.15f
    f[1] = call.read<uint32_t>(0x4f8dd4); // 6.5e-05f
    call.leave(v1, 0x250000);
    f[0] = bozo::fmul(ctx, f[7], f[0]);
    call.leave(at, 0xc3870000); // -270.0f
    f[2] = call.reg(at);
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    call.leave(at, 0x43df0000); // 446.0f
    f[5] = call.reg(at);
    f[1] = call.read<uint32_t>(0x4f8dd8); // -2002.5f
    call.leave(v0, call.reg(v1) - 0x3260);
    // starbWave_24cda0;
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[4] = call.read<uint32_t>(0x4f8ddc); // 1997.5f
    f[5] = bozo::fadd(ctx, f[7], f[5]);
    call.leave(a1, 0x250000);
    f[1] = bozo::fadd(ctx, f[7], f[1]);
    call.leave(a0, call.reg(a1) - 0x3270);
    // portWave_24cd90;
    element<&GameData::starbWave_24cda0>(call.reg(v0) + 0x8) = f[0];
    f[4] = bozo::fsub(ctx, f[4], f[7]);
    f[5] = bozo::fsub(ctx, f[5], f[3]);
    call.leave(at, 0x442f0000); // 700.0f
    f[6] = call.reg(at);
    call.write<uint32_t>(call.reg(a1) - 0x3270, f[1]);
    // portWave_24cd90;
    element<&GameData::portWave_24cd90>(call.reg(a0) + 0x8) = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[6], f[4]));
    call.write<uint32_t>(call.reg(v1) - 0x3260, f[4]);
    // starbWave_24cda0;
    element<&GameData::starbWave_24cda0>(call.reg(v0) + 0x4) = f[5];
    element<&GameData::portWave_24cd90>(call.reg(a0) + 0x4) = f[5];
    f[0] = 0;
    call.leave(v1, sdata->starbPartic);
    if (bozo::fcond(ctx))
        goto setSize;
    f[0] = call.read<uint32_t>(0x4f8de0); // 9.76563e-05f
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[7], f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
setSize:
    // type: a3 Fx
    // type: v1 Fx
    as<Fx>(call.reg(a3))->emitRate = f[0];
    call.leave(v0, sdata->skyRocking);
    as<Fx>(call.reg(v1))->emitRate = f[0];
    if (call.reg64(v0) == 0)
        goto sound;
    call.leave64(v1, call.reg64(a2) & 0x1ffull);
    call.leave(v0, 0x1af);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto angleUnsigned;
    f[12] = call.reg(v1);
    f[12] = bozo::ps2f::fromInt(f[12]);
     goto angles;
angleUnsigned:
    call.leave64(v0, call.reg64(t0) & 0x1ull);
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
    call.leave(v0, 0x1af);
angles:
    f[0] = call.read<uint32_t>(0x4f8de4); // 0.0122718f
    bozo::divu(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x159bf0;
        bozo_break(rdram, ctx, rt, 0x7);
        goto remainder;
    }
remainder:
    call.leave64(a0, ctx->hi);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto remainderUnsigned;
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
     goto sines;
remainderUnsigned:
    call.leave(v1, call.reg(a0) >> 1);
    call.leave64(v0, call.reg64(a0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
sines:
    f[20] = call.read<uint32_t>(0x4f8de8); // 0.0145782f
    f[20] = bozo::fmul(ctx, f[0], f[20]);
    if (call.callGuest(8, kSinf, kAfterSinf1)) return;
afterSinf1:
    f[21] = f[0];
    f[12] = f[20];
    if (call.callGuest(8, kSinf, kAfterSinf2)) return;
afterSinf2:
    f[1] = bozo::fadd(ctx, f[21], f[0]);
    f[3] = call.read<uint32_t>(0x4f8dec); // 0.03f
    f[2] = call.read<uint32_t>(0x4f8df0); // 0.04f
    call.move(a1, sp);
    f[4] = call.read<uint32_t>(0x4f8df4); // 0.012f
    f[21] = bozo::fmul(ctx, f[21], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(a0, sdata->skyRocking);
    f[1] = bozo::fmul(ctx, f[1], f[4]);
    as<PrisonShipUpdateFrame>(call.sp())->rockRoll = f[21];
    call.leave(a0, call.reg(a0) + 0x10);
    as<PrisonShipUpdateFrame>(call.sp())->rockPitch = f[0];
    as<PrisonShipUpdateFrame>(call.sp())->rockHeading = f[1];
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(a3, sdata->portPartic);
sound:
    // type: a3 Fx
    call.leave(a0, 0x250000);
    f[12] = as<Fx>(call.reg(a3))->emitRate;
    call.leave(a0, call.reg(a0) - 0x3250);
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
