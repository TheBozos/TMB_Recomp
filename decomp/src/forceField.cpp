// TMB decompilation: forceField, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/GameData.h"
#include "frames/forceField.h"
#include "records/hierswitch.h"
#include "records/hierscale.h"
#include "records/Vehicle.h"
#include "records/ShellInfo.h"
#include "records/GameBss.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::hierscale;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;

// forceFieldInitBefore()
TMB_ROUTINE(0x12ce70, "forceFieldInitBefore__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbd5cu, 0);
    sdata->theCLUT = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    sdata->state = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.write<int32_t>(0x4fbd6cu, 0);
    call.write<int32_t>(0x4fbd70u, 0);
}

// void forceFieldSetState(int state)
TMB_ROUTINE(0x12d030, "forceFieldSetState__Fi", leaf, none)
{
    sdata->state = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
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
    uint32_t localHitX;
    uint32_t scale;
    uint32_t localHitY;
    uint32_t localHitZ;
    uint32_t hitAmplitude;
    uint32_t theBoss;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, dir = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulVec = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kSqrtf = 0x2142d0, kAfterMulVec = 0x12d0b0, kAfterMathfNormalize = 0x12d114, kAfterDotHitO = 0x12d120, kAfterDotOO = 0x12d134, kAfterSqrtf = 0x12d164, kScaleDir = 0x12d168, kNoDirection = 0x12d198, kSetAmplitude = 0x12d19c
    };
    const RegVar repercussionTable{call, v0}; // v0, role 1
    const RegVar shieldScale{call, v0}; // v0, role 9
    const RegVar shieldState{call, v1}; // v1, role 1
    const RegVar hitAt{call, a0}; // a0, role 0
    const RegVar gamePage{call, s1}; // s1, role 1
    const RegVar hitDirAt{call, dir}; // dir
    uint32_t dataPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hitDirY = f[0]; // f0, role 5
    uint32_t &originLengthSq = f[0]; // f0, role 9
    uint32_t &sqrtfRoot = f[0]; // f0, role 11
    uint32_t &scaleX = f[1]; // f1, role 5
    uint32_t &hitDirZ = f[1]; // f1, role 6
    uint32_t &hitDistance = f[1]; // f1, role 14
    uint32_t &hitDirX = f[2]; // f2, role 5
    uint32_t &unitDirX = f[2]; // f2, role 11
    uint32_t &unitDirY = f[3]; // f3, role 10
    uint32_t &scaleZ = f[4]; // f4, role 5
    uint32_t &dirDot = f[20]; // f20, role 1
    uint32_t &negB = f[21]; // f21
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
    shieldState = sdata->state;
    call.leave(sp, call.sp() - 0x50); // the frame (ra, s1, s0, f20, f21 saved below)
    {
        as<ForceFieldTakeHitFrame>(call.sp())->savedRa = call.reg64(ra);
        as<ForceFieldTakeHitFrame>(call.sp())->savedS1 = call.reg64(s1);
        repercussionTable = sym::repercussion.address;
    }
    as<ForceFieldTakeHitFrame>(call.sp())->savedS0 = hitDirAt.full();
    {
        const uint32_t stateOffset = shieldState << 2;
        as<ForceFieldTakeHitFrame>(call.sp())->savedF21 = f[21];
        const uint32_t repercussionAt = stateOffset + repercussionTable;
        as<ForceFieldTakeHitFrame>(call.sp())->savedF20 = f[20];
        theBoss = sdata->theBoss;
        const uint32_t repercussion2 = element<&GameData::repercussion>(repercussionAt);
        sdata->isHit = 2u;
        const uint32_t hitMemory = repercussion2 + 2;
        sdata->hitMemory = hitMemory;
        call.leave(v0, hitMemory);
        call.leave(v1, repercussionAt);
        call.leave(a1, 2);
        call.leave(a2, theBoss);
    }
    if (wide(theBoss) != 0)
    {
        gamePage = 0x500000;
        dataPage = gamePage;
        if (hitAt.full() == 0)
            goto noDirection;
        call.leave(v0, sdata->pos);
        hitDirAt = dataPage - 0x3c60; // hitDir
        tmb::decomp::lifted::ld128(call, hitAt, &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, hitDirAt, &vf[13]);
        call.leave(a0, sdata->mat);
        call.move(a2, dir);
        call.move(a1, dir);
        if (call.callGuest(8, kMathfMulVec, kAfterMulVec)) return;
    afterMulVec:
        {
            hitDirX = call.read<uint32_t>(dataPage - 0x3c60); // hitDir.x
            scaleX = call.read<uint32_t>(0x500000u - 0x3c70); // scale
            scaleZ = element<&GameBss::scale>(sym::scale.address + 0x8);
            call.leave(v0, 0x500000);
            call.leave(v1, sym::scale.address);
        }
        call.move(a0, dir);
        localHitX = bozo::fdiv(ctx, hitDirX, scaleX);
        f[2] = localHitX;
        scale = element<&GameBss::scale>(call.reg(v1) + 0x4);
        f[3] = scale;
        hitDirY = call.read<uint32_t>(hitDirAt + 4);
        call.move(a1, dir);
        hitDirZ = call.read<uint32_t>(hitDirAt + 8);
        localHitY = bozo::fdiv(ctx, hitDirY, scale);
        as<ForceFieldTakeHitFrame>(call.sp())->originX = 0;
        localHitZ = bozo::fdiv(ctx, hitDirZ, scaleZ);
        shieldScale = call.read<uint32_t>(sym::bossShieldModelScale);
        {
             // type: v0 hierscale
            call.write<uint32_t>(dataPage - 0x3c60, localHitX);
            call.write<uint32_t>(hitDirAt + 4, localHitY);
            call.write<uint32_t>(hitDirAt + 8, localHitZ);
            const uint32_t shieldOffsetY = std::bit_cast<uint32_t>(as<hierscale>(shieldScale)->offsetY);
            const uint32_t localOriginY = bozo::fdiv(ctx, shieldOffsetY, scale);
            as<ForceFieldTakeHitFrame>(call.sp())->originY = localOriginY;
            const uint32_t shieldOffsetZ = std::bit_cast<uint32_t>(as<hierscale>(shieldScale)->offsetZ);
            const uint32_t localOriginZ = bozo::fdiv(ctx, shieldOffsetZ, scaleZ);
            as<ForceFieldTakeHitFrame>(call.sp())->originZ = localOriginZ;
            f[0] = localOriginY;
            f[1] = localOriginZ;
        }
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize)) return;
    afterMathfNormalize:
        call.move(a0, dir);
        call.move(a1, sp);
        if (call.callGuest(8, kMathfDotProduct, kAfterDotHitO)) return;
    afterDotHitO:
        dirDot = f[0];
        call.move(a0, sp);
        call.move(a1, sp);
        negB = dirDot ^ 0x80000000;
        if (call.callGuest(8, kMathfDotProduct, kAfterDotOO)) return;
    afterDotOO:
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t dirDotSq = bozo::fmul(ctx, dirDot, dirDot);
            const uint32_t originExcess = bozo::fsub(ctx, originLengthSq, 0x3f800000u);
            const uint32_t discriminant = bozo::fsub(ctx, dirDotSq, originExcess);
            const uint32_t root = bozo::fsqrt(ctx, discriminant);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = 0x3f800000u;
            f[12] = discriminant;
            f[20] = dirDotSq;
        }
        if (bozo::fcond(ctx))
        {
            f[1] = bozo::fadd(ctx, negB, f[0]);
        }
        else
        {
            if (call.callGuest(8, kSqrtf, kAfterSqrtf)) return;
        afterSqrtf:
            hitDistance = bozo::fadd(ctx, negB, sqrtfRoot);
        }
    scaleDir:
        unitDirX = call.read<uint32_t>(dataPage - 0x3c60);
        unitDirY = call.read<uint32_t>(hitDirAt + 4);
        call.leave(v0, 1);
        {
            const uint32_t unitDirZ = call.read<uint32_t>(hitDirAt + 8);
            const uint32_t hitPointX = bozo::fmul(ctx, unitDirX, hitDistance);
            sdata->isTrueHitDir = 1u;
            const uint32_t hitPointZ = bozo::fmul(ctx, unitDirZ, hitDistance);
            const uint32_t hitPointY = bozo::fmul(ctx, unitDirY, hitDistance);
            call.write<uint32_t>(dataPage - 0x3c60, hitPointX);
            call.write<uint32_t>(hitDirAt + 8, hitPointZ);
            call.write<uint32_t>(hitDirAt + 4, hitPointY);
            f[0] = hitPointZ;
            f[2] = hitPointX;
            f[3] = hitPointY;
        }
        goto setAmplitude;
    }
