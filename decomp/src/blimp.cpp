// TMB decompilation: blimp, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/blimp.h"
#include "records/hierhead.h"
#include "records/Vehicle.h"
#include "records/TheGame.h"
#include "records/HierCsPool.h"
#include "records/Blimp.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Blimp;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

// AddEpNode__5BlimpiP9_hierhead
TMB_ROUTINE(0x10f198, "AddEpNode__5BlimpiP9_hierhead", leaf, v0)
{
    const uint32_t blimp = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    // type: a0 Blimp
    if (call.arg64(1) != 10201)
    {
        if (call.arg64(1) == 10202)
        {
            call.write<int32_t>(blimp + 0x94u, static_cast<int32_t>(hierhead));
            call.ret(0x27dau);
        }
        else
        {
            call.ret(0x27dau);
        }
    }
    else
    {
        // type: a0 Blimp
        as<Blimp>(call.arg(0))->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        call.ret(0x27dau);
    }
}
// void Blimp::InitBlimpBefore(): clears +0x94, +0x30 and +0x90.
TMB_ROUTINE(0x10e8d0, "InitBlimpBefore__5Blimp", leaf, none)
{
    const uint32_t blimp = call.arg(0);
    const uint32_t self = blimp;
    call.write<uint32_t>(self + 0x94, 0);
    as<Blimp>(self)->cs = 0;
    as<Blimp>(self)->hier = 0;
}
TMB_WAITS(0x10e8d0);
// void Blimp::TakeHit(_fvector *, int, int shooter): a hit on the blimp. isInteractiveAVehicle(game, shooter, &car)
// names the shooter's car (sp+0); a car's hit counts only when its +0x580 (in the game's car array, 0x2d00 bytes per
// car) is 1. A counted hit on a live blimp (+8 == 0) sets +8 = 1 and starts two flame effects at the cs (+0x30)
// position with its matrix (particleCreateFxMatrix(pos, matrix, 0x17 / 0x1f, 10, 0, 0, 0)); the second's handle goes to +0x98.
// s0 this, f20 zero, f21 10.
TMB_ROUTINE(0x10ed38, "TakeHit__5BlimpP8_fvectorii", calls, none)
{
    uint32_t shooterCar;
    uint32_t game;
    uint32_t dying;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsInteractiveAVehicle = 0x133e00, kParticleCreateFxMatrix = 0x1e67d0, kAfterIsInteractiveAVehicle = 0x10ed60, kAfterFlame1 = 0x10edd0, kAfterFlame2 = 0x10edf8
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterFlame1:
        goto afterFlame1;
    case kAfterFlame2:
        goto afterFlame2;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    call.move(a1, a3);
    call.move(a2, sp);
    call.move(s0, a0);
    self = call.reg(s0);
    call.leave(a0, sdata->game);
    as<BlimpTakeHitFrame>(call.sp())->savedF21 = f[21];
    as<BlimpTakeHitFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle)) return;
afterIsInteractiveAVehicle:
    shooterCar = as<BlimpTakeHitFrame>(call.sp())->shooterCar;
    call.leave(a0, shooterCar);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, 0x2d00);
        game = sdata->game;
        call.leave(v0, game);
        call.leave(a1, 1);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, shooterCar, 0x2d00u));
        {
            const uint32_t vehicle = game + call.reg(a0);
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            const uint64_t savedRa = as<BlimpTakeHitFrame>(call.sp())->savedRa;
            call.leave(v0, vehicle);
            call.leave(v1, state);
            call.leave64(ra, savedRa);
        }
        if (wide(state) != 1ull)
            goto done;
    }
    dying = as<Blimp>(self)->dying;
    call.leave(v0, dying);
    call.leave64(ra, as<BlimpTakeHitFrame>(call.sp())->savedRa);
    if (wide(dying) == 0)
    {
        {
            const uint32_t cs = as<Blimp>(self)->cs;
            f[21] = 0x41200000u;
            f[20] = 0;
            const uint32_t a1Value = cs + 0x20;
            as<Blimp>(self)->dying = 1u;
            const uint32_t a0Value = cs + 0x10;
            f[12] = 0x41200000u;
            f[13] = 0u;
            call.leave(at, 0x41200000);
            call.leave(v0, 1);
            call.leave(a0, a0Value);
            call.leave(a1, a1Value);
            call.leave(a2, 0x17);
            call.leave(a3, 0);
            call.leave(t0, 0);
            call.leave(t1, 0);
        }
        if (call.callGuest(8, kParticleCreateFxMatrix, kAfterFlame1)) return;
    afterFlame1:
        {
            const uint32_t cs2 = as<Blimp>(self)->cs;
            f[12] = f[21];
            f[13] = f[20];
            const uint32_t a1Value2 = cs2 + 0x20;
            const uint32_t a0Value2 = cs2 + 0x10;
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value2);
            call.leave(a2, 0x1f);
            call.leave(a3, 0);
            call.leave(t0, 0);
            call.leave(t1, 0);
        }
        if (call.callGuest(8, kParticleCreateFxMatrix, kAfterFlame2)) return;
    afterFlame2:
        as<Blimp>(self)->flameFx = call.reg(v0);
        call.leave64(ra, as<BlimpTakeHitFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(s0, as<BlimpTakeHitFrame>(call.sp())->savedS0);
    f[21] = as<BlimpTakeHitFrame>(call.sp())->savedF21;
    f[20] = as<BlimpTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x10ed38, 0x10ed60u, 0x10edd0u, 0x10edf8u);

