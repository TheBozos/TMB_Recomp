// TMB decompilation: forceField, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// forceFieldInitBefore()
TMB_ROUTINE(0x12ce70, "forceFieldInitBefore__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbd5cu, 0);
    call.write<int32_t>(sym::theCLUT, 0);
    call.write<int32_t>(sym::state, 0);
    call.write<int32_t>(0x4fbd6cu, 0);
    call.write<int32_t>(0x4fbd70u, 0);
}

// forceFieldSetState(int)
TMB_ROUTINE(0x12d030, "forceFieldSetState__Fi", leaf, none)
{
    call.write<int32_t>(sym::state, static_cast<int32_t>(call.arg(0)));
}
// void forceFieldTakeHit(_fvector *hit): the boss's force field is hit: isHit = 2, hitMemory = repercussion[state]
// + 2, amplitude = hitAmplitude. With a boss (theBoss) and a hit point: hitDir = hit - pos (xyz, VU0: vf11 - vf12),
// brought into the field's space (mathfMulVec(mat, hitDir, hitDir)) and divided by its scale (scale, per field);
// o = (0, bossShieldModelScale +0x14 / scale.y, +0x18 / scale.z) on the stack; hitDir normalized; then hitDir *=
// -b + sqrt(b^2 - (o.o - 1)) with b = hitDir.o (where the ray from o along hitDir meets the unit sphere; sqrtf is
// called when the FPU's root is not a number) and isTrueHitDir = 1. Otherwise isTrueHitDir = 0. s1 = 0x500000 (the
// page of hitDir and scale), dir = &hitDir; f20 = b, f21 = -b (saved in the frame).
TMB_ROUTINE(0x12d038, "forceFieldTakeHit__FP8_fvector", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, dir = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulVec = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kSqrtf = 0x2142d0, kAfterMulVec = 0x12d0b0, kAfterMathfNormalize = 0x12d114, kAfterDotHitO = 0x12d120, kAfterDotOO = 0x12d134, kAfterSqrtf = 0x12d164, kScaleDir = 0x12d168, kNoDirection = 0x12d198, kSetAmplitude = 0x12d19c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterDotHitO:
        goto afterDotHitO;
    case kAfterDotOO:
        goto afterDotOO;
    case kAfterSqrtf:
        goto afterSqrtf;
    case kScaleDir:
        goto scaleDir;
    case kNoDirection:
        goto noDirection;
    case kSetAmplitude:
        goto setAmplitude;
    default:
        return;
    }
    call.leave(v1, call.read<uint32_t>(sym::state));
    call.leave(sp, call.sp() - 0x50); // the frame (ra, s1, s0, f20, f21 saved below)
    call.leave(v0, 0x230000);
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(ra));
    call.leave(v0, call.reg(v0) + 0x5280); // repercussion
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s1));
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(dir));
    call.leave(v1, call.reg(v1) << 2);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(a1, 2);
    call.leave(a2, call.read<uint32_t>(sym::theBoss));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.write<uint32_t>(sym::isHit, call.reg(a1));
    call.leave(v0, call.reg(v0) + 2);
    call.write<uint32_t>(sym::hitMemory, call.reg(v0));
    if (call.reg64(a2) == 0)
        goto noDirection;
    call.leave(s1, 0x500000);
    if (call.reg64(a0) == 0)
        goto noDirection;
    call.leave(v0, call.read<uint32_t>(sym::pos));
    call.leave(dir, call.reg(s1) - 0x3c60); // hitDir
    tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(dir), &vf[13]);
    call.leave(a0, call.read<uint32_t>(sym::mat));
    call.move(a2, dir);
    call.move(a1, dir);
    if (call.callGuest(8, kMathfMulVec, kAfterMulVec)) return;
afterMulVec:
    call.leave(v0, 0x500000);
    f[2] = call.read<uint32_t>(call.reg(s1) - 0x3c60); // hitDir.x
    f[1] = call.read<uint32_t>(call.reg(v0) - 0x3c70); // scale
    call.leave(v1, call.reg(v0) - 0x3c70); // scale
    f[4] = call.read<uint32_t>(call.reg(v1) + 8);
    call.move(a0, dir);
    f[2] = bozo::fdiv(ctx, f[2], f[1]);
    f[3] = call.read<uint32_t>(call.reg(v1) + 4);
    f[0] = call.read<uint32_t>(call.reg(dir) + 4);
    call.move(a1, dir);
    f[1] = call.read<uint32_t>(call.reg(dir) + 8);
    f[0] = bozo::fdiv(ctx, f[0], f[3]);
    call.write<uint32_t>(call.sp(), 0);
    f[1] = bozo::fdiv(ctx, f[1], f[4]);
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelScale));
    call.write<uint32_t>(call.reg(s1) - 0x3c60, f[2]);
    call.write<uint32_t>(call.reg(dir) + 4, f[0]);
    call.write<uint32_t>(call.reg(dir) + 8, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x14);
    f[0] = bozo::fdiv(ctx, f[0], f[3]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[1] = bozo::fdiv(ctx, f[1], f[4]);
    call.write<uint32_t>(call.sp() + 8, f[1]);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize)) return;
afterMathfNormalize:
    call.move(a0, dir);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDotProduct, kAfterDotHitO)) return;