noDirection:
    sdata->isTrueHitDir = 0;
setAmplitude:
    hitAmplitude = sdata->hitAmplitude;
    f[0] = hitAmplitude;
    call.leave64(ra, as<ForceFieldTakeHitFrame>(call.sp())->savedRa);
    call.leave64(s1, as<ForceFieldTakeHitFrame>(call.sp())->savedS1);
    hitDirAt.setFull(as<ForceFieldTakeHitFrame>(call.sp())->savedS0);
    f[21] = as<ForceFieldTakeHitFrame>(call.sp())->savedF21;
    f[20] = as<ForceFieldTakeHitFrame>(call.sp())->savedF20;
    sdata->amplitude = hitAmplitude;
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
    uint32_t shieldSwitch;
    uint32_t children;
    uint32_t level;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleFromName = 0x130e48, kAfterGetVehicleFromName1 = 0x12cf08, kAfterGetVehicleFromName2 = 0x12cf3c, kResetClut = 0x12cfb8
    };
    const RegVar clutCursor{call, v0}; // v0, role 8
    const RegVar fxHandleCursor{call, v1}; // v1, role 8
    const RegVar fieldMatrix{call, s0}; // s0, role 1
    const RegVar fieldPos{call, s1}; // s1, role 1
    uint32_t matSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t posSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        const uint32_t shell = sdata->shell;
        as<ForceFieldCreateFrame>(call.sp())->savedF24 = f[24];
        const uint32_t shellPage = shell + 0x18000u;
        as<ForceFieldCreateFrame>(call.sp())->savedF23 = f[23];
        const uint64_t mat = call.reg64(a0);
        as<ForceFieldCreateFrame>(call.sp())->savedF22 = f[22];
        const uint64_t pos = call.reg64(a1);
        as<ForceFieldCreateFrame>(call.sp())->savedF21 = f[21];
        f[24] = f[12];
        as<ForceFieldCreateFrame>(call.sp())->savedF20 = f[20];
        f[23] = f[13];
        f[21] = f[14];
        f[22] = f[15];
        f[20] = f[16];
        level = fieldAt<&ShellInfo::level>(shellPage + 0x2354);
        call.leave(v0, 0xe);
        call.leave(v1, level);
        call.leave(a3, 0);
        fieldMatrix.setFull(mat);
        matSaved = fieldMatrix;
        fieldPos.setFull(pos);
        posSaved = fieldPos;
    }
    if (wide(level) == 0xeull)
    {
        {
            const uint32_t game = sdata->game;
            sdata->theCLUT = 0x22cba0u;
            sdata->theBoss = 1u;
            call.leave(v0, 0x22cba0u);
            call.leave(v1, 1);
            if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName1, {argIn(a0, game), argIn(a1, 0x1e0)})) return;
        }
    afterGetVehicleFromName1:
        call.move(a3, v0);
    }
    else
    {
        call.leave(v0, 0x14);
        call.leave(a0, sdata->theBoss);
        if (call.reg64(v1) != 0x14ull)
            goto checkBoss;
        {
            const uint32_t game2 = sdata->game;
            sdata->theCLUT = 0x22a360u;
            sdata->theBoss = 2u;
            call.leave(v0, 0x22a360u);
            call.leave(v1, 2);
            if (call.callGuest(8, kGetVehicleFromName, kAfterGetVehicleFromName2, {argIn(a0, game2), argIn(a1, 0x200)})) return;
        }
    afterGetVehicleFromName2:
        call.move(a3, v0);
    }
    call.leave(a0, sdata->theBoss);