// void Blimp::InitBlimpAfter(void): clears +4, +8, +0xc, sets +0x34 = 1, the velocity +0x10 = 0, the direction +0x20 =
// (0, 1, 0), and the five path points +0x40..+0x80 = (-5166, 0, 350), (-1376, 3700, 350), (-1470, 1547, 350), (1377,
// 1547, 350), (1282, 3700, 350). Makes the cs record +0x30 when missing (none made: return), puts it at the first
// point with zero angles and their matrix, hier = +0x90, bytes +0xc/+0xd = 1; adds the blimp to the interactives
// (Add(interactives, 7, this, pos)) and stores the id (11 bits) at bit 7 of the hier's first word; registers a fodder
// lock at the position and tail-calls initBlimpSound(this + 0x9c).
// s0 this, s1 1, f22 zero, f23 350, f24 -5166, f21 3700, f20 1547.
TMB_ROUTINE(0x10e8e0, "InitBlimpAfter__5Blimp", calls, none)
{
    uint32_t cs7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegisterFodderLock = 0x133eb0, kAdd = 0x142d40, kInitBlimpSound = 0x178f30, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x10e93c, kAfterMathfSetFVector2 = 0x10e958, kAfterMathfSetFVector3 = 0x10e970, kAfterMathfSetFVector4 = 0x10e98c, kAfterMathfSetFVector5 = 0x10e9a0, kAfterMathfSetFVector6 = 0x10e9b4, kAfterMathfSetFVector7 = 0x10e9c8, kAfterCsCreate = 0x10e9dc, kAfterHierCsAddToCsList = 0x10e9ec, kAfterMathfSetFVector8 = 0x10ea04, kAfterMathfSetFVector9 = 0x10ea1c, kAfterMathfRotMatrixRPH = 0x10ea2c, kAfterAdd = 0x10ea5c, kAfterRegisterFodderLock = 0x10ea94
    };
    uint32_t blimpSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kAfterMathfSetFVector9:
        goto afterMathfSetFVector9;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterAdd:
        goto afterAdd;
    case kAfterRegisterFodderLock:
        goto afterRegisterFodderLock;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        as<BlimpInitBlimpAfterFrame>(call.sp())->savedF22 = f[22];
        const uint64_t blimp = call.reg64(a0);
        as<BlimpInitBlimpAfterFrame>(call.sp())->savedF24 = f[24];
        const uint32_t a0Value2 = static_cast<uint32_t>(blimp) + 0x10;
        as<BlimpInitBlimpAfterFrame>(call.sp())->savedF23 = f[23];
        as<BlimpInitBlimpAfterFrame>(call.sp())->savedF21 = f[21];
        as<BlimpInitBlimpAfterFrame>(call.sp())->savedF20 = f[20];
        f[22] = 0;
        as<Blimp>(static_cast<uint32_t>(blimp))->active = 0;
        f[12] = 0u;
        as<Blimp>(static_cast<uint32_t>(blimp))->dying = 0;
        f[13] = 0u;
        as<Blimp>(static_cast<uint32_t>(blimp))->deathFrames = 0;
        f[14] = 0u;
        f[23] = 0x43af0000u;
        as<Blimp>(static_cast<uint32_t>(blimp))->pathPoint = 1u;
        call.leave(at, 0x43af0000);
        call.leave(a0, a0Value2);
        call.leave64(s0, blimp);
        blimpSaved = call.reg(s0);
        call.leave(s1, 1);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        f[24] = call.read<uint32_t>(0x4f73dc); // -5166.0f
        f[13] = 0x3f800000u;
        const uint32_t a0Value3 = blimpSaved + 0x20;
        f[12] = f[22];
        f[14] = f[22];
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    f[21] = call.read<uint32_t>(0x4f73e0); // 3700.0f
    call.leave(a0, blimpSaved + 0x40);
    f[12] = f[24];
    f[13] = f[22];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    {
        f[20] = call.read<uint32_t>(0x4f73e4); // 1547.0f
        f[12] = 0xc4ac0000u;
        const uint32_t a0Value4 = blimpSaved + 0x50;
        f[13] = f[21];
        f[14] = f[23];
        call.leave(at, 0xc4ac0000u);
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    f[12] = call.read<uint32_t>(0x4f73e8); // -1470.0f
    call.leave(a0, blimpSaved + 0x60);
    f[13] = f[20];
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    f[12] = call.read<uint32_t>(0x4f73ec); // 1377.0f
    f[13] = f[20];
    call.leave(a0, blimpSaved + 0x70);
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    f[12] = call.read<uint32_t>(0x4f73f0); // 1282.0f
    f[13] = f[21];
    call.leave(a0, blimpSaved + 0x80);
    f[14] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    cs7 = as<Blimp>(blimpSaved)->cs;
    call.leave(a0, cs7);
    f[12] = f[24];
    if (wide(cs7) == 0)
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        as<Blimp>(blimpSaved)->cs = call.reg(v0);
        if (call.reg64(v0) == 0)
            goto noCs;
        call.move(a0, v0);
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
    afterHierCsAddToCsList:
        call.leave(a0, as<Blimp>(blimpSaved)->cs);
        f[12] = f[24];
    }
    f[14] = f[23];
    f[13] = f[22];
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
    {
        const uint32_t cs = as<Blimp>(blimpSaved)->cs;
        f[12] = f[22];
        f[13] = f[12];
        f[14] = f[12];
        const uint32_t a0Value5 = cs + 0x60;
        call.leave(a0, a0Value5);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    {
        const uint32_t cs2 = as<Blimp>(blimpSaved)->cs;
        const uint32_t a1Value = cs2 + 0x60;
        const uint32_t angles = cs2 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    {
        const uint32_t cs3 = as<Blimp>(blimpSaved)->cs;
        const uint64_t s0Value = call.reg64(s0);
        const uint32_t hier = as<Blimp>(blimpSaved)->hier;
        // type: cs3 HierCsPool
        as<HierCsPool>(cs3)->drawMe = call.reg(s1);
        as<HierCsPool>(cs3)->epNode = hier;
        const uint32_t hierCsPool = as<Blimp>(blimpSaved)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->collideMe = call.reg(s1);
        const uint32_t cs4 = as<Blimp>(blimpSaved)->cs;
        const uint32_t interactives = sdata->interactives;
        const uint32_t a3Value = cs4 + 0x10;
        call.leave(v0, hierCsPool);
        call.leave(v1, cs3);
        call.leave(a0, interactives);
        call.leave(a1, 7);
        call.leave64(a2, s0Value);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kAdd, kAfterAdd)) return;
afterAdd:
    {
        const uint32_t cs5 = as<Blimp>(blimpSaved)->cs;
        const uint64_t v0Value = call.reg64(v0) & 0x7ffull;
        // type: cs5 HierCsPool
        const uint32_t epNode = as<HierCsPool>(cs5)->epNode;
        const uint32_t v0Value2 = static_cast<uint32_t>(v0Value) << 7;
        const uint32_t game = sdata->game;
        const uint32_t word = as<hierhead>(epNode)->word;
        const uint64_t v1Value = wide(word) & 0xfffffffffffc007full;
        const uint64_t word2 = v1Value | wide(v0Value2);
        as<hierhead>(epNode)->word = static_cast<uint32_t>(word2);
        const uint32_t cs6 = as<Blimp>(blimpSaved)->cs;
        const uint32_t a1Value3 = cs6 + 0x10;
        call.leave(v0, v0Value2);
        call.leave64(v1, word2);
        call.leave(a0, game);
        call.leave(a1, a1Value3);
        call.leave(a2, epNode);
    }
    if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock)) return;