afterDotHitO:
    f[20] = f[0];
    call.move(a0, sp);
    call.move(a1, sp);
    f[21] = f[20] ^ 0x80000000;
    if (call.callGuest(8, kMathfDotProduct, kAfterDotOO)) return;
afterDotOO:
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[20] = bozo::fmul(ctx, f[20], f[20]);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[12] = bozo::fsub(ctx, f[20], f[0]);
    f[0] = bozo::fsqrt(ctx, f[12]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    if (bozo::fcond(ctx))
    {
        f[1] = bozo::fadd(ctx, f[21], f[0]);
        goto scaleDir;
    }
    if (call.callGuest(8, kSqrtf, kAfterSqrtf)) return;
afterSqrtf:
    f[1] = bozo::fadd(ctx, f[21], f[0]);
scaleDir:
    f[2] = call.read<uint32_t>(call.reg(s1) - 0x3c60);
    f[3] = call.read<uint32_t>(call.reg(dir) + 4);
    call.leave(v0, 1);
    f[0] = call.read<uint32_t>(call.reg(dir) + 8);
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    call.write<uint32_t>(sym::isTrueHitDir, call.reg(v0));
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    call.write<uint32_t>(call.reg(s1) - 0x3c60, f[2]);
    call.write<uint32_t>(call.reg(dir) + 8, f[0]);
    call.write<uint32_t>(call.reg(dir) + 4, f[3]);
    goto setAmplitude;
noDirection:
    call.write<uint32_t>(sym::isTrueHitDir, 0);
setAmplitude:
    f[0] = call.read<uint32_t>(sym::hitAmplitude);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(dir, call.read<uint64_t>(call.sp() + 0x10));
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.write<uint32_t>(sym::amplitude, f[0]);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x12d038, 0x12d0b0u, 0x12d114u, 0x12d120u, 0x12d134u, 0x12d164u, 0x12d168u, 0x12d198u, 0x12d19cu);
// void forceFieldCreate(float (*mat)[3][3], _fvector *pos, int, float a, float b, float sx, float sy, float sz): sets
// up the boss's force field by the shell's level (+0x18000 + 0x2354): 14 the first boss (theCLUT 0x22cba0, theBoss 1,
// car 0x1e0 by getVehicleFromName), 20 the second (theCLUT 0x22a360, theBoss 2, car 0x200). With a boss: mat and pos
// kept, scale = (sx, sz, sy), isHit, hitMemory, isTrueHitDir cleared, hitAmplitude 0.1 (0.3 for boss 2), amplitude
// and restAmplitude 0.05 (0.01 for boss 2), the 16 CLUT states set to -1 with listCLUTstates cleared. The boss car's
// shield switch (+0x204c) goes to bossShieldModelSwitch; with one its model scale (+0xc) gets b, a, 0 at +0x18,
// +0x14, +0x10 (bossShieldModelScale), else theBoss = 0. f20..f24 saved at sp+0x30..sp+0x50.
TMB_ROUTINE(0x12ce88, "forceFieldCreate__FPA3_A3_fP8_fvectorifffff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleFromName = 0x130e48, kAfterGetVehicleFromName1 = 0x12cf08, kAfterGetVehicleFromName2 = 0x12cf3c, kResetClut = 0x12cfb8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetVehicleFromName1:
        goto afterGetVehicleFromName1;
    case kAfterGetVehicleFromName2:
        goto afterGetVehicleFromName2;
    case kResetClut:
        goto resetClut;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v0, call.read<uint32_t>(sym::shell));
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.write<uint32_t>(call.sp() + 0x50, f[24]);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.sp() + 0x48, f[23]);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x40, f[22]);
    call.move(s1, a1);
    call.write<uint32_t>(call.sp() + 0x38, f[21]);
    f[24] = f[12];
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    f[23] = f[13];
    f[21] = f[14];
    f[22] = f[15];
    f[20] = f[16];
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2354));
    call.leave(v0, 0xe);
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(v0))
        goto checkBoss2;
    call.leave(v0, 0x230000);
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) - 0x3460);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.write<uint32_t>(sym::theCLUT, call.reg(v0));
    call.leave(a1, 0x1e0);
    call.write<uint32_t>(sym::theBoss, call.reg(v1));
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName1)) return;
afterGetVehicleFromName1:
    call.move(a3, v0);
    goto haveCar;
checkBoss2:
    call.leave(v0, 0x14);
    call.leave(a0, call.read<uint32_t>(sym::theBoss));
    if (call.reg64(v1) != call.reg64(v0))
        goto checkBoss;
    call.leave(v0, 0x230000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(v0) - 0x5ca0);
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.write<uint32_t>(sym::theCLUT, call.reg(v0));
    call.leave(a1, 0x200);
    call.write<uint32_t>(sym::theBoss, call.reg(v1));
    if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName2)) return;
afterGetVehicleFromName2:
    call.move(a3, v0);
haveCar:
    call.leave(a0, call.read<uint32_t>(sym::theBoss));