checkBoss:
    if (call.reg64(a0) != 0)
    {
        {
            sdata->mat = matSaved;
            // scale;
            call.write<uint32_t>(0x500000u - 0x3c70, f[21]);
            // scale;
            element<&GameBss::scale>(sym::scale.address + 0x8) = f[20];
            sdata->pos = posSaved;
            element<&GameBss::scale>(sym::scale.address + 0x4) = f[22];
            sdata->isHit = 0;
            sdata->hitMemory = 0;
            f[0] = 0x3dcccccdu; // 0.1f
            sdata->isTrueHitDir = 0;
            call.leave(v0, 2);
            call.leave(v1, sym::scale.address);
        }
        if (call.reg64(a0) == 2ull)
        {
            f[0] = 0x3e99999au; // 0.3f
        }
        sdata->hitAmplitude = f[0];
        f[0] = 0x3d4ccccdu; // 0.05f
        call.leave(v1, 0x500000);
        if (call.reg64(a0) == 2ull)
        {
            f[0] = 0x3c23d70au; // 0.01f
        }
        {
            sdata->amplitude = f[0];
            // listCLUTstates;
            sdata->restAmplitude = f[0];
            const uint32_t fxHandlesAt = 0x500000u - 0x3c50;
            clutCursor = sym::listCLUTstates.address;
            fxHandleCursor = fxHandlesAt;
            call.leave(a0, 0xf);
            call.leave(a1, 0xffffffffu);
        }
        while (true)
        {
    resetClut:
            call.write<uint32_t>(fxHandleCursor, call.reg(a1));
            call.leave(a0, call.reg(a0) - 0x1);
            call.write<uint32_t>(clutCursor, 0);
            call.leave(v1, fxHandleCursor + 4);
            call.leave(v0, clutCursor + 4);
            if (static_cast<int64_t>(call.reg64(a0)) < 0)
                break;
            if (call.checkpoint(32, kResetClut)) return;
        }
    }
    // type: a3 Vehicle
    call.leave64(ra, as<ForceFieldCreateFrame>(call.sp())->savedRa);
    if (call.reg64(a3) != 0)
    {
        shieldSwitch = as<Vehicle>(call.reg(a3))->shieldSwitch;
        call.leave(v0, shieldSwitch);
        // type: v0 hierswitch
        sdata->bossShieldModelSwitch = shieldSwitch;
        if (wide(shieldSwitch) != 0)
        {
            children = as<hierswitch>(shieldSwitch)->children[0];
            call.leave(v0, children);
            // type: v0 hierscale
            as<hierscale>(children)->offsetZ = std::bit_cast<float>(static_cast<uint32_t>(f[23]));
            as<hierscale>(children)->offsetY = std::bit_cast<float>(static_cast<uint32_t>(f[24]));
            call.write<uint32_t>(sym::bossShieldModelScale, children);
            as<hierscale>(children)->offsetX = std::bit_cast<float>(static_cast<uint32_t>(0));
            goto done;
        }
        sdata->theBoss = 0;
        call.leave64(ra, as<ForceFieldCreateFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(s1, as<ForceFieldCreateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ForceFieldCreateFrame>(call.sp())->savedS0);
    f[24] = as<ForceFieldCreateFrame>(call.sp())->savedF24;
    f[23] = as<ForceFieldCreateFrame>(call.sp())->savedF23;
    f[22] = as<ForceFieldCreateFrame>(call.sp())->savedF22;
    f[21] = as<ForceFieldCreateFrame>(call.sp())->savedF21;
    f[20] = as<ForceFieldCreateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x12ce88, 0x12cf08u, 0x12cf3cu, 0x12cfb8u);
// void forceFieldUpdate(void): animates the boss's force field (nothing without theBoss): its centre, its wobbling
// scale, its shield model's switch and colour table, and the electric arcs drawn over it. - Centre (sp +0x10) = mat *
// (bossShieldModelScale +0x10) + *pos (VU0: 3x3 multiply, then add). - Phase f21 = count (unsigned, made float by
// halves when negative) * 0.15 for boss 1, else * 0.314. - amplitude moves toward restAmplitude by 5% (in double
// precision: fptodp / dpmul by 0.05 at 0x4e5200 / dpadd / dptofp). The scale (sp +0x20) = scale * (1 + amplitude *
// (sin p, sin(p + 2.0944), -(sin p + sin(p + 2.0944)))); its largest component goes to sp +0x1c. - Boss 1: the
// model's switch (byte +8) off, the arc count 5, the model's scale (+0x20..+0x28) the new scale, the CLUT theCLUT
// (+0x800 while hitMemory) when state is set. When interval_926 has run out, a random r (rand() & 0x7fff) and the
// state (jump table at 0x4e5210 for states 2..7; others: switch on, no CLUT, clutMod_924 0): 2 / 3: clutMod = theCLUT
// (+0x200 unless the scale's y grew), interval and modCount 0; 4: clutMod theCLUT +0x200, interval (r & 31) + 5,
// modCount 4; 5 and 6: the same interval and modCount 4, then by r: theCLUT +0x200, or a 16-frame (or longer) flash
// of +0x400 / +0x600, or modCount 2 with +0x800; 7: switch on for r over 8000, the CLUT +0x800 for r up to 4000 (else
// none), clutMod 0. - Other bosses: clutMod 0, switch on, no arcs; state 2: arcs 1, the model's scale set, CLUT
// +0x400, switch off; state 7: arcs 1, CLUT +0x600; states 1 and 3..6 switch off. While hitMemory: arcs 10 when isHit
// else 2, and the CLUT one of theCLUT, +0x200, +0x400 by thirds of rand() & 0x7fff. - With a CLUT:
// particleElectricArcOnSphere(&centre, mat, &scale, 1.0, 3.0, 0.3, clut, 8, arcs, rand(), 0x11, isTrueHitDir ?
// &hitDir : 0) and its handle kept in listFxHandles[count & 15] (else -1 there); listCLUTstates [count & 15] = the
// CLUT. Then for k = 1..15 the older arcs (index (count - k) & 15) are moved: electricArcPacketUpdate(handle, max(its
// CLUT, clutMod_924) + 32k, &centre, mat, &scale). - Countdowns: isHit, hitMemory, interval_926 down by 1 when set;
// modCount_925 too, clutMod_924 = 0 when it is 0; isTrueHitDir = 0. Registers: clut (clut) the CLUT picked; arcs (s3)
// the arc count, later 0x500000 (listCLUTstates' page); s2 0x500000 (scale's page), later &scale; s4 0x500000
// (listFxHandles' page); s0 the amplitude as a double, then 1, then k. f20 / f21 saved at sp +0x90 / +0x98.
TMB_ROUTINE(0x12d1c0, "forceFieldUpdate__Fv", calls, none)
{
    uint32_t c0_15;
    uint32_t c0_314;
    uint32_t amplitude2;
    uint32_t restAmplitude;
    uint32_t c2_0944;
    uint32_t sineSum;
    uint32_t amplitude3;
    uint32_t scaleY;
    uint32_t scaleX2;
    uint32_t scaleY2;
    uint32_t scaleZ;
    uint32_t scaleY3;
    uint32_t scale;
    uint32_t scaleX3;
    uint32_t scaleY4;
    uint32_t scaleZ2;
    uint32_t theBoss;
    uint32_t pos;
    uint32_t theBoss2;
    uint32_t hitMemory;
    uint32_t interval_9264;
    uint32_t theCLUT7;
    uint32_t theCLUT8;
    uint32_t bossShieldModelSwitch;
    uint32_t bossShieldModelSwitch2;
    uint32_t hitMemory2;
    uint32_t theCLUT9;
    uint32_t hitMemory3;
    uint32_t isHit;
    uint32_t theCLUT10;
    uint32_t isTrueHitDir;
    uint32_t isHit2;
    uint32_t hitMemory4;
    uint32_t interval_9265;
    uint32_t modCount_925;
    uint32_t randBelow4001;
    uint32_t clutMod_924;
    uint32_t forceFieldUpdateJumps;
    uint32_t hierscale4;
    uint32_t state2;
    uint32_t state8;
    uint32_t theCLUT2;
    uint32_t theCLUT4;
    uint32_t theCLUT5;
    uint32_t theCLUT6;
    uint32_t randBelow10001;
    uint32_t randBelow14001;
    uint32_t randBelowThird;
    uint32_t randBelowThird2;
    uint32_t clutStateAt;
    uint32_t clutStateBelowMod;
    uint32_t state3Minus2Below6;
    uint32_t arcOffset;
    uint32_t intervalAbove15;
    uint32_t intervalAbove15b;
    uint32_t intervalAbove15c;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, clut = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kElectricArcPacketUpdate = 0x1e2670, kParticleElectricArcOnSphere = 0x1e78e8, kSinf = 0x213aa0, kDpadd = 0x217f58, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kRand = 0x21d228, kAfterAmplitudeToDouble = 0x12d2c4, kAfterGapToDouble = 0x12d2d8, kAfterDpmul = 0x12d2e8, kAfterDpadd = 0x12d2f4, kAfterDptofp = 0x12d2fc, kAfterSinX = 0x12d308, kAfterSinY = 0x12d318, kAfterRandState = 0x12d420, kAfterRandHit = 0x12d658, kAfterRandHit7 = 0x12d698, kAfterRandArc = 0x12d6d0, kAfterSpawnArc = 0x12d728, kAfterArcUpdate = 0x12d7d4, kSetClutMod = 0x12d494, kMoveOldArc = 0x12d788, kState2or3 = 0x12d450, kState4 = 0x12d478, kState5 = 0x12d49c, kState6 = 0x12d4e8, kState7 = 0x12d584, kPhaseBoss1Big = 0x12d258, kPhaseBoss1 = 0x12d270, kPhaseOther = 0x12d27c, kPhaseOtherBig = 0x12d298, kPhaseOtherScale = 0x12d2b0, kAmplitude = 0x12d2b8, kXNotUnderY = 0x12d38c, kMaxOfXY = 0x12d3a0, kByBoss = 0x12d3b8, kInterval = 0x12d40c, kClutMod200 = 0x12d504, kState6Low = 0x12d510, kState6Lower = 0x12d540, kFlash = 0x12d568, kClutMod800 = 0x12d574, kState7NoClut = 0x12d5a8, kOtherState = 0x12d5b0, kClearClutMod = 0x12d5bc, kOtherBoss = 0x12d5c4, kOtherBossState = 0x12d5fc, kOtherBossState2 = 0x12d60c, kHitClut = 0x12d63c, kOtherBossState7 = 0x12d670, kClut400 = 0x12d6a8, kClutLowThirds = 0x12d6b4, kClutPick = 0x12d6b8, kArcs = 0x12d6c0, kNoHitDir = 0x12d6f0, kSpawnArc = 0x12d6f4, kNoArc = 0x12d748, kKeepClut = 0x12d768, kHitMemoryDown = 0x12d7f0, kIntervalDown = 0x12d800, kModCountDown = 0x12d810, kModCountOut = 0x12d824, kClearTrueHitDir = 0x12d828, kRestore = 0x12d82c
    };
    const RegVar clutInterval{call, a2}; // a2, role 19,20
    const RegVar arcFxHandle{call, v0}; // v0, role 70
    const RegVar moreArcs{call, v0}; // v0, role 74
    const RegVar arcIndex{call, s0}; // s0, role 3,4
    const RegVar dataPage{call, s2}; // s2, role 1
    const RegVar arcScale{call, s2}; // s2, role 2,3
    const RegVar clutStatesPage{call, s3}; // s3, role 9
    const RegVar pickedClut{call, clut}; // clut
    const RegVar fxPageBase{call, s4}; // s4
    uint32_t fxHandlesPage = fxPageBase; // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &sineY = f[0]; // f0, role 18
    uint32_t &sineX = f[20]; // f20, role 1
    uint32_t &newScaleY = f[4]; // f4
    uint32_t &newScaleX = f[5]; // f5
    uint32_t &newScaleZ = f[6]; // f6
    uint32_t &phase = f[21]; // f21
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
    theBoss = sdata->theBoss;
    call.leave(a2, theBoss);
    as<ForceFieldUpdateFrame>(call.sp())->savedF21 = f[21];
    as<ForceFieldUpdateFrame>(call.sp())->savedF20 = f[20];
    if (wide(theBoss) == 0)
        goto restore;
    {
        const uint32_t hierscale2 = call.read<uint32_t>(sym::bossShieldModelScale);
        // type: hierscale2 hierscale
        const uint32_t sphereCentreAt = call.sp() + offsetof(ForceFieldUpdateFrame, sphereCentre);
        const uint32_t mat = sdata->mat;
        const uint32_t offsetXAt = hierscale2 + offsetof(hierscale, offsetX);
        call.leave(v0, offsetXAt);
        call.leave(a0, sphereCentreAt);
        call.leave(a1, mat);
    }
    tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x10), &vf[12]);
    tmb::decomp::lifted::ld128(call, (call.reg(a1) + 0x20), &vf[13]);
    bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[16]);
    pos = sdata->pos;
    call.leave(v1, pos);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
    {
        const bool c = call.reg64(a2) != 1ull;
        call.leave(v0, sdata->count_4fb9c8);
        if (c)
            goto phaseOther;
    }
    call.leave(v1, call.reg(v0) >> 1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[12] = call.reg(v0);
        f[12] = bozo::ps2f::fromInt(f[12]);
    }
    else
    {
    phaseBoss1Big:
        {
            const uint64_t countLowBit = call.reg64(v0) & 0x1ull;
            const uint64_t countRounded = countLowBit | call.reg64(v1);
            {
                const uint32_t halfCountInt = static_cast<uint32_t>(countRounded);
                const uint32_t halfCountFloat = bozo::ps2f::fromInt(halfCountInt);
                const uint32_t countFloat = bozo::fadd(ctx, halfCountFloat, halfCountFloat);
                f[12] = countFloat;
            }
            call.leave64(v0, countRounded);
        }
    }