afterRegisterFodderLock:
    call.leave(a0, blimpSaved + 0x9c);
    call.leave64(ra, as<BlimpInitBlimpAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<BlimpInitBlimpAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BlimpInitBlimpAfterFrame>(call.sp())->savedS0);
    f[24] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF24;
    f[23] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF23;
    f[22] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF22;
    f[21] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF21;
    f[20] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kInitBlimpSound);
    return;
noCs:
    call.leave64(ra, as<BlimpInitBlimpAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<BlimpInitBlimpAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BlimpInitBlimpAfterFrame>(call.sp())->savedS0);
    f[24] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF24;
    f[23] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF23;
    f[22] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF22;
    f[21] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF21;
    f[20] = as<BlimpInitBlimpAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x10e8e0, 0x10e93cu, 0x10e958u, 0x10e970u, 0x10e98cu, 0x10e9a0u, 0x10e9b4u, 0x10e9c8u, 0x10e9dcu, 0x10e9ecu, 0x10ea04u, 0x10ea1cu, 0x10ea2cu, 0x10ea5cu, 0x10ea94u);
TMB_WAITS(0x10e8e0);

// void Blimp::UpdateBlimp(void): with a hier (cs +0x30's +0) and the blimp active (+4): dying (+8 set) runs
// UpdateDeath(this); else it flies toward the path point +0x34 (this + 0x40 + 16 * index): heading = atan2f(dy, dx)
// (dx 0 made 0.01) at sp+0x10, turn = heading - cs angle z (+0x68) at sp+0x14 (both bound). A turn under -0.003 eases
// the turn rate +0x18 toward 0.003 and subtracts it from the angle; else +0x18 = 0 and the angle eases to the heading
// (smoothEasyInAngle). The matrix is rebuilt; the speed +0x24 eases toward 1 when the turn is above -0.523599, else
// drops by the double at 0x4e4c18 (kept at least 0.5). The velocity (+0x20 through the matrix, 0x1da298) moves the cs;
// within 100 (mathfManhatDist) of the point the index steps (1..4, wrapping to 1). Then hdReparentCsGrid and
// updateBlimpSound(this + 0x9c, pos, +8).
// s0 this, f20 zero.
TMB_ROUTINE(0x10eae8, "UpdateBlimp__5Blimp", calls, none)
{
    uint32_t positionY;
    uint32_t pathPointY;
    uint32_t headingDelta2;
    uint32_t cminus0_003;
    uint32_t headingDelta3;
    uint32_t cminus0_523599;
    uint32_t active;
    uint32_t epNode;
    uint32_t v1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x10ee18, kUpdateBlimpSound = 0x178f40, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kDpsub = 0x217fb0, kDptofp = 0x2187e8, kFptodp = 0x219b38, kAfterUpdateDeath = 0x10eb2c, kAfterAtan2f = 0x10eb70, kAfterBoundFAngle1 = 0x10eb7c, kAfterBoundFAngle2 = 0x10eb98, kAfterSmoothEasyIn1 = 0x10ebc4, kAfterSmoothEasyInAngle = 0x10ebf4, kAfterBoundFAngle3 = 0x10ec04, kAfterMathfRotMatrixRPH = 0x10ec14, kAfterSmoothEasyIn2 = 0x10ec44, kAfterFptodp = 0x10ec54, kAfterDpsub = 0x10ec64, kAfterDptofp = 0x10ec6c, kAfterTransform = 0x10eca0, kAfterMathfAddVector = 0x10ecb4, kAfterMathfManhatDist = 0x10ecd0, kAfterHdReparentCsGrid = 0x10ed10, kAfterUpdateBlimpSound = 0x10ed24
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterUpdateDeath:
        goto afterUpdateDeath;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterSmoothEasyInAngle:
        goto afterSmoothEasyInAngle;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpsub:
        goto afterDpsub;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterUpdateBlimpSound:
        goto afterUpdateBlimpSound;
    default:
        return;
    }
    call.open64(0x50, {{s0, 0x20}, {ra, 0x30}});
    {
        const uint64_t blimp2 = call.reg64(a0);
        as<BlimpUpdateBlimpFrame>(call.sp())->savedF20 = f[20];
        const uint32_t hierCsPool = as<Blimp>(static_cast<uint32_t>(blimp2))->cs;
        // type: hierCsPool HierCsPool
        epNode = as<HierCsPool>(hierCsPool)->epNode;
        const uint64_t savedRa = as<BlimpUpdateBlimpFrame>(call.sp())->savedRa;
        call.leave(v0, epNode);
        call.leave(v1, hierCsPool);
        call.leave64(s0, blimp2);
        call.leave64(ra, savedRa);
    }
    if (wide(epNode) == 0)
        goto done;
    active = as<Blimp>(call.reg(s0))->active;
    call.leave(v0, active);
    if (wide(active) == 0)
    {
        call.leave64(s0, as<BlimpUpdateBlimpFrame>(call.sp())->savedS0);
        f[20] = as<BlimpUpdateBlimpFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x50);
        return;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 8));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x34));
    }
    else
    {
         if (call.callGuest(8, kUpdateDeath, kAfterUpdateDeath)) return;
    afterUpdateDeath:
         goto reparent;
    }
    // type: v1 HierCsPool
    {
        positionY = as<HierCsPool>(call.reg(v1))->positionY;
        f[3] = positionY;
        const uint32_t v0Value = call.reg(v0) << 4;
        f[20] = 0;
        const uint32_t blimp = call.reg(s0) + v0Value;
        f[2] = as<HierCsPool>(call.reg(v1))->positionX;
        // type: blimp Blimp
        pathPointY = as<Blimp>(blimp)->pathPointY;
        f[0] = pathPointY;
        f[1] = as<Blimp>(blimp)->pathPointX;
        f[13] = bozo::fsub(ctx, pathPointY, positionY);
        call.leave(v0, blimp);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], 0u));
    f[12] = bozo::fsub(ctx, f[1], f[2]);
    if (bozo::fcond(ctx))
    {
        f[13] = call.read<uint32_t>(0x4f73f4); // 0.01f
    }
     if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
