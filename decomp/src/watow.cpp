// TMB decompilation: watow, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "frames/watow.h"
#include "records/HierCsPool.h"
#include "records/WaterTower.h"
#include "records/FVector.h"
#include "bozo/recomp.h"
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::WaterTower;
using tmb::decomp::as;
using tmb::decomp::records::FVector;

// void WaterTower::InitWaterTowerBefore(void)
TMB_ROUTINE(0x1b08e0, "InitWaterTowerBefore__10WaterTower", leaf, none)
{
    const uint32_t waterTower = call.arg(0);
    as<WaterTower>(waterTower)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<WaterTower>(waterTower)->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// AddEpNode__10WaterToweriP9_hierhead
TMB_ROUTINE(0x1b0d48, "AddEpNode__10WaterToweriP9_hierhead", leaf, v0)
{
    const uint32_t waterTower = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    if (call.arg64(1) == 10400)
    {
        as<WaterTower>(waterTower)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(hierhead)));
        call.ret(0x28a0u);
    }
    else
    {
        call.ret(0x28a0u);
    }
}
// void WaterTower::InitWaterTowerAfter(void): clears the state words +4..+0x20 and the vectors +0x40 and +0x50, makes
// the cs record +0x60 when missing (csCreate + hierCsAddToCsList; none made: return), places it at (-2400, -544,
// 74.5724) (+0x10) with angles +0x60 = (0, 0, 0) and its matrix +0x20 from them, hier +0 = +0x64, bytes +0xc and +0xd
// = 1, then tail-calls hdReparentCsGrid(cs).
// s0 this, f20 zero.
TMB_ROUTINE(0x1b08f0, "InitWaterTowerAfter__10WaterTower", calls, none)
{
    uint32_t cs4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdReparentCsGrid = 0x1c89e8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x1b093c, kAfterMathfSetFVector2 = 0x1b0950, kAfterCsCreate = 0x1b0964, kAfterHierCsAddToCsList = 0x1b0974, kAfterMathfSetFVector3 = 0x1b0994, kAfterMathfSetFVector4 = 0x1b09ac, kAfterMathfRotMatrixRPH = 0x1b09bc
    };
    const RegVar towerCs{call, v0}; // v0, role 3
    const RegVar towerArg{call, a0}; // a0, role 0
    const RegVar towerCsPtr{call, a0}; // a0, role 8
    const RegVar tower{call, s0}; // s0
    uint32_t self = tower; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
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
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedF20 = f[20];
        const uint64_t waterTower = towerArg.full();
        const uint32_t waterTowerPlus64 = static_cast<uint32_t>(waterTower) + 0x40;
        zero = 0;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->falling = 0;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->fallen = 0;
        f[12] = 0u;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->legHit0 = 0;
        f[13] = 0u;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->legHit1 = 0;
        f[14] = 0u;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->legHit2 = 0;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->legHit3 = 0;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->tipSide = 0;
        as<WaterTower>(static_cast<uint32_t>(waterTower))->tipCorner = 0;
        call.leave(a0, waterTowerPlus64);
        tower.setFull(waterTower);
        self = tower;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, self + 0x50);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    cs4 = as<WaterTower>(self)->cs;
    call.leave(a0, cs4);
    if (wide(cs4) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        as<WaterTower>(self)->cs = towerCs;
        if (towerCs.full() == 0)
            goto noCs;
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, towerCs.full())})) return;
    afterHierCsAddToCsList:
        towerCsPtr = as<WaterTower>(self)->cs;
    }
    {
        f[12] = 0xc5160000u;
        f[13] = 0xc4080000u;
        f[14] = 0x42952512u; // 74.5724f
        const uint32_t vector = towerCsPtr + 0x10;
        call.leave(at, 0xc4080000u);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector3:
    {
        const uint32_t cs = as<WaterTower>(self)->cs;
        f[12] = zero;
        f[13] = f[12];
        f[14] = f[12];
        const uint32_t vector2 = cs + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn(a0, vector2)})) return;
    }