checkBoss:
    if (call.reg64(a0) == 0)
        goto shield;
    call.leave(v0, 0x500000);
    call.write<uint32_t>(sym::mat, call.reg(s0));
    call.leave(v1, call.reg(v0) - 0x3c70);
    // scale;
    call.write<uint32_t>(call.reg(v0) - 0x3c70, f[21]);
    // scale;
    call.write<uint32_t>(call.reg(v1) + 8, f[20]);
    call.leave(v0, 2);
    call.write<uint32_t>(sym::pos, call.reg(s1));
    call.write<uint32_t>(call.reg(v1) + 4, f[22]);
    call.write<uint32_t>(sym::isHit, 0);
    call.write<uint32_t>(sym::hitMemory, 0);
    f[0] = call.read<uint32_t>(0x4f7e98); // 0.1f
    call.write<uint32_t>(sym::isTrueHitDir, 0);
    if (call.reg64(a0) != call.reg64(v0))
        goto setHit;
    f[0] = call.read<uint32_t>(0x4f7e9c); // 0.3f
setHit:
    call.write<uint32_t>(sym::hitAmplitude, f[0]);
    f[0] = call.read<uint32_t>(0x4f7ea0); // 0.05f
    call.leave(v1, 0x500000);
    if (call.reg64(a0) != call.reg64(v0))
        goto setAmplitude;
    f[0] = call.read<uint32_t>(0x4f7ea4); // 0.01f
setAmplitude:
    call.leave(v0, 0x500000);
    call.write<uint32_t>(sym::amplitude, f[0]);
    call.leave(v0, call.reg(v0) - 0x3c10);
    // listCLUTstates;
    call.write<uint32_t>(sym::restAmplitude, f[0]);
    call.leave(v1, call.reg(v1) - 0x3c50);
    call.leave(a1, 0xffffffff);
    call.leave(a0, 0xf);
resetClut:
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
    call.leave(a0, call.reg(a0) - 0x1);
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kResetClut)) return;
        goto resetClut;
    }
shield:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(a3) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x204c));
    call.write<uint32_t>(sym::bossShieldModelSwitch, call.reg(v0));
    if (call.reg64(v0) == 0)
        goto noShield;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.write<uint32_t>(call.reg(v0) + 0x18, f[23]);
    call.write<uint32_t>(call.reg(v0) + 0x14, f[24]);
    call.write<uint32_t>(sym::bossShieldModelScale, call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x10, 0);
    goto done;