afterAtan2f:
    as<BlimpUpdateBlimpFrame>(call.sp())->targetHeading = f[0];
    call.leave(a0, call.sp() + offsetof(BlimpUpdateBlimpFrame, targetHeading));
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    {
        const uint32_t hierCsPool2 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint32_t angle = call.sp() + offsetof(BlimpUpdateBlimpFrame, headingDelta);
        {
            const uint32_t targetHeading2 = as<BlimpUpdateBlimpFrame>(call.sp())->targetHeading;
             // type: hierCsPool2 HierCsPool
            const uint32_t yaw = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t difference = bozo::fsub(ctx, targetHeading2, yaw);
            as<BlimpUpdateBlimpFrame>(call.sp())->headingDelta = difference;
            f[0] = difference;
            f[1] = yaw;
        }
        call.leave(v0, hierCsPool2);
        call.leave(a0, angle);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    headingDelta2 = as<BlimpUpdateBlimpFrame>(call.sp())->headingDelta;
    f[1] = headingDelta2;
    cminus0_003 = call.read<uint32_t>(0x4f73f8); // -0.003f
    f[0] = cminus0_003;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingDelta2, cminus0_003));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x18, f[20]);
    }
    else
    {
        f[13] = call.read<uint32_t>(0x4f73fc); // 0.003f
        f[14] = call.read<uint32_t>(0x4f7400); // 0.01f
        f[15] = call.read<uint32_t>(0x4f7404); // 0.001f
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x18);
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
    afterSmoothEasyIn1:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30));
        {
            call.write<uint32_t>(call.reg(s0) + 0x18, f[0]);
             // type: a0 HierCsPool
            const uint32_t yaw2 = as<HierCsPool>(call.reg(a0))->yaw;
            const uint32_t difference2 = bozo::fsub(ctx, yaw2, f[0]);
            as<HierCsPool>(call.reg(a0))->yaw = difference2;
            f[1] = difference2;
        }
        goto boundAngle;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
    f[13] = as<BlimpUpdateBlimpFrame>(call.sp())->targetHeading;
    f[14] = call.read<uint32_t>(0x4f7408); // 0.01f
    f[15] = call.read<uint32_t>(0x4f740c); // 0.001f
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle)) return;
afterSmoothEasyInAngle:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30));
    // type: a0 HierCsPool
    as<HierCsPool>(call.reg(a0))->yaw = f[0];
boundAngle:
    call.leave(a0, call.reg(a0) + 0x68);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3)) return;
