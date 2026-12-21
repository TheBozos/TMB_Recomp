// TMB decompilation: drivein, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/drivein.h"
#include "records/HierCsPool.h"
#include "records/DriveIn.h"
#include "records/FVector.h"
#include "bozo/recomp.h"
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::DriveIn;
using tmb::decomp::as;
using tmb::decomp::records::FVector;

// AddEpNode__7DriveIniP9_hierhead
TMB_ROUTINE(0x125ba0, "AddEpNode__7DriveIniP9_hierhead", leaf, v0)
{
    const uint32_t driveIn = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    if (call.arg64(1) == 6047)
    {
        as<DriveIn>(driveIn)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(hierhead)));
        call.ret(0x179fu);
    }
    else
    {
        call.ret(0x179fu);
    }
}
// void DriveIn::InitDriveInBefore(): clears +0x50, +0x54 and +0x58.
TMB_ROUTINE(0x125748, "InitDriveInBefore__7DriveIn", leaf, none)
{
    const uint32_t driveIn = call.arg(0);
    const uint32_t self = driveIn;
    as<DriveIn>(self)->switchNode = 0;
    as<DriveIn>(self)->cs = 0;
    as<DriveIn>(self)->hier = 0;
}
TMB_WAITS(0x125748);
// void DriveIn::UpdateDriveIn(void): with the screen not down (+8 == 0) and its cs record (+0x54) holding a hier (+0):
// while falling (+4 set) UpdateFalling(this); else, once hit, starts the fall: hits +0xc and +0x14 tilt it with spin
// (+0x40, +0x44) = (0.0174533, -0.00349066), hits +0x10 and +0x14 with (0.0174533, 0.00349066), hits +0xc and +0x10
// with +0x40 = 0.0174533 only; then +4 = 1 and hierSetSwitch(+0x50, 1).
// a2 this.
TMB_ROUTINE(0x125860, "UpdateDriveIn__7DriveIn", calls, none)
{
    uint32_t targetSpinX;
    uint32_t falling2;
    uint32_t legHit0;
    uint32_t legHit2;
    uint32_t legHit22;
    uint32_t epNode;
    uint32_t fallen;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateFalling = 0x125940, kHierSetSwitch = 0x1d4ff8, kAfterHierSetSwitch1 = 0x1258f4, kAfterHierSetSwitch2 = 0x125924, kAfterUpdateFalling = 0x125934
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHierSetSwitch1:
        goto afterHierSetSwitch1;
    case kAfterHierSetSwitch2:
        goto afterHierSetSwitch2;
    case kAfterUpdateFalling:
        goto afterUpdateFalling;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    {
        const uint64_t driveIn = call.reg64(a0);
        fallen = as<DriveIn>(static_cast<uint32_t>(driveIn))->fallen;
        const uint64_t savedRa = as<DriveInUpdateDriveInFrame>(call.sp())->savedRa;
        call.leave(v0, fallen);
        call.leave64(a2, driveIn);
        call.leave64(ra, savedRa);
    }
    if (wide(fallen) != 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    {
        const uint32_t cs = as<DriveIn>(call.reg(a2))->cs;
        epNode = as<HierCsPool>(cs)->epNode;
        call.leave(v0, cs);
        call.leave(v1, epNode);
    }
    // type: v0 HierCsPool
    if (wide(epNode) == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    falling2 = as<DriveIn>(call.reg(a2))->falling;
    call.leave(v0, falling2);
    if (wide(falling2) != 0)
        goto falling;
    legHit0 = as<DriveIn>(call.reg(a2))->legHit0;
    call.leave(a0, legHit0);
    if (wide(legHit0) == 0)
    {
        call.leave(v1, as<DriveIn>(call.reg(a2))->legHit1);
    }
    else
    {
        legHit2 = as<DriveIn>(call.reg(a2))->legHit2;
        {
            const bool c = wide(legHit2) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                f[0] = call.read<uint32_t>(0x4f7be0); // 0.0174533f
                f[1] = call.read<uint32_t>(0x4f7be4); // -0.00349066f
                call.leave(a1, 1);
                goto startFall;
            }
        }
        call.leave(v1, as<DriveIn>(call.reg(a2))->legHit1);
    }
    if (call.reg64(v1) == 0)
        goto checkBothFront;
    legHit22 = as<DriveIn>(call.reg(a2))->legHit2;
    {
        const bool c = wide(legHit22) == 0;
        call.leave(v0, 1);
        if (c)
            goto checkBothFront;
    }
    f[0] = call.read<uint32_t>(0x4f7be8); // 0.0174533f
    f[1] = call.read<uint32_t>(0x4f7bec); // 0.00349066f
    call.leave(a1, 1);
startFall:
    call.leave(a0, as<DriveIn>(call.reg(a2))->switchNode);
    as<DriveIn>(call.reg(a2))->falling = call.reg(v0);
    as<DriveIn>(call.reg(a2))->targetSpinX = f[0];
    as<DriveIn>(call.reg(a2))->targetSpinY = f[1];
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch1)) return;
afterHierSetSwitch1:
    call.leave64(ra, as<DriveInUpdateDriveInFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
checkBothFront:
    call.leave64(ra, as<DriveInUpdateDriveInFrame>(call.sp())->savedRa);
    if (call.reg64(a0) == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    call.leave(v0, 1);
    if (call.reg64(v1) == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
        // type: a2 DriveIn
    targetSpinX = call.read<uint32_t>(0x4f7bf0); // 0.0174533f
    f[0] = targetSpinX;
    call.leave(a0, as<DriveIn>(call.reg(a2))->switchNode);
    call.leave(a1, 1);
    as<DriveIn>(call.reg(a2))->falling = call.reg(v0);
    as<DriveIn>(call.reg(a2))->targetSpinX = targetSpinX;
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2)) return;
afterHierSetSwitch2:
    call.leave64(ra, as<DriveInUpdateDriveInFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
falling:
    call.move(a0, a2);
    if (call.callGuest(8, kUpdateFalling, kAfterUpdateFalling)) return;
afterUpdateFalling:
    call.leave64(ra, as<DriveInUpdateDriveInFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x125860, 0x1258f4u, 0x125924u, 0x125934u);
TMB_WAITS(0x125860);

// void DriveIn::InitDriveInAfter(void): clears the state words +4..+0x14 and the vectors +0x30 and +0x40, makes the
// cs record +0x54 when missing (csCreate + hierCsAddToCsList; none made: stop), places it at (96, 782.041, 15.853)
// (+0x10) with angles +0x60 = (0, 0, 0) and its matrix +0x20 from them (mathfRotMatrixRPH), hier +0 = +0x58, bytes
// +0xc and +0xd = 1, hdReparentCsGrid, then hierSetSwitch(+0x50, 0) when +0x50 is set.
// s0 this, f20 zero.
TMB_ROUTINE(0x125758, "InitDriveInAfter__7DriveIn", calls, none)
{
    uint32_t cs4;
    uint32_t switchNode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kHierSetSwitch = 0x1d4ff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x125798, kAfterMathfSetFVector2 = 0x1257ac, kAfterCsCreate = 0x1257c0, kAfterHierCsAddToCsList = 0x1257d0, kAfterMathfSetFVector3 = 0x1257ec, kAfterMathfSetFVector4 = 0x125804, kAfterMathfRotMatrixRPH = 0x125814, kAfterHdReparentCsGrid = 0x125838, kAfterHierSetSwitch = 0x12584c
    };
    uint32_t driveInSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        as<DriveInInitDriveInAfterFrame>(call.sp())->savedF20 = f[20];
        const uint64_t driveIn = call.reg64(a0);
        const uint32_t a0Value2 = static_cast<uint32_t>(driveIn) + 0x30;
        f[20] = 0;
        as<DriveIn>(static_cast<uint32_t>(driveIn))->falling = 0;
        as<DriveIn>(static_cast<uint32_t>(driveIn))->fallen = 0;
        f[12] = 0u;
        as<DriveIn>(static_cast<uint32_t>(driveIn))->legHit0 = 0;
        f[13] = 0u;
        as<DriveIn>(static_cast<uint32_t>(driveIn))->legHit1 = 0;
        f[14] = 0u;
        as<DriveIn>(static_cast<uint32_t>(driveIn))->legHit2 = 0;
        call.leave(a0, a0Value2);
        call.leave64(s0, driveIn);
        driveInSaved = call.reg(s0);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, driveInSaved + 0x40);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    cs4 = as<DriveIn>(driveInSaved)->cs;
    call.leave(a0, cs4);
    if (wide(cs4) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        as<DriveIn>(driveInSaved)->cs = call.reg(v0);
        if (call.reg64(v0) == 0)
            goto afterHierSetSwitch;
        call.move(a0, v0);
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
    afterHierCsAddToCsList:
        call.leave(a0, as<DriveIn>(driveInSaved)->cs);
    }
    {
        f[12] = 0x42c00000u;
        f[13] = call.read<uint32_t>(0x4f7bd8); // 782.041f
        f[14] = call.read<uint32_t>(0x4f7bdc); // 15.853f
        const uint32_t a0Value3 = call.reg(a0) + 0x10;
        call.leave(at, 0x42c00000);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    {
        const uint32_t cs = as<DriveIn>(driveInSaved)->cs;
        f[12] = f[20];
        f[13] = f[12];
        f[14] = f[12];
        const uint32_t a0Value4 = cs + 0x60;
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    {
        const uint32_t cs2 = as<DriveIn>(driveInSaved)->cs;
        const uint32_t a1Value = cs2 + 0x60;
        const uint32_t angles = cs2 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    {
        const uint32_t hierCsPool = as<DriveIn>(driveInSaved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t hier = as<DriveIn>(driveInSaved)->hier;
        as<HierCsPool>(hierCsPool)->drawMe = 1u;
        as<HierCsPool>(hierCsPool)->epNode = hier;
        const uint32_t hierCsPool2 = as<DriveIn>(driveInSaved)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->collideMe = 1u;
        const uint32_t cs3 = as<DriveIn>(driveInSaved)->cs;
        call.leave(v0, hierCsPool2);
        call.leave(v1, hier);
        call.leave(a0, cs3);
        call.leave(a1, 1);
    }
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    switchNode = as<DriveIn>(driveInSaved)->switchNode;
    call.leave(a0, switchNode);
    call.leave64(ra, as<DriveInInitDriveInAfterFrame>(call.sp())->savedRa);
    if (wide(switchNode) == 0)
        goto done;
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch)) return;
afterHierSetSwitch:
    call.leave64(ra, as<DriveInInitDriveInAfterFrame>(call.sp())->savedRa);
done:
    call.leave64(s0, as<DriveInInitDriveInAfterFrame>(call.sp())->savedS0);
    f[20] = as<DriveInInitDriveInAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x125758, 0x125798u, 0x1257acu, 0x1257c0u, 0x1257d0u, 0x1257ecu, 0x125804u, 0x125814u, 0x125838u, 0x12584cu);
TMB_WAITS(0x125758);

// void DriveIn::UpdateFalling(void): the screen tipping over. Clears the hit point (sp, 16 bytes, through 0x21d0b8),
// eases the spin +0x30/+0x34 toward +0x40/+0x44 (smoothEasyIn, 0.01, 0.0001), adds it to the cs angles (+0x54's
// +0x60, each bounded by boundFAngle) and rebuilds the matrix +0x20. Above z 17 (+0x18) it sinks by 0.15. Past 0.872665
// rad of tilt, one frame in 3 a particleCreateFx(0x3f) dust puff at (x +-100 + 120, y -50..0 + 712, 0) of size 15..30.
// Past 1.39626 rad it stops: spin cleared, +8 = 1, +4 = 0, a DispatchHit(interactives, sp, 100, 0, id) for each leg
// not already hit (+0xc..+0x18 ids +0x18..+0x24) and the cs byte +0xc cleared.
// s0 this, s1 the spin +0x30, f20/f21 the easing constants (f20 zero later).
TMB_ROUTINE(0x125940, "UpdateFalling__7DriveIn", calls, none)
{
    uint32_t c0_01;
    uint32_t c0_0001;
    uint32_t c0_872665;
    uint32_t pitch2;
    uint32_t c1_39626;
    uint32_t legHit1;
    uint32_t cs6;
    uint32_t hierCsPool;
    uint32_t legHit0;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDispatchHit = 0x142d98, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kSmoothEasyIn = 0x1ee1c8, kMemset21d0b8 = 0x21d0b8, kAfterClear = 0x125970, kAfterSmoothEasyIn1 = 0x12598c, kAfterSmoothEasyIn2 = 0x1259a4, kAfterMathfAddVector = 0x1259bc, kAfterBoundFAngle1 = 0x1259c8, kAfterBoundFAngle2 = 0x1259d4, kAfterBoundFAngle3 = 0x1259e0, kAfterMathfRotMatrixRPH = 0x1259f0, kAfterMathfRand = 0x125a3c, kAfterMathfRandf1 = 0x125a60, kAfterMathfRandf2 = 0x125a80, kAfterMathfRandf3 = 0x125aa8, kAfterParticleCreateFx = 0x125ac0, kAfterMathfSetFVector = 0x125af0, kAfterDispatchHit1 = 0x125b1c, kAfterDispatchHit2 = 0x125b40, kAfterDispatchHit3 = 0x125b60, kAfterDispatchHit4 = 0x125b78
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterClear:
        goto afterClear;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterDispatchHit1:
        goto afterDispatchHit1;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterDispatchHit3:
        goto afterDispatchHit3;
    case kAfterDispatchHit4:
        goto afterDispatchHit4;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}});
    {
        const uint64_t a0Value = call.reg64(a0);
        as<DriveInUpdateFallingFrame>(call.sp())->savedF21 = f[21];
        const uint64_t a0Value2 = call.reg64(sp);
        as<DriveInUpdateFallingFrame>(call.sp())->savedF20 = f[20];
        const uint32_t s1Value = static_cast<uint32_t>(a0Value) + 0x30;
        call.leave64(a0, a0Value2);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        call.leave64(s0, a0Value);
        self = call.reg(s0);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kMemset21d0b8, kAfterClear)) return;