noShield:
    call.write<uint32_t>(sym::theBoss, 0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
done:
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[24] = call.read<uint32_t>(call.sp() + 0x50);
    f[23] = call.read<uint32_t>(call.sp() + 0x48);
    f[22] = call.read<uint32_t>(call.sp() + 0x40);
    f[21] = call.read<uint32_t>(call.sp() + 0x38);
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x12ce88, 0x12cf08u, 0x12cf3cu, 0x12cfb8u);
// void forceFieldUpdate(void): animates the boss's force field (nothing without theBoss): its centre, its wobbling
// scale, its shield model's switch and colour table, and the electric arcs drawn over it.
// - Centre (sp +0x10) = mat * (bossShieldModelScale +0x10) + *pos (VU0: 3x3 multiply, then add).
// - Phase f21 = count (unsigned, made float by halves when negative) * 0.15 for boss 1, else * 0.314.
// - amplitude moves toward restAmplitude by 5% (in double precision: fptodp / dpmul by 0.05 at 0x4e5200 / dpadd /
//   dptofp). The scale (sp +0x20) = scale * (1 + amplitude * (sin p, sin(p + 2.0944), -(sin p + sin(p + 2.0944))));
//   its largest component goes to sp +0x1c.
// - Boss 1: the model's switch (byte +8) off, the arc count 5, the model's scale (+0x20..+0x28) the new scale, the
//   CLUT theCLUT (+0x800 while hitMemory) when state is set. When interval_926 has run out, a random r (rand() &
//   0x7fff) and the state (jump table at 0x4e5210 for states 2..7; others: switch on, no CLUT, clutMod_924 0):
//   2 / 3: clutMod = theCLUT (+0x200 unless the scale's y grew), interval and modCount 0; 4: clutMod theCLUT +0x200,
//   interval (r & 31) + 5, modCount 4; 5 and 6: the same interval and modCount 4, then by r: theCLUT +0x200, or a
//   16-frame (or longer) flash of +0x400 / +0x600, or modCount 2 with +0x800; 7: switch on for r over 8000, the CLUT
//   +0x800 for r up to 4000 (else none), clutMod 0.
// - Other bosses: clutMod 0, switch on, no arcs; state 2: arcs 1, the model's scale set, CLUT +0x400, switch off;
//   state 7: arcs 1, CLUT +0x600; states 1 and 3..6 switch off. While hitMemory: arcs 10 when isHit else 2, and the
//   CLUT one of theCLUT, +0x200, +0x400 by thirds of rand() & 0x7fff.
// - With a CLUT: particleElectricArcOnSphere(&centre, mat, &scale, 1.0, 3.0, 0.3, clut, 8, arcs, rand(), 0x11,
//   isTrueHitDir ? &hitDir : 0) and its handle kept in listFxHandles[count & 15] (else -1 there); listCLUTstates
//   [count & 15] = the CLUT. Then for k = 1..15 the older arcs (index (count - k) & 15) are moved:
//   electricArcPacketUpdate(handle, max(its CLUT, clutMod_924) + 32k, &centre, mat, &scale).
// - Countdowns: isHit, hitMemory, interval_926 down by 1 when set; modCount_925 too, clutMod_924 = 0 when it is 0;
//   isTrueHitDir = 0.
// Registers: clut (clut) the CLUT picked; arcs (s3) the arc count, later 0x500000 (listCLUTstates' page); s2 0x500000
// (scale's page), later &scale; s4 0x500000 (listFxHandles' page); s0 the amplitude as a double, then 1, then k.
// f20 / f21 saved at sp +0x90 / +0x98.
TMB_ROUTINE(0x12d1c0, "forceFieldUpdate__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, clut = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kElectricArcPacketUpdate = 0x1e2670, kParticleElectricArcOnSphere = 0x1e78e8, kSinf = 0x213aa0, kDpadd = 0x217f58, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kRand = 0x21d228, kAfterAmplitudeToDouble = 0x12d2c4, kAfterGapToDouble = 0x12d2d8, kAfterDpmul = 0x12d2e8, kAfterDpadd = 0x12d2f4, kAfterDptofp = 0x12d2fc, kAfterSinX = 0x12d308, kAfterSinY = 0x12d318, kAfterRandState = 0x12d420, kAfterRandHit = 0x12d658, kAfterRandHit7 = 0x12d698, kAfterRandArc = 0x12d6d0, kAfterSpawnArc = 0x12d728, kAfterArcUpdate = 0x12d7d4, kSetClutMod = 0x12d494, kMoveOldArc = 0x12d788, kState2or3 = 0x12d450, kState4 = 0x12d478, kState5 = 0x12d49c, kState6 = 0x12d4e8, kState7 = 0x12d584, kPhaseBoss1Big = 0x12d258, kPhaseBoss1 = 0x12d270, kPhaseOther = 0x12d27c, kPhaseOtherBig = 0x12d298, kPhaseOtherScale = 0x12d2b0, kAmplitude = 0x12d2b8, kXNotUnderY = 0x12d38c, kMaxOfXY = 0x12d3a0, kByBoss = 0x12d3b8, kInterval = 0x12d40c, kClutMod200 = 0x12d504, kState6Low = 0x12d510, kState6Lower = 0x12d540, kFlash = 0x12d568, kClutMod800 = 0x12d574, kState7NoClut = 0x12d5a8, kOtherState = 0x12d5b0, kClearClutMod = 0x12d5bc, kOtherBoss = 0x12d5c4, kOtherBossState = 0x12d5fc, kOtherBossState2 = 0x12d60c, kHitClut = 0x12d63c, kOtherBossState7 = 0x12d670, kClut400 = 0x12d6a8, kClutLowThirds = 0x12d6b4, kClutPick = 0x12d6b8, kArcs = 0x12d6c0, kNoHitDir = 0x12d6f0, kSpawnArc = 0x12d6f4, kNoArc = 0x12d748, kKeepClut = 0x12d768, kHitMemoryDown = 0x12d7f0, kIntervalDown = 0x12d800, kModCountDown = 0x12d810, kModCountOut = 0x12d824, kClearTrueHitDir = 0x12d828, kRestore = 0x12d82c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kPhaseBoss1Big:
        goto phaseBoss1Big;
    case kPhaseBoss1:
        goto phaseBoss1;
    case kPhaseOther:
        goto phaseOther;
    case kPhaseOtherBig:
        goto phaseOtherBig;
    case kPhaseOtherScale:
        goto phaseOtherScale;
    case kAmplitude:
        goto amplitude;
    case kAfterAmplitudeToDouble:
        goto afterAmplitudeToDouble;
    case kAfterGapToDouble:
        goto afterGapToDouble;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterSinX:
        goto afterSinX;
    case kAfterSinY:
        goto afterSinY;
    case kXNotUnderY:
        goto xNotUnderY;
    case kMaxOfXY:
        goto maxOfXY;
    case kByBoss:
        goto byBoss;
    case kInterval:
        goto interval;
    case kAfterRandState:
        goto afterRandState;
    case kState2or3:
        goto state2or3;
    case kState4:
        goto state4;
    case kSetClutMod:
        goto setClutMod;
    case kState5:
        goto state5;
    case kState6:
        goto state6;
    case kClutMod200:
        goto clutMod200;
    case kState6Low:
        goto state6Low;
    case kState6Lower:
        goto state6Lower;
    case kFlash:
        goto flash;
    case kClutMod800:
        goto clutMod800;
    case kState7:
        goto state7;
    case kState7NoClut:
        goto state7NoClut;
    case kOtherState:
        goto otherState;
    case kClearClutMod:
        goto clearClutMod;
    case kOtherBoss:
        goto otherBoss;
    case kOtherBossState:
        goto otherBossState;
    case kOtherBossState2:
        goto otherBossState2;
    case kHitClut:
        goto hitClut;
    case kAfterRandHit:
        goto afterRandHit;
    case kOtherBossState7:
        goto otherBossState7;
    case kAfterRandHit7:
        goto afterRandHit7;
    case kClut400:
        goto clut400;
    case kClutLowThirds:
        goto clutLowThirds;
    case kClutPick:
        goto clutPick;
    case kArcs:
        goto arcs;
    case kAfterRandArc:
        goto afterRandArc;
    case kNoHitDir:
        goto noHitDir;
    case kSpawnArc:
        goto spawnArc;
    case kAfterSpawnArc:
        goto afterSpawnArc;
    case kNoArc:
        goto noArc;
    case kKeepClut:
        goto keepClut;
    case kMoveOldArc:
        goto moveOldArc;
    case kAfterArcUpdate:
        goto afterArcUpdate;
    case kHitMemoryDown:
        goto hitMemoryDown;
    case kIntervalDown:
        goto intervalDown;
    case kModCountDown:
        goto modCountDown;
    case kModCountOut:
        goto modCountOut;
    case kClearTrueHitDir:
        goto clearTrueHitDir;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xa0, {{ra, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {clut, 0x40}, {s0, 0x30}});
    call.leave(a2, call.read<uint32_t>(sym::theBoss));
    call.write<uint32_t>(call.sp() + 0x98, f[21]);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    if (call.reg64(a2) == 0)
        goto restore;
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelScale));
    call.leave(a0, call.sp() + 0x10);
    call.leave(a1, call.read<uint32_t>(sym::mat));
    call.leave(v0, call.reg(v0) + 0x10);
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[16]);
    call.leave(v1, call.read<uint32_t>(sym::pos));
    tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
        if (c)
            goto phaseOther;
    }
    call.leave(v1, call.reg(v0) >> 1);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto phaseBoss1Big;
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    goto phaseBoss1;
phaseBoss1Big:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
phaseBoss1:
    f[0] = call.read<uint32_t>(0x4f7ea8); // 0.15f
    f[21] = bozo::fmul(ctx, f[12], f[0]);
    goto amplitude;