afterMathfSetFVector4:
    {
        const uint32_t cs2 = as<WaterTower>(self)->cs;
        const uint32_t angles2 = cs2 + 0x60;
        const uint32_t angles = cs2 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH:
    {
        const uint32_t hierCsPool = as<WaterTower>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t hier = as<WaterTower>(self)->hier;
        as<HierCsPool>(hierCsPool)->drawMe = 1u;
        as<HierCsPool>(hierCsPool)->epNode = hier;
        const uint32_t hierCsPool2 = as<WaterTower>(self)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t savedRa = as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedRa;
        as<HierCsPool>(hierCsPool2)->collideMe = 1u;
        f[20] = as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedF20;
        const uint32_t cs3 = as<WaterTower>(self)->cs;
        const uint64_t savedS0 = as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedS0;
        call.leave(v0, hierCsPool2);
        call.leave(v1, hier);
        call.leave(a0, cs3);
        call.leave(a1, 1);
        tower.setFull(savedS0);
        self = tower;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kHdReparentCsGrid);
    return;
noCs:
    call.leave64(ra, as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedRa);
    tower.setFull(as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedS0);
    f[20] = as<WaterTowerInitWaterTowerAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1b08f0, 0x1b093cu, 0x1b0950u, 0x1b0964u, 0x1b0974u, 0x1b0994u, 0x1b09acu, 0x1b09bcu);
TMB_WAITS(0x1b08f0);