afterClear:
    c0_01 = call.read<uint32_t>(0x4f7bf4); // 0.01f
    f[20] = c0_01;
    c0_0001 = call.read<uint32_t>(0x4f7bf8); // 0.0001f
    f[21] = c0_0001;
    f[12] = std::bit_cast<uint32_t>(as<FVector>(self + 0x30)->x);
    f[14] = c0_01;
    f[13] = as<DriveIn>(self)->targetSpinX;
    f[15] = c0_0001;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    f[12] = std::bit_cast<uint32_t>(as<FVector>(self + 0x30)->y);
    f[14] = f[20];
    f[13] = as<DriveIn>(self)->targetSpinY;
    f[15] = f[21];
    as<FVector>(self + 0x30)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    {
        const uint32_t cs = as<DriveIn>(self)->cs;
        const uint64_t s1Value2 = call.reg64(s1);
        as<FVector>(self + 0x30)->y = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        const uint32_t a0Value3 = cs + 0x60;
        call.leave(a0, a0Value3);
        call.leave(a1, a0Value3);
        call.leave64(a2, s1Value2);
    }
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    {
        const uint32_t cs2 = as<DriveIn>(self)->cs;
        const uint32_t angle = cs2 + 0x60;
        call.leave(a0, angle);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    {
        const uint32_t cs3 = as<DriveIn>(self)->cs;
        const uint32_t angle2 = cs3 + 0x64;
        call.leave(a0, angle2);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    {
        const uint32_t cs4 = as<DriveIn>(self)->cs;
        const uint32_t angle3 = cs4 + 0x68;
        call.leave(a0, angle3);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3)) return;
afterBoundFAngle3:
    {
        const uint32_t cs5 = as<DriveIn>(self)->cs;
        const uint32_t a1Value = cs5 + 0x60;
        const uint32_t angles = cs5 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    {
        hierCsPool = as<DriveIn>(self)->cs;
        // type: hierCsPool HierCsPool
        f[0] = 0x41880000u;
        f[1] = as<HierCsPool>(hierCsPool)->positionZ;
        call.leave(at, 0x41880000);
        call.leave(v0, hierCsPool);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41880000u, f[1]));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<HierCsPool>(hierCsPool)->pitch;
    }
    else
    {
        {
            const uint32_t c0_15 = call.read<uint32_t>(0x4f7bfc); // 0.15f
            const uint32_t difference = bozo::fsub(ctx, f[1], c0_15);
            as<HierCsPool>(hierCsPool)->positionZ = difference;
            const uint32_t pitch = as<HierCsPool>(hierCsPool)->pitch;
            f[0] = difference;
            f[1] = pitch;
        }
    }
    c0_872665 = call.read<uint32_t>(0x4f7c00); // 0.872665f
    f[0] = c0_872665;
    bozo::fcompare(ctx, bozo::ps2f::le(c0_872665, f[1]));
    call.leave(a0, 0);
    if (bozo::fcond(ctx))
    {
        call.leave(a1, 3);
        if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
    afterMathfRand:
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, as<DriveIn>(self)->cs);
            goto checkDown;
        }
        {
            f[12] = 0xc2c80000u;
            f[13] = 0x42c80000u;
            f[20] = 0;
            call.leave(at, 0x42c80000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
    afterMathfRandf1:
        {
            {
                const uint32_t c120 = 0x42f00000u;
                const uint32_t f13Value = f[20];
                const uint32_t cminus50 = 0xc2480000u;
                const uint32_t sum = bozo::fadd(ctx, f[0], c120);
                as<DriveInUpdateFallingFrame>(call.sp())->pointX = sum;
                f[0] = sum;
                f[1] = c120;
                f[12] = cminus50;
                f[13] = f13Value;
            }
            call.leave(at, 0xc2480000u);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        {
            {
                const uint32_t c712 = 0x44320000u;
                const uint32_t c15 = 0x41700000u;
                const uint32_t sum2 = bozo::fadd(ctx, f[0], c712);
                const uint32_t c30 = 0x41f00000u;
                as<DriveInUpdateFallingFrame>(call.sp())->pointZ = f[20];
                as<DriveInUpdateFallingFrame>(call.sp())->pointY = sum2;
                f[0] = sum2;
                f[1] = c712;
                f[12] = c15;
                f[13] = c30;
            }
            call.leave(at, 0x41f00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        f[12] = f[0];
        f[13] = f[20];
        call.move(a0, sp);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
    afterParticleCreateFx:
        call.leave(v0, as<DriveIn>(self)->cs);
    }
checkDown:
    pitch2 = as<HierCsPool>(call.reg(v0))->pitch;
    f[1] = pitch2;
    // type: v0 HierCsPool
    c1_39626 = call.read<uint32_t>(0x4f7c04); // 1.39626f
    f[0] = c1_39626;
    bozo::fcompare(ctx, bozo::ps2f::le(c1_39626, pitch2));
    call.move(a0, s1);
    if (bozo::fcond(ctx))
    {
        f[12] = 0;
        f[13] = 0u;
        f[14] = 0u;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
    afterMathfSetFVector:
        {
            legHit0 = as<DriveIn>(self)->legHit0;
            as<DriveIn>(self)->fallen = 1u;
            as<DriveIn>(self)->falling = 0;
            call.leave(v0, 1);
            call.leave(v1, legHit0);
        }
        if (wide(legHit0) == 0)
        {
            call.leave(a0, sdata->interactives);
            call.move(a1, sp);
            call.leave(t0, as<DriveIn>(self)->legId0);
            call.leave(a2, 0x64);
            call.leave(a3, 0);
            if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1)) return;
        }
    afterDispatchHit1:
        legHit1 = as<DriveIn>(self)->legHit1;
        call.leave(v0, legHit1);
        if (wide(legHit1) != 0)
        {
            call.leave(v0, as<DriveIn>(self)->legHit2);
        }
        else
        {
            call.leave(a0, sdata->interactives);
            call.move(a1, sp);
            call.leave(t0, as<DriveIn>(self)->legId1);
            call.leave(a2, 0x64);
            call.leave(a3, 0);
            if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2)) return;
        afterDispatchHit2:
            call.leave(v0, as<DriveIn>(self)->legHit2);
        }
        call.leave(a0, sdata->interactives);
        if (call.reg64(v0) == 0)
        {
            call.move(a1, sp);
            call.leave(t0, as<DriveIn>(self)->legId2);
            call.leave(a2, 0x64);
            call.leave(a3, 0);
            if (call.callGuest(8, kDispatchHit, kAfterDispatchHit3)) return;
        afterDispatchHit3:
            call.leave(a0, sdata->interactives);
        }
        call.move(a1, sp);
        call.leave(t0, as<DriveIn>(self)->baseId);
        call.leave(a2, 0x64);
        call.leave(a3, 0);
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit4)) return;
    afterDispatchHit4:
        cs6 = as<DriveIn>(self)->cs;
        call.leave(v0, cs6);
        // type: v0 HierCsPool
        as<HierCsPool>(cs6)->drawMe = 0;
    }
    call.leave64(ra, as<DriveInUpdateFallingFrame>(call.sp())->savedRa);
    call.leave64(s1, as<DriveInUpdateFallingFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriveInUpdateFallingFrame>(call.sp())->savedS0);
    f[21] = as<DriveInUpdateFallingFrame>(call.sp())->savedF21;
    f[20] = as<DriveInUpdateFallingFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x125940, 0x125970u, 0x12598cu, 0x1259a4u, 0x1259bcu, 0x1259c8u, 0x1259d4u, 0x1259e0u, 0x1259f0u, 0x125a3cu, 0x125a60u, 0x125a80u, 0x125aa8u, 0x125ac0u, 0x125af0u, 0x125b1cu, 0x125b40u, 0x125b60u, 0x125b78u);
TMB_WAITS(0x125940);