phaseBoss1:
    c0_15 = 0x3e19999au; // 0.15f
    f[0] = c0_15;
    phase = bozo::fmul(ctx, f[12], c0_15);
    goto amplitude;
phaseOther:
    call.leave(v1, call.reg(v0) >> 1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[12] = call.reg(v0);
        f[12] = bozo::ps2f::fromInt(f[12]);
    }
    else
    {
    phaseOtherBig:
        {
            const uint64_t countLowBit2 = call.reg64(v0) & 0x1ull;
            const uint64_t countRounded2 = countLowBit2 | call.reg64(v1);
            {
                const uint32_t halfCountInt2 = static_cast<uint32_t>(countRounded2);
                const uint32_t halfCountFloat2 = bozo::ps2f::fromInt(halfCountInt2);
                const uint32_t countFloat2 = bozo::fadd(ctx, halfCountFloat2, halfCountFloat2);
                f[12] = countFloat2;
            }
            call.leave64(v0, countRounded2);
        }
    }
phaseOtherScale:
    c0_314 = 0x3ea0c49cu; // 0.314f
    f[0] = c0_314;
    phase = bozo::fmul(ctx, f[12], c0_314);
amplitude:
    f[12] = sdata->amplitude;
    dataPage = 0x500000;
    if (call.callGuest(8, kFptodp, kAfterAmplitudeToDouble)) return;
