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