phaseOther:
    call.leave(v1, call.reg(v0) >> 1);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto phaseOtherBig;
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    goto phaseOtherScale;
phaseOtherBig:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
phaseOtherScale:
    f[0] = call.read<uint32_t>(0x4f7eac); // 0.314f
    f[21] = bozo::fmul(ctx, f[12], f[0]);
amplitude:
    f[12] = call.read<uint32_t>(sym::amplitude);
    call.leave(s2, 0x500000);
    if (call.callGuest(8, kFptodp, kAfterAmplitudeToDouble)) return;
afterAmplitudeToDouble:
    f[0] = call.read<uint32_t>(sym::amplitude);
    call.move(s0, v0);
    f[12] = call.read<uint32_t>(sym::restAmplitude);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    if (call.callGuest(8, kFptodp, kAfterGapToDouble)) return;
afterGapToDouble:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x5200)); // 0.05 (a double)
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul)) return;
afterDpmul:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd)) return;
afterDpadd:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp)) return;
afterDptofp:
    call.write<uint32_t>(sym::amplitude, f[0]);
    f[12] = f[21];
    if (call.callGuest(8, kSinf, kAfterSinX)) return;
afterSinX:
    f[12] = call.read<uint32_t>(0x4f7eb0); // 2.0944f
    f[20] = f[0];
    f[12] = bozo::fadd(ctx, f[21], f[12]);
    if (call.callGuest(8, kSinf, kAfterSinY)) return;
afterSinY:
    f[2] = bozo::fadd(ctx, f[20], f[0]);
    f[1] = call.read<uint32_t>(sym::amplitude);
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = call.reg(at);
    call.leave(v0, call.reg(s2) - 0x3c70); // scale
    f[20] = bozo::fmul(ctx, f[1], f[20]);
    f[4] = call.read<uint32_t>(call.reg(v0) + 4);
    f[2] = f[2] ^ 0x80000000;
    f[5] = call.read<uint32_t>(call.reg(s2) - 0x3c70);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    f[6] = call.read<uint32_t>(call.reg(v0) + 8);
    f[20] = bozo::fadd(ctx, f[20], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[5] = bozo::fmul(ctx, f[5], f[20]);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    f[4] = bozo::fmul(ctx, f[4], f[0]);
    call.write<uint32_t>(call.sp() + 0x20, f[5]);
    f[6] = bozo::fmul(ctx, f[6], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[4]));
    call.write<uint32_t>(call.sp() + 0x24, f[4]);
    call.write<uint32_t>(call.sp() + 0x28, f[6]);
    if (!bozo::fcond(ctx))
        goto xNotUnderY;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[6]));
    f[1] = call.read<uint32_t>(call.sp() + 0x28);
    if (bozo::fcond(ctx))
        goto byBoss;
    f[0] = call.read<uint32_t>(call.sp() + 0x20);
    goto maxOfXY;
xNotUnderY:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[6]));
    f[1] = call.read<uint32_t>(call.sp() + 0x28);
    if (bozo::fcond(ctx))
        goto byBoss;
    f[0] = call.read<uint32_t>(call.sp() + 0x20);
maxOfXY:
    f[2] = call.read<uint32_t>(call.sp() + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[1] = f[0];
    if (!bozo::fcond(ctx))
        goto byBoss;
    f[1] = f[2];
byBoss:
    call.leave(v0, call.read<uint32_t>(sym::theBoss));
    call.leave(clut, 0);
    call.leave(s0, 1);
    call.write<uint32_t>(call.sp() + 0x1c, f[1]);
    if (call.reg64(v0) != call.reg64(s0))
        goto otherBoss;
    call.leave(v1, call.read<uint32_t>(sym::bossShieldModelSwitch));
    call.leave(s3, 5);
    call.write<uint8_t>(call.reg(v1) + 8, 0);
    f[1] = call.read<uint32_t>(call.sp() + 0x20);
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelScale));
    call.leave(v1, call.read<uint32_t>(sym::state));
    call.write<uint32_t>(call.reg(v0) + 0x20, f[1]);
    f[0] = call.read<uint32_t>(call.sp() + 0x24);
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
    f[1] = call.read<uint32_t>(call.sp() + 0x28);
    call.write<uint32_t>(call.reg(v0) + 0x28, f[1]);
    if (call.reg64(v1) == 0)
        goto interval;
    call.leave(clut, call.read<uint32_t>(sym::theCLUT));
    call.leave(v1, call.read<uint32_t>(sym::hitMemory));
    call.leave(v0, call.reg(clut) + 0x800);
    if (call.reg64(v1) != 0)
        call.leave64(clut, call.reg64(v0));