afterAmplitudeToDouble:
    amplitude2 = sdata->amplitude;
    f[0] = amplitude2;
    call.move(s0, v0);
    restAmplitude = sdata->restAmplitude;
    f[12] = bozo::fsub(ctx, restAmplitude, amplitude2);
    if (call.callGuest(8, kFptodp, kAfterGapToDouble)) return;
afterGapToDouble:
    {
        const uint64_t dblForceFieldEase = fieldAt<&GameConst::dblForceFieldEase>(0x4e0000u + 0x5200); // 0.05 (a double)
        const uint64_t lhs = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kAfterDpmul, {argIn64(a0, lhs), argIn64(a1, dblForceFieldEase)})) return;
    }
afterDpmul:
    if (call.callGuest(8, kDpadd, kAfterDpadd, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))})) return;
afterDpadd:
    if (call.callGuest(8, kDptofp, kAfterDptofp, {argIn64(a0, call.reg64(v0))})) return;
afterDptofp:
    sdata->amplitude = f[0];
    f[12] = phase;
    if (call.callGuest(8, kSinf, kAfterSinX)) return;
afterSinX:
    c2_0944 = 0x40060a92u; // 2.0944f
    sineX = f[0];
    f[12] = bozo::fadd(ctx, phase, c2_0944);
    if (call.callGuest(8, kSinf, kAfterSinY)) return;
afterSinY:
    {
        sineSum = bozo::fadd(ctx, sineX, sineY);
        amplitude3 = sdata->amplitude;
        f[3] = 0x3f800000u;
        const uint32_t scaleAt = dataPage - 0x3c70; // scale
        {
            const uint32_t ampSineX = bozo::fmul(ctx, amplitude3, sineX);
            const uint32_t scale2 = element<&GameBss::scale>(scaleAt + 0x4);
            const uint32_t negSineSum = sineSum ^ 0x80000000;
            const uint32_t baseScaleX = call.read<uint32_t>(dataPage - 0x3c70);
            const uint32_t ampSineY = bozo::fmul(ctx, amplitude3, sineY);
            const uint32_t scale3 = element<&GameBss::scale>(scaleAt + 0x8);
            const uint32_t wobbleX = bozo::fadd(ctx, ampSineX, 0x3f800000u);
            const uint32_t ampSineZ = bozo::fmul(ctx, amplitude3, negSineSum);
            const uint32_t wobbleY = bozo::fadd(ctx, ampSineY, 0x3f800000u);
            const uint32_t wobbledScaleX = bozo::fmul(ctx, baseScaleX, wobbleX);
            const uint32_t wobbleZ = bozo::fadd(ctx, ampSineZ, 0x3f800000u);
            const uint32_t wobbledScaleY = bozo::fmul(ctx, scale2, wobbleY);
            as<ForceFieldUpdateFrame>(call.sp())->scaleX = wobbledScaleX;
            const uint32_t wobbledScaleZ = bozo::fmul(ctx, scale3, wobbleZ);
            f[0] = wobbleY;
            f[1] = wobbleZ;
            f[2] = negSineSum;
            newScaleY = wobbledScaleY;
            newScaleX = wobbledScaleX;
            newScaleZ = wobbledScaleZ;
            f[20] = wobbleX;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, scaleAt);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(newScaleX, newScaleY));
    as<ForceFieldUpdateFrame>(call.sp())->scaleY = newScaleY;
    as<ForceFieldUpdateFrame>(call.sp())->scaleZ = newScaleZ;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(newScaleY, newScaleZ));
        f[1] = as<ForceFieldUpdateFrame>(call.sp())->scaleZ;
        if (bozo::fcond(ctx))
            goto byBoss;
        f[0] = as<ForceFieldUpdateFrame>(call.sp())->scaleX;
    }
    else
    {
    xNotUnderY:
        bozo::fcompare(ctx, bozo::ps2f::lt(newScaleX, newScaleZ));
        f[1] = as<ForceFieldUpdateFrame>(call.sp())->scaleZ;
        if (bozo::fcond(ctx))
            goto byBoss;
        f[0] = as<ForceFieldUpdateFrame>(call.sp())->scaleX;
    }
maxOfXY:
    scaleY = as<ForceFieldUpdateFrame>(call.sp())->scaleY;
    f[2] = scaleY;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], scaleY));
    f[1] = f[0];
    if (bozo::fcond(ctx))
    {
        f[1] = scaleY;
    }
byBoss:
    theBoss2 = sdata->theBoss;
    call.leave(v0, theBoss2);
    pickedClut = 0;
    call.leave(s0, 1);
    as<ForceFieldUpdateFrame>(call.sp())->largestScale = f[1];
    if (wide(theBoss2) != 1ull)
        goto otherBoss;
    {
        const uint32_t hierswitch2 = sdata->bossShieldModelSwitch;
        // type: hierswitch2 hierswitch
        as<hierswitch>(hierswitch2)->selected = 0;
        scaleX2 = as<ForceFieldUpdateFrame>(call.sp())->scaleX;
        const uint32_t hierscale3 = call.read<uint32_t>(sym::bossShieldModelScale);
        // type: hierscale3 hierscale
        state2 = sdata->state;
        as<hierscale>(hierscale3)->scaleX = std::bit_cast<float>(static_cast<uint32_t>(scaleX2));
        scaleY2 = as<ForceFieldUpdateFrame>(call.sp())->scaleY;
        f[0] = scaleY2;
        as<hierscale>(hierscale3)->scaleY = std::bit_cast<float>(static_cast<uint32_t>(scaleY2));
        scaleZ = as<ForceFieldUpdateFrame>(call.sp())->scaleZ;
        f[1] = scaleZ;
        as<hierscale>(hierscale3)->scaleZ = std::bit_cast<float>(static_cast<uint32_t>(scaleZ));
        call.leave(v0, hierscale3);
        call.leave(v1, state2);
        call.leave(s3, 5);
    }
    if (wide(state2) != 0)
    {
        pickedClut = sdata->theCLUT;
        hitMemory = sdata->hitMemory;
        call.leave(v1, hitMemory);
        call.leave(v0, pickedClut + 0x800);
        if (wide(hitMemory) != 0)
            pickedClut.setFull(call.reg64(v0));
    }
interval:
    interval_9264 = sdata->interval_926;
    call.leave(v0, interval_9264);
    if (static_cast<int64_t>(wide(interval_9264)) > 0)
        goto arcs;
    if (call.callGuest(8, kRand, kAfterRandState)) return;