afterBoundFAngle3:
    {
        const uint32_t a0Value3 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint32_t a1Value = a0Value3 + 0x60;
        const uint32_t angles = a0Value3 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    headingDelta3 = as<BlimpUpdateBlimpFrame>(call.sp())->headingDelta;
    f[1] = headingDelta3;
    cminus0_523599 = call.read<uint32_t>(0x4f7410); // -0.523599f
    f[0] = cminus0_523599;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_523599, headingDelta3));
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[13] = 0x3f800000u;
        f[14] = call.read<uint32_t>(0x4f7414); // 0.005f
        f[15] = call.read<uint32_t>(0x4f7418); // 0.001f
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x24);
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
    afterSmoothEasyIn2:
        call.write<uint32_t>(call.reg(s0) + 0x24, f[0]);
    }
    else
    {
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x24);
        if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
    afterFptodp:
        {
            const uint64_t a1Value2 = call.read<uint64_t>(0x4e0000u + 0x4c18);
            const uint64_t v0Value3 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, v0Value3);
            call.leave64(a1, a1Value2);
        }
        if (call.callGuest(8, kDpsub, kAfterDpsub)) return;
    afterDpsub:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kAfterDptofp)) return;
    afterDptofp:
        call.leave(at, 0x3f000000); // 0.5f
        f[1] = 0x3f000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x3f000000u));
        call.write<uint32_t>(call.reg(s0) + 0x24, f[0]);
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(call.reg(s0) + 0x24, 0x3f000000u);
        }
    }
    {
        const uint32_t a0Value5 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint32_t a1Value3 = call.reg(s0) + 0x20;
        const uint64_t a2Value = call.reg64(sp);
        const uint32_t a0Value6 = a0Value5 + 0x20;
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value3);
        call.leave64(a2, a2Value);
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    {
        const uint32_t a0Value7 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t a0Value8 = a0Value7 + 0x10;
        call.leave(a0, a0Value8);
        call.leave(a1, a0Value8);
        call.leave64(a2, a2Value2);
    }
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    {
        const uint32_t a1Value4 = call.read<uint32_t>(call.reg(s0) + 0x34);
        const uint32_t a0Value9 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint32_t a1Value5 = a1Value4 << 4;
        const uint32_t a1Value6 = a1Value5 + 0x40;
        const uint32_t a0Value10 = a0Value9 + 0x10;
        const uint32_t a1Value7 = call.reg(s0) + a1Value6;
        call.leave(a0, a0Value10);
        call.leave(a1, a1Value7);
    }
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist)) return;
afterMathfManhatDist:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x42c80000u));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t v0Value4 = call.read<uint32_t>(call.reg(s0) + 0x34);
            const uint32_t v0Value5 = v0Value4 + 1;
            v1Value = static_cast<int64_t>(wide(v0Value5)) < 5;
            call.write<uint32_t>(call.reg(s0) + 0x34, v0Value5);
            call.leave(v0, v0Value5);
            call.leave(v1, v1Value);
        }
        if (wide(v1Value) != 0)
            goto reparent;
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0) + 0x34, 1u);
    }
reparent:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30));
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
afterHdReparentCsGrid:
    {
        const uint32_t a1Value8 = call.read<uint32_t>(call.reg(s0) + 0x30);
        const uint32_t a0Value11 = call.reg(s0) + 0x9c;
        const uint32_t gone = call.read<uint32_t>(call.reg(s0) + 8);
        const uint32_t where = a1Value8 + 0x10;
        call.leave(a0, a0Value11);
        call.leave(a1, where);
        call.leave(a2, gone);
    }
    if (call.callGuest(8, kUpdateBlimpSound, kAfterUpdateBlimpSound)) return;
afterUpdateBlimpSound:
    call.leave64(ra, as<BlimpUpdateBlimpFrame>(call.sp())->savedRa);
done:
    call.leave64(s0, as<BlimpUpdateBlimpFrame>(call.sp())->savedS0);
    f[20] = as<BlimpUpdateBlimpFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10eae8, 0x10eb2cu, 0x10eb70u, 0x10eb7cu, 0x10eb98u, 0x10ebc4u, 0x10ebf4u, 0x10ec04u, 0x10ec14u, 0x10ec44u, 0x10ec54u, 0x10ec64u, 0x10ec6cu, 0x10eca0u, 0x10ecb4u, 0x10ecd0u, 0x10ed10u, 0x10ed24u);
TMB_WAITS(0x10eae8);