interval:
    call.leave(v0, call.read<uint32_t>(sym::interval_926));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto arcs;
    if (call.callGuest(8, kRand, kAfterRandState)) return;
afterRandState:
    call.leave(v1, call.read<uint32_t>(sym::state));
    call.leave64(a1, call.reg64(v0) & 0x7fffull);
    call.leave(v1, call.reg(v1) - 0x2);
    call.leave(v0, call.reg64(v1) < 0x6ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto otherState;
    }
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x5210); // the state table at 0x4e5210 (states 2..7)
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target)
        {
        case kState2or3:
            goto state2or3;
        case kState4:
            goto state4;
        case kState5:
            goto state5;
        case kState6:
            goto state6;
        case kState7:
            goto state7;
        default:
            break;
        }
        call.jumpGuest(target);
        return;
    }
state2or3:
    call.leave(v0, call.reg(s2) - 0x3c70);
    f[1] = call.read<uint32_t>(call.sp() + 0x24);
    f[0] = call.read<uint32_t>(call.reg(v0) + 4);
    call.write<uint32_t>(sym::interval_926, 0);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(sym::modCount_925, 0);
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    if (bozo::fcond(ctx))
        goto setClutMod;
    call.leave(v0, call.reg(v0) + 0x200);
    goto setClutMod;
state4:
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    call.leave64(v1, call.reg64(a1) & 0x1full);
    call.leave(v1, call.reg(v1) + 5);
    call.leave(a0, 4);
    call.leave(v0, call.reg(v0) + 0x200);
    call.write<uint32_t>(sym::interval_926, call.reg(v1));
    call.write<uint32_t>(sym::modCount_925, call.reg(a0));
setClutMod:
    call.write<uint32_t>(sym::clutMod_924, call.reg(v0));
    goto arcs;
state5:
    call.leave64(v0, call.reg64(a1) & 0x1full);
    call.leave(v1, 4);
    call.leave(a2, call.reg(v0) + 5);
    call.write<uint32_t>(sym::modCount_925, call.reg(v1));
    call.leave(v0, call.reg64(a1) < 0x2711ull);
    call.write<uint32_t>(sym::interval_926, call.reg(a2));
    if (call.reg64(v0) == 0)
        goto clutMod200;
    call.leave(v0, call.reg64(a1) < 0xbb9ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::theCLUT));
        if (c)
            goto clutMod800;
    }
    call.leave(a1, 0x10);
    call.leave(v1, 0xf);
    call.leave(a0, call.read<uint32_t>(sym::theCLUT));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.move(v0, a1);
    call.write<uint32_t>(sym::modCount_925, call.reg(a1));
    if (call.reg64(v1) != 0)
        call.leave64(v0, call.reg64(a2));
    call.leave(a0, call.reg(a0) + 0x400);
    goto flash;
state6:
    call.leave64(v0, call.reg64(a1) & 0x1full);
    call.leave(v1, 4);
    call.leave(a2, call.reg(v0) + 5);
    call.write<uint32_t>(sym::modCount_925, call.reg(v1));
    call.leave(v0, call.reg64(a1) < 0x36b1ull);
    call.write<uint32_t>(sym::interval_926, call.reg(a2));
    if (call.reg64(v0) != 0)
        goto state6Low;
clutMod200:
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    call.leave(v0, call.reg(v0) + 0x200);
    if (call.checkpoint(32, kSetClutMod)) return;
    goto setClutMod;
state6Low:
    call.leave(v0, call.reg64(a1) < 0x1771ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg64(a1) < 0x7d1ull);
        if (c)
            goto state6Lower;
    }
    call.leave(a1, 0x10);
    call.leave(v1, 0xf);
    call.leave(a0, call.read<uint32_t>(sym::theCLUT));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.move(v0, a1);
    call.write<uint32_t>(sym::modCount_925, call.reg(a1));
    if (call.reg64(v1) != 0)
        call.leave64(v0, call.reg64(a2));
    call.leave(a0, call.reg(a0) + 0x400);
    goto flash;
state6Lower:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::theCLUT));
        if (c)
            goto clutMod800;
    }
    call.leave(a1, 0x10);
    call.leave(v1, 0xf);
    call.leave(a0, call.read<uint32_t>(sym::theCLUT));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
    call.move(v0, a1);
    call.write<uint32_t>(sym::modCount_925, call.reg(a1));
    if (call.reg64(v1) != 0)
        call.leave64(v0, call.reg64(a2));
    call.leave(a0, call.reg(a0) + 0x600);
flash:
    call.write<uint32_t>(sym::interval_926, call.reg(v0));
    call.write<uint32_t>(sym::clutMod_924, call.reg(a0));
    goto arcs;