// void WaterTower::UpdateWaterTower(void): with the tower standing (+8 == 0) and its cs record (+0x60) holding a
// hier: while falling (+4 set) UpdateFalling(this); else the legs hit (+0x14, +0x18, +0x1c, +0x20) pick the fall:
// legs 0+2: spin z +0x54 = 0.0174533; 1+3: -0.0174533; 0+3 and 1+2 tip both ways (+0x50, +0x54, with +0x10 = 1); 0+1:
// +0x50 = -0.0174533 and 2+3: +0.0174533 (with +0xc = 1). Any of these sets +4 = 1. a0 this, a1 leg 0, v1 leg 1.
TMB_ROUTINE(0x1b0a08, "UpdateWaterTower__10WaterTower", calls, none)
{
    uint32_t targetSpinX;
    uint32_t targetSpinY;
    uint32_t targetSpinY2;
    uint32_t fallen;
    uint32_t falling2;
    uint32_t legHit0;
    uint32_t legHit2;
    uint32_t legHit3;
    uint32_t legHit32;
    uint32_t legHit22;
    uint32_t legHit33;
    uint32_t epNode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateFalling = 0x1b0b40, kAfterUpdateFalling = 0x1b0b30
    };
    const RegVar leg2Hit{call, v0}; // v0, role 10
    const RegVar leg1Hit{call, v1}; // v1, role 3
    const RegVar leg0Hit{call, a1}; // a1, role 1
    const RegVar tower{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &spinTarget = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kAfterUpdateFalling:
        goto afterUpdateFalling;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    fallen = as<WaterTower>(tower)->fallen;
    call.leave(v0, fallen);
    call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
    if (wide(fallen) != 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    {
        const uint32_t hierCsPool = as<WaterTower>(tower)->cs;
        // type: hierCsPool HierCsPool
        epNode = as<HierCsPool>(hierCsPool)->epNode;
        call.leave(v0, hierCsPool);
        call.leave(v1, epNode);
    }
    if (wide(epNode) == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    falling2 = as<WaterTower>(tower)->falling;
    call.leave(v0, falling2);
    if (wide(falling2) != 0)
        goto falling;
    legHit0 = as<WaterTower>(tower)->legHit0;
    leg0Hit = legHit0;
    if (wide(legHit0) == 0)
    {
        call.leave(v1, as<WaterTower>(tower)->legHit1);
    }
    else
    {
        legHit2 = as<WaterTower>(tower)->legHit2;
        {
            const bool c = wide(legHit2) == 0;
            call.leave(v0, 1);
            if (!c)
            {
                spinTarget = 0x3c8efa35u; // 0.0174533f
                as<WaterTower>(tower)->falling = 1u;
                goto spinZ;
            }
        }
        leg1Hit = as<WaterTower>(tower)->legHit1;
    }
    if (leg1Hit.full() == 0)
        goto checkLegs03;
    legHit3 = as<WaterTower>(tower)->legHit3;
    {
        const bool c = wide(legHit3) == 0;
        call.leave(v0, 1);
        if (c)
            goto checkLegs03;
    }
    spinTarget = 0xbc8efa35u; // -0.0174533f
    as<WaterTower>(tower)->falling = call.reg(v0);
spinZ:
    as<WaterTower>(tower)->targetSpinY = spinTarget;
    call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
checkLegs03:
    if (leg0Hit.full() != 0)
    {
        legHit32 = as<WaterTower>(tower)->legHit3;
        {
            const bool c = wide(legHit32) == 0;
            call.leave(v0, 1);
            if (c)
                goto checkLegs12;
        }
        targetSpinX = 0xbc8efa35u; // -0.0174533f
        f[1] = targetSpinX;
        targetSpinY = 0x3c8efa35u; // 0.0174533f
        spinTarget = targetSpinY;
        as<WaterTower>(tower)->tipCorner = call.reg(v0);
        as<WaterTower>(tower)->targetSpinX = targetSpinX;
        as<WaterTower>(tower)->targetSpinY = targetSpinY;
        as<WaterTower>(tower)->falling = call.reg(v0);
        call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
        call.leave(sp, call.sp() + 0x10);
        return;
    }
checkLegs12:
    if (leg1Hit.full() != 0)
    {
        legHit22 = as<WaterTower>(tower)->legHit2;
        {
            const bool c = wide(legHit22) == 0;
            call.leave(v0, 1);
            if (c)
                goto checkLegs01;
        }
        targetSpinY2 = 0xbc8efa35u; // -0.0174533f
        spinTarget = targetSpinY2;
        as<WaterTower>(tower)->tipCorner = call.reg(v0);
        as<WaterTower>(tower)->targetSpinY = targetSpinY2;
        as<WaterTower>(tower)->falling = call.reg(v0);
        as<WaterTower>(tower)->targetSpinX = targetSpinY2;
        call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
        call.leave(sp, call.sp() + 0x10);
        return;
    }
checkLegs01:
    if (leg0Hit.full() == 0)
    {
        call.leave(v0, as<WaterTower>(tower)->legHit2);
    }
    else
    {
        call.leave(v0, 1);
        if (leg1Hit.full() != 0)
        {
            spinTarget = 0xbc8efa35u; // -0.0174533f
            as<WaterTower>(tower)->tipSide = 1u;
            goto spinX;
        }
        leg2Hit = as<WaterTower>(tower)->legHit2;
    }
    call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
    if (leg2Hit.full() == 0)
    {
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    legHit33 = as<WaterTower>(tower)->legHit3;
    {
        const bool c = wide(legHit33) == 0;
        call.leave(v0, 1);
        if (c)
        {
            call.leave(sp, call.sp() + 0x10);
            return;
        }
    }
    spinTarget = 0x3c8efa35u; // 0.0174533f
    as<WaterTower>(tower)->tipSide = call.reg(v0);
spinX:
    as<WaterTower>(tower)->targetSpinX = spinTarget;
    as<WaterTower>(tower)->falling = call.reg(v0);
    call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
falling:
     if (call.callGuest(8, kUpdateFalling, kAfterUpdateFalling)) return;
afterUpdateFalling:
    call.leave64(ra, as<WaterTowerUpdateWaterTowerFrame>(call.sp())->savedRa);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1b0a08, 0x1b0b30u);
TMB_WAITS(0x1b0a08);

// void WaterTower::UpdateFalling(void): the tower toppling. Clears the hit point (sp, 16 bytes, through 0x21d0b8),
// eases the spin +0x40/+0x44 toward +0x50/+0x54 (smoothEasyIn, 0.01, 0.0001), adds it to the cs angles (+0x60's
// +0x60, each bounded by boundFAngle) and rebuilds the matrix +0x20; the cs sinks by 0.15 in z (+0x18). Once |angle
// x| or |angle y| reaches the limit (0.959931 with +0xc set, else 0.610865 with +0x10 set, else 1.39626) it stops:
// spin cleared, a DispatchHit(interactives, sp, 100, 0, id) per leg not hit (+0x14..+0x20 ids +0x24..+0x30) and one
// more for +0x34, the cs byte +0xc cleared, +8 = 1, +4 = 0. s0 this, s1 the spin +0x40, f1 the limit.
TMB_ROUTINE(0x1b0b40, "UpdateFalling__10WaterTower", calls, none)
{
    uint32_t c0_01;
    uint32_t c0_0001;
    uint32_t roll;
    uint32_t tipCorner;
    uint32_t legHit0;
    uint32_t hierCsPool;
    uint32_t tipSide;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDispatchHit = 0x142d98, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kMemset21d0b8 = 0x21d0b8, kAfterClear = 0x1b0b70, kAfterSmoothEasyIn1 = 0x1b0b8c, kAfterSmoothEasyIn2 = 0x1b0ba4, kAfterMathfAddVector = 0x1b0bbc, kAfterBoundFAngle1 = 0x1b0bc8, kAfterBoundFAngle2 = 0x1b0bd4, kAfterBoundFAngle3 = 0x1b0be0, kAfterMathfRotMatrixRPH = 0x1b0bf0, kAfterMathfSetFVector = 0x1b0c70, kAfterDispatchHit1 = 0x1b0c94, kAfterDispatchHit2 = 0x1b0cb8, kAfterDispatchHit3 = 0x1b0cdc, kAfterDispatchHit4 = 0x1b0cfc, kAfterDispatchHit5 = 0x1b0d14
    };
    const RegVar leg1Hit{call, v0}; // v0, role 15
    const RegVar leg2Hit{call, v0}; // v0, role 18
    const RegVar leg3Hit{call, v0}; // v0, role 21
    const RegVar towerArg{call, a0}; // a0, role 0
    const RegVar thisTower{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedX = f[0]; // f0, role 2
    uint32_t &easedY = f[0]; // f0, role 3
    uint32_t &absPitch = f[0]; // f0, role 12
    uint32_t &absRoll = f[0]; // f0, role 13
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
    case kAfterDispatchHit5:
        goto afterDispatchHit5;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x10}, {s1, 0x20}, {ra, 0x30}});
    {
        const uint64_t selfArg = towerArg.full();
        as<WaterTowerUpdateFallingFrame>(call.sp())->savedF21 = f[21];
        const uint64_t destination = call.reg64(sp);
        as<WaterTowerUpdateFallingFrame>(call.sp())->savedF20 = f[20];
        const uint32_t spinAt = static_cast<uint32_t>(selfArg) + 0x40;
        call.leave64(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        thisTower.setFull(selfArg);
        self = thisTower;
        call.leave(s1, spinAt);
    }
    if (call.callGuest(8, kMemset21d0b8, kAfterClear)) return;
afterClear:
    c0_01 = 0x3c23d70au; // 0.01f
    f[20] = c0_01;
    c0_0001 = 0x38d1b717u; // 0.0001f
    f[21] = c0_0001;
    f[12] = std::bit_cast<uint32_t>(as<FVector>(self + 0x40)->x);
    f[14] = c0_01;
    f[13] = as<WaterTower>(self)->targetSpinX;
    f[15] = c0_0001;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    f[12] = std::bit_cast<uint32_t>(as<FVector>(self + 0x40)->y);
    f[14] = f[20];
    f[13] = as<WaterTower>(self)->targetSpinY;
    f[15] = f[21];
    as<FVector>(self + 0x40)->x = std::bit_cast<float>(static_cast<uint32_t>(easedX));
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    {
        const uint32_t cs = as<WaterTower>(self)->cs;
        const uint64_t rhs = call.reg64(s1);
        as<FVector>(self + 0x40)->y = std::bit_cast<float>(static_cast<uint32_t>(easedY));
        const uint32_t csAnglesAt = cs + 0x60;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a0, csAnglesAt), argIn(a1, csAnglesAt), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector:
    {
        const uint32_t cs2 = as<WaterTower>(self)->cs;
        const uint32_t angle = cs2 + 0x60;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, angle)})) return;
    }