afterRandState:
    {
        const uint32_t state3 = sdata->state;
        const uint64_t randValue = call.reg64(v0) & 0x7fffull;
        const uint32_t state3Minus2 = state3 - 0x2;
        state3Minus2Below6 = wide(state3Minus2) < 0x6ull;
        call.leave(v1, state3Minus2);
        call.leave64(a1, randValue);
    }
    {
        const bool c = wide(state3Minus2Below6) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto otherState;
    }
    {
        const uint32_t jumpOffset = call.reg(v1) << 2;
        const uint32_t jumpTableBase = call.reg(v0) + 0x5210; // the state table at 0x4e5210 (states 2..7)
        const uint32_t jumpEntryAt = jumpOffset + jumpTableBase;
        forceFieldUpdateJumps = element<&GameConst::forceFieldUpdateJumps>(jumpEntryAt);
        call.leave(v0, jumpTableBase);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, forceFieldUpdateJumps);
    }
    {
        const uint32_t target = forceFieldUpdateJumps;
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
    call.leave(v0, dataPage - 0x3c70);
    scaleY3 = as<ForceFieldUpdateFrame>(call.sp())->scaleY;
    f[1] = scaleY3;
    scale = element<&GameBss::scale>(call.reg(v0) + 0x4);
    f[0] = scale;
    sdata->interval_926 = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(scale, scaleY3));
    sdata->modCount_925 = 0;
    theCLUT7 = sdata->theCLUT;
    call.leave(v0, theCLUT7);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, theCLUT7 + 0x200);
        goto setClutMod;
    state4:
        {
            const uint32_t theCLUT = sdata->theCLUT;
            const uint64_t randLow5 = call.reg64(a1) & 0x1full;
            const uint32_t interval_9263 = static_cast<uint32_t>(randLow5) + 5;
            const uint32_t clut200 = theCLUT + 0x200;
            sdata->interval_926 = interval_9263;
            sdata->modCount_925 = 4u;
            call.leave(v0, clut200);
            call.leave(v1, interval_9263);
            call.leave(a0, 4);
        }
    }
setClutMod:
    sdata->clutMod_924 = call.reg(v0);
    goto arcs;
state5:
    {
        const uint64_t randLow5b = call.reg64(a1) & 0x1full;
        const uint32_t interval_926 = static_cast<uint32_t>(randLow5b) + 5;
        sdata->modCount_925 = 4u;
        randBelow10001 = call.reg64(a1) < 0x2711ull;
        sdata->interval_926 = interval_926;
        call.leave(v0, randBelow10001);
        call.leave(v1, 4);
        clutInterval = interval_926;
    }
    if (wide(randBelow10001) != 0)
    {
        call.leave(v0, call.reg64(a1) < 0xbb9ull);
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, sdata->theCLUT);
            if (c)
                goto clutMod800;
        }
        {
            theCLUT2 = sdata->theCLUT;
            intervalAbove15 = static_cast<int64_t>(0xfull) < static_cast<int64_t>(clutInterval.full());
            sdata->modCount_925 = 0x10u;
            call.leave(v0, 0x10);
            call.leave(v1, intervalAbove15);
            call.leave(a0, theCLUT2);
            call.leave(a1, 0x10);
        }
        if (wide(intervalAbove15) != 0)
            call.leave64(v0, clutInterval.full());
        call.leave(a0, theCLUT2 + 0x400);
        goto flash;
    state6:
        {
            const uint64_t randLow5c = call.reg64(a1) & 0x1full;
            const uint32_t interval_9262 = static_cast<uint32_t>(randLow5c) + 5;
            sdata->modCount_925 = 4u;
            randBelow14001 = call.reg64(a1) < 0x36b1ull;
            sdata->interval_926 = interval_9262;
            call.leave(v0, randBelow14001);
            call.leave(v1, 4);
            clutInterval = interval_9262;
        }
        if (wide(randBelow14001) != 0)
            goto state6Low;
    }
clutMod200:
    {
        const uint32_t theCLUT3 = sdata->theCLUT;
        const uint32_t clut200b = theCLUT3 + 0x200;
        call.leave(v0, clut200b);
    }
    if (call.checkpoint(32, kSetClutMod)) return;
    goto setClutMod;
state6Low:
    call.leave(v0, call.reg64(a1) < 0x1771ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg64(a1) < 0x7d1ull);
        if (!c)
        {
            {
                theCLUT4 = sdata->theCLUT;
                intervalAbove15b = static_cast<int64_t>(0xfull) < static_cast<int64_t>(clutInterval.full());
                sdata->modCount_925 = 0x10u;
                call.leave(v0, 0x10);
                call.leave(v1, intervalAbove15b);
                call.leave(a0, theCLUT4);
                call.leave(a1, 0x10);
            }
            if (wide(intervalAbove15b) != 0)
                call.leave64(v0, clutInterval.full());
            call.leave(a0, theCLUT4 + 0x400);
            goto flash;
        }
    }
state6Lower:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->theCLUT);
        if (c)
            goto clutMod800;
    }
    {
        theCLUT5 = sdata->theCLUT;
        intervalAbove15c = static_cast<int64_t>(0xfull) < static_cast<int64_t>(clutInterval.full());
        sdata->modCount_925 = 0x10u;
        call.leave(v0, 0x10);
        call.leave(v1, intervalAbove15c);
        call.leave(a0, theCLUT5);
        call.leave(a1, 0x10);
    }
    if (wide(intervalAbove15c) != 0)
        call.leave64(v0, clutInterval.full());
    call.leave(a0, theCLUT5 + 0x600);
flash:
    sdata->interval_926 = call.reg(v0);
    sdata->clutMod_924 = call.reg(a0);
    goto arcs;
clutMod800:
    {
        sdata->modCount_925 = 2u;
        const uint32_t clut800 = call.reg(v0) + 0x800;
        call.leave(v0, clut800);
        call.leave(v1, 2);
    }
    if (call.checkpoint(32, kSetClutMod)) return;
    goto setClutMod;
state7:
    {
        const uint32_t hierswitch3 = sdata->bossShieldModelSwitch;
        // type: hierswitch3 hierswitch
        const uint32_t randBelow8001 = call.reg64(a1) < 0x1f41ull;
        const uint64_t selected = wide(randBelow8001) ^ 0x1ull;
        randBelow4001 = call.reg64(a1) < 0xfa1ull;
        as<hierswitch>(hierswitch3)->selected = static_cast<uint32_t>(selected);
        call.leave(v0, hierswitch3);
        call.leave64(v1, selected);
        call.leave(a0, randBelow4001);
    }
    if (wide(randBelow4001) != 0)
    {
        theCLUT8 = sdata->theCLUT;
        call.leave(v0, theCLUT8);
        pickedClut = theCLUT8 + 0x800;
        goto clearClutMod;
    }
state7NoClut:
    pickedClut = 0;
    goto clearClutMod;