clutMod800:
    call.leave(v1, 2);
    call.write<uint32_t>(sym::modCount_925, call.reg(v1));
    call.leave(v0, call.reg(v0) + 0x800);
    if (call.checkpoint(32, kSetClutMod)) return;
    goto setClutMod;
state7:
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelSwitch));
    call.leave(v1, call.reg64(a1) < 0x1f41ull);
    call.leave64(v1, call.reg64(v1) ^ 0x1ull);
    call.leave(a0, call.reg64(a1) < 0xfa1ull);
    call.write<uint8_t>(call.reg(v0) + 8, call.reg(v1));
    if (call.reg64(a0) == 0)
        goto state7NoClut;
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    call.leave(clut, call.reg(v0) + 0x800);
    goto clearClutMod;
state7NoClut:
    call.leave(clut, 0);
    goto clearClutMod;
otherState:
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelSwitch));
    call.leave(clut, 0);
    call.write<uint8_t>(call.reg(v0) + 8, call.reg(s0));
clearClutMod:
    call.write<uint32_t>(sym::clutMod_924, 0);
    goto arcs;
otherBoss:
    call.leave(v1, call.read<uint32_t>(sym::bossShieldModelSwitch));
    call.write<uint32_t>(sym::clutMod_924, 0);
    call.leave(v0, 2);
    call.write<uint8_t>(call.reg(v1) + 8, call.reg(s0));
    call.leave(v1, call.read<uint32_t>(sym::state));
    call.leave(s3, 0);
    if (call.reg64(v1) == call.reg64(v0))
        goto otherBossState2;
    call.leave(v0, call.reg64(v1) < 0x3ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 7);
        if (c)
            goto otherBossState;
    }
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelSwitch));
    if (call.reg64(v1) == 0)
        goto arcs;
    call.write<uint8_t>(call.reg(v0) + 8, 0);
    goto hitClut;
otherBossState:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::bossShieldModelSwitch));
        if (c)
            goto otherBossState7;
    }
    call.write<uint8_t>(call.reg(v0) + 8, 0);
    goto hitClut;
otherBossState2:
    f[0] = call.read<uint32_t>(call.sp() + 0x20);
    call.leave(s3, 1);
    call.leave(v1, call.read<uint32_t>(sym::bossShieldModelScale));
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    call.write<uint32_t>(call.reg(v1) + 0x20, f[0]);
    call.leave(clut, call.reg(v0) + 0x400);
    f[0] = call.read<uint32_t>(call.sp() + 0x24);
    call.write<uint32_t>(call.reg(v1) + 0x24, f[0]);
    f[1] = call.read<uint32_t>(call.sp() + 0x28);
    call.write<uint32_t>(call.reg(v1) + 0x28, f[1]);
    call.leave(v0, call.read<uint32_t>(sym::bossShieldModelSwitch));
    call.write<uint8_t>(call.reg(v0) + 8, 0);
hitClut:
    call.leave(v1, call.read<uint32_t>(sym::hitMemory));
    call.leave(v0, call.read<uint32_t>(sym::isHit));
    if (call.reg64(v1) == 0)
        goto arcs;
    call.leave(v1, 0xa);
    call.leave(s3, 2);
    if (call.reg64(v0) != 0)
        call.leave64(s3, call.reg64(v1));
    if (call.callGuest(8, kRand, kAfterRandHit)) return;
afterRandHit:
    call.leave64(a1, call.reg64(v0) & 0x7fffull);
    call.leave(v0, call.reg64(a1) < 0x5556ull);
    call.leave(clut, call.read<uint32_t>(sym::theCLUT));
    if (call.reg64(v0) == 0)
        goto clut400;
    call.leave(v1, call.reg64(a1) < 0x2aabull);
    goto clutPick;
otherBossState7:
    call.leave(v1, call.read<uint32_t>(sym::theCLUT));
    call.leave(s3, 1);
    call.leave(v0, call.read<uint32_t>(sym::hitMemory));
    call.leave(clut, call.reg(v1) + 0x600);
    if (call.reg64(v0) == 0)
        goto arcs;
    call.leave(v0, call.read<uint32_t>(sym::isHit));
    call.leave(v1, 0xa);
    call.leave(s3, 2);
    if (call.reg64(v0) != 0)
        call.leave64(s3, call.reg64(v1));
    if (call.callGuest(8, kRand, kAfterRandHit7)) return;
afterRandHit7:
    call.leave64(a1, call.reg64(v0) & 0x7fffull);
    call.leave(v0, call.reg64(a1) < 0x5556ull);
    call.leave(clut, call.read<uint32_t>(sym::theCLUT));
    if (call.reg64(v0) != 0)
        goto clutLowThirds;
clut400:
    call.leave(v0, call.read<uint32_t>(sym::theCLUT));
    call.leave(clut, call.reg(v0) + 0x400);
    goto arcs;
clutLowThirds:
    call.leave(v1, call.reg64(a1) < 0x2aabull);
clutPick:
    call.leave(v0, call.reg(clut) + 0x200);
    if (call.reg64(v1) == 0)
        call.leave64(clut, call.reg64(v0));
arcs:
    call.leave(a1, call.read<uint32_t>(sym::count_4fb9c8));
    if (call.reg64(clut) == 0)
        goto noArc;
    if (call.callGuest(8, kRand, kAfterRandArc)) return;