afterBoundFAngle1:
    {
        const uint32_t cs3 = as<WaterTower>(self)->cs;
        const uint32_t angle2 = cs3 + 0x64;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, angle2)})) return;
    }
afterBoundFAngle2:
    {
        const uint32_t cs4 = as<WaterTower>(self)->cs;
        const uint32_t angle3 = cs4 + 0x68;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3, {argIn(a0, angle3)})) return;
    }
afterBoundFAngle3:
    {
        const uint32_t cs5 = as<WaterTower>(self)->cs;
        const uint32_t angles2 = cs5 + 0x60;
        const uint32_t angles = cs5 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH:
    {
        {
            hierCsPool = as<WaterTower>(self)->cs;
             // type: hierCsPool HierCsPool
            const uint32_t c0_15 = 0x3e19999au; // 0.15f
            const uint32_t positionZ = as<HierCsPool>(hierCsPool)->positionZ;
             // type: hierCsPool HierCsPool
            tipSide = as<WaterTower>(self)->tipSide;
            const uint32_t difference = bozo::fsub(ctx, positionZ, c0_15);
            as<HierCsPool>(hierCsPool)->positionZ = difference;
            f[0] = difference;
            f[1] = c0_15;
        }
        call.leave(v0, tipSide);
        call.leave(v1, hierCsPool);
        call.leave(a0, hierCsPool);
    }
    if (wide(tipSide) != 0)
    {
        f[1] = 0x3f75be0bu; // 0.959931f
        f[0] = as<HierCsPool>(hierCsPool)->pitch;
    }
    else
    {
        // type: a0 HierCsPool
        tipCorner = as<WaterTower>(self)->tipCorner;
        call.leave(v0, tipCorner);
        f[1] = 0x3fb2b8c3u; // 1.39626f
        f[0] = as<HierCsPool>(hierCsPool)->pitch;
        if (wide(tipCorner) != 0)
        {
            f[1] = 0x3f1c61abu; // 0.610865f
        }
    }
    // type: v1 HierCsPool
    absPitch = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], absPitch));
    if (!bozo::fcond(ctx))
    {
        roll = as<HierCsPool>(hierCsPool)->roll;
        absRoll = roll & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], absRoll));
        call.leave64(ra, as<WaterTowerUpdateFallingFrame>(call.sp())->savedRa);
        if (!bozo::fcond(ctx))
            goto done;
    }
    f[12] = 0;
    call.move(a0, s1);
    f[13] = 0u;
    f[14] = 0u;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