otherState:
    bossShieldModelSwitch = sdata->bossShieldModelSwitch;
    call.leave(v0, bossShieldModelSwitch);
    // type: v0 hierswitch
    pickedClut = 0;
    as<hierswitch>(bossShieldModelSwitch)->selected = call.reg(s0);
clearClutMod:
    sdata->clutMod_924 = 0;
    goto arcs;
otherBoss:
    {
        const uint32_t hierswitch4 = sdata->bossShieldModelSwitch;
        // type: hierswitch4 hierswitch
        sdata->clutMod_924 = 0;
        as<hierswitch>(hierswitch4)->selected = call.reg(s0);
        state8 = sdata->state;
        call.leave(v0, 2);
        call.leave(v1, state8);
        call.leave(s3, 0);
    }
    if (wide(state8) != 2ull)
    {
        call.leave(v0, wide(state8) < 0x3ull);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 7);
            if (!c)
            {
                call.leave(v0, sdata->bossShieldModelSwitch);
                // type: v0 hierswitch
                if (wide(state8) == 0)
                    goto arcs;
                as<hierswitch>(call.reg(v0))->selected = 0;
                goto hitClut;
            }
        }
    otherBossState:
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, sdata->bossShieldModelSwitch);
            // type: v0 hierswitch
            if (c)
                goto otherBossState7;
        }
        as<hierswitch>(call.reg(v0))->selected = 0;
    }
    else
    {
    otherBossState2:
        {
            scaleX3 = as<ForceFieldUpdateFrame>(call.sp())->scaleX;
            hierscale4 = call.read<uint32_t>(sym::bossShieldModelScale);
            // type: hierscale4 hierscale
            theCLUT6 = sdata->theCLUT;
            as<hierscale>(hierscale4)->scaleX = std::bit_cast<float>(static_cast<uint32_t>(scaleX3));
            call.leave(v0, theCLUT6);
            call.leave(v1, hierscale4);
            call.leave(s3, 1);
        }
        pickedClut = theCLUT6 + 0x400;
        scaleY4 = as<ForceFieldUpdateFrame>(call.sp())->scaleY;
        f[0] = scaleY4;
        as<hierscale>(hierscale4)->scaleY = std::bit_cast<float>(static_cast<uint32_t>(scaleY4));
        scaleZ2 = as<ForceFieldUpdateFrame>(call.sp())->scaleZ;
        f[1] = scaleZ2;
        as<hierscale>(hierscale4)->scaleZ = std::bit_cast<float>(static_cast<uint32_t>(scaleZ2));
        bossShieldModelSwitch2 = sdata->bossShieldModelSwitch;
        // type: v0 hierswitch
        as<hierswitch>(bossShieldModelSwitch2)->selected = 0;
    }
hitClut:
    hitMemory2 = sdata->hitMemory;
    call.leave(v1, hitMemory2);
    call.leave(v0, sdata->isHit);
    if (wide(hitMemory2) == 0)
        goto arcs;
    call.leave(v1, 0xa);
    call.leave(s3, 2);
    if (call.reg64(v0) != 0)
        call.leave64(s3, 0xaull);
    if (call.callGuest(8, kRand, kAfterRandHit)) return;
afterRandHit:
    {
        const uint64_t randValue2 = call.reg64(v0) & 0x7fffull;
        randBelowThird = randValue2 < 0x5556ull;
        call.leave(v0, randBelowThird);
        call.leave64(a1, randValue2);
    }
    pickedClut = sdata->theCLUT;
    if (wide(randBelowThird) == 0)
        goto clut400;
    call.leave(v1, call.reg64(a1) < 0x2aabull);
    goto clutPick;
otherBossState7:
    theCLUT9 = sdata->theCLUT;
    call.leave(v1, theCLUT9);
    call.leave(s3, 1);
    hitMemory3 = sdata->hitMemory;
    call.leave(v0, hitMemory3);
    pickedClut = theCLUT9 + 0x600;
    if (wide(hitMemory3) == 0)
        goto arcs;
    isHit = sdata->isHit;
    call.leave(v0, isHit);
    call.leave(v1, 0xa);
    call.leave(s3, 2);
    if (wide(isHit) != 0)
        call.leave64(s3, 0xaull);
    if (call.callGuest(8, kRand, kAfterRandHit7)) return;
afterRandHit7:
    {
        const uint64_t randValue3 = call.reg64(v0) & 0x7fffull;
        randBelowThird2 = randValue3 < 0x5556ull;
        call.leave(v0, randBelowThird2);
        call.leave64(a1, randValue3);
    }
    pickedClut = sdata->theCLUT;
    if (wide(randBelowThird2) != 0)
        goto clutLowThirds;
clut400:
    theCLUT10 = sdata->theCLUT;
    call.leave(v0, theCLUT10);
    pickedClut = theCLUT10 + 0x400;
    goto arcs;
clutLowThirds:
    call.leave(v1, call.reg64(a1) < 0x2aabull);
clutPick:
    call.leave(v0, pickedClut + 0x200);
    if (call.reg64(v1) == 0)
        pickedClut.setFull(call.reg64(v0));
arcs:
    call.leave(a1, sdata->count_4fb9c8);
    if (pickedClut.full() == 0)
        goto noArc;
    if (call.callGuest(8, kRand, kAfterRandArc)) return;
afterRandArc:
    call.move(t2, v0);
    arcScale = call.sp() + offsetof(ForceFieldUpdateFrame, scaleX);
    isTrueHitDir = sdata->isTrueHitDir;
    call.leave(v0, isTrueHitDir);
    call.move(a2, s2);
    if (wide(isTrueHitDir) != 0)
    {
        {
            call.leave(v0, sym::hitDir.address);
        }
        goto spawnArc; // hitDir
    }
noHitDir:
    call.leave(v0, 0);
spawnArc:
    {
        const uint32_t mat2 = sdata->mat;
        const uint64_t colours = call.reg64(s3);
        f[12] = 0x3f800000u;
        const uint32_t center = call.sp() + offsetof(ForceFieldUpdateFrame, sphereCentre);
        f[13] = 0x40400000u;
        call.leave(at, 0x40400000);
        call.leave(a0, center);
        call.leave(a1, mat2);
        call.leave64(t1, colours);
    }
    call.move(a3, clut);
    f[14] = 0x3e99999au; // 0.3f
    call.leave(t0, 8);
    as<ForceFieldUpdateFrame>(call.sp())->hitDirArg = call.reg(v0);
    if (call.callGuest(8, kParticleElectricArcOnSphere, kAfterSpawnArc, {argIn(t3, 0x11)})) return;
