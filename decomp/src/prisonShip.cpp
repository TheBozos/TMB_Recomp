// TMB decompilation: prisonShip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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

// int prisonShipParseNode(_hierhead *node)
TMB_ROUTINE(0x159950, "prisonShipParseNode__FP9_hierhead", leaf, v0)
{
    const int32_t headWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(0))->word);
    if (static_cast<int32_t>((headWord & 0x3fu)) == 4)
    {
        sdata->skyRocking = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
        call.ret((headWord & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
    else
    {
        call.ret((headWord & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
}
// void prisonShipInitAfter(void): starts the ship's two bow waves. With a cleared point (sp, 16 bytes, through
// 0x21d0b8) and the 64-byte matrix at 0x4e77f0 copied to sp+0x10, particleCreateFxMatrix(portWave_prisonShip,
// unitMat_prisonShip, 0x45, sp, sp+0x10, 0, 1, 0) makes the port wave (its particle, particleGetParticle, into
// portPartic); the matrix's +4, +0x10 and +0x20 become 0.707107, -0.241845, -0.664463 for the starboard wave
// (starbWave_prisonShip, into starbPartic). Then initShipLevelSound(0x24cdb0). s0 unitMat_prisonShip, s1 sp+0x10, f20 1, f21
// 0.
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
    if (call.callGuest(8, kMemset21d0b8, kAfterClear, {argIn(a2, 0x10)})) return;
afterClear:
    {
        f[20] = 0x3f800000u;
        f[21] = 0;
        const uint64_t waveMatrix2 = call.read<uint64_t>(0x4e0000u + 0x77f0);
        const uint64_t waveMatrixQ1 = call.read<uint64_t>(0x4e77f0u + 8);
        const uint64_t waveMatrixQ2 = call.read<uint64_t>(0x4e77f0u + 0x10);
        // unitMat_prisonShip;
        const uint64_t waveMatrixQ7 = call.read<uint64_t>(0x4e77f0u + 0x38);
        const uint32_t orientation = call.sp() + offsetof(PrisonShipInitAfterFrame, waveMatrix);
        const uint64_t waveMatrixQ3 = call.read<uint64_t>(0x4e77f0u + 0x18);
        const uint64_t waveMatrixQ4 = call.read<uint64_t>(0x4e77f0u + 0x20);
        const uint64_t waveMatrixQ5 = call.read<uint64_t>(0x4e77f0u + 0x28);
        f[12] = 0x3f800000u;
        const uint64_t waveMatrixQ6 = call.read<uint64_t>(0x4e77f0u + 0x30);
        f[13] = 0u;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrix = waveMatrix2;
        // portWave_prisonShip;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ1 = waveMatrixQ1;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ2 = waveMatrixQ2;
        const uint64_t offset = call.reg64(sp);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ3 = waveMatrixQ3;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ4 = waveMatrixQ4;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ5 = waveMatrixQ5;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ6 = waveMatrixQ6;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixQ7 = waveMatrixQ7;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x4e77f0u);
        call.leave64(v1, waveMatrixQ6);
        call.leave(a0, sym::portWave_prisonShip.address);
        call.leave(a1, sym::unitMat_prisonShip.address);
        call.leave(a2, 0x45);
        call.leave64(a3, offset);
        call.leave(t0, orientation);
        call.leave(t1, 0);
        call.leave64(t2, waveMatrixQ5);
        call.leave64(t3, waveMatrixQ3);
        call.leave64(t4, waveMatrixQ4);
        call.leave64(t5, waveMatrixQ7);
        call.leave(s0, sym::unitMat_prisonShip.address);
        call.leave(s1, orientation);
    }
    if (call.callGuest(8, kParticleCreateFxMatrix, kAfterPortWave)) return;
afterPortWave:
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle1, {argIn64(a0, call.reg64(v0))})) return;
afterParticleGetParticle1:
    {
        waveMatrixM01 = 0x3f3504f3u; // 0.707107f
        f[0] = waveMatrixM01;
        waveMatrixM10 = 0xbe77a628u; // -0.241845f
        f[1] = waveMatrixM10;
        const uint64_t matrix = call.reg64(s0);
        waveMatrixM20 = 0xbf2a1a3fu; // -0.664463f
        f[2] = waveMatrixM20;
        f[12] = f[20];
        const uint64_t orientation2 = call.reg64(s1);
        f[13] = f[21];
        // starbWave_prisonShip;
        sdata->portPartic = call.reg(v0);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM01 = waveMatrixM01;
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM10 = waveMatrixM10;
        const uint64_t offset2 = call.reg64(sp);
        as<PrisonShipInitAfterFrame>(call.sp())->waveMatrixM20 = waveMatrixM20;
        if (call.callGuest(8, kParticleCreateFxMatrix, kAfterStarboardWave, {argIn(a0, sym::starbWave_prisonShip.address), argIn64(a1, matrix), argIn(a2, 0x45), argIn64(a3, offset2), argIn64(t0, orientation2), argIn(t1, 0)})) return;
    }
afterStarboardWave:
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle2, {argIn64(a0, call.reg64(v0))})) return;
afterParticleGetParticle2:
    {
        sdata->starbPartic = call.reg(v0);
        if (call.callGuest(8, kInitShipLevelSound, kAfterInitShipLevelSound, {argIn(a0, sym::shipLevelSound.address)})) return;
    }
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
// (~count & 0x1ff) gives the waves' z (+8) = 0.15 * t - 270, their y (+4) = t + 446 - 6.5e-05 * t^2, the port x = t -
// 2002.5 and the starboard x = 1997.5 - t; both particles' size +0x2d88 = 9.76563e-05 * t + 0.25 while the starboard
// x is at most 700, else 0. With a rocking sky (skyRocking) its matrix +0x10 gets the angles (0.03 * sin(a), 0.04 *
// sin(b), 0.012 * (sin(a) + sin(b))) with a = 0.0122718 * (count & 0x1ff) and b = 0.0145782 * (count % 431). Then
// updateShipLevelSound(0x24cdb0, size). a3 portPartic, a2/t0 the count, f7 t, f20 b, f21 sin(a).
TMB_ROUTINE(0x159aa0, "prisonShipUpdate__Fv", calls, none)
{
    uint32_t c9_76563eminus05;
    uint32_t c0_0145782;
    uint32_t sinSum;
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
    uint32_t waveT;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateShipLevelSound = 0x1747f0, kMathfRotMatrixRPH = 0x1db230, kSinf = 0x213aa0, kAfterSinf1 = 0x159c3c, kAfterSinf2 = 0x159c48, kAfterMathfRotMatrixRPH = 0x159c80, kAfterUpdateShipLevelSound = 0x159c94
    };
    const RegVar cyclePhase{call, a0}; // a0, role 2
    const RegVar waveCounter{call, a2}; // a2, role 1
    const RegVar starbFx{call, v1}; // v1, role 2
    const RegVar wavePhase{call, v1}; // v1, role 3
    const RegVar portFx{call, a3}; // a3, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rockSine = f[21]; // f21, role 1
    uint32_t &waveSize = f[0]; // f0, role 2
    uint32_t &sinA = f[0]; // f0, role 7
    uint32_t &sinB = f[0]; // f0, role 8
    uint32_t &starboardX = f[4]; // f4, role 1
    uint32_t &waveY = f[5]; // f5, role 1
    uint32_t &waveTime = f[7]; // f7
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
    portFx = portPartic;
    as<PrisonShipUpdateFrame>(call.sp())->savedF21 = f[21];
    as<PrisonShipUpdateFrame>(call.sp())->savedF20 = f[20];
    if (wide(portPartic) == 0)
        goto afterUpdateShipLevelSound;
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        const uint64_t invCount = ~(0 | wide(count_4fb9c8));
        const uint64_t countLow9 = invCount & 0x1ffull;
        waveT = static_cast<uint32_t>(countLow9) << 2;
        call.leave(v0, waveT);
        waveCounter = count_4fb9c8;
        call.leave(t0, count_4fb9c8);
    }
    if (static_cast<int64_t>(wide(waveT)) >= 0)
    {
        {
            const uint32_t waveTimeInt = waveT;
            const uint32_t timeFloat = bozo::ps2f::fromInt(waveTimeInt);
            const uint32_t timeSquared = bozo::fmul(ctx, timeFloat, timeFloat);
            f[3] = timeSquared;
            waveTime = timeFloat;
        }
    }
    else
    {
        call.leave(v0, waveT >> 1);
        {
            const uint32_t halfTimeInt = call.reg(v0);
            const uint32_t halfTimeFloat = bozo::ps2f::fromInt(halfTimeInt);
            const uint32_t doubledTime = bozo::fadd(ctx, halfTimeFloat, halfTimeFloat);
            const uint32_t doubledTimeSq = bozo::fmul(ctx, doubledTime, doubledTime);
            f[3] = doubledTimeSq;
            waveTime = doubledTime;
        }
    }
    {
        {
            const uint32_t c0_15 = 0x3e19999au; // 0.15f
            const uint32_t c6_5eminus05 = 0x3888509cu; // 6.5e-05f
            const uint32_t depthTerm = bozo::fmul(ctx, waveTime, c0_15);
            const uint32_t dropTerm = bozo::fmul(ctx, f[3], c6_5eminus05);
            const uint32_t cminus2002_5 = 0xc4fa5000u; // -2002.5f
             // starbWave_prisonShip;
            const uint32_t waveZ = bozo::fadd(ctx, depthTerm, 0xc3870000u);
            const uint32_t c1997_5 = 0x44f9b000u; // 1997.5f
            const uint32_t riseY = bozo::fadd(ctx, waveTime, 0x43df0000u);
            const uint32_t portX = bozo::fadd(ctx, waveTime, cminus2002_5);
             // portWave_prisonShip;
            element<&GameData::starbWave_prisonShip>(sym::starbWave_prisonShip.address + 0x8) = waveZ;
            const uint32_t starbX = bozo::fsub(ctx, c1997_5, waveTime);
            const uint32_t waveHeight = bozo::fsub(ctx, riseY, dropTerm);
            c700 = 0x442f0000u;
            call.write<uint32_t>(0x250000u - 0x3270, portX);
             // portWave_prisonShip;
            element<&GameData::portWave_prisonShip>(sym::portWave_prisonShip.address + 0x8) = waveZ;
            f[1] = portX;
            f[2] = 0xc3870000u;
            f[3] = dropTerm;
            starboardX = starbX;
            waveY = waveHeight;
            f[6] = c700;
        }
        call.leave(at, 0x442f0000);
        call.leave(v0, sym::starbWave_prisonShip.address);
        call.leave(v1, 0x250000);
        call.leave(a0, sym::portWave_prisonShip.address);
        call.leave(a1, 0x250000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c700, starboardX));
    call.write<uint32_t>(0x250000u - 0x3260, starboardX);
    // starbWave_prisonShip;
    element<&GameData::starbWave_prisonShip>(call.reg(v0) + 0x4) = waveY;
    element<&GameData::portWave_prisonShip>(call.reg(a0) + 0x4) = waveY;
    f[0] = 0;
    starbFx = sdata->starbPartic;
    if (!bozo::fcond(ctx))
    {
        c9_76563eminus05 = 0x38cccccdu; // 9.76563e-05f
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t sizeTerm = bozo::fmul(ctx, waveTime, c9_76563eminus05);
            const uint32_t sizeValue = bozo::fadd(ctx, sizeTerm, 0x3e800000u);
            waveSize = sizeValue;
            f[1] = 0x3e800000u;
        }
    }
    // type: a3 Fx
    // type: v1 Fx
    as<Fx>(portFx)->emitRate = waveSize;
    skyRocking2 = sdata->skyRocking;
    call.leave(v0, skyRocking2);
    as<Fx>(starbFx)->emitRate = waveSize;
    if (wide(skyRocking2) == 0)
        goto sound;
    wavePhase.setFull(waveCounter.full() & 0x1ffull);
    call.leave(v0, 0x1af);
    if (static_cast<int64_t>(wavePhase.full()) >= 0)
    {
        f[12] = wavePhase;
        f[12] = bozo::ps2f::fromInt(f[12]);
         goto angles;
    }
    {
        const uint64_t lowBit = call.reg64(t0) & 0x1ull;
        const uint32_t halved = wavePhase >> 1;
        const uint64_t halvedRounded = lowBit | wide(halved);
        {
            const uint32_t halfPhaseInt = static_cast<uint32_t>(halvedRounded);
            const uint32_t halfPhaseFloat = bozo::ps2f::fromInt(halfPhaseInt);
            const uint32_t phaseFloat = bozo::fadd(ctx, halfPhaseFloat, halfPhaseFloat);
            f[12] = phaseFloat;
        }
        call.leave(v0, 0x1af);
        call.leave(v1, halved);
    }