// void Blimp::UpdateDeath(void): the blimp going down. +0xc counts frames. While above 100 over the ground (hdHatTest
// at the cs position) it slows (+0x24 eased to 0.1), pitches (+0x60 += 0.002, up to 0.349066), moves along its velocity
// (through the matrix, 0x1da298, into the scratch vector 0x4fc200), sinks 0.5 and, one frame in 8, explodes at a point
// 80 to either side (rand 0x21d228), y -200..200, z -40..50 (particleCreateFx 0x17 of size 8..15 and
// playBlimpExplosion); every car of the game's two lists (+0x1b3dc0 count / +0x1b28c0, +0x1b3db8 / +0x1b28b0) within
// 150 (2D) is set on fire. On the ground: a particleCreateFx(pos, 0x17, 0, 30, 0) blast, the flame +0x98 killed and set
// to -1, +8/+0xc cleared, +0x34 = 1, velocity 0, direction (0, 1, 0), angles 0, the cs position = the first path
// point +0x40 and the cs byte +0xc = 1.
// s2 this, s0 the point / the car, s1 the car index (0x500000 base before), s3 the car count, f20 150 or zero.
TMB_ROUTINE(0x10ee18, "UpdateDeath__5Blimp", calls, none)
{
    uint32_t c0_349066;
    uint32_t cs12;
    uint32_t cs13;
    uint32_t aiCarCount;
    uint32_t playerCount;
    uint32_t v0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayBlimpExplosion = 0x1859c8, kSetCarOnFire = 0x1b0560, kHdHatTest = 0x1cec90, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist2D = 0x1dbbf0, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kRand21d228 = 0x21d228, kAfterHdHatTest = 0x10ee5c, kAfterSmoothEasyIn = 0x10ee8c, kAfterMathfRotMatrixRPH = 0x10eecc, kAfterTransform1 = 0x10eee0, kAfterMathfAddVector1 = 0x10eef4, kAfterMathfRand = 0x10ef18, kAfterRand = 0x10ef28, kAfterMathfRandf1 = 0x10ef70, kAfterMathfRandf2 = 0x10ef88, kAfterTransform2 = 0x10efa0, kAfterMathfAddVector2 = 0x10efb4, kAfterMathfRandf3 = 0x10efcc, kAfterParticleCreateFx1 = 0x10efe4, kAfterPlayBlimpExplosion = 0x10effc, kAfterMathfManhatDist2D1 = 0x10f040, kAfterSetCarOnFire1 = 0x10f058, kAfterMathfManhatDist2D2 = 0x10f0a8, kAfterSetCarOnFire2 = 0x10f0c0, kAfterParticleCreateFx2 = 0x10f0fc, kAfterParticleKillFx = 0x10f104, kAfterMathfSetFVector1 = 0x10f12c, kAfterMathfSetFVector2 = 0x10f144, kAfterMathfSetFVector3 = 0x10f15c, kAfterMathfCopyVector = 0x10f16c, kNextCar = 0x10f020, kNextCar2 = 0x10f088
    };
    uint32_t blimpSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterTransform1:
        goto afterTransform1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterRand:
        goto afterRand;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterTransform2:
        goto afterTransform2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterPlayBlimpExplosion:
        goto afterPlayBlimpExplosion;
    case kNextCar:
        goto nextCar;
    case kAfterMathfManhatDist2D1:
        goto afterMathfManhatDist2D1;
    case kAfterSetCarOnFire1:
        goto afterSetCarOnFire1;
    case kNextCar2:
        goto nextCar2;
    case kAfterMathfManhatDist2D2:
        goto afterMathfManhatDist2D2;
    case kAfterSetCarOnFire2:
        goto afterSetCarOnFire2;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleKillFx:
        goto afterParticleKillFx;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t blimp = call.reg64(a0);
        as<BlimpUpdateDeathFrame>(call.sp())->savedF20 = f[20];
        const uint32_t deathFrames = as<Blimp>(static_cast<uint32_t>(blimp))->deathFrames;
        const uint32_t cs = as<Blimp>(static_cast<uint32_t>(blimp))->cs;
        const uint32_t deathFrames2 = deathFrames + 1;
        as<Blimp>(static_cast<uint32_t>(blimp))->deathFrames = deathFrames2;
        const uint32_t point = cs + 0x10;
        call.leave(v0, deathFrames2);
        call.leave(a0, point);
        call.leave(a1, 0);
        call.leave(a2, 0);
        call.leave64(s2, blimp);
        blimpSaved = call.reg(s2);
    }
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42c80000u, f[0]));
    call.leave(a1, 0x17);
    if (bozo::fcond(ctx))
    {
        f[13] = call.read<uint32_t>(0x4f741c); // 0.1f
        f[14] = call.read<uint32_t>(0x4f7420); // 0.03f
        f[15] = call.read<uint32_t>(0x4f7424); // 0.001f
        f[12] = as<Blimp>(blimpSaved)->speed;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
    afterSmoothEasyIn:
        cs12 = as<Blimp>(blimpSaved)->cs;
        call.leave(a0, cs12);
        {
            as<Blimp>(blimpSaved)->speed = f[0];
            const uint32_t c0_002 = call.read<uint32_t>(0x4f7428); // 0.002f
             // type: a0 HierCsPool
            const uint32_t pitch = as<HierCsPool>(cs12)->pitch;
            c0_349066 = call.read<uint32_t>(0x4f742c); // 0.349066f
            const uint32_t sum = bozo::fadd(ctx, pitch, c0_002);
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_349066, sum));
            as<HierCsPool>(cs12)->pitch = sum;
            f[0] = sum;
            f[1] = c0_002;
            f[2] = c0_349066;
        }
        if (bozo::fcond(ctx))
        {
            as<HierCsPool>(cs12)->pitch = c0_349066;
        }
        {
            const uint32_t rotationAt = cs12 + offsetof(HierCsPool, rotation);
            const uint32_t matrixRow0At = cs12 + offsetof(HierCsPool, matrixRow0);
            call.leave(a0, matrixRow0At);
            call.leave(a1, rotationAt);
            call.leave(s0, sym::tmpVec_801.address);
            call.leave(s1, 0x500000);
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
    afterMathfRotMatrixRPH:
        {
            const uint32_t cs2 = as<Blimp>(blimpSaved)->cs;
            const uint32_t a1Value2 = blimpSaved + 0x20;
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t a0Value4 = cs2 + 0x20;
            call.leave(a0, a0Value4);
            call.leave(a1, a1Value2);
            call.leave64(a2, s0Value);
        }
        if (call.callGuest(8, kTransform1da298, kAfterTransform1)) return;
    afterTransform1:
        {
            const uint32_t cs3 = as<Blimp>(blimpSaved)->cs;
            const uint64_t s0Value2 = call.reg64(s0);
            const uint32_t a0Value5 = cs3 + 0x10;
            call.leave(a0, a0Value5);
            call.leave(a1, a0Value5);
            call.leave64(a2, s0Value2);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1)) return;
    afterMathfAddVector1:
        {
            const uint32_t cs4 = as<Blimp>(blimpSaved)->cs;
            {
                const uint32_t half = 0x3f000000u;
                 // type: cs4 HierCsPool
                const uint32_t positionZ = as<HierCsPool>(cs4)->positionZ;
                const uint32_t difference = bozo::fsub(ctx, positionZ, half);
                as<HierCsPool>(cs4)->positionZ = difference;
                f[0] = difference;
                f[1] = half;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, cs4);
            call.leave(a0, 0);
            call.leave(a1, 8);
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
    afterMathfRand:
        call.leave(v1, sdata->game);
        if (call.reg64(v0) == 0)
        {
             if (call.callGuest(8, kRand21d228, kAfterRand)) return;
        afterRand:
            {
                const uint64_t v0Value2 = call.reg64(v0) & 0xffffull;
                v0Value3 = static_cast<int64_t>(v0Value2) < 32767;
                call.leave(v0, v0Value3);
            }
            if (wide(v0Value3) != 0)
            {
                call.leave(at, 0x42a00000); // 80.0f
                f[0] = 0x42a00000u;
                call.write<uint32_t>(call.reg(s1) - 0x3e00, 0x42a00000u);
            }
            else
            {
                f[0] = 0xc2a00000u;
                call.write<uint32_t>(call.reg(s1) - 0x3e00, 0xc2a00000u);
            }
            {
                f[12] = 0xc3480000u;
                f[13] = 0x43480000u;
                const uint32_t s0Value3 = call.reg(s1) - 0x3e00;
                call.leave(at, 0x43480000);
                call.leave(s0, s0Value3);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            {
                f[12] = 0xc2200000u;
                f[13] = 0x42480000u;
                as<FVector>(call.reg(s0))->y = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                call.leave(at, 0x42480000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            {
                const uint32_t cs5 = as<Blimp>(blimpSaved)->cs;
                const uint64_t s0Value4 = call.reg64(s0);
                as<FVector>(call.reg(s0))->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                const uint64_t s0Value5 = call.reg64(s0);
                const uint32_t a0Value6 = cs5 + 0x20;
                call.leave(a0, a0Value6);
                call.leave64(a1, s0Value4);
                call.leave64(a2, s0Value5);
            }
            if (call.callGuest(8, kTransform1da298, kAfterTransform2)) return;
        afterTransform2:
            {
                const uint32_t cs6 = as<Blimp>(blimpSaved)->cs;
                const uint64_t s0Value6 = call.reg64(s0);
                const uint64_t s0Value7 = call.reg64(s0);
                const uint32_t a1Value3 = cs6 + 0x10;
                call.leave64(a0, s0Value6);
                call.leave(a1, a1Value3);
                call.leave64(a2, s0Value7);
            }
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
        afterMathfAddVector2:
            {
                f[12] = 0x41000000u;
                f[13] = 0x41700000u;
                call.leave(at, 0x41700000);
            }
             if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            f[13] = 0;
            f[12] = f[0];
            call.move(a0, s0);
            call.leave(a1, 0x17);
            call.leave(a2, 0);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
        afterParticleCreateFx1:
            {
                const uint32_t game = sdata->game;
                const uint64_t where = call.reg64(s0);
                const uint32_t a0Value8 = game + 0x1b37b0u;
                call.leave(v1, game);
                call.leave(a0, a0Value8);
                call.leave64(a1, where);
            }
            if (call.callGuest(8, kPlayBlimpExplosion, kAfterPlayBlimpExplosion)) return;
        afterPlayBlimpExplosion:
            call.leave(v1, sdata->game);
        }
        {
            const uint32_t v0Value4 = call.reg(v1) + 0x1b0000u;
            // type: v0Value4 TheGame 0x1b0000
            aiCarCount = fieldAt<&TheGame::aiCarCount>(v0Value4 + 0x3dc0);
            call.leave(v0, v0Value4);
            call.leave(s1, 0);
            call.leave(s3, aiCarCount);
        }
        if (static_cast<int64_t>(wide(aiCarCount)) > 0)
        {
            {
                f[20] = 0x43160000u;
                call.leave(at, 0x43160000);
                call.leave(s4, 0x1b0000);
            }
            while (true)
            {
        nextCar:
                {
                    const uint32_t v0Value5 = call.reg(v1) + call.reg(s4);
                    const uint32_t cs7 = as<Blimp>(blimpSaved)->cs;
                    const uint32_t v1Value = call.reg(s1) << 2;
                    const uint32_t v0Value6 = v0Value5 + v1Value;
                    const uint32_t a0Value9 = cs7 + 0x10;
                    // type: v0Value6 TheGame 0x1b0000
                    const uint32_t aiVehicles = element<&TheGame::aiVehicles>(v0Value6 + 0x28c0);
                    const uint32_t a1Value4 = aiVehicles + 0x1d0;
                    call.leave(v0, v0Value6);
                    call.leave(v1, v1Value);
                    call.leave(a0, a0Value9);
                    call.leave(a1, a1Value4);
                    call.leave(s0, aiVehicles);
                }
                if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D1)) return;
            afterMathfManhatDist2D1:
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
                if (!bozo::fcond(ctx))
                {
                    call.leave(s1, call.reg(s1) + 1);
                }
                else
                {
                    call.move(a0, s0);
                    if (call.callGuest(8, kSetCarOnFire, kAfterSetCarOnFire1)) return;
                afterSetCarOnFire1:
                    call.leave(s1, call.reg(s1) + 1);
                }
                call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
                call.leave(v1, sdata->game);
                if (call.reg64(v0) == 0)
                    break;
                if (call.checkpoint(32, kNextCar)) return;
            }
        }
        {
            const uint32_t v0Value7 = call.reg(v1) + 0x1b0000u;
            // type: v0Value7 TheGame 0x1b0000
            playerCount = fieldAt<&TheGame::playerCount>(v0Value7 + 0x3db8);
            call.leave(v0, v0Value7);
            call.leave(s1, 0);
            call.leave(s3, playerCount);
        }
        if (static_cast<int64_t>(wide(playerCount)) <= 0)
            goto done;
        {
            f[20] = 0x43160000u;
            call.leave(at, 0x43160000);
            call.leave(s4, 0x1b0000);
        }
        while (true)
        {
    nextCar2:
            {
                const uint32_t v0Value8 = call.reg(v1) + call.reg(s4);
                const uint32_t cs8 = as<Blimp>(blimpSaved)->cs;
                const uint32_t v1Value2 = call.reg(s1) << 2;
                const uint32_t v0Value9 = v0Value8 + v1Value2;
                const uint32_t a0Value10 = cs8 + 0x10;
                // type: v0Value9 TheGame 0x1b0000
                const uint32_t playerVehicles = element<&TheGame::playerVehicles>(v0Value9 + 0x28b0);
                const uint32_t a1Value5 = playerVehicles + 0x1d0;
                call.leave(v0, v0Value9);
                call.leave(v1, v1Value2);
                call.leave(a0, a0Value10);
                call.leave(a1, a1Value5);
                call.leave(s0, playerVehicles);
            }
            if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D2)) return;
        afterMathfManhatDist2D2:
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
            if (!bozo::fcond(ctx))
            {
                call.leave(s1, call.reg(s1) + 1);
            }
            else
            {
                call.move(a0, s0);
                if (call.callGuest(8, kSetCarOnFire, kAfterSetCarOnFire2)) return;
            afterSetCarOnFire2:
                call.leave(s1, call.reg(s1) + 1);
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3)));
            call.leave(v1, sdata->game);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNextCar2)) return;
        }
        call.leave64(ra, as<BlimpUpdateDeathFrame>(call.sp())->savedRa);
        goto exit;
    }
    {
        f[20] = 0;
        const uint32_t cs9 = as<Blimp>(blimpSaved)->cs;
        f[12] = 0x41f00000u;
        f[13] = 0u;
        const uint32_t a0Value11 = cs9 + 0x10;
        call.leave(at, 0x41f00000);
        call.leave(a0, a0Value11);
        call.leave(a2, 0);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    call.leave(a0, as<Blimp>(blimpSaved)->flameFx);
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx)) return;
afterParticleKillFx:
    {
        as<Blimp>(blimpSaved)->dying = 0;
        as<Blimp>(blimpSaved)->deathFrames = 0;
        const uint32_t a0Value12 = blimpSaved + 0x10;
        as<Blimp>(blimpSaved)->pathPoint = call.reg(s0);
        f[12] = f[20];
        as<Blimp>(blimpSaved)->flameFx = 0xffffffffu;
        f[13] = f[20];
        f[14] = f[20];
        call.leave(v0, 0xffffffffu);
        call.leave(a0, a0Value12);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        f[13] = 0x3f800000u;
        const uint32_t a0Value13 = blimpSaved + 0x20;
        f[12] = f[20];
        f[14] = f[20];
        call.leave(at, 0x3f800000);
        call.leave(a0, a0Value13);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        const uint32_t cs10 = as<Blimp>(blimpSaved)->cs;
        f[12] = f[20];
        f[13] = f[12];
        f[14] = f[12];
        const uint32_t a0Value14 = cs10 + 0x60;
        call.leave(a0, a0Value14);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    {
        const uint32_t cs11 = as<Blimp>(blimpSaved)->cs;
        const uint32_t a1Value6 = blimpSaved + 0x40;
        const uint32_t a0Value15 = cs11 + 0x10;
        call.leave(a0, a0Value15);
        call.leave(a1, a1Value6);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    cs13 = as<Blimp>(blimpSaved)->cs;
    call.leave(v0, cs13);
    // type: v0 HierCsPool
    as<HierCsPool>(cs13)->drawMe = call.reg(s0);
done:
    call.leave64(ra, as<BlimpUpdateDeathFrame>(call.sp())->savedRa);
exit:
    call.leave64(s4, as<BlimpUpdateDeathFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BlimpUpdateDeathFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BlimpUpdateDeathFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BlimpUpdateDeathFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BlimpUpdateDeathFrame>(call.sp())->savedS0);
    f[20] = as<BlimpUpdateDeathFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x10ee18, 0x10ee5cu, 0x10ee8cu, 0x10eeccu, 0x10eee0u, 0x10eef4u, 0x10ef18u, 0x10ef28u, 0x10ef70u, 0x10ef88u, 0x10efa0u, 0x10efb4u, 0x10efccu, 0x10efe4u, 0x10effcu, 0x10f020u, 0x10f040u, 0x10f058u, 0x10f088u, 0x10f0a8u, 0x10f0c0u, 0x10f0fcu, 0x10f104u, 0x10f12cu, 0x10f144u, 0x10f15cu, 0x10f16cu);
TMB_WAITS(0x10ee18);