afterSpawnArc:
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        const uint64_t arcSlot = wide(count_4fb9c8) & 0xfull;
        const uint32_t arcSlotOffset = static_cast<uint32_t>(arcSlot) << 2;
        const uint32_t fxHandleAt = arcSlotOffset + sym::listFxHandles.address;
        element<&GameBss::listFxHandles>(fxHandleAt) = arcFxHandle;
        call.leave(v1, fxHandleAt);
        call.leave(a0, sym::listFxHandles.address);
        call.leave(a1, count_4fb9c8);
        fxPageBase = 0x500000;
        fxHandlesPage = fxPageBase;
    }
    goto keepClut;
noArc:
    {
        const uint64_t arcSlot2 = call.reg64(a1) & 0xfull;
        const uint32_t scaleXAt = call.sp() + offsetof(ForceFieldUpdateFrame, scaleX);
        const uint32_t arcSlotOffset2 = static_cast<uint32_t>(arcSlot2) << 2;
        const uint32_t fxHandleAt2 = arcSlotOffset2 + sym::listFxHandles.address;
        element<&GameBss::listFxHandles>(fxHandleAt2) = 0xffffffffu;
        call.leave(a0, 0xffffffffu);
        arcScale = scaleXAt;
        fxPageBase = 0x500000;
        fxHandlesPage = fxPageBase;
    }
keepClut:
    {
        const uint64_t clutSlot = call.reg64(a1) & 0xfull;
        const uint32_t clutSlotOffset = static_cast<uint32_t>(clutSlot) << 2;
        clutStateAt = clutSlotOffset + sym::listCLUTstates.address;
        call.leave(v0, clutStateAt);
        call.leave(v1, sym::listCLUTstates.address);
        arcIndex = 1;
        clutStatesPage = 0x500000;
    }
    element<&GameBss::listCLUTstates>(clutStateAt) = pickedClut;
moveOldArc:
    {
        const uint32_t oldArcIndex = call.reg(a1) - arcIndex;
        const uint32_t clutStatesBase = clutStatesPage - 0x3c10;
        const uint64_t oldArcSlot = wide(oldArcIndex) & 0xfull;
        const uint32_t fxHandlesBase = fxHandlesPage - 0x3c50;
        const uint32_t oldArcOffset = static_cast<uint32_t>(oldArcSlot) << 2;
        clutMod_924 = sdata->clutMod_924;
        const uint32_t oldClutStateAt = oldArcOffset + clutStatesBase;
        const uint32_t mat3 = sdata->mat;
        const uint32_t oldFxHandleAt = oldArcOffset + fxHandlesBase;
        const uint32_t listCLUTstates2 = element<&GameBss::listCLUTstates>(oldClutStateAt);
        const uint32_t listFxHandles2 = element<&GameBss::listFxHandles>(oldFxHandleAt);
        arcOffset = arcIndex << 5;
        clutStateBelowMod = wide(listCLUTstates2) < wide(clutMod_924);
        const uint32_t sphereCentreAt2 = call.sp() + offsetof(ForceFieldUpdateFrame, sphereCentre);
        call.leave(v0, clutStateBelowMod);
        call.leave(v1, arcOffset);
        call.leave(a0, listFxHandles2);
        call.leave(a1, listCLUTstates2);
        call.leave(a2, sphereCentreAt2);
        call.leave(a3, mat3);
        call.leave(t0, clutMod_924);
    }
    if (wide(clutStateBelowMod) != 0)
        call.leave64(a1, wide(clutMod_924));
    arcIndex = arcIndex + 1;
    if (call.callGuest(8, kElectricArcPacketUpdate, kAfterArcUpdate, {argIn64(t0, arcScale.full()), argIn(a1, call.reg(a1) + arcOffset)})) return;
afterArcUpdate:
    moreArcs = static_cast<int64_t>(arcIndex.full()) < 16;
    if (moreArcs.full() != 0)
    {
        call.leave(a1, sdata->count_4fb9c8);
        if (call.checkpoint(32, kMoveOldArc)) return;
        goto moveOldArc;
    }
    isHit2 = sdata->isHit;
    {
        const bool c = wide(isHit2) == 0;
        call.leave(v0, isHit2 - 0x1);
        if (!c)
        {
            sdata->isHit = call.reg(v0);
        }
    }
hitMemoryDown:
    hitMemory4 = sdata->hitMemory;
    {
        const bool c = wide(hitMemory4) == 0;
        call.leave(v0, hitMemory4 - 0x1);
        if (!c)
        {
            sdata->hitMemory = call.reg(v0);
        }
    }
intervalDown:
    interval_9265 = sdata->interval_926;
    {
        const bool c = wide(interval_9265) == 0;
        call.leave(v0, interval_9265 - 0x1);
        if (!c)
        {
            sdata->interval_926 = call.reg(v0);
        }
    }
modCountDown:
    modCount_925 = sdata->modCount_925;
    {
        const bool c = wide(modCount_925) == 0;
        call.leave(v0, modCount_925 - 0x1);
        if (!c)
        {
            sdata->modCount_925 = call.reg(v0);
            goto clearTrueHitDir;
        }
    }
modCountOut:
    sdata->clutMod_924 = 0;
clearTrueHitDir:
    sdata->isTrueHitDir = 0;
restore:
    call.leave64(ra, as<ForceFieldUpdateFrame>(call.sp())->savedRa);
    fxPageBase.setFull(as<ForceFieldUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ForceFieldUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ForceFieldUpdateFrame>(call.sp())->savedS2);
    pickedClut.setFull(as<ForceFieldUpdateFrame>(call.sp())->savedClut);
    call.leave64(s0, as<ForceFieldUpdateFrame>(call.sp())->savedS0);
    f[21] = as<ForceFieldUpdateFrame>(call.sp())->savedF21;
    f[20] = as<ForceFieldUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x12d1c0, 0x12d258u, 0x12d270u, 0x12d27cu, 0x12d298u, 0x12d2b0u, 0x12d2b8u, 0x12d2c4u, 0x12d2d8u, 0x12d2e8u, 0x12d2f4u, 0x12d2fcu, 0x12d308u, 0x12d318u, 0x12d38cu, 0x12d3a0u, 0x12d3b8u, 0x12d40cu, 0x12d420u, 0x12d450u, 0x12d478u, 0x12d494u, 0x12d49cu, 0x12d4e8u, 0x12d504u, 0x12d510u, 0x12d540u, 0x12d568u, 0x12d574u, 0x12d584u, 0x12d5a8u, 0x12d5b0u, 0x12d5bcu, 0x12d5c4u, 0x12d5fcu, 0x12d60cu, 0x12d63cu, 0x12d658u, 0x12d670u, 0x12d698u, 0x12d6a8u, 0x12d6b4u, 0x12d6b8u, 0x12d6c0u, 0x12d6d0u, 0x12d6f0u, 0x12d6f4u, 0x12d728u, 0x12d748u, 0x12d768u, 0x12d788u, 0x12d7d4u, 0x12d7f0u, 0x12d800u, 0x12d810u, 0x12d824u, 0x12d828u, 0x12d82cu);