afterRandArc:
    call.move(t2, v0);
    call.leave(s2, call.sp() + 0x20);
    call.leave(v0, call.read<uint32_t>(sym::isTrueHitDir));
    call.move(a2, s2);
    if (call.reg64(v0) == 0)
        goto noHitDir;
    call.leave(v0, 0x500000);
    call.leave(v0, call.reg(v0) - 0x3c60);
    goto spawnArc; // hitDir
noHitDir:
    call.leave(v0, 0);
spawnArc:
    call.leave(a1, call.read<uint32_t>(sym::mat));
    call.move(t1, s3);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.sp() + 0x10);
    call.leave(at, 0x40400000); // 3.0f
    f[13] = call.reg(at);
    call.move(a3, clut);
    f[14] = call.read<uint32_t>(0x4f7eb4); // 0.3f
    call.leave(t0, 8);
    call.write<uint32_t>(call.sp(), call.reg(v0));
    call.leave(t3, 0x11);
    if (call.callGuest(8, kParticleElectricArcOnSphere, kAfterSpawnArc)) return;
afterSpawnArc:
    call.leave(s4, 0x500000);
    call.leave(a1, call.read<uint32_t>(sym::count_4fb9c8));
    call.leave(a0, call.reg(s4) - 0x3c50); // listFxHandles
    call.leave64(v1, call.reg64(a1) & 0xfull);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    goto keepClut;
noArc:
    call.leave(s4, 0x500000);
    call.leave(v0, call.reg(s4) - 0x3c50); // listFxHandles
    call.leave(a0, 0xffffffff);
    call.leave64(v1, call.reg64(a1) & 0xfull);
    call.leave(s2, call.sp() + 0x20);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), call.reg(a0));
keepClut:
    call.leave(s3, 0x500000);
    call.leave64(v0, call.reg64(a1) & 0xfull);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(s3) - 0x3c10); // listCLUTstates
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s0, 1);
    call.write<uint32_t>(call.reg(v0), call.reg(clut));
moveOldArc:
    call.leave(v0, call.reg(a1) - call.reg(s0));
    call.leave(a0, call.reg(s3) - 0x3c10);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave(v1, call.reg(s4) - 0x3c50);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(t0, call.read<uint32_t>(sym::clutMod_924));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a3, call.read<uint32_t>(sym::mat));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(a0)));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(s0) << 5);
    call.leave(v0, call.reg64(a1) < call.reg64(t0));
    call.leave(a2, call.sp() + 0x10);
    if (call.reg64(v0) != 0)
        call.leave64(a1, call.reg64(t0));
    call.leave(s0, call.reg(s0) + 1);
    call.move(t0, s2);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    if (call.callGuest(8, kElectricArcPacketUpdate, kAfterArcUpdate)) return;
afterArcUpdate:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 16);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.read<uint32_t>(sym::count_4fb9c8));
        if (call.checkpoint(32, kMoveOldArc)) return;
        goto moveOldArc;
    }
    call.leave(v0, call.read<uint32_t>(sym::isHit));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto hitMemoryDown;
    }
    call.write<uint32_t>(sym::isHit, call.reg(v0));
hitMemoryDown:
    call.leave(v0, call.read<uint32_t>(sym::hitMemory));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto intervalDown;
    }
    call.write<uint32_t>(sym::hitMemory, call.reg(v0));
intervalDown:
    call.leave(v0, call.read<uint32_t>(sym::interval_926));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto modCountDown;
    }
    call.write<uint32_t>(sym::interval_926, call.reg(v0));
modCountDown:
    call.leave(v0, call.read<uint32_t>(sym::modCount_925));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v0) - 0x1);
        if (c)
            goto modCountOut;
    }
    call.write<uint32_t>(sym::modCount_925, call.reg(v0));
    goto clearTrueHitDir;
modCountOut:
    call.write<uint32_t>(sym::clutMod_924, 0);
clearTrueHitDir:
    call.write<uint32_t>(sym::isTrueHitDir, 0);
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(clut, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[21] = call.read<uint32_t>(call.sp() + 0x98);
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x12d1c0, 0x12d258u, 0x12d270u, 0x12d27cu, 0x12d298u, 0x12d2b0u, 0x12d2b8u, 0x12d2c4u, 0x12d2d8u, 0x12d2e8u, 0x12d2f4u, 0x12d2fcu, 0x12d308u, 0x12d318u, 0x12d38cu, 0x12d3a0u, 0x12d3b8u, 0x12d40cu, 0x12d420u, 0x12d450u, 0x12d478u, 0x12d494u, 0x12d49cu, 0x12d4e8u, 0x12d504u, 0x12d510u, 0x12d540u, 0x12d568u, 0x12d574u, 0x12d584u, 0x12d5a8u, 0x12d5b0u, 0x12d5bcu, 0x12d5c4u, 0x12d5fcu, 0x12d60cu, 0x12d63cu, 0x12d658u, 0x12d670u, 0x12d698u, 0x12d6a8u, 0x12d6b4u, 0x12d6b8u, 0x12d6c0u, 0x12d6d0u, 0x12d6f0u, 0x12d6f4u, 0x12d728u, 0x12d748u, 0x12d768u, 0x12d788u, 0x12d7d4u, 0x12d7f0u, 0x12d800u, 0x12d810u, 0x12d824u, 0x12d828u, 0x12d82cu);