angles:
    f[0] = 0x3c490fdbu; // 0.0122718f
    bozo::divu(ctx->hi, ctx->lo, waveCounter, call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x159bf0;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    hi = ctx->hi;
    cyclePhase.setFull(hi);
    f[12] = bozo::fmul(ctx, f[12], 0x3c490fdbu);
    if (static_cast<int64_t>(hi) >= 0)
    {
        f[0] = static_cast<uint32_t>(hi);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto sines;
    }
    {
        const uint32_t halved2 = cyclePhase >> 1;
        const uint64_t lowBit2 = cyclePhase.full() & 0x1ull;
        const uint64_t halvedRounded2 = lowBit2 | wide(halved2);
        {
            const uint32_t halfRemInt = static_cast<uint32_t>(halvedRounded2);
            const uint32_t halfRemFloat = bozo::ps2f::fromInt(halfRemInt);
            const uint32_t remainderFloat = bozo::fadd(ctx, halfRemFloat, halfRemFloat);
            f[0] = remainderFloat;
        }
        call.leave64(v0, halvedRounded2);
        call.leave(v1, halved2);
    }
sines:
    c0_0145782 = 0x3c6ed938u; // 0.0145782f
    f[20] = bozo::fmul(ctx, f[0], c0_0145782);
    if (call.callGuest(8, kSinf, kAfterSinf1)) return;
afterSinf1:
    rockSine = sinA;
    f[12] = f[20];
    if (call.callGuest(8, kSinf, kAfterSinf2)) return;
afterSinf2:
    {
        sinSum = bozo::fadd(ctx, rockSine, sinB);
        c0_03 = 0x3cf5c28fu; // 0.03f
        f[3] = c0_03;
        c0_04 = 0x3d23d70au; // 0.04f
        f[2] = c0_04;
        const uint64_t angles3 = call.reg64(sp);
        c0_012 = 0x3c449ba6u; // 0.012f
        f[4] = c0_012;
        rockRoll = bozo::fmul(ctx, rockSine, c0_03);
        f[21] = rockRoll;
        rockPitch = bozo::fmul(ctx, sinB, c0_04);
        f[0] = rockPitch;
        const uint32_t skyRocking = sdata->skyRocking;
        rockHeading = bozo::fmul(ctx, sinSum, c0_012);
        f[1] = rockHeading;
        as<PrisonShipUpdateFrame>(call.sp())->rockRoll = rockRoll;
        const uint32_t angles2 = skyRocking + 0x10;
        as<PrisonShipUpdateFrame>(call.sp())->rockPitch = rockPitch;
        as<PrisonShipUpdateFrame>(call.sp())->rockHeading = rockHeading;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles2), argIn64(a1, angles3)})) return;
    }
afterMathfRotMatrixRPH:
    call.leave(a3, sdata->portPartic);
sound:
    // type: a3 Fx
    {
        f[12] = as<Fx>(call.reg(a3))->emitRate;
        if (call.callGuest(8, kUpdateShipLevelSound, kAfterUpdateShipLevelSound, {argIn(a0, sym::shipLevelSound.address)})) return;
    }
afterUpdateShipLevelSound:
    call.leave64(ra, as<PrisonShipUpdateFrame>(call.sp())->savedRa);
    f[21] = as<PrisonShipUpdateFrame>(call.sp())->savedF21;
    f[20] = as<PrisonShipUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x159aa0, 0x159c3cu, 0x159c48u, 0x159c80u, 0x159c94u);
TMB_WAITS(0x159aa0);