afterMathfSetFVector:
    legHit0 = as<WaterTower>(self)->legHit0;
    call.leave(v0, legHit0);
    if (wide(legHit0) != 0)
    {
        call.leave(v0, as<WaterTower>(self)->legHit1);
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(t0, as<WaterTower>(self)->legId0), argIn(a2, 0x64), argIn(a3, 0)})) return;
    afterDispatchHit1:
        leg1Hit = as<WaterTower>(self)->legHit1;
    }
    if (leg1Hit.full() != 0)
    {
        call.leave(v0, as<WaterTower>(self)->legHit2);
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(t0, as<WaterTower>(self)->legId1), argIn(a2, 0x64), argIn(a3, 0)})) return;
    afterDispatchHit2:
        leg2Hit = as<WaterTower>(self)->legHit2;
    }
    if (leg2Hit.full() != 0)
    {
        call.leave(v0, as<WaterTower>(self)->legHit3);
    }
    else
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit3, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(t0, as<WaterTower>(self)->legId2), argIn(a2, 0x64), argIn(a3, 0)})) return;
    afterDispatchHit3:
        leg3Hit = as<WaterTower>(self)->legHit3;
    }
    call.leave(a0, sdata->interactives);
    if (leg3Hit.full() == 0)
    {
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit4, {argIn64(a1, call.reg64(sp)), argIn(t0, as<WaterTower>(self)->legId3), argIn(a2, 0x64), argIn(a3, 0)})) return;
    afterDispatchHit4:
        call.leave(a0, sdata->interactives);
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit5, {argIn64(a1, call.reg64(sp)), argIn(t0, as<WaterTower>(self)->baseId), argIn(a2, 0x64), argIn(a3, 0)})) return;
afterDispatchHit5:
    {
        const uint32_t hierCsPool2 = as<WaterTower>(self)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->drawMe = 0;
        as<WaterTower>(self)->fallen = 1u;
        as<WaterTower>(self)->falling = 0;
        const uint64_t savedRa = as<WaterTowerUpdateFallingFrame>(call.sp())->savedRa;
        call.leave(v0, hierCsPool2);
        call.leave(v1, 1);
        call.leave64(ra, savedRa);
    }
done:
    call.leave64(s1, as<WaterTowerUpdateFallingFrame>(call.sp())->savedS1);
    call.leave64(s0, as<WaterTowerUpdateFallingFrame>(call.sp())->savedS0);
    f[21] = as<WaterTowerUpdateFallingFrame>(call.sp())->savedF21;
    f[20] = as<WaterTowerUpdateFallingFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x1b0b40, 0x1b0b70u, 0x1b0b8cu, 0x1b0ba4u, 0x1b0bbcu, 0x1b0bc8u, 0x1b0bd4u, 0x1b0be0u, 0x1b0bf0u, 0x1b0c70u, 0x1b0c94u, 0x1b0cb8u, 0x1b0cdcu, 0x1b0cfcu, 0x1b0d14u);
TMB_WAITS(0x1b0b40);
