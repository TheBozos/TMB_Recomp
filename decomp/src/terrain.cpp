// TMB decompilation: terrain: the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end) and the box tests written by
// hand.
#include "symbols.h"
#include "records/Limits.h"
using tmb::decomp::records::Limits;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Vehicle.h"
using tmb::decomp::records::Vehicle;
#include "records/TerrainCell.h"
#include "records/terraincontext.h"
#include "records/terrainnode.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TerrainCell;
using tmb::decomp::records::terraincontext;
using tmb::decomp::records::terrainnode;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/HierBspSlot.h"
#include "records/GameConst.h"
#include "frames/terrain.h"
#include "records/TerrainWave.h"
#include "records/TerrainNodeLimits.h"
#include "records/GameData.h"
#include "records/HdResult.h"
#include "records/ColorUnionType.h"
#include "records/BspResult.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::HierBspSlot;
using tmb::decomp::records::GameConst;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::TerrainWave;
using tmb::decomp::records::TerrainNodeLimits;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::ColorUnionType;
using tmb::decomp::records::BspResult;
using tmb::decomp::records::FVector;

// terrainTestCollision()
TMB_ROUTINE(0x1ef3b8, "terrainTestCollision__Fv", leaf, none)
{

}

// terrainUpdateDeform(int)
TMB_ROUTINE(0x1f6538, "terrainUpdateDeform__Fi", leaf, none)
{

}

// int SignOfFloat(float value)
TMB_ROUTINE(0x1ef3a0, "SignOfFloat__Ff", leaf, v0)
{
    call.ret((ps2::bits(call.farg(0)) & 0x80000000u));

    // The registers the original leaves.
    call.leave(3, 0x80000000u); // v1
    call.leave(4, ps2::bits(call.farg(0))); // a0
}

// void terrainInitBeforeDbLoad(void)
TMB_ROUTINE(0x1ef840, "terrainInitBeforeDbLoad__Fv", leaf, none)
{
    sdata->numParsedNodes = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// terrainSetContext(_terrainnode *)
TMB_ROUTINE(0x1efa28, "terrainSetContext__FP12_terrainnode", leaf, none)
{
    const uint32_t terrainnode = call.arg(0);
    const uint32_t arg0 = terrainnode;
    sdata->currentContext = static_cast<int32_t>(terrainnode + 0x10u);

    // The registers the original leaves.
    call.leave(4, arg0 + 0x10u); // a0
}

// terrainUpdateEarthQuake(int)
TMB_ROUTINE(0x1f6530, "terrainUpdateEarthQuake__Fi", leaf, none)
{

}

// int terrainUndulate(float radius, float height, int waveIndex)
TMB_ROUTINE(0x1f5c38, "terrainUndulate__Fffi", leaf, v0)
{
    const uint32_t waveOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x3b0u));
    const float phaseRateInit = call.read<float>(0x4fa814u);
    const float periodInit = call.read<float>(0x4fa818u);
    const float cellStepInit = call.read<float>(0x4fa81cu);
    as<TerrainWave>(waveOffset + sym::twave.address)->speed = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<TerrainWave>(waveOffset + sym::twave.address)->radius = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    const float zeroFloat = std::bit_cast<float>(as<TerrainWave>(waveOffset + sym::twave.address)->speed);
    as<TerrainWave>(waveOffset + sym::twave.address)->period = std::bit_cast<uint32_t>(static_cast<float>(periodInit));
    as<TerrainWave>(waveOffset + sym::twave.address)->phaseRate = std::bit_cast<uint32_t>(static_cast<float>(phaseRateInit));
    as<TerrainWave>(waveOffset + sym::twave.address)->height = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    as<TerrainWave>(waveOffset + sym::twave.address)->shockConst48 = std::bit_cast<uint32_t>(static_cast<float>(zeroFloat));
    as<TerrainWave>(waveOffset + sym::twave.address)->cellStep = std::bit_cast<uint32_t>(static_cast<float>(cellStepInit));
    as<TerrainWave>(waveOffset + sym::twave.address)->shockOn = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<TerrainWave>(waveOffset + sym::twave.address)->phaseStart = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<TerrainWave>(waveOffset + sym::twave.address)->shockConst34 = std::bit_cast<uint32_t>(static_cast<float>(phaseRateInit));
    as<TerrainWave>(waveOffset + sym::twave.address)->phase = std::bit_cast<uint32_t>(static_cast<float>(zeroFloat));
    as<TerrainWave>(waveOffset + sym::twave.address)->prevPhase = std::bit_cast<uint32_t>(static_cast<float>(zeroFloat));
    as<TerrainWave>(waveOffset + sym::twave.address)->shock44 = std::bit_cast<uint32_t>(static_cast<float>(zeroFloat));
    call.ret(sym::twave.address);
    call.retFloat(zeroFloat);

    // The registers the original leaves.
    call.leave(3, 0x3b0u); // v1
    call.leave(4, (waveOffset + sym::twave.address)); // a0
    call.leaveF(0, zeroFloat);
    call.leaveF(1, periodInit);
    call.leaveF(2, cellStepInit);
    call.leaveF(3, phaseRateInit);
}

// bool terrainIsPointInBox(_fvector *p, _fvector *min, _fvector *max, int dimensions): p within [min, max] on x and
// y, and on z as well when dimensions >= 3. A miss after the first axis passes its checkpoint (the original branches
// back to its return).
TMB_ROUTINE(0x1f4650, "terrainIsPointInBox__FP8_fvectorT0T0i", calls, v0)
{
    constexpr uint32_t kOutside = 0x1f467c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &boxBound = f[0]; // f0
    uint32_t &pointCoord = f[1]; // f1
    if (call.from == kOutside)
        return call.ret(0);
    const uint32_t p = call.arg(0), min = call.arg(1), max = call.arg(2);
    // type: p FVector
    // p's coordinate below min's or above max's (f1 p's, f0 the bound last compared).
    const auto below = [&](uint32_t offset) {
        boxBound = call.read<uint32_t>(min + offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(pointCoord, boxBound));
        return bozo::fcond(ctx);
    };
    const auto above = [&](uint32_t offset) {
        boxBound = call.read<uint32_t>(max + offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(boxBound, pointCoord));
        return bozo::fcond(ctx);
    };
    const auto outside = [&] {
        if (!call.checkpoint(32, kOutside))
            call.ret(0);
    };

    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->x);
    if (below(0) || above(0))
        return call.ret(0);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->y);
    if (below(4))
        return outside();
    {
        const bool aboveY = above(4);
        const bool twoD = static_cast<int64_t>(call.reg64(7)) < 3; // a3, as the original's slt sees it
        call.ret(twoD);
        if (aboveY)
            return outside();
        if (twoD)
            return call.ret(1);
    }
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->z);
    if (below(8) || above(8))
        return outside();
    call.ret(1);
}
TMB_RESUMES(0x1f4650, 0x1f467cu);

// bool terrainLineToBoxIntersect(_fvector *origin, _fvector *direction, _fvector *min, _fvector *max): the slab
// test. Per axis, the distances (in units of direction) to the box's two planes, near in f1 and far in f0; the
// largest near (f5) must not pass the smallest far (f4), which must not be behind the origin. A line parallel to an
// axis misses unless the origin is between the planes (and divides by zero all the same when it is). Misses after the
// first axis pass the original's checkpoint (it branches back to its return).
TMB_ROUTINE(0x1f4340, "terrainLineToBoxIntersect__FP8_fvectorT0T0T0", calls, v0)
{
    constexpr uint32_t kMiss = 0x1f4380;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &maxCoord = f[0]; // f0, role 1
    uint32_t &originCoord = f[1]; // f1, role 1
    uint32_t &minCoord = f[2]; // f2, role 1
    uint32_t &dirComponent = f[3]; // f3
    uint32_t &minFar = f[4]; // f4
    uint32_t &maxNear = f[5]; // f5
    if (call.from == kMiss)
        return call.ret(0);
    const uint32_t origin = call.arg(0), direction = call.arg(1), min = call.arg(2), max = call.arg(3);
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto miss = [&](bool checkpointed) {
        if (!checkpointed || !call.checkpoint(32, kMiss))
            call.ret(0);
    };
    // The slab of the axis at `offset` (f0 is 0 on entry): false when a parallel line is outside it.
    const auto slab = [&](uint32_t offset) {
        dirComponent = call.read<uint32_t>(direction + offset);
        bozo::fcompare(ctx, bozo::ps2f::eq(dirComponent, f[0]));
        const bool parallel = bozo::fcond(ctx);
        originCoord = call.read<uint32_t>(origin + offset);
        minCoord = call.read<uint32_t>(min + offset);
        if (parallel && less(originCoord, minCoord))
            return false;
        maxCoord = call.read<uint32_t>(max + offset);
        if (parallel && less(maxCoord, originCoord))
            return false;
        {
            const uint32_t toMax = bozo::fsub(ctx, maxCoord, originCoord);
            const uint32_t toMin = bozo::fsub(ctx, minCoord, originCoord);
            const uint32_t maxPlaneT = bozo::fdiv(ctx, toMax, dirComponent);
            const uint32_t minPlaneT = bozo::fdiv(ctx, toMin, dirComponent);
            f[0] = maxPlaneT;
            f[1] = minPlaneT;
        }
        const bool swap = less(f[0], f[1]);
        f[2] = f[1];
        if (swap)
        {
            f[1] = f[0];
            f[0] = f[2];
        }
        return true;
    };

    f[0] = 0;
    if (!slab(0))
        return miss(false);
    maxNear = f[1];
    minFar = f[0];
    if (less(minFar, maxNear))
        return miss(true);
    f[0] = 0;
    if (less(minFar, f[0]))
        return miss(true);
    for (const uint32_t offset : {4u, 8u})
    {
        if (!slab(offset))
            return miss(true);
        if (less(maxNear, f[1]))
            maxNear = f[1];
        if (less(f[0], minFar))
            minFar = f[0];
        if (less(minFar, maxNear))
            return miss(true);
        f[0] = 0;
        if (offset == 4 && less(minFar, f[0]))
            return miss(true);
    }
    call.ret(less(minFar, f[0]) ? 0 : 1);
}
TMB_RESUMES(0x1f4340, 0x1f4380u);

// float terrainGetHATflat(void): the height of the terrain under the point terrainFindCell left (`there`, the cell's
// corner heights as shorts: +0 here, +8 the next column, the next row dy * 8 bytes on; `xOffs`, `yOffs` the point
// within it), on the cell's triangle that holds it (the diagonal by the flag 0x8000 at +2): gridPos.z minus the
// interpolated height times the collision context's scale (+0x28). The slopes are left in normDZx, normDZy. 0 with no
// terrain or no cell. The original's int registers and f0..f7 are left as it leaves them.
TMB_ROUTINE(0x1f08f0, "terrainGetHATflat__Fv", calls, f0)
{
    uint32_t xOffs;
    uint32_t yOffs;
    uint32_t scaledHeight3;
    uint32_t scaledHeight5;
    uint32_t one;
    uint32_t noTerrain;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kNone = 0x1f08fc, kScale = 0x1f0a24
    };
    constexpr uint32_t kGridZ = sym::gridPos + 8;
    const RegVar belowCellAt{call, v0}; // v0, role 6,8
    const RegVar baseHeight{call, a3}; // a3, role 2
    const RegVar gridDy{call, v1}; // v1, role 1,7
    const RegVar gridContext{call, v1}; // v1, role 3,9
    const RegVar nextRowCellAt{call, v1}; // v1, role 8
    const RegVar nextColumnHeight{call, a0}; // a0, role 1,7
    const RegVar farHeight{call, a0}; // a0, role 3
    const RegVar cellHeight{call, a1}; // a1, role 1,4
    const RegVar nextRowHeight{call, a1}; // a1, role 2,3
    const RegVar thereCell{call, t2}; // t2, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &farRowDzX = f[2]; // f2, role 1
    uint32_t &nearColumnDzY = f[3]; // f3, role 1
    uint32_t &hereHeight = f[0]; // f0, role 4,12
    uint32_t &dzY = f[2]; // f2, role 1,3,4
    uint32_t &dzX = f[3]; // f3, role 1,6
    uint32_t &xRise = f[4]; // f4, role 1,2,5
    uint32_t &zScale = f[5]; // f5, role 1
    uint32_t &gridBaseZ = f[6]; // f6, role 1
    uint32_t &pointYOffs = f[7]; // f7
    const auto toFloat = [](uint32_t i) { return bozo::ps2f::fromInt(i); };
    const auto u16 = [&](uint32_t address) { return static_cast<uint32_t>(as<TerrainCell>(address)->height); };
    const auto slopes = [&](uint32_t x, uint32_t y) {
        sdata->normDZx = x;
        sdata->normDZy = y;
    };
    switch (call.from)
    {
    case kNone:
        f[0] = 0;
        return;
    case kScale:
        goto scale;
    default:
        break;
    }

    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    thereCell = sdata->there;
    if (wide(noTerrain) != 0)
    {
        f[0] = 0;
        return;
    }
    if (thereCell.full() == 0)
    {
        if (!call.checkpoint(32, kNone))
            f[0] = 0;
        return;
    }
    {
        const uint32_t cell = thereCell;
        call.leave(v0, u16(cell + 2) & 0x8000);
        sdata->isChaikin = 0;
        xOffs = sdata->xOffs;
        f[1] = xOffs;
        yOffs = sdata->yOffs;
        pointYOffs = yOffs;
        if (call.reg64(v0) != 0)
        {
            // The diagonal from (0, 0) to (1, 1).
            bozo::fcompare(ctx, bozo::ps2f::lt(yOffs, xOffs));
            const bool upper = bozo::fcond(ctx);
            call.leave(v0, call.read<uint32_t>(sym::dy));
            if (upper)
            {
                nextColumnHeight = u16(cell + 8);
                call.leave(a3, 0x4d0000);
                gridDy = call.read<uint32_t>(sym::dy);
                cellHeight = u16(cell);
                {
                    const uint64_t rightHeight = nextColumnHeight.full();
                    const uint32_t nextRowOffset = gridDy << 3;
                    gridBaseZ = call.read<uint32_t>(kGridZ);
                    const uint32_t nextRowCell = nextRowOffset + cell;
                    const uint32_t riseX = nextColumnHeight - cellHeight;
                    call.leave(v1, nextRowCell);
                    call.leave(a0, riseX);
                    call.leave64(a2, rightHeight);
                }
                call.leave(v0, u16(call.reg(v1) + 8));
                dzX = toFloat(call.reg(a0));
                hereHeight = toFloat(cellHeight);
                gridContext = sdata->collisionContext;
                call.leave(v0, call.reg(v0) - call.reg(a2));
                dzY = toFloat(call.reg(v0));
                zScale = std::bit_cast<uint32_t>(as<terraincontext>(gridContext)->scaleZ);
                xRise = bozo::fmul(ctx, dzX, f[1]);
                f[1] = bozo::fmul(ctx, dzY, pointYOffs);
                slopes(dzX, dzY);
                {
                    const uint32_t interpHeight = bozo::fadd(ctx, bozo::fadd(ctx, hereHeight, xRise), f[1]);
                    const uint32_t scaledHeight = bozo::fmul(ctx, interpHeight, zScale);
                    const uint32_t heightAbove = bozo::fsub(ctx, gridBaseZ, scaledHeight);
                    f[0] = heightAbove;
                }
                return;
            }
            call.leave(t0, 0x4d0000);
            baseHeight = u16(cell);
            {
                const uint32_t nextRowOffset2 = call.reg(v0) << 3;
                const uint32_t collisionContext = sdata->collisionContext;
                const uint32_t nextRowCell2 = nextRowOffset2 + cell;
                belowCellAt = nextRowCell2;
                call.leave(a2, collisionContext);
            }
            nextRowHeight = u16(belowCellAt);
            f[0] = toFloat(baseHeight);
            farHeight = u16(belowCellAt + 8);
            f[6] = std::bit_cast<uint32_t>(as<terraincontext>(call.reg(a2))->scaleZ);
            call.leave(a0, farHeight - nextRowHeight);
            call.leave(v1, nextRowHeight - baseHeight);
            farRowDzX = toFloat(call.reg(a0));
            f[5] = call.read<uint32_t>(kGridZ);
            nearColumnDzY = toFloat(call.reg(v1));
            xRise = bozo::fmul(ctx, farRowDzX, f[1]);
            f[1] = bozo::fmul(ctx, nearColumnDzY, pointYOffs);
            slopes(farRowDzX, nearColumnDzY);
            {
                const uint32_t interpHeight2 = bozo::fadd(ctx, bozo::fadd(ctx, f[0], xRise), f[1]);
                const uint32_t scaledHeight2 = bozo::fmul(ctx, interpHeight2, f[6]);
                const uint32_t heightAbove2 = bozo::fsub(ctx, f[5], scaledHeight2);
                f[0] = heightAbove2;
            }
            return;
        }
        // The diagonal from (1, 0) to (0, 1).
        call.leave(at, 0x3f800000);
        {
            one = 0x3f800000;
            const uint32_t offsSum = bozo::fadd(ctx, f[1], pointYOffs);
            bozo::fcompare(ctx, bozo::ps2f::lt(one, offsSum));
            f[0] = offsSum;
            f[3] = one;
        }
        const bool upper = bozo::fcond(ctx);
        call.leave(v0, call.read<uint32_t>(sym::dy));
        if (upper)
        {
            f[4] = bozo::fsub(ctx, one, f[1]);
            call.leave(t1, u16(cell + 8));
            {
                f[3] = bozo::fsub(ctx, f[3], pointYOffs);
                const uint32_t nextRowOffset3 = call.reg(v0) << 3;
                const uint32_t collisionContext2 = sdata->collisionContext;
                const uint32_t nextRowCell3 = nextRowOffset3 + cell;
                belowCellAt = nextRowCell3;
                call.leave(a3, collisionContext2);
                call.leave(t0, 0x4d0000);
            }
            call.leave(v1, u16(belowCellAt + 8));
            nextRowHeight = u16(belowCellAt);
            call.move(a0, v1);
            f[6] = std::bit_cast<uint32_t>(as<terraincontext>(call.reg(a3))->scaleZ);
            call.leave(v1, call.reg(v1) - nextRowHeight);
            call.move(a2, a0);
            f[1] = toFloat(call.reg(v1));
            call.leave(a0, call.reg(a0) - call.reg(t1));
            dzY = toFloat(call.reg(a0));
            f[5] = call.read<uint32_t>(kGridZ);
            f[0] = toFloat(call.reg(a2));
            f[4] = bozo::fmul(ctx, f[1], f[4]);
            f[3] = bozo::fmul(ctx, dzY, f[3]);
            slopes(f[1], dzY);
            f[0] = bozo::fsub(ctx, bozo::fsub(ctx, f[0], f[4]), f[3]);
            if (call.checkpoint(32, kScale))
                return;
            scaledHeight3 = bozo::fmul(ctx, f[0], f[6]);
            f[0] = bozo::fsub(ctx, f[5], scaledHeight3);
            return;
        }
        gridDy = call.read<uint32_t>(sym::dy);
        call.leave(a3, 0x4d0000);
        cellHeight = u16(cell);
        nextColumnHeight = u16(cell + 8);
        nextRowCellAt = (gridDy << 3) + cell;
        call.move(a2, a1);
        call.leave(a0, nextColumnHeight - cellHeight);
        call.leave(v0, u16(nextRowCellAt));
        dzX = toFloat(call.reg(a0));
        gridContext = sdata->collisionContext;
        call.leave(v0, call.reg(v0) - call.reg(a2));
        hereHeight = toFloat(cellHeight);
        dzY = toFloat(call.reg(v0));
        f[5] = std::bit_cast<uint32_t>(as<terraincontext>(gridContext)->scaleZ);
        xRise = bozo::fmul(ctx, dzX, f[1]);
        f[6] = call.read<uint32_t>(kGridZ);
        f[1] = bozo::fmul(ctx, dzY, pointYOffs);
        slopes(dzX, dzY);
        {
            const uint32_t interpHeight3 = bozo::fadd(ctx, bozo::fadd(ctx, hereHeight, xRise), f[1]);
            const uint32_t scaledHeight4 = bozo::fmul(ctx, interpHeight3, f[5]);
            const uint32_t heightAbove3 = bozo::fsub(ctx, f[6], scaledHeight4);
            f[0] = heightAbove3;
        }
        return;
    }
scale:
    scaledHeight5 = bozo::fmul(ctx, f[0], f[6]);
    f[0] = bozo::fsub(ctx, f[5], scaledHeight5);
}
TMB_RESUMES(0x1f08f0, 0x1f08fcu, 0x1f0a24u);

// float terrainGetQuickHAT(_fvector *point): the height above the terrain at p: a vertical line from p's z plus the
// constant at 0x4fa7f4 to p's z plus the one at 0x4fa7f0 (f20, also the answer with nothing hit) given to
// terrainGetMaterial (the line at sp + 0x10 and sp, the result at sp + 0x20). On the terrain grid (-1 back), p.z less
// the hit's z (sp + 0x28; none if the hit's short at sp + 0x48 is 0); in a cell, terrainGetHATflat + f20. 0 with no
// terrain. The result's kind (2 a hit, 1 the grid) is kept at sp + 0x82, the height at sp + 0x74. s0 p.
TMB_ROUTINE(0x1f02b8, "terrainGetQuickHAT__FP8_fvector", calls, f0)
{
    uint32_t lowerZ;
    uint32_t flatHeight;
    uint32_t flatHeight2;
    uint64_t hitFlag;
    uint64_t hitPointZW;
    uint32_t noTerrain;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetMaterial = 0x1f0550, kGetHATflat = 0x1f08f0, kMaterial = 0x1f0338, kFlat = 0x1f0384
    };
    constexpr uint32_t kFrame = 0xc0, kF20 = 0xb0, kAbove = 0x461c4000 /* 10000f */, kBelow = 0xc61c4000 /* -10000f */;
    constexpr uint32_t kHeight = 0x74, kKind = 0x82;
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 4
    uint32_t &pointZ = f[0]; // f0, role 6
    uint32_t &topOffset = f[20]; // f20
    const auto leaveFrame = [&] {
        topOffset = call.read<uint32_t>(call.sp() + kF20);
        call.close64(kFrame, {{ra, 0xa0}, {s0, 0x90}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s0, 0x90}, {ra, 0xa0}});
        {
            noTerrain = sdata->noTerrain;
            const uint64_t point = call.reg64(a0);
            fvector = static_cast<uint32_t>(point);
            call.leave(v0, noTerrain);
            call.leave64(s0, point);
        }
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + kF20, topOffset);
        if (wide(noTerrain) != 0)
        {
            f[0] = 0;
            return leaveFrame();
        }
        const uint32_t p = fvector;
        const uint64_t zw = call.read<uint64_t>(p + 8), xy = as<FVector>(p)->xy;
        call.leave(t0, sp + offsetof(TerrainGetQuickHATFrame, lowerXY));
        call.move(a0, t0);
        as<TerrainGetQuickHATFrame>(sp)->lowerZW = zw;
        call.leave(a1, sp);
        as<TerrainGetQuickHATFrame>(sp)->upperXY = xy;
        call.leave(a2, sp + offsetof(TerrainGetQuickHATFrame, hitPointXY));
        as<TerrainGetQuickHATFrame>(sp)->lowerXY = xy;
        call.leave(a3, 0);
        lowerZ = as<TerrainGetQuickHATFrame>(sp)->lowerZ;
        call.leave64(v0, zw);
        {
            const uint32_t above = kAbove;
            as<TerrainGetQuickHATFrame>(sp)->upperZW = zw;
            const uint32_t below = kBelow;
            const uint32_t upperZ = as<TerrainGetQuickHATFrame>(sp)->upperZ;
            const uint32_t lineLowerZ = bozo::fadd(ctx, lowerZ, below);
            call.write<uint32_t>(sp + kHeight, above);
            const uint32_t lineUpperZ = bozo::fadd(ctx, upperZ, above);
            as<TerrainGetQuickHATFrame>(sp)->lowerZ = lineLowerZ;
            as<TerrainGetQuickHATFrame>(sp)->upperZ = lineUpperZ;
            f[0] = lineUpperZ;
            f[1] = below;
            f[2] = lineLowerZ;
            topOffset = above;
        }
        if (call.callGuest(8, kGetMaterial, kMaterial))
            return;
        [[fallthrough]];
    }
    case kMaterial:
    {
        const uint32_t sp = call.sp();
        call.move(v1, v0);
        const int64_t material = static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, 0xffffffffu);
        if (material == 0)
            break;
        call.leave(v0, 1);
        if (material != -1)
        {
            call.write<uint8_t>(sp + kKind, 1);
            if (call.callGuest(8, kGetHATflat, kFlat))
                return;
            flatHeight = bozo::fadd(ctx, hatHeight, topOffset);
            f[0] = flatHeight;
            call.write<uint32_t>(sp + kHeight, flatHeight);
            break;
        }
        hitFlag = static_cast<uint64_t>(static_cast<int64_t>(as<TerrainGetQuickHATFrame>(sp)->hitFlag));
        const bool hit = hitFlag != 0;
        hitPointZW = as<TerrainGetQuickHATFrame>(sp)->hitPointZW;
        call.leave64(v0, hitPointZW);
        if (!hit)
            break;
        {
            pointZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            as<TerrainGetQuickHATFrame>(sp)->hitCopyZW = hitPointZW;
            const uint64_t hitPointXY2 = as<TerrainGetQuickHATFrame>(sp)->hitPointXY;
            {
                const uint32_t hitCopyZ = as<TerrainGetQuickHATFrame>(sp)->hitCopyZ;
                call.write<uint8_t>(sp + kKind, 2);
                const uint32_t hitHeight = bozo::fsub(ctx, pointZ, hitCopyZ);
                as<TerrainGetQuickHATFrame>(sp)->hitCopyXY = hitPointXY2;
                call.write<uint32_t>(sp + kHeight, hitHeight);
                f[0] = hitHeight;
                f[1] = hitCopyZ;
            }
            call.leave64(v1, hitPointXY2);
            call.leave(a0, 2);
        }
        break;
    }
    case kFlat:
        flatHeight2 = bozo::fadd(ctx, f[0], topOffset);
        f[0] = flatHeight2;
        call.write<uint32_t>(call.sp() + kHeight, flatHeight2);
        break;
    default:
        break;
    }
    f[0] = call.read<uint32_t>(call.sp() + kHeight);
    leaveFrame();
}
TMB_RESUMES(0x1f02b8, 0x1f0338u, 0x1f0384u);
// ---- Drafts for decomp/src/terrain.cpp (append after the existing routines) ----------------------------------------
// terrain.cpp already includes "bozo/recomp.h" (bozo::fadd etc.), so nothing more is needed.

// void terrainWaveInit(void): the ten wave records (twave, 0x3b0 bytes each) cleared: their first two words 0.
// v1 the record, a0 the end.
TMB_ROUTINE(0x1f5760, "terrainWaveInit__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kWaveSize = 0x3b0, kWavesSize = 0x24e0, kNext = 0x1f5770;
    const RegVar waveCursor{call, v1}; // v1, role 1,2
    const RegVar wavesEnd{call, a0}; // a0, role 1
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        waveCursor = sym::twave;
        wavesEnd = sym::twave + kWavesSize;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const uint32_t wave = waveCursor;
        // type: wave TerrainWave
        as<TerrainWave>(wave)->active = 0;
        as<TerrainWave>(wave)->type = 0;
        waveCursor = wave + kWaveSize;
        const bool more = static_cast<int32_t>(waveCursor) < static_cast<int32_t>(wavesEnd);
        call.leave(v0, more);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1f5760, 0x1f5770u);

// int terrainIsPointInBox2D(_fvector *p, float minX, float minY, float maxX, float maxY): p's x and y within the
// bounds, in v0 (bound as void). A miss on y passes the original's checkpoint (it branches back to its return).
TMB_ROUTINE(0x1f45f8, "terrainIsPointInBox2D__FP8_fvectorffff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kOutside = 0x1f461c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointCoord = f[0]; // f0
    if (call.from == kOutside)
        return call.leave(v0, 0);
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto outside = [&] {
        if (!call.checkpoint(32, kOutside))
            call.leave(v0, 0);
    };
    const uint32_t p = call.reg(a0);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->x);
    if (less(pointCoord, f[12]) || less(f[14], pointCoord))
        return call.leave(v0, 0);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->y);
    if (less(pointCoord, f[13]))
        return outside();
    const bool above = less(f[15], pointCoord);
    call.leave(v0, 1);
    if (above)
        outside();
}
TMB_RESUMES(0x1f45f8, 0x1f461cu);

// int terrainIsPointInBox2D(_fvector *p, int minX, int minY, int maxX, int maxY): the same with integer bounds (each
// converted to a float as it is compared).
TMB_ROUTINE(0x1f4570, "terrainIsPointInBox2D__FP8_fvectoriiii", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kOutside = 0x1f45ac;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &boxBound = f[0]; // f0
    uint32_t &pointCoord = f[1]; // f1
    if (call.from == kOutside)
        return call.leave(v0, 0);
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto bound = [&](int reg) { return boxBound = bozo::ps2f::fromInt(call.reg(reg)); };
    const auto outside = [&] {
        if (!call.checkpoint(32, kOutside))
            call.leave(v0, 0);
    };
    const uint32_t p = call.reg(a0);
    bound(a1);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->x);
    if (less(pointCoord, boxBound))
        return call.leave(v0, 0);
    bound(a3);
    if (less(boxBound, pointCoord))
        return call.leave(v0, 0);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(p)->y);
    bound(a2);
    if (less(pointCoord, boxBound))
        return outside();
    bound(t0);
    const bool above = less(boxBound, pointCoord);
    call.leave(v0, 1);
    if (above)
        outside();
}
TMB_RESUMES(0x1f4570, 0x1f45acu);

// void terrainShockWave(float radius, float height, int wave): the wave record twave[wave] (0x3b0 bytes) set up as a
// shock wave: +0x20 radius, +0x24 the speed (the constant at 0x4fa804), +0x40 height, +0x28, +0x48, +0x2c and +0x34
// the constants at 0x4fa808, 0x4fa80c and 0x4fa810, +0x30, +0x38, +0x3c, +0x44, +0x4c 0, +0x50 1 (on), +0x5c its
// end time (radius over speed, as an integer, plus 1000).
TMB_ROUTINE(0x1f5bb0, "terrainShockWave__Fffi", leaf, none)
{
    uint32_t speed;
    uint32_t travelTime;
    uint32_t period;
    uint32_t shockConst48;
    uint32_t phaseRate;
    uint32_t travelTicsInt;
    uint32_t phaseStart;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kSpeed = 0x3d4ccccd /* 0.05f */, k28 = 0x490ca000 /* 576000f */, k48 = 0x3f7fbe77 /* 0.999f */, k2c = 0x40490fdb /* 3.14159f */, kWaveSize = 0x3b0;
    const RegVar waveArg{call, a0}; // a0, role 0
    const RegVar waveOffset{call, a0}; // a0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    speed = kSpeed;
    f[4] = speed;
    call.leave(v1, kWaveSize);
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveArg, call.reg(v1)));
    {
        travelTime = bozo::fdiv(ctx, f[12], speed);
        const uint32_t twaveBase = sym::twave;
        period = k28;
        shockConst48 = k48;
        const uint32_t waveAt = waveOffset + twaveBase;
        phaseRate = k2c;
        f[3] = phaseRate;
        const uint32_t wave = waveAt;
        // type: wave TerrainWave
        as<TerrainWave>(wave)->phaseStart = 0;
        as<TerrainWave>(wave)->period = period;
        travelTicsInt = bozo::ps2f::toInt(travelTime);
        f[5] = travelTicsInt;
        const uint32_t travelTics = travelTicsInt;
        as<TerrainWave>(wave)->shockConst48 = shockConst48;
        phaseStart = as<TerrainWave>(wave)->phaseStart;
        f[0] = phaseStart;
        as<TerrainWave>(wave)->phaseRate = phaseRate;
        const uint32_t lifeTics = travelTics + 1000;
        {
            as<TerrainWave>(wave)->height = f[13];
            const uint32_t lifeTicsFloat = bozo::ps2f::fromInt(lifeTics);
            as<TerrainWave>(wave)->cellStep = phaseStart;
            as<TerrainWave>(wave)->shockOn = 1u;
            as<TerrainWave>(wave)->radius = f[12];
            const uint32_t endTicsInt = bozo::ps2f::toInt(lifeTicsFloat);
            as<TerrainWave>(wave)->endTics = std::bit_cast<int32_t>(static_cast<uint32_t>(endTicsInt));
            as<TerrainWave>(wave)->speed = speed;
            as<TerrainWave>(wave)->shockConst34 = phaseRate;
            as<TerrainWave>(wave)->phase = phaseStart;
            as<TerrainWave>(wave)->prevPhase = phaseStart;
            as<TerrainWave>(wave)->shock44 = phaseStart;
            f[1] = lifeTicsFloat;
            f[2] = endTicsInt;
        }
        call.leave(v0, lifeTics);
        call.leave(v1, 1);
        call.leave(a0, waveAt);
    }
}

// float terrainGetHATsmoothBilinear(void) (bound as void, the result in f0): the height of the terrain under the
// point terrainFindCell left, interpolated bilinearly between the cell's four corner heights (`there`: +0 and +8 the
// next column, dy * 8 bytes on the next row; xOffs, yOffs the point in the cell): the slopes left in normDZx (along
// y) and normDZy (along x), isChaikin cleared, the height scaled by the collision context's +0x28 and taken from
// gridPos.z. 0 with no terrain or no cell (the latter after the original's checkpoint: it branches back to that
// return).
TMB_ROUTINE(0x1f0b50, "terrainGetHATsmoothBilinear__Fv", calls, none)
{
    uint32_t riseYFirstColumnFloat;
    uint32_t riseYNextColumnFloat;
    uint32_t riseXNextRowFloat;
    uint32_t yOffs;
    uint32_t riseXAtPoint;
    uint32_t noTerrain;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kNone = 0x1f0b5c;
    const RegVar gridDy{call, v0}; // v0, role 2
    const RegVar rowBytes{call, v0}; // v0, role 3
    const RegVar nextRowCell{call, v0}; // v0, role 4
    const RegVar cornerHeight{call, v1}; // v1, role 1
    const RegVar riseYFirstColumn{call, v1}; // v1, role 2
    const RegVar nextColumnHeight{call, a1}; // a1, role 1
    const RegVar farCornerHeight{call, a2}; // a2, role 1
    const RegVar nextRowHeight{call, a3}; // a3, role 1
    const RegVar thereCell{call, t1}; // t1, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0
    uint32_t &riseXFirstRow = f[4]; // f4
    uint32_t &pointXOffs = f[8]; // f8
    if (call.from == kNone)
    {
        hatHeight = 0;
        return;
    }
    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    thereCell = sdata->there;
    if (wide(noTerrain) != 0)
    {
        hatHeight = 0;
        return;
    }
    gridDy = call.read<uint32_t>(sym::dy);
    if (thereCell.full() == 0)
    {
        if (!call.checkpoint(32, kNone))
            hatHeight = 0;
        return;
    }
    const uint32_t cell = thereCell;
    const auto height = [&](uint32_t address) { return static_cast<uint32_t>(call.read<uint16_t>(address)); };
    call.leave(t0, 0x4d0000);
    nextColumnHeight = height(cell + 8);                  // the next column's
    rowBytes = gridDy << 3;
    cornerHeight = height(cell);                      // the corner's
    nextRowCell = rowBytes + cell;               // the next row
    pointXOffs = sdata->xOffs;
    nextRowHeight = height(nextRowCell);              // the next row's
    call.leave(a0, nextColumnHeight - cornerHeight);
    farCornerHeight = height(nextRowCell + 8);          // the far corner's
    riseXFirstRow = bozo::ps2f::fromInt(call.reg(a0));          // along x on the first row
    riseYFirstColumn = nextRowHeight - cornerHeight;
    call.leave(a0, height(cell));
    {
        const uint32_t riseYNextColumn = farCornerHeight - nextColumnHeight;
        riseYFirstColumnFloat = bozo::ps2f::fromInt(riseYFirstColumn); // along y on the first column
        f[6] = riseYFirstColumnFloat;
        riseYNextColumnFloat = bozo::ps2f::fromInt(riseYNextColumn); // along y on the next column
        const uint32_t riseXNextRow = farCornerHeight - nextRowHeight;
        riseXNextRowFloat = bozo::ps2f::fromInt(riseXNextRow); // along x on the next row
        yOffs = sdata->yOffs;
        riseXAtPoint = bozo::fmul(ctx, riseXFirstRow, pointXOffs);
        f[5] = riseXAtPoint;
        const uint32_t collisionContext = sdata->collisionContext;
        {
            const uint32_t riseYChange = bozo::fsub(ctx, riseYNextColumnFloat, riseYFirstColumnFloat);
            const uint32_t gridPos = element<&GameData::gridPos>(sym::gridPos + 0x8);
            const uint32_t riseXChange = bozo::fsub(ctx, riseXNextRowFloat, riseXFirstRow);
            const uint32_t heightScale = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->scaleZ);
            const uint32_t cornerHeightFloat = bozo::ps2f::fromInt(call.reg(a0));
            sdata->isChaikin = 0;
            const uint32_t riseYChangeAtX = bozo::fmul(ctx, riseYChange, pointXOffs);
            const uint32_t riseXChangeAtY = bozo::fmul(ctx, riseXChange, yOffs);
            const uint32_t heightAlongX = bozo::fadd(ctx, cornerHeightFloat, riseXAtPoint);
            const uint32_t slopeYAtX = bozo::fadd(ctx, riseYChangeAtX, riseYFirstColumnFloat);
            const uint32_t slopeXAtY = bozo::fadd(ctx, riseXChangeAtY, riseXFirstRow);
            const uint32_t riseYAtPoint = bozo::fmul(ctx, slopeYAtX, yOffs);
            sdata->normDZy = slopeYAtX;
            sdata->normDZx = slopeXAtY;
            const uint32_t cellHeight = bozo::fadd(ctx, heightAlongX, riseYAtPoint);
            const uint32_t scaledHeight = bozo::fmul(ctx, cellHeight, heightScale);
            const uint32_t terrainHeight = bozo::fsub(ctx, gridPos, scaledHeight);
            hatHeight = terrainHeight;
            f[1] = slopeXAtY;
            f[2] = slopeYAtX;
            f[3] = riseYAtPoint;
            f[7] = heightScale;
            f[9] = gridPos;
        }
        call.leave(v0, collisionContext);
        call.leave(a1, riseYNextColumn);
        call.leave(a2, riseXNextRow);
    }
}
TMB_RESUMES(0x1f0b50, 0x1f0b5cu);

// void terrainDrawLine(_fvector *from, _fvector *to, _fvector *colour): a debug line: the GIF tag at
// terrainGifLineTag.90 (0x2005400000008002, 0x41; also copied to sp as drawLines' tag argument), the two points with
// w 1 in terrainLinePtBuf.91, the colour twice in terrainLineColorBuf.92, then drawLines(2, tag, points, colours).
TMB_ROUTINE(0x1f4d60, "terrainDrawLine__FP8_fvectorT0T0", calls, none)
{
    uint64_t colourArg;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29,
        ra = 31
    };
    constexpr uint32_t kDrawLines = 0x1c1e00, kDrawn = 0x1f4e44, kOne = 0x3f800000;
    constexpr uint64_t kTag = 0x2005400000008002ull;
    const RegVar fromPoint{call, a0}; // a0, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &toZ = f[2]; // f2, role 1
    uint32_t &pointCoord = f[0]; // f0
    uint32_t &pointCoord2 = f[1]; // f1
    uint32_t &pointW = f[3]; // f3
    if (call.from == 0)
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t tag = sym::terrainGifLineTag_90, points = sym::terrainLinePtBuf_91,
                       colours = sym::terrainLineColorBuf_92;
        {
            const uint64_t gifTagBits = kTag;
            call.write<uint64_t>(tag + 8, 0x41ull);
            const uint64_t fvector = fromPoint.full();
            call.write<uint64_t>(tag, kTag);
            const uint32_t pointsAt = points;
            const uint32_t oneBits = kOne;
            pointW = kOne;
            const uint32_t from = static_cast<uint32_t>(fvector);
            pointCoord = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            const uint64_t toArg = call.reg64(a1);
            as<TerrainDrawLineFrame>(call.sp())->gifTag = kTag;
            colourArg = call.reg64(a2);
            call.write<uint32_t>(points, pointCoord);
            const uint32_t coloursAt = colours;
            const uint32_t pointsArg = points;
            pointCoord = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t coloursArg = colours;
            const uint64_t tagArgAt = call.reg64(sp);
            call.write<uint32_t>(points + 4, pointCoord);
            pointCoord2 = std::bit_cast<uint32_t>(as<FVector>(from)->z);
            call.write<uint32_t>(points + 0xc, pointW);
            call.write<uint32_t>(points + 8, pointCoord2);
            const uint32_t to = static_cast<uint32_t>(toArg);
            pointCoord = std::bit_cast<uint32_t>(as<FVector>(to)->x);
            call.write<uint32_t>(points + 0x10, pointCoord);
            pointCoord2 = std::bit_cast<uint32_t>(as<FVector>(to)->y);
            call.write<uint32_t>(points + 0x14, pointCoord2);
            toZ = std::bit_cast<uint32_t>(as<FVector>(to)->z);
            call.write<uint32_t>(points + 0x1c, pointW);
            call.write<uint32_t>(points + 0x18, toZ);
            // The colour (four words) for each end, through f0 and f1 in turn.
            call.leave(at, oneBits);
            call.leave(v0, pointsAt);
            call.leave(v1, coloursAt);
            call.leave(a0, 2);
            call.leave64(a1, tagArgAt);
            call.leave(a2, pointsArg);
            call.leave(a3, coloursArg);
            call.leave64(t0, colourArg);
            call.leave64(t1, fvector);
            call.leave64(t2, toArg);
            call.leave(t3, 0x750000);
            call.leave(t4, 0x41);
        }
        const uint32_t colour = static_cast<uint32_t>(colourArg);
        for (uint32_t end = 0; end < 2; ++end)
            for (uint32_t i = 0; i < 4; ++i)
            {
                f[i & 1] = call.read<uint32_t>(colour + 4 * i);
                call.write<uint32_t>(colours + 0x10 * end + 4 * i, f[i & 1]);
            }
        as<TerrainDrawLineFrame>(call.sp())->gifTagRegs = call.reg64(t4);
        if (call.callGuest(8, kDrawLines, kDrawn))
            return;
    }
    else if (call.from != kDrawn)
        return;
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1f4d60, 0x1f4e44u);
TMB_WAITS(0x1f4d60);

// void terrainDrawNormal(_fvector *p, _fvector *normal, float length, _fvector *colour): a debug line from p along
// the normal: p copied to sp (mathfCopyVector), the normal scaled by length into sp + 0x10 (mathfScaleVector), p added
// (mathfAddVector), then terrainDrawLine(sp, sp + 0x10, colour). s0 sp + 0x10, s1 normal, s2 colour, f20 length.
TMB_ROUTINE(0x1f50f0, "terrainDrawNormal__FP8_fvectorT0fT0", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kScaleVector = 0x1daf60, kAddVector = 0x1daef0, kDrawLine = 0x1f4d60,
        kCopied = 0x1f5120, kScaled = 0x1f5134, kAdded = 0x1f5144, kDrawn = 0x1f5154
    };
    const RegVar normalTip{call, s0}; // s0, role 1
    uint32_t *f = call.ctx->fu;
    uint32_t &normalScale = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s1, 0x30}, {s2, 0x40}, {s0, 0x20}, {ra, 0x50}});
        as<TerrainDrawNormalFrame>(call.sp())->savedF20 = f[20];
        call.move(s1, a1);
        call.move(a1, a0);
        f[20] = normalScale;
        call.move(s2, a2);
        if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kCopied:
        normalTip = call.sp() + offsetof(TerrainDrawNormalFrame, normalEnd);
        f[12] = f[20];
        if (call.callGuest(8, kScaleVector, kScaled, {argIn64(a1, call.reg64(s1)), argIn64(a0, normalTip.full())}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kAddVector, kAdded, {argIn64(a0, normalTip.full()), argIn64(a1, normalTip.full()), argIn64(a2, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kAdded:
        if (call.callGuest(8, kDrawLine, kDrawn, {argIn64(a1, normalTip.full()), argIn64(a2, call.reg64(s2)), argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kDrawn:
        f[20] = as<TerrainDrawNormalFrame>(call.sp())->savedF20;
        call.close64(0x70, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1f50f0, 0x1f5120u, 0x1f5134u, 0x1f5144u, 0x1f5154u);
TMB_WAITS(0x1f50f0);

// The body terrainDrawGridSpaceLine and terrainDrawGridSpaceBox share (each its own copy in the game): the points a
// and b taken out of the context's grid space (mathfMulVec by the context's matrix at +0, into sp and sp + 0x10, each
// then moved by the translation at +0xc, +0x1c, +0x2c) and drawn in the colour (`draw`: terrainDrawLine or
// terrainDrawBox). s0 the context, s1 b, s2 sp + 0x10, s3 the colour. The labels are the original's return addresses.
static void terrainDrawGridSpace(const Call &call, uint32_t draw, uint32_t firstMoved, uint32_t secondMoved,
                                 uint32_t drawn)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    constexpr uint32_t kMulVec = 0x1da1e8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    int stage;
    if (call.from == 0)
        stage = 0;
    else if (call.from == firstMoved)
        stage = 1;
    else if (call.from == secondMoved)
        stage = 2;
    else if (call.from == drawn)
        stage = 3;
    else
        return;
    if (stage == 0)
    {
        call.open64(0x70, {{s1, 0x30}, {s3, 0x50}, {s0, 0x20}, {s2, 0x40}, {ra, 0x60}});
        call.move(s1, a1);
        call.move(s3, a2);
        call.move(s0, a3);
        if (call.callGuest(8, kMulVec, firstMoved, {argIn64(a1, call.reg64(a0)), argIn64(a0, call.reg64(s0)), argIn64(a2, call.reg64(sp))}))
            return;
    }
    const uint32_t context = call.reg(s0), sp0 = call.sp();
    // type: context terraincontext
    if (stage <= 1)
    {
        f[5] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transX);
        call.leave(s2, sp0 + offsetof(TerrainDrawGridSpaceFrame, secondX));
        f[2] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transY);
        call.move(a1, s1);
        f[3] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transZ);
        call.move(a0, s0);
        f[4] = as<TerrainDrawGridSpaceFrame>(sp0)->firstX;
        call.move(a2, s2);
        f[1] = as<TerrainDrawGridSpaceFrame>(sp0)->firstY;
        f[0] = as<TerrainDrawGridSpaceFrame>(sp0)->firstZ;
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        as<TerrainDrawGridSpaceFrame>(sp0)->firstX = f[4];
        as<TerrainDrawGridSpaceFrame>(sp0)->firstY = f[1];
        as<TerrainDrawGridSpaceFrame>(sp0)->firstZ = f[0];
        if (call.callGuest(8, kMulVec, secondMoved))
            return;
    }
    if (stage <= 2)
    {
        f[5] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transZ);
        call.move(a1, s2);
        f[3] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transX);
        call.move(a2, s3);
        f[4] = std::bit_cast<uint32_t>(as<terraincontext>(context)->transY);
        call.move(a0, sp);
        f[2] = as<TerrainDrawGridSpaceFrame>(sp0)->secondX;
        f[1] = as<TerrainDrawGridSpaceFrame>(sp0)->secondY;
        f[0] = as<TerrainDrawGridSpaceFrame>(sp0)->secondZ;
        f[2] = bozo::fadd(ctx, f[2], f[3]);
        f[1] = bozo::fadd(ctx, f[1], f[4]);
        f[0] = bozo::fadd(ctx, f[0], f[5]);
        as<TerrainDrawGridSpaceFrame>(sp0)->secondX = f[2];
        as<TerrainDrawGridSpaceFrame>(sp0)->secondY = f[1];
        as<TerrainDrawGridSpaceFrame>(sp0)->secondZ = f[0];
        if (call.callGuest(8, draw, drawn))
            return;
    }
    call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}

// void terrainDrawGridSpaceLine(_fvector *a, _fvector *b, _fvector *colour, _terraincontext *context): a debug line
// between two grid-space points (terrainDrawGridSpace, terrainDrawLine).
TMB_ROUTINE(0x1f53e0, "terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext", calls, none)
{
    terrainDrawGridSpace(call, 0x1f4d60, 0x1f5414, 0x1f5458, 0x1f5498);
}
TMB_RESUMES(0x1f53e0, 0x1f5414u, 0x1f5458u, 0x1f5498u);
TMB_WAITS(0x1f53e0);

// void terrainDrawGridSpaceBox(_fvector *min, _fvector *max, _fvector *colour, _terraincontext *context): a debug box
// between two grid-space corners (terrainDrawGridSpace, terrainDrawBox).
TMB_ROUTINE(0x1f55a0, "terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext", calls, none)
{
    terrainDrawGridSpace(call, 0x1f4f48, 0x1f55d4, 0x1f5618, 0x1f5658);
}
TMB_RESUMES(0x1f55a0, 0x1f55d4u, 0x1f5618u, 0x1f5658u);
TMB_WAITS(0x1f55a0);

// void terrainModify(_fvector *p): a debug terrain edit. Unless there is no terrain: the current context (limits +
// 0x78) made the collision context, p taken into its grid space (mathfMulVec by its matrix at +0x40, into sp, then
// moved by +0x4c, +0x5c, +0x6c); the cell there (x + y * the row length +0x90, 8 bytes each in the cells at +0x80),
// unless its flags (+6) have 0x100, has its height (+0) lowered by 5 while button 0x200 is held and raised by 5 while
// 0x800 is (inputGetInput(button, 1)). s0 the cell.
TMB_ROUTINE(0x1f5678, "terrainModify__FP8_fvector", calls, none)
{
    uint32_t gridZ2;
    uint32_t transOffsetZ;
    uint32_t gridZ;
    uint32_t noTerrain;
    uint32_t gridColumn;
    uint32_t cells;
    uint32_t rowStride;
    uint32_t fixedBits;
    uint32_t gridRow;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kGetInput = 0x1d8770, kPlaced = 0x1f56a8, kLowerAsked = 0x1f5720, kRaiseAsked = 0x1f573c
    };
    constexpr uint32_t kLower = 0x200, kRaise = 0x800, kFixed = 0x100;
    const RegVar point{call, a0}; // a0, role 0
    uint32_t terrainCellSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    // The cell's height moved by `by`.
    const auto nudge = [&](int32_t by) {
        const uint32_t cell = terrainCellSaved;
        // type: cell TerrainCell
        call.leave(v0, as<TerrainCell>(cell)->height + static_cast<uint32_t>(by));
        as<TerrainCell>(cell)->height = static_cast<uint16_t>(call.reg(v0));
    };
    int stage;
    switch (call.from)
    {
    case 0: stage = 0; break;
    case kPlaced: stage = 1; break;
    case kLowerAsked: stage = 2; break;
    case kRaiseAsked: stage = 3; break;
    default: return;
    }
    if (stage == 0)
    {
        call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
        noTerrain = sdata->noTerrain;
        call.leave(v0, noTerrain);
        if (wide(noTerrain) != 0)
            return finish();
        {
            const uint64_t out = point.full();
            const uint32_t collisionContext2 = element<&GameData::limits>(sym::limits).nodes[1].context;
            const uint64_t gridPointOut = call.reg64(sp);
            const uint32_t collisionContext2Plus64 = collisionContext2 + 0x40;
            sdata->collisionContext = collisionContext2;
            call.leave(v0, 0x4d0000);
            call.leave(v1, collisionContext2);
            call.leave(a0, collisionContext2Plus64);
            call.leave64(a1, out);
            call.leave64(a2, gridPointOut);
        }
        if (call.callGuest(8, kMulVec, kPlaced))
            return;
    }
    if (stage <= 1)
    {
        const uint32_t sp0 = call.sp();
        {
            const uint32_t collisionContext = sdata->collisionContext;
            const uint32_t context = collisionContext;
            {
                const uint32_t gridX = as<TerrainModifyFrame>(sp0)->gridX;
                const uint32_t transOffsetX = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransX);
                rowStride = as<terraincontext>(context)->rowStride;
                const uint32_t movedGridX = bozo::fadd(ctx, gridX, transOffsetX);
                cells = as<terraincontext>(context)->cells;
                const uint32_t gridY = as<TerrainModifyFrame>(sp0)->gridY;
                gridZ = as<TerrainModifyFrame>(sp0)->gridZ;
                as<TerrainModifyFrame>(sp0)->gridX = movedGridX;
                const uint32_t columnIndex = bozo::ps2f::toInt(movedGridX);
                gridColumn = columnIndex; // x
                const uint32_t transOffsetY = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransY);
                const uint32_t movedGridY = bozo::fadd(ctx, gridY, transOffsetY);
                const uint32_t rowIndex = bozo::ps2f::toInt(movedGridY);
                gridRow = rowIndex; // y
                as<TerrainModifyFrame>(sp0)->gridY = movedGridY;
                transOffsetZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransZ);
                f[0] = transOffsetZ;
                f[1] = movedGridX;
                f[2] = movedGridY;
            }
            call.leave(v0, collisionContext);
            call.leave(v1, gridRow);
            call.leave(a0, gridColumn);
            call.leave(a1, rowStride);
            call.leave(a2, cells);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, gridRow, rowStride));
        {
            {
                gridZ2 = bozo::fadd(ctx, gridZ, transOffsetZ);
                f[3] = gridZ2;
                const uint32_t cellIndex = call.reg(v1) + gridColumn;
                as<TerrainModifyFrame>(sp0)->gridZ = gridZ2;
                const uint32_t cellOffset = cellIndex << 3;
                const uint32_t terrainCell = cells + cellOffset;
                // type: terrainCell TerrainCell
                fixedBits = call.read<uint16_t>(terrainCell + 6) & kFixed;
                const uint32_t fixedBitsCopy = fixedBits;
                terrainCellSaved = terrainCell;
                call.leave(v0, fixedBitsCopy);
                call.leave(v1, cellOffset);
                call.leave(s0, terrainCell);
            }
        }
        if (wide(fixedBits) != 0)
            return finish();
        if (call.callGuest(8, kGetInput, kLowerAsked, {argIn(a0, kLower), argIn(a1, 1)}))
            return;
    }
    if (stage <= 2)
    {
        const bool lower = call.reg64(v0) != 0;
        call.leave(a0, kRaise);
        if (lower)
            nudge(-5);
        if (call.callGuest(8, kGetInput, kRaiseAsked, {argIn(a1, 1)}))
            return;
    }
    if (call.reg64(v0) != 0)
        nudge(5);
    finish();
}
TMB_RESUMES(0x1f5678, 0x1f56a8u, 0x1f5720u, 0x1f573cu);

namespace
{
    // li at, bits; mtc1 at, fN: a float constant through at, as the original loads them.
    inline void draa_terrainFloat(const Call &call, int f, uint32_t bits)
    {
        call.leave(1, bits);
        call.ctx->fu[f] = bits;
    }
}

// void terrainDrawGSLine(_fvector *from, _fvector *to, _fvector *fromColour, _fvector *toColour): one line through
// drawLines(2, tag, points, colours). The GIF tag (0x2005400000008002, registers 0x41) is written to
// terrainGifLineTag_96 and to the stack (the QwData passed by value), the two points with w = 1 to terrainLinePtBuf_97,
// the two colours (four words each) to terrainLineColorBuf_98.
TMB_ROUTINE(0x1f4e50, "terrainDrawGSLine__FP8_fvectorT0T0T0", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDrawLines = 0x1c1e00, kDrawn = 0x1f4f38
    };
    constexpr uint64_t kTag = 0x2005400000008002ull, kRegisters = 0x41;
    constexpr uint32_t kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &toZ = f[2]; // f2, role 1
    uint32_t &pointCoord = f[0]; // f0
    uint32_t &pointCoord2 = f[1]; // f1
    uint32_t &pointW = f[3]; // f3
    if (call.from == kDrawn)
        return call.close64(0x20, {{ra, 0x10}});
    if (call.from != 0)
        return;
    call.open64(0x20, {{ra, 0x10}});
    const uint32_t stack = call.sp(), tag = sym::terrainGifLineTag_96, points = sym::terrainLinePtBuf_97,
                   colours = sym::terrainLineColorBuf_98;
    const uint32_t from = call.arg(0), to = call.arg(1), fromColour = call.arg(2), toColour = call.arg(3);
    // type: from FVector
    call.move(t0, a0);
    call.move(t1, a1);
    call.move(t2, a2);
    call.move(t3, a3);
    call.write<uint64_t>(tag + 8, kRegisters);
    call.write<uint64_t>(tag, kTag);
    pointW = kOne;
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(from)->x);
    as<TerrainDrawGSLineFrame>(stack)->gifTag = kTag;
    call.write<uint32_t>(points, pointCoord);
    pointCoord = std::bit_cast<uint32_t>(as<FVector>(from)->y);
    call.write<uint32_t>(points + 4, pointCoord);
    pointCoord2 = std::bit_cast<uint32_t>(as<FVector>(from)->z);
    call.write<uint32_t>(points + 0xc, pointW);
    call.write<uint32_t>(points + 8, pointCoord2);
    pointCoord = call.read<uint32_t>(to);
    call.write<uint32_t>(points + 0x10, pointCoord);
    pointCoord2 = call.read<uint32_t>(to + 4);
    call.write<uint32_t>(points + 0x14, pointCoord2);
    toZ = call.read<uint32_t>(to + 8);
    call.write<uint32_t>(points + 0x1c, pointW);
    call.write<uint32_t>(points + 0x18, toZ);
    // The colours, word by word through f0 and f1.
    for (uint32_t i = 0; i < 8; i++)
    {
        const uint32_t source = (i < 4 ? fromColour : toColour) + (i & 3) * 4;
        f[i & 1] = call.read<uint32_t>(source);
        call.write<uint32_t>(colours + i * 4, f[i & 1]);
    }
    as<TerrainDrawGSLineFrame>(stack)->gifRegisters = kRegisters;

    // The registers the original leaves.
    call.leave(at, kOne);
    call.leave64(t4, kTag);
    call.leave(t5, 0x750000);
    call.leave(t6, kRegisters);
    call.leave(v0, points);
    call.leave(v1, colours);
    if (call.callGuest(8, kDrawLines, kDrawn, {argIn(a0, 2), argIn64(a1, call.reg64(sp)), argIn(a2, points), argIn(a3, colours)}))
        return;
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1f4e50, 0x1f4f38u);
TMB_WAITS(0x1f4e50);

// void terrainDrawGridSpaceGSLine(_fvector *from, _fvector *to, _fvector *fromColour, _fvector *toColour,
// _terraincontext *context): the line in grid space, each end turned to world space by the context's matrix
// (mathfMulVec, then the translation at +0xc, +0x1c, +0x2c added), drawn by terrainDrawGSLine. The ends on the stack:
// sp+0 and sp+0x10. s0 context, s1 to, s2 sp+0x10, s3 fromColour, s4 toColour.
TMB_ROUTINE(0x1f54b8, "terrainDrawGridSpaceGSLine__FP8_fvectorT0T0T0P15_terraincontext", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kDrawGSLine = 0x1f4e50, kFromTurned = 0x1f54f4, kToTurned = 0x1f5538, kDrawn = 0x1f557c
    };
    const RegVar fromPoint{call, a0}; // a0, role 0
    const RegVar lineContext{call, t0}; // t0, role 0
    const RegVar gridContext{call, s0}; // s0, role 1
    const RegVar turnedTo{call, s2}; // s2, role 1
    uint32_t terraincontext = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kFromTurned:
        goto fromTurned;
    case kToTurned:
        goto toTurned;
    case kDrawn:
        goto drawn;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x30}, {s3, 0x50}, {s0, 0x20}, {s4, 0x60}, {s2, 0x40}, {ra, 0x70}});
    {
        const uint64_t toArg = call.reg64(a1);
        const uint64_t fromColour = call.reg64(a2);
        const uint64_t vector = lineContext.full();
        terraincontext = static_cast<uint32_t>(vector);
        const uint64_t out = fromPoint.full();
        const uint64_t toColour = call.reg64(a3);
        const uint64_t turnedFromOut = call.reg64(sp);
        call.leave64(a0, vector);
        call.leave64(a1, out);
        call.leave64(a2, turnedFromOut);
        gridContext.setFull(vector);
        call.leave64(s1, toArg);
        call.leave64(s3, fromColour);
        call.leave64(s4, toColour);
    }
    if (call.callGuest(8, kMulVec, kFromTurned))
        return;
fromTurned:
    {
        const uint32_t stack = call.sp(), context = terraincontext;
        {
            const uint32_t fromTransX = call.read<uint32_t>(context + 0xc);
            const uint32_t fromTransY = call.read<uint32_t>(context + 0x1c);
            const uint32_t fromTransZ = call.read<uint32_t>(context + 0x2c);
            const uint32_t fromX = as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromX;
            const uint32_t fromY = as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromY;
            const uint32_t fromZ = as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromZ;
            const uint32_t worldFromX = bozo::fadd(ctx, fromX, fromTransX);
            const uint32_t worldFromY = bozo::fadd(ctx, fromY, fromTransY);
            const uint32_t worldFromZ = bozo::fadd(ctx, fromZ, fromTransZ);
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromX = worldFromX;
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromY = worldFromY;
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->fromZ = worldFromZ;
            f[0] = worldFromZ;
            f[1] = worldFromY;
            f[2] = fromTransY;
            f[3] = fromTransZ;
            f[4] = worldFromX;
            f[5] = fromTransX;
        }
        turnedTo = stack + offsetof(TerrainDrawGridSpaceGSLineFrame, toX);
        if (call.callGuest(8, kMulVec, kToTurned, {argIn64(a0, gridContext.full()), argIn64(a1, call.reg64(s1)), argIn64(a2, turnedTo.full())}))
            return;
    }
toTurned:
    {
        const uint32_t stack = call.sp(), context = terraincontext;
        {
            const uint32_t toTransX = call.read<uint32_t>(context + 0xc);
            const uint32_t toTransY = call.read<uint32_t>(context + 0x1c);
            const uint32_t toTransZ = call.read<uint32_t>(context + 0x2c);
            const uint32_t toX2 = as<TerrainDrawGridSpaceGSLineFrame>(stack)->toX;
            const uint32_t toY = as<TerrainDrawGridSpaceGSLineFrame>(stack)->toY;
            const uint32_t toZ = as<TerrainDrawGridSpaceGSLineFrame>(stack)->toZ;
            const uint32_t worldToX = bozo::fadd(ctx, toX2, toTransX);
            const uint32_t worldToY = bozo::fadd(ctx, toY, toTransY);
            const uint32_t worldToZ = bozo::fadd(ctx, toZ, toTransZ);
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->toX = worldToX;
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->toY = worldToY;
            as<TerrainDrawGridSpaceGSLineFrame>(stack)->toZ = worldToZ;
            f[0] = worldToZ;
            f[1] = worldToY;
            f[2] = worldToX;
            f[3] = toTransX;
            f[4] = toTransY;
            f[5] = toTransZ;
        }
        if (call.callGuest(8, kDrawGSLine, kDrawn, {argIn64(a0, call.reg64(sp)), argIn64(a1, turnedTo.full()), argIn64(a2, call.reg64(s3)), argIn64(a3, call.reg64(s4))}))
            return;
    }
drawn:
    call.close64(0x80, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1f54b8, 0x1f54f4u, 0x1f5538u, 0x1f557cu);
TMB_WAITS(0x1f54b8);

// void terrainRestoreGrid(int wave): puts back the heights a wave saved (twave[wave], 0x3b0 bytes a wave). The wave's
// square side is twice its float at +0x20; for each row j and column i under it, the grid's (+0x60) cell at
// ((+0x388 + j) * width + (+0x384 + i)) (width the grid's u16 +0x90, cells 8 bytes from its +0x80) gets the u16
// saved at +0x64 + i * 0x28 + j * 2. t1 the row, a3 the column, t0 the wave, t4 its offset in twave, t6 twave + 0x64.
TMB_ROUTINE(0x1f5798, "terrainRestoreGrid__Fi", calls, none)
{
    uint32_t firstColumnPos;
    uint32_t radius2;
    uint32_t rowPos;
    uint32_t rowStride;
    uint32_t firstRowPlusRow;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14
    };
    enum : uint32_t
    {
        kRow = 0x1f57e8, kCell = 0x1f5800
    };
    constexpr uint32_t kWave = 0x3b0, kColumn = 0x28;
    const RegVar columnSaveOffset{call, v0}; // v0, role 3
    const RegVar rowOffset{call, v0}; // v0, role 5
    const RegVar gridCells{call, v1}; // v1, role 3
    const RegVar waveOffset{call, a0}; // a0, role 1
    const RegVar columnIndex{call, a3}; // a3, role 1
    const RegVar waveRecord{call, t0}; // t0, role 1
    const RegVar rowSaveOffset{call, t3}; // t3, role 1
    const RegVar waveStart{call, t4}; // t4, role 1
    const RegVar columnBytes{call, t5}; // t5, role 1
    const RegVar savedHeights{call, t6}; // t6, role 1
    const RegVar gridRow{call, t1}; // t1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &diameter = f[0]; // f0, role 2
    uint32_t &columnPos = f[1]; // f1
    uint32_t &waveSide = f[2]; // f2
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
        break;
    case kRow:
        goto row;
    case kCell:
        goto cell;
    default:
        return;
    }
    {
        call.leave(v0, kWave);
        waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
        {
            const uint32_t twaveBase = sym::twave;
            firstColumnPos = bozo::ps2f::fromInt(0);
            columnPos = firstColumnPos;
            const uint32_t terrainWave = waveOffset + sym::twave;
            {
                 // type: terrainWave TerrainWave
                const uint32_t radius = as<TerrainWave>(terrainWave)->radius;
                const uint32_t waveDiameter = bozo::fadd(ctx, radius, radius);
                const uint32_t startColumnPos = firstColumnPos;
                f[0] = waveDiameter;
                f[3] = startColumnPos;
            }
            call.leave(v0, terrainWave);
            call.leave(v1, twaveBase);
            gridRow = 0;
        }
        if (!less(columnPos, f[0]))
            return;
        waveStart.setFull(call.reg64(a0));
        waveRecord.setFull(call.reg64(v0));
        waveSide = f[0];
        savedHeights = sym::twave + 0x64;
        columnBytes = kColumn;
    }
row:
    columnIndex = 0;
    if (!less(f[3], waveSide))
    {
        call.leave(t2, gridRow + 1);
        call.move(t1, t2);
        goto next;
    }
    rowSaveOffset = gridRow << 1;
    call.leave(t2, gridRow + 1);
cell:
    {
        const uint32_t wave = waveRecord, column = columnIndex, row = gridRow;
        columnSaveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, column, columnBytes));
        const uint32_t grid = as<TerrainWave>(wave)->map;
        {
            // type: wave TerrainWave
            // type: grid terraincontext
            rowStride = as<terraincontext>(grid)->rowStride;
            const uint32_t firstColumnPlusColumn = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn) + column;
            radius2 = as<TerrainWave>(wave)->radius;
            const uint32_t savedHeightAt = columnSaveOffset + rowSaveOffset + waveStart + savedHeights;
            const uint32_t nextColumn = column + 1;
            diameter = bozo::fadd(ctx, radius2, radius2);
            columnPos = bozo::ps2f::fromInt(nextColumn);
            firstRowPlusRow = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow) + row;
            call.leave(v0, firstRowPlusRow);
            call.leave(v1, rowStride);
            call.leave(a0, savedHeightAt);
            call.leave(a1, firstColumnPlusColumn);
            call.leave(a2, grid);
            call.leave(a3, nextColumn);
        }
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, firstRowPlusRow, rowStride));
        gridCells = as<terraincontext>(grid)->cells;
        const bool more = less(columnPos, diameter);
        {
            const uint32_t cellOffset = (rowOffset + call.reg(a1)) << 3;
            const uint32_t height = call.read<uint16_t>(call.reg(a0));
            const uint32_t terrainCell = gridCells + cellOffset;
            // type: terrainCell TerrainCell
            as<TerrainCell>(terrainCell)->height = static_cast<uint16_t>(height);
            call.leave(v0, cellOffset);
            call.leave(v1, terrainCell);
            call.leave(a1, height);
        }
        if (more)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
    call.move(t1, t2);
next:
    rowPos = bozo::ps2f::fromInt(gridRow);
    f[0] = rowPos;
    if (less(f[0], waveSide))
    {
        if (call.checkpoint(32, kRow))
            return;
        goto row;
    }
}
TMB_RESUMES(0x1f5798, 0x1f57e8u, 0x1f5800u);

// void terrainDrawCollisionLines(_fvector *at, _fvector *colour, _fvector *endColour): ten random crosses at `at`:
// each a random offset (mathfRandf(-5, 5) three times, kept at sp+0x20) drawn as two lines from `at` (terrainDrawGSLine)
// to at + offset (sp) and at - offset (sp+0x10), coloured from `colour` to a copy of endColour with alpha 100
// (sp+0x30). s0 at, s1 colour, s2 the count down, s3 sp+0x30, s4 sp+0x10, f20 -5.
TMB_ROUTINE(0x1f5170, "terrainDrawCollisionLines__FP8_fvectorT0T0", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kRandf = 0x1dc1d0, kDrawGSLine = 0x1f4e50, kCopied = 0x1f51ac, kCross = 0x1f51c8,
        kRandX = 0x1f51dc, kRandY = 0x1f51f0, kRandZ = 0x1f5204, kFirstLine = 0x1f5260, kSecondLine = 0x1f5274
    };
    constexpr uint32_t kMinusFive = 0xc0a00000, kFive = 0x40a00000, kHundred = 0x42c80000;
    const RegVar crossCentre{call, s0}; // s0, role 1
    const RegVar startColour{call, s1}; // s1, role 1
    const RegVar crossesLeft{call, s2}; // s2, role 1,2
    const RegVar endColourCopy{call, s3}; // s3, role 1
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &endAlpha = f[0]; // f0, role 3
    uint32_t &randomOffset = f[0]; // f0, role 6,8,9
    uint32_t &randomMin = f[12]; // f12
    uint32_t &offsetMin = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kCopied:
        goto copied;
    case kCross:
        goto cross;
    case kRandX:
        goto randX;
    case kRandY:
        goto randY;
    case kRandZ:
        goto randZ;
    case kFirstLine:
        goto firstLine;
    case kSecondLine:
        goto secondLine;
    default:
        return;
    }
    call.open64(0xb0, {{s0, 0x40}, {s1, 0x50}, {s3, 0x70}, {s4, 0x80}, {s2, 0x60}, {ra, 0x90}});
    as<TerrainDrawCollisionLinesFrame>(call.sp())->savedF20 = f[20];
    crossCentre.setFull(call.reg64(a0));
    fvector = crossCentre;
    call.leave(a0, call.sp() + offsetof(TerrainDrawCollisionLinesFrame, endColour));
    startColour.setFull(call.reg64(a1));
    call.move(a1, a2);
    endColourCopy.setFull(call.reg64(a0));
    crossesLeft = 9;
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    draa_terrainFloat(call, 20, kMinusFive);
    draa_terrainFloat(call, 0, kHundred);
    call.leave(s4, call.sp() + offsetof(TerrainDrawCollisionLinesFrame, oppositeEnd));
    as<TerrainDrawCollisionLinesFrame>(call.sp())->endColourAlpha = endAlpha;
cross:
    draa_terrainFloat(call, 13, kFive);
    randomMin = offsetMin;
    crossesLeft = crossesLeft - 1;
    if (call.callGuest(8, kRandf, kRandX))
        return;
randX:
    draa_terrainFloat(call, 13, kFive);
    randomMin = offsetMin;
    as<TerrainDrawCollisionLinesFrame>(call.sp())->offsetX = randomOffset;
    if (call.callGuest(8, kRandf, kRandY))
        return;
randY:
    draa_terrainFloat(call, 13, kFive);
    randomMin = offsetMin;
    as<TerrainDrawCollisionLinesFrame>(call.sp())->offsetY = randomOffset;
    if (call.callGuest(8, kRandf, kRandZ))
        return;
randZ:
    {
        const uint32_t stack = call.sp(), at = fvector;
        {
            const uint32_t atX = call.read<uint32_t>(at);
            const uint32_t offsetX = as<TerrainDrawCollisionLinesFrame>(stack)->offsetX;
            const uint32_t atY = call.read<uint32_t>(at + 4);
            const uint32_t atZ = call.read<uint32_t>(at + 8);
            const uint32_t oppositeX = bozo::fsub(ctx, atX, offsetX);
            const uint32_t offsetY = as<TerrainDrawCollisionLinesFrame>(stack)->offsetY;
            const uint32_t nearX = bozo::fadd(ctx, atX, offsetX);
            const uint32_t oppositeZ = bozo::fsub(ctx, atZ, randomOffset);
            as<TerrainDrawCollisionLinesFrame>(stack)->offsetZ = randomOffset;
            const uint32_t oppositeY = bozo::fsub(ctx, atY, offsetY);
            as<TerrainDrawCollisionLinesFrame>(stack)->oppositeEnd[0] = oppositeX;
            const uint32_t nearY = bozo::fadd(ctx, atY, offsetY);
            as<TerrainDrawCollisionLinesFrame>(stack)->nearEndX = nearX;
            const uint32_t nearZ = bozo::fadd(ctx, atZ, randomOffset);
            as<TerrainDrawCollisionLinesFrame>(stack)->oppositeEnd[2] = oppositeZ;
            as<TerrainDrawCollisionLinesFrame>(stack)->oppositeEnd[1] = oppositeY;
            as<TerrainDrawCollisionLinesFrame>(stack)->nearEndY = nearY;
            as<TerrainDrawCollisionLinesFrame>(stack)->nearEndZ = nearZ;
            f[1] = nearZ;
            f[2] = nearX;
            f[3] = nearY;
            f[4] = oppositeZ;
            f[5] = offsetY;
            f[6] = oppositeX;
            f[7] = oppositeY;
        }
        if (call.callGuest(8, kDrawGSLine, kFirstLine, {argIn64(a0, crossCentre.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, startColour.full()), argIn64(a3, endColourCopy.full())}))
            return;
    }
firstLine:
    if (call.callGuest(8, kDrawGSLine, kSecondLine, {argIn64(a0, crossCentre.full()), argIn64(a1, call.reg64(s4)), argIn64(a2, startColour.full()), argIn64(a3, endColourCopy.full())}))
        return;
secondLine:
    call.leave64(ra, as<TerrainDrawCollisionLinesFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(crossesLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kCross))
            return;
        goto cross;
    }
    f[20] = as<TerrainDrawCollisionLinesFrame>(call.sp())->savedF20;
    call.close64(0xb0, {{ra, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1f5170, 0x1f51acu, 0x1f51c8u, 0x1f51dcu, 0x1f51f0u, 0x1f5204u, 0x1f5260u, 0x1f5274u);
TMB_WAITS(0x1f5170);

// void terrainDrawCollisionLines(_fvector *at, float size, int count, _fvector *colour, _fvector *endColour): as the
// one above, `count` crosses of random offsets in [-size, size] (f21 size, f20 -size, s1 the count up, s5 count).
TMB_ROUTINE(0x1f52a0, "terrainDrawCollisionLines__FP8_fvectorfiT0T0", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kRandf = 0x1dc1d0, kDrawGSLine = 0x1f4e50, kCopied = 0x1f52ec, kCross = 0x1f5308,
        kRandX = 0x1f5310, kRandY = 0x1f5324, kRandZ = 0x1f5334, kFirstLine = 0x1f5390, kSecondLine = 0x1f53a4
    };
    constexpr uint32_t kHundred = 0x42c80000;
    const RegVar crossCentre{call, s0}; // s0, role 1
    const RegVar crossIndex{call, s1}; // s1, role 1,2
    const RegVar endColourCopy{call, s2}; // s2, role 1
    const RegVar startColour{call, s3}; // s3, role 1
    const RegVar crossCount{call, s5}; // s5, role 1
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &endAlpha = f[0]; // f0, role 2
    uint32_t &randomOffset = f[0]; // f0, role 3,4,5
    uint32_t &randomMax = f[13]; // f13
    uint32_t &negSize = f[20]; // f20
    uint32_t &crossSize = f[21]; // f21
    const auto finish = [&] {
        f[21] = as<TerrainDrawCollisionLines2Frame>(call.sp())->savedF21;
        f[20] = as<TerrainDrawCollisionLines2Frame>(call.sp())->savedF20;
        call.close64(0xc0, {{ra, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kCopied:
        goto copied;
    case kCross:
        goto cross;
    case kRandX:
        goto randX;
    case kRandY:
        goto randY;
    case kRandZ:
        goto randZ;
    case kFirstLine:
        goto firstLine;
    case kSecondLine:
        goto secondLine;
    default:
        return;
    }
    call.open64(0xc0, {{s5, 0x90}, {s2, 0x60}, {s0, 0x40}, {s3, 0x70}, {s1, 0x50}, {ra, 0xa0}, {s4, 0x80}});
    as<TerrainDrawCollisionLines2Frame>(call.sp())->savedF21 = f[21];
    as<TerrainDrawCollisionLines2Frame>(call.sp())->savedF20 = f[20];
    crossCount.setFull(call.reg64(a1));
    endColourCopy = call.sp() + offsetof(TerrainDrawCollisionLines2Frame, endColour);
    crossCentre.setFull(call.reg64(a0));
    fvector = crossCentre;
    startColour.setFull(call.reg64(a2));
    crossSize = f[12];
    call.move(a1, a3);
    call.move(a0, s2);
    crossIndex = 0;
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    draa_terrainFloat(call, 0, kHundred);
    as<TerrainDrawCollisionLines2Frame>(call.sp())->endColourAlpha = endAlpha;
    if (static_cast<int64_t>(crossCount.full()) <= 0)
        return finish();
    negSize = crossSize ^ 0x80000000u;
    call.leave(s4, call.sp() + offsetof(TerrainDrawCollisionLines2Frame, oppositeEnd));
    f[12] = negSize;
cross:
    randomMax = crossSize;
    if (call.callGuest(8, kRandf, kRandX))
        return;
randX:
    crossIndex = crossIndex + 1;
    as<TerrainDrawCollisionLines2Frame>(call.sp())->offsetX = randomOffset;
    f[12] = negSize;
    randomMax = crossSize;
    if (call.callGuest(8, kRandf, kRandY))
        return;
randY:
    as<TerrainDrawCollisionLines2Frame>(call.sp())->offsetY = randomOffset;
    f[12] = negSize;
    randomMax = crossSize;
    if (call.callGuest(8, kRandf, kRandZ))
        return;
randZ:
    {
        const uint32_t stack = call.sp(), at = fvector;
        {
            const uint32_t atX = call.read<uint32_t>(at);
            const uint32_t offsetX = as<TerrainDrawCollisionLines2Frame>(stack)->offsetX;
            const uint32_t atY = call.read<uint32_t>(at + 4);
            const uint32_t atZ = call.read<uint32_t>(at + 8);
            const uint32_t oppositeX = bozo::fsub(ctx, atX, offsetX);
            const uint32_t offsetY = as<TerrainDrawCollisionLines2Frame>(stack)->offsetY;
            const uint32_t nearX = bozo::fadd(ctx, atX, offsetX);
            const uint32_t oppositeZ = bozo::fsub(ctx, atZ, randomOffset);
            as<TerrainDrawCollisionLines2Frame>(stack)->offsetZ = randomOffset;
            const uint32_t oppositeY = bozo::fsub(ctx, atY, offsetY);
            as<TerrainDrawCollisionLines2Frame>(stack)->oppositeEnd[0] = oppositeX;
            const uint32_t nearY = bozo::fadd(ctx, atY, offsetY);
            as<TerrainDrawCollisionLines2Frame>(stack)->nearEndX = nearX;
            const uint32_t nearZ = bozo::fadd(ctx, atZ, randomOffset);
            as<TerrainDrawCollisionLines2Frame>(stack)->oppositeEnd[2] = oppositeZ;
            as<TerrainDrawCollisionLines2Frame>(stack)->oppositeEnd[1] = oppositeY;
            as<TerrainDrawCollisionLines2Frame>(stack)->nearEndY = nearY;
            as<TerrainDrawCollisionLines2Frame>(stack)->nearEndZ = nearZ;
            f[1] = nearZ;
            f[2] = nearX;
            f[3] = nearY;
            f[4] = oppositeZ;
            f[5] = offsetY;
            f[6] = oppositeX;
            f[7] = oppositeY;
        }
        if (call.callGuest(8, kDrawGSLine, kFirstLine, {argIn64(a0, crossCentre.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, startColour.full()), argIn64(a3, endColourCopy.full())}))
            return;
    }
firstLine:
    if (call.callGuest(8, kDrawGSLine, kSecondLine, {argIn64(a0, crossCentre.full()), argIn64(a1, call.reg64(s4)), argIn64(a2, startColour.full()), argIn64(a3, endColourCopy.full())}))
        return;
secondLine:
    call.leave(v0, static_cast<int64_t>(crossIndex.full()) < static_cast<int64_t>(crossCount.full()));
    f[12] = negSize;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCross))
            return;
        goto cross;
    }
    finish();
}
TMB_RESUMES(0x1f52a0, 0x1f52ecu, 0x1f5308u, 0x1f5310u, 0x1f5324u, 0x1f5334u, 0x1f5390u, 0x1f53a4u);
TMB_WAITS(0x1f52a0);

// int interpTerrainColor(void): the colour under the point, interpolated in two steps from four terrain colours:
// `there` (bytes +4, +5, +6 of 8-byte entries) and its next one (+8), the entry dy rows on (there + dy * 8) and its
// next. Each channel is top + (bottom - top) * yOffs, with top = there[0] + (there[1] - there[0]) * xOffs and bottom
// likewise. The result in v0: t2 (whatever the caller left there) with its low three bytes the channels +4, +6, +5,
// as ints.
TMB_ROUTINE(0x1f03a8, "interpTerrainColor__Fv", leaf, none)
{
    uint32_t channelSpan4;
    uint32_t channel4Int;
    uint32_t channel6;
    uint32_t bottomChannel5;
    uint32_t topChannel5;
    uint32_t channel6Int;
    uint32_t channel5Int;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &topDelta4 = f[0]; // f0, role 1
    uint32_t &bottomDelta6 = f[0]; // f0, role 2
    uint32_t &bottomStep6 = f[0]; // f0, role 3
    uint32_t &channelSpan6 = f[0]; // f0, role 4
    uint32_t &channelOffset6 = f[0]; // f0, role 5
    uint32_t &bottomDelta4 = f[1]; // f1, role 1
    uint32_t &bottomBase6 = f[1]; // f1, role 2
    uint32_t &bottomDelta5 = f[1]; // f1, role 3
    uint32_t &bottomStep5 = f[1]; // f1, role 4
    uint32_t &topBase4 = f[2]; // f2, role 1
    uint32_t &channelOffset4 = f[2]; // f2, role 2
    uint32_t &channel4 = f[2]; // f2, role 3
    uint32_t &bottomBase4 = f[3]; // f3, role 1
    uint32_t &topDelta5 = f[3]; // f3, role 2
    uint32_t &topStep5 = f[3]; // f3, role 3
    uint32_t &topDelta6 = f[4]; // f4, role 1
    uint32_t &topStep6 = f[4]; // f4, role 2
    uint32_t &bottomBase5 = f[4]; // f4, role 3
    uint32_t &topBase6 = f[5]; // f5, role 1
    uint32_t &topBase5 = f[5]; // f5, role 2
    uint32_t &topChannel = f[8]; // f8
    uint32_t &bottomChannel = f[9]; // f9
    const auto fromInt = [](uint32_t i) { return bozo::ps2f::fromInt(i); };
    const uint32_t there = sdata->there;
    const uint32_t row = (call.read<uint32_t>(sym::dy) << 3) + there, rowNext = row + 8;
    const uint32_t x = sdata->xOffs, y = sdata->yOffs;
    const auto byte = [&](uint32_t address) { return static_cast<uint32_t>(call.read<uint8_t>(address)); };
    // Channel +4.
    topBase4 = fromInt(byte(there + 4));
    bottomBase4 = fromInt(byte(row + 4));
    topDelta4 = fromInt(byte(there + 0xc) - byte(there + 4));
    bottomDelta4 = fromInt(byte(rowNext + 4) - byte(row + 4));
    topBase6 = fromInt(byte(there + 6));
    {
        const uint32_t topStep4 = bozo::fmul(ctx, topDelta4, x);
        const uint32_t bottomStep4 = bozo::fmul(ctx, bottomDelta4, x);
        const uint32_t topChannel4 = bozo::fadd(ctx, topBase4, topStep4);
        const uint32_t bottomChannel4 = bozo::fadd(ctx, bottomBase4, bottomStep4);
         // Channel +6.
        topChannel = topChannel4;
        bottomChannel = bottomChannel4;
    }
    topDelta6 = fromInt(byte(there + 0xe) - byte(there + 6));
    bottomDelta6 = fromInt(byte(rowNext + 6) - byte(row + 6));
    channelSpan4 = bozo::fsub(ctx, bottomChannel, topChannel);
    topStep6 = bozo::fmul(ctx, topDelta6, x);
    bottomStep6 = bozo::fmul(ctx, bottomDelta6, x);
    channelOffset4 = bozo::fmul(ctx, channelSpan4, y);
    bottomBase6 = fromInt(byte(row + 6));
    topDelta5 = fromInt(byte(there + 0xd) - byte(there + 5));
    channel4 = bozo::fadd(ctx, topChannel, channelOffset4); // channel +4
    topChannel = bozo::fadd(ctx, topBase6, topStep6);
    bottomChannel = bozo::fadd(ctx, bottomBase6, bottomStep6);
    // Channel +5.
    bottomDelta5 = fromInt(byte(rowNext + 5) - byte(row + 5));
    topStep5 = bozo::fmul(ctx, topDelta5, x);
    channelSpan6 = bozo::fsub(ctx, bottomChannel, topChannel);
    bottomStep5 = bozo::fmul(ctx, bottomDelta5, x);
    topBase5 = fromInt(byte(there + 5));
    channelOffset6 = bozo::fmul(ctx, channelSpan6, y);
    bottomBase5 = fromInt(byte(row + 5));
    channel4Int = bozo::ps2f::toInt(channel4);
    f[6] = channel4Int;
    const uint32_t first = channel4Int & 0xff;
    channel6 = bozo::fadd(ctx, topChannel, channelOffset6); // channel +6
    bottomChannel5 = bozo::fadd(ctx, bottomBase5, bottomStep5);
    bottomChannel = bottomChannel5;
    topChannel5 = bozo::fadd(ctx, topBase5, topStep5);
    topChannel = topChannel5;
    channel6Int = bozo::ps2f::toInt(channel6);
    const uint32_t second = channel6Int & 0xff;
    {
        const uint32_t channelSpan5 = bozo::fsub(ctx, bottomChannel5, topChannel5);
        const uint32_t channelOffset5 = bozo::fmul(ctx, channelSpan5, y);
        const uint32_t channel5 = bozo::fadd(ctx, topChannel5, channelOffset5); // channel +5
        channel5Int = bozo::ps2f::toInt(channel5);
        f[0] = channel5;
        f[1] = channel5Int;
    }
    const uint32_t third = channel5Int & 0xff;
    f[7] = y;
    const uint64_t colour = (call.reg64(t2) & ~0xffffffull) | first | (second << 8);
    call.leave64(t2, colour);
    call.leave64(v0, colour | (third << 16));

    // The registers the original leaves.
    call.leave(v1, first);
    call.leave64(a0, 0xffffffffffff00ffull);
    call.leave64(a1, 0xffffffffff00ffffull);
    call.leave(a2, byte(there + 5));
    call.leave(a3, byte(row + 6));
    call.leave(t0, byte(row + 5));
    call.leave(t1, rowNext);
}

// void terrainTakeHit(_fvector *at, int, void *): the debug waves, each on a pad button pressed
// (inputGetInput(button, 1)): 0x400 puts the grid back (terrainRestoreGrid(0)) and starts wave 2 at `at` (size 3,
// 150, mode 0); 0x100 wave 2 at the point (0x4fa820, 0x4fa824, 310), size 3, 100, mode 1; 0x40 wave 3 at (0x4fa828,
// 0x4fa82c, 310), size 6, 400, mode 0; 0x80 wave 3 at `at` (size 6, 400, mode 0), the point (0x4fa830, 0x4fa834,
// 310) written to the stack all the same. s0 at.
TMB_ROUTINE(0x1f6648, "terrainTakeHit__FP8_fvectoriPv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x1d8770, kRestoreGrid = 0x1f5798, kCreateWave = 0x1f5898, kAsked400 = 0x1f6664,
        kRestored = 0x1f6674, kWave400 = 0x1f6694, kAsked100 = 0x1f66a0, kWave100 = 0x1f66e0, kAsked40 = 0x1f66ec,
        kWave40 = 0x1f672c, kAsked80 = 0x1f6738, kWave80 = 0x1f6778
    };
    constexpr uint32_t kThree = 0x40400000, kSix = 0x40c00000, kHundred = 0x42c80000, kHundredFifty = 0x43160000,
                       kFourHundred = 0x43c80000, kHeight = 0x439b0000;
    const RegVar pressed400{call, v0}; // v0, role 2
    const RegVar pressed100{call, v0}; // v0, role 7
    const RegVar pressed40{call, v0}; // v0, role 11
    const RegVar pressed80{call, v0}; // v0, role 15
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &waveStartZ = f[0]; // f0, role 1
    uint32_t &waveStartY = f[1]; // f1, role 2
    uint32_t &waveStartX = f[2]; // f2, role 2
    // The point a wave starts from on the stack: x and y from the constants, z 310.
    const auto point = [&](uint32_t constants) {
        f[2] = call.read<uint32_t>(constants);
        f[1] = call.read<uint32_t>(constants + 4);
        draa_terrainFloat(call, 0, kHeight);
        as<TerrainTakeHitFrame>(call.sp())->waveX = waveStartX;
        as<TerrainTakeHitFrame>(call.sp())->waveY = waveStartY;
        as<TerrainTakeHitFrame>(call.sp())->waveZ = waveStartZ;
    };
    switch (call.from)
    {
    case 0:
        break;
    case kAsked400:
        goto asked400;
    case kRestored:
        goto restored;
    case kWave400:
        goto wave400;
    case kAsked100:
        goto asked100;
    case kWave100:
        goto wave100;
    case kAsked40:
        goto asked40;
    case kWave40:
        goto wave40;
    case kAsked80:
        goto asked80;
    case kWave80:
        goto wave80;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
    call.leave(a1, 1);
    call.move(s0, a0);
    if (call.callGuest(8, kGetInput, kAsked400, {argIn(a0, 0x400)}))
        return;
asked400:
    if (pressed400.full() == 0)
    {
        call.leave(a0, 0x100);
    }
    else
    {
        if (call.callGuest(8, kRestoreGrid, kRestored, {argIn(a0, 0)}))
            return;
    restored:
        draa_terrainFloat(call, 12, kThree);
        call.move(a0, s0);
        draa_terrainFloat(call, 13, kHundredFifty);
        if (call.callGuest(8, kCreateWave, kWave400, {argIn(a1, 2), argIn(a2, 0)}))
            return;
    wave400:
        call.leave(a0, 0x100);
    }
    if (call.callGuest(8, kGetInput, kAsked100, {argIn(a1, 1)}))
        return;
asked100:
    call.move(a0, sp);
    if (pressed100.full() != 0)
    {
        point(0x4fa820);
        call.leave(a1, 2);
        call.leave(a2, 1);
        draa_terrainFloat(call, 12, kThree);
        draa_terrainFloat(call, 13, kHundred);
        if (call.callGuest(8, kCreateWave, kWave100))
            return;
    }
wave100:
    if (call.callGuest(8, kGetInput, kAsked40, {argIn(a0, 0x40), argIn(a1, 1)}))
        return;
asked40:
    call.move(a0, sp);
    if (pressed40.full() != 0)
    {
        point(0x4fa828);
        call.leave(a1, 3);
        call.leave(a2, 0);
        draa_terrainFloat(call, 12, kSix);
        draa_terrainFloat(call, 13, kFourHundred);
        if (call.callGuest(8, kCreateWave, kWave40))
            return;
    }
wave40:
    if (call.callGuest(8, kGetInput, kAsked80, {argIn(a0, 0x80), argIn(a1, 1)}))
        return;
asked80:
    call.move(a0, s0);
    if (pressed80.full() != 0)
    {
        point(0x4fa830);
        call.leave(a1, 3);
        call.leave(a2, 0);
        draa_terrainFloat(call, 12, kSix);
        draa_terrainFloat(call, 13, kFourHundred);
        if (call.callGuest(8, kCreateWave, kWave80))
            return;
    }
wave80:
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1f6648, 0x1f6664u, 0x1f6674u, 0x1f6694u, 0x1f66a0u, 0x1f66e0u, 0x1f66ecu, 0x1f672cu, 0x1f6738u, 0x1f6778u);

// int terrainGetHAT(_fvector *at, float above, _hdResult *result, ColorUnionType *colour): the terrain under `at`.
// None (0) while noTerrain. Otherwise terrainGetMaterial between at raised by above + 10000 (sp) and at lowered by
// 10000 (sp+0x10), its bsp result at sp+0x20. No hit: 0. A bsp hit (-1): the result's +0x31 0, +0x32 2, +0x33 the
// bsp result's byte +0x2e, its first 0x20 bytes copied to the result, the height above the hit (+0x24) at.z minus the
// hit's z. A terrain hit (its kind in +0x33, +0x32 1): the height terrainGetHATflat() + 10000, the result's point `at`
// lowered by it and its normal (+0x10, terrainGetNormal). Then +0x30 set when the height is under 0. s0 result, s1 at,
// s2 the hit, f20 10000.
TMB_ROUTINE(0x1efa38, "terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType", calls, none)
{
    uint32_t reach;
    uint32_t flatHeightRaised;
    uint32_t noTerrain;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetMaterial = 0x1f0550, kGetHATflat = 0x1f08f0, kGetNormal = 0x1f0e60, kMaterial = 0x1efabc,
        kFlat = 0x1efb24, kNormal = 0x1efb50
    };
    constexpr uint32_t kReach = 0x461c4000 /* 10000f */; // 10000
    const RegVar materialHit{call, v0}; // v0, role 4
    const RegVar hitResult{call, a1}; // a1, role 0
    const RegVar bspHit{call, s2}; // s2, role 1
    uint32_t hit = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &flatHeight = f[0]; // f0, role 4
    uint32_t &heightAbove = f[1]; // f1, role 7
    uint32_t &above = f[12]; // f12, role 0
    const auto finish = [&] {
        f[20] = as<TerrainGetHATFrame>(call.sp())->savedF20;
        call.close64(0xa0, {{ra, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kMaterial:
        goto material;
    case kFlat:
        goto flat;
    case kNormal:
        goto normal;
    default:
        return;
    }
    call.open64(0xa0, {{s1, 0x60}, {s0, 0x50}, {ra, 0x80}, {s2, 0x70}});
    {
        noTerrain = sdata->noTerrain;
        const uint64_t positionArg = call.reg64(a0);
        fvector = static_cast<uint32_t>(positionArg);
        const uint64_t resultArg = hitResult.full();
        hdResult = static_cast<uint32_t>(resultArg);
        as<TerrainGetHATFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, noTerrain);
        call.leave64(s0, resultArg);
        call.leave64(s1, positionArg);
    }
    if (wide(noTerrain) != 0)
    {
        call.leave(v0, 0);
        return finish();
    }
    {
        const uint32_t stack = call.sp(), at = fvector;
        {
            const uint64_t xy = call.read<uint64_t>(at), zw = call.read<uint64_t>(at + 8);
            const uint64_t startZW = zw;
            const uint32_t lowerCornerAt = stack + offsetof(TerrainGetHATFrame, lowerXY);
            const uint64_t startXY = xy;
            const uint64_t color = call.reg64(a2);
            as<TerrainGetHATFrame>(stack)->lowerZW = zw;
            as<TerrainGetHATFrame>(stack)->upperXY = xy;
            as<TerrainGetHATFrame>(stack)->lowerXY = xy;
            const uint32_t pos = stack + offsetof(TerrainGetHATFrame, lowerXY);
            const uint64_t from = call.reg64(sp);
            const uint32_t res = stack + offsetof(TerrainGetHATFrame, hitPointXY);
            reach = kReach;
            f[20] = reach;
            const uint64_t lowerZW = as<TerrainGetHATFrame>(stack)->lowerZW;
            {
                const uint32_t upperRaise = bozo::fadd(ctx, above, reach);
                const uint32_t lowerZ = as<TerrainGetHATFrame>(stack)->lowerZ;
                as<TerrainGetHATFrame>(stack)->upperZW = lowerZW;
                const uint32_t lowerEndZ = bozo::fsub(ctx, lowerZ, reach);
                const uint32_t upperZ = as<TerrainGetHATFrame>(stack)->upperZ;
                const uint32_t upperEndZ = bozo::fadd(ctx, upperZ, upperRaise);
                as<TerrainGetHATFrame>(stack)->lowerZ = lowerEndZ;
                as<TerrainGetHATFrame>(stack)->upperZ = upperEndZ;
                f[0] = upperEndZ;
                f[1] = lowerEndZ;
                f[2] = upperRaise;
            }
            call.leave64(v0, lowerZW);
            call.leave64(v1, startXY);
            call.leave(a0, pos);
            call.leave64(a1, from);
            call.leave(a2, res);
            call.leave64(a3, color);
            call.leave(t0, lowerCornerAt);
        }
        if (call.callGuest(8, kGetMaterial, kMaterial))
            return;
    }
material:
    bspHit.setFull(materialHit.full());
    hit = bspHit;
    call.leave(v0, 0xffffffff);
    if (bspHit.full() == 0)
    {
        call.move(v0, s2);
        return finish();
    }
    element<&Vehicle::hitResults>(hdResult).csHit = 0;
    if (bspHit.full() == call.reg64(v0))
    {
        const uint32_t stack = call.sp(), resultRecord = hdResult;
        {
            const uint32_t hitKind = as<TerrainGetHATFrame>(stack)->hitKind;
            const uint64_t hitPointXY2 = as<TerrainGetHATFrame>(stack)->hitPointXY;
            const uint64_t hitPointZW = as<TerrainGetHATFrame>(stack)->hitPointZW;
            const uint64_t hitNormalXY = as<TerrainGetHATFrame>(stack)->hitNormalXY;
            const uint64_t hitNormalZW = as<TerrainGetHATFrame>(stack)->hitNormalZW;
            {
                call.write<uint64_t>(resultRecord + 8, hitPointZW);
                call.write<uint8_t>(resultRecord + 0x32, 2);
                call.write<uint8_t>(resultRecord + 0x33, static_cast<uint8_t>(hitKind));
                call.write<uint64_t>(resultRecord, hitPointXY2);
                call.write<uint64_t>(resultRecord + 0x10, hitNormalXY);
                call.write<uint64_t>(resultRecord + 0x18, hitNormalZW);
                const uint32_t hitZ = call.read<uint32_t>(resultRecord + 8);
                const uint32_t atZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                const uint32_t heightAboveHit = bozo::fsub(ctx, atZ, hitZ);
                call.write<uint32_t>(resultRecord + 0x24, heightAboveHit);
                f[0] = heightAboveHit;
                f[1] = hitZ;
            }
            call.leave64(v0, hitPointZW);
            call.leave(v1, 2);
            call.leave64(a0, hitNormalXY);
            call.leave64(a1, hitNormalZW);
            call.leave64(a2, hitPointXY2);
            call.leave(a3, hitKind);
        }
    }
    else
    {
        call.leave(v0, 1);
        element<&Vehicle::hitResults>(hdResult).volumeKind = static_cast<uint8_t>(hit);
        element<&Vehicle::hitResults>(hdResult).terrainHit = 1;
        if (call.callGuest(8, kGetHATflat, kFlat))
            return;
    flat:
        {
            const uint32_t resultRecord = hdResult, at = fvector;
            {
                flatHeightRaised = bozo::fadd(ctx, flatHeight, f[20]);
                f[0] = flatHeightRaised;
                const uint32_t normal2 = resultRecord + 0x10;
                call.write<uint32_t>(resultRecord + 0x24, flatHeightRaised);
                const uint64_t pointXY = call.read<uint64_t>(at);
                call.write<uint64_t>(resultRecord, pointXY);
                const uint64_t pointZW = call.read<uint64_t>(at + 8);
                {
                    call.write<uint64_t>(resultRecord + 8, pointZW);
                    const uint32_t pointZ = call.read<uint32_t>(resultRecord + 8);
                    const uint32_t hitPointZ = bozo::fsub(ctx, pointZ, flatHeightRaised);
                    call.write<uint32_t>(resultRecord + 8, hitPointZ);
                    f[1] = hitPointZ;
                }
                call.leave64(v0, pointXY);
                call.leave64(v1, pointZW);
                call.leave(a0, normal2);
            }
            if (call.callGuest(8, kGetNormal, kNormal))
                return;
        }
    }
normal:
    {
        const uint32_t resultRecord = hdResult;
        heightAbove = call.read<uint32_t>(resultRecord + 0x24);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(heightAbove, 0u));
        {
            call.write<uint8_t>(resultRecord + 0x30, bozo::fcond(ctx) ? 1 : 0);
            const uint64_t hitSaved = bspHit.full();
            call.leave64(v0, hitSaved);
        }
    }
    finish();
}
TMB_RESUMES(0x1efa38, 0x1efabcu, 0x1efb24u, 0x1efb50u);
TMB_WAITS(0x1efa38);

// void terrainDrawBox(_fvector *low, _fvector *high, _fvector *colour): the box's twelve edges through
// terrainDrawLine. Its eight corners are built on the stack (16 bytes each, the 64-bit halves of low and high, then
// single coordinates over them): sp low, +0x10 (hx ly lz), +0x20 (hx hy lz), +0x30 (lx hy lz), +0x40 (lx ly hz),
// +0x50 (hx ly hz), +0x60 high, +0x70 (lx hy hz); the w of each from the half it came with. The bottom square, the
// four uprights, the top square, each edge from the s registers set along the way (s1 colour).
TMB_ROUTINE(0x1f4f48, "terrainDrawBox__FP8_fvectorT0T0", calls, none)
{
    uint32_t corner4Z;
    uint32_t corner7X;
    uint32_t corner1X;
    uint32_t corner2Z;
    uint32_t corner3Y;
    uint32_t corner5Y;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    constexpr uint32_t kDrawLine = 0x1f4d60;
    // The return address of each edge's call, in order.
    static constexpr uint32_t kEdges[12] = {0x1f5004, 0x1f5018, 0x1f502c, 0x1f503c, 0x1f5050, 0x1f5064,
                                            0x1f5078, 0x1f508c, 0x1f509c, 0x1f50ac, 0x1f50bc, 0x1f50cc};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    int edge = 0;
    if (call.from != 0)
    {
        while (edge < 12 && kEdges[edge] != call.from)
            edge++;
        if (edge == 12)
            return;
        edge++;
    }
    else
    {
        call.open64(0xf0, {{s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}, {ra, 0xe0}});
        const uint32_t stack = call.sp(), low = call.arg(0), high = call.arg(1);
        call.move(v1, a0);
        call.move(v0, a1);
        call.move(a0, sp);
        call.leave(s2, stack + offsetof(TerrainDrawBoxFrame, corner1XY));
        call.move(s1, a2);
        call.move(a1, s2);
        const uint64_t highXY = call.read<uint64_t>(high), highZW = call.read<uint64_t>(high + 8);
        const uint64_t lowZW = call.read<uint64_t>(low + 8), lowXY = call.read<uint64_t>(low);
        call.leave64(t2, highXY);
        call.leave64(t0, highZW);
        call.leave64(t1, lowZW);
        call.leave64(a3, lowXY);
        corner4Z = call.read<uint32_t>(high + 8);
        f[4] = corner4Z;
        corner7X = call.read<uint32_t>(low);
        f[5] = corner7X;
        corner1X = call.read<uint32_t>(high);
        f[0] = corner1X;
        corner2Z = call.read<uint32_t>(low + 8);
        f[1] = corner2Z;
        corner3Y = call.read<uint32_t>(high + 4);
        f[2] = corner3Y;
        corner5Y = call.read<uint32_t>(low + 4);
        f[3] = corner5Y;
        as<TerrainDrawBoxFrame>(stack)->corner4ZW = lowZW;
        as<TerrainDrawBoxFrame>(stack)->corner7XY = highXY;
        as<TerrainDrawBoxFrame>(stack)->corner1XY = lowXY;
        as<TerrainDrawBoxFrame>(stack)->corner2ZW = highZW;
        as<TerrainDrawBoxFrame>(stack)->corner3XY = lowXY;
        as<TerrainDrawBoxFrame>(stack)->corner5XY = highXY;
        as<TerrainDrawBoxFrame>(stack)->corner1X = corner1X; // high x
        as<TerrainDrawBoxFrame>(stack)->corner2Z = corner2Z; // low z
        as<TerrainDrawBoxFrame>(stack)->corner3Y = corner3Y; // high y
        as<TerrainDrawBoxFrame>(stack)->corner4XY = lowXY;
        as<TerrainDrawBoxFrame>(stack)->corner4Z = corner4Z; // high z
        as<TerrainDrawBoxFrame>(stack)->corner5Y = corner5Y; // low y
        as<TerrainDrawBoxFrame>(stack)->corner7ZW = highZW;
        as<TerrainDrawBoxFrame>(stack)->corner7X = corner7X; // low x
        as<TerrainDrawBoxFrame>(stack)->corner0XY = lowXY;
        as<TerrainDrawBoxFrame>(stack)->corner0ZW = lowZW;
        as<TerrainDrawBoxFrame>(stack)->corner1ZW = lowZW;
        as<TerrainDrawBoxFrame>(stack)->corner2XY = highXY;
        as<TerrainDrawBoxFrame>(stack)->corner3ZW = lowZW;
        as<TerrainDrawBoxFrame>(stack)->corner5ZW = highZW;
        as<TerrainDrawBoxFrame>(stack)->corner6XY = highXY;
        as<TerrainDrawBoxFrame>(stack)->corner6ZW = highZW;
        if (call.callGuest(8, kDrawLine, kEdges[0]))
            return;
        edge = 1;
    }
    const auto line = [&](int from, int to) {
        call.move(a0, from);
        call.move(a1, to);
        call.move(a2, s1);
    };
    for (; edge < 12; edge++)
    {
        const uint32_t stack = call.sp();
        switch (edge)
        {
        case 1:
            call.leave(s0, stack + offsetof(TerrainDrawBoxFrame, corner2XY));
            line(s2, s0);
            break;
        case 2:
            call.leave(s4, stack + offsetof(TerrainDrawBoxFrame, corner3XY));
            line(s0, s4);
            break;
        case 3:
            line(s4, sp);
            break;
        case 4:
            call.leave(s5, stack + offsetof(TerrainDrawBoxFrame, corner4XY));
            line(sp, s5);
            break;
        case 5:
            call.leave(s3, stack + offsetof(TerrainDrawBoxFrame, corner5XY));
            line(s2, s3);
            break;
        case 6:
            call.leave(s2, stack + offsetof(TerrainDrawBoxFrame, corner6XY));
            line(s0, s2);
            break;
        case 7:
            call.leave(s0, stack + offsetof(TerrainDrawBoxFrame, corner7XY));
            line(s4, s0);
            break;
        case 8:
            line(s5, s3);
            break;
        case 9:
            line(s3, s2);
            break;
        case 10:
            line(s2, s0);
            break;
        default:
            line(s0, s5);
            break;
        }
        if (call.callGuest(8, kDrawLine, kEdges[edge]))
            return;
    }
    call.close64(0xf0, {{ra, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
}
TMB_RESUMES(0x1f4f48, 0x1f5004u, 0x1f5018u, 0x1f502cu, 0x1f503cu, 0x1f5050u, 0x1f5064u, 0x1f5078u, 0x1f508cu, 0x1f509cu, 0x1f50acu, 0x1f50bcu, 0x1f50ccu);
TMB_WAITS(0x1f4f48);

// int terrainLineSegIntersect(_fvector *p1, _fvector *p2, _fvector *p3, _fvector *p4, float *x, float *y, int
// point): whether the segments p1p2 and p3p4 cross in x, y (the "lines_intersect" test: the line through each pair
// as a x + b y + c, each segment's ends on the same side of the other's line, or parallel lines, give 0). With
// `point` set the crossing (rounded half the denominator away from zero) is written to *x and *y. f16 a1 = y2 - y1,
// f14 b1 = x1 - x2, f15 c1 = x2 y1 - x1 y2, f10 a2 = y4 - y3, f7 b2 = x3 - x4, f6 c2 = x4 y3 - x3 y4.
TMB_ROUTINE(0x1f3ec8, "terrainLineSegIntersect__FP8_fvectorT0T0T0PfT4i", calls, none)
{
    uint32_t sumA1X4B1Y4;
    uint32_t sideP4Value;
    uint32_t sideP2Value;
    uint32_t crossCoord;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kApart = 0x1f3f7c
    };
    constexpr uint32_t kHalf = 0x3f000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sideP4 = f[0]; // f0, role 2
    uint32_t &sideP2 = f[0]; // f0, role 3
    uint32_t &crossNumerator = f[0]; // f0, role 6
    uint32_t &roundedNumerator = f[0]; // f0, role 7,8
    uint32_t &sideP3 = f[1]; // f1, role 1
    uint32_t &negDenominator = f[1]; // f1, role 5
    uint32_t &sideP1 = f[3]; // f3, role 2
    uint32_t &crossDenominator = f[3]; // f3, role 3,4
    uint32_t &halfDenominator = f[4]; // f4, role 5
    uint32_t &lineC2 = f[6]; // f6, role 2
    uint32_t &lineB2 = f[7]; // f7, role 1
    uint32_t &lineA2 = f[10]; // f10, role 1
    uint32_t &lineB1 = f[14]; // f14, role 1
    uint32_t &lineC1 = f[15]; // f15, role 1
    uint32_t &lineA1 = f[16]; // f16, role 1
    uint32_t &start2Y = f[8]; // f8
    const auto compare = [&](bool c) {
        bozo::fcompare(ctx, c);
        return bozo::fcond(ctx);
    };
    const auto lt = [&](uint32_t x, uint32_t y) { return compare(bozo::ps2f::lt(x, y)); };
    const auto eq = [&](uint32_t x, uint32_t y) { return compare(bozo::ps2f::eq(x, y)); };
    if (call.from == kApart)
        return call.leave(v0, 0);
    if (call.from != 0)
        return;
    // The original's way back to its `return 0` from below it: a checkpoint on the backward branch.
    const auto apart = [&] {
        if (call.checkpoint(32, kApart))
            return;
        call.leave(v0, 0);
    };
    {
        const uint32_t p1 = call.arg(0), p2 = call.arg(1), p3 = call.arg(2), p4 = call.arg(3);
        {
             // type: p1 FVector
            const uint32_t p1X = std::bit_cast<uint32_t>(as<FVector>(p1)->x);
            const uint32_t p2X = call.read<uint32_t>(p2);
            const uint32_t p2Y = call.read<uint32_t>(p2 + 4);
            const uint32_t p1Y = std::bit_cast<uint32_t>(as<FVector>(p1)->y);
            const uint32_t coefB1 = bozo::fsub(ctx, p1X, p2X);
            const uint32_t p3Y = call.read<uint32_t>(p3 + 4);
            const uint32_t prodX1Y2 = bozo::fmul(ctx, p1X, p2Y);
            const uint32_t coefA1 = bozo::fsub(ctx, p2Y, p1Y);
            const uint32_t p3X = call.read<uint32_t>(p3);
            const uint32_t prodX2Y1 = bozo::fmul(ctx, p2X, p1Y);
            const uint32_t p4Y = call.read<uint32_t>(p4 + 4);
            const uint32_t prodB1Y3 = bozo::fmul(ctx, coefB1, p3Y);
            const uint32_t p4X = call.read<uint32_t>(p4);
            const uint32_t prodA1X3 = bozo::fmul(ctx, coefA1, p3X);
            const uint32_t coefC1 = bozo::fsub(ctx, prodX2Y1, prodX1Y2);
            const uint32_t prodA1X4 = bozo::fmul(ctx, coefA1, p4X);
            const uint32_t sumA1X3B1Y3 = bozo::fadd(ctx, prodA1X3, prodB1Y3);
            const uint32_t prodB1Y4 = bozo::fmul(ctx, coefB1, p4Y);
            const uint32_t sideP3Value = bozo::fadd(ctx, sumA1X3B1Y3, coefC1); // r3: p3 against line 1
            f[0] = prodA1X4;
            sideP3 = sideP3Value;
            f[2] = prodB1Y4;
            f[3] = 0u;
            f[4] = p4X;
            f[5] = p4Y;
            f[6] = p3X;
            start2Y = p3Y;
            f[9] = p1Y;
            f[11] = p1X;
            f[12] = p2Y;
            f[13] = p2X;
            lineB1 = coefB1;
            lineC1 = coefC1;
            lineA1 = coefA1;
        }
    }
    {
        const bool r3Zero = eq(sideP3, f[3]);
        sumA1X4B1Y4 = bozo::fadd(ctx, f[0], f[2]);
        sideP4Value = bozo::fadd(ctx, sumA1X4B1Y4, lineC1); // r4
        sideP4 = sideP4Value;
        if (!r3Zero && !eq(sideP4, f[3]))
        {
            if (lt(f[3], sideP3) && lt(f[3], sideP4))
                return call.leave(v0, 0);
            if (lt(sideP3, f[3]) && lt(sideP4, f[3]))
                return call.leave(v0, 0);
        }
    }
    {
        const uint32_t coefB2 = bozo::fsub(ctx, f[6], f[4]);
        const uint32_t coefA2 = bozo::fsub(ctx, f[5], start2Y);
        const uint32_t prodX3Y4 = bozo::fmul(ctx, f[6], f[5]);
        const uint32_t prodB2Y1 = bozo::fmul(ctx, coefB2, f[9]);
        const uint32_t prodX4Y3 = bozo::fmul(ctx, f[4], start2Y);
        const uint32_t prodA2X1 = bozo::fmul(ctx, coefA2, f[11]);
        const uint32_t prodA2X2 = bozo::fmul(ctx, coefA2, f[13]);
        const uint32_t coefC2 = bozo::fsub(ctx, prodX4Y3, prodX3Y4);
        const uint32_t sumA2X1B2Y1 = bozo::fadd(ctx, prodA2X1, prodB2Y1);
        const uint32_t prodB2Y2 = bozo::fmul(ctx, coefB2, f[12]);
        const uint32_t sideP1Value = bozo::fadd(ctx, sumA2X1B2Y1, coefC2); // r1: p1 against line 2
        const uint32_t sumA2X2B2Y2 = bozo::fadd(ctx, prodA2X2, prodB2Y2);
        f[1] = sumA2X2B2Y2;
        f[2] = prodB2Y2;
        sideP1 = sideP1Value;
        f[4] = prodX4Y3;
        f[5] = 0u;
        lineC2 = coefC2;
        lineB2 = coefB2;
        lineA2 = coefA2;
    }
    {
        const bool r1Zero = eq(sideP1, f[5]);
        sideP2Value = bozo::fadd(ctx, f[1], lineC2); // r2
        sideP2 = sideP2Value;
        if (!r1Zero && !eq(sideP2, f[5]))
        {
            if (lt(f[5], sideP1) && lt(f[5], sideP2))
                return apart();
            if (lt(sideP1, f[5]) && lt(sideP2, f[5]))
                return apart();
        }
    }
    {
        const uint32_t prodA1B2 = bozo::fmul(ctx, lineA1, lineB2);
        const uint32_t prodA2B1 = bozo::fmul(ctx, lineA2, lineB1);
        const uint32_t denominatorValue = bozo::fsub(ctx, prodA1B2, prodA2B1); // the denominator
        f[0] = prodA2B1;
        f[1] = prodA1B2;
        f[2] = 0u;
        crossDenominator = denominatorValue;
    }
    if (eq(crossDenominator, f[2]))
        return apart();
    if (call.reg64(t2) != 0)
    {
        draa_terrainFloat(call, 0, kHalf);
        if (lt(f[2], crossDenominator)) // as the original has it: a positive denominator gives a negative half
        {
            negDenominator = crossDenominator ^ 0x80000000u;
            f[4] = bozo::fmul(ctx, negDenominator, f[0]);
        }
        else
            halfDenominator = bozo::fmul(ctx, crossDenominator, f[0]);
        // Each coordinate: the numerator, moved by the half denominator away from zero, over the denominator.
        const auto coordinate = [&](int a, int b, int c, int d, uint32_t to) {
            {
                const uint32_t numeratorLeft = bozo::fmul(ctx, f[a], f[b]);
                const uint32_t numeratorRight = bozo::fmul(ctx, f[c], f[d]);
                const uint32_t numeratorValue = bozo::fsub(ctx, numeratorLeft, numeratorRight);
                crossNumerator = numeratorValue;
                f[1] = numeratorRight;
                f[2] = 0u;
            }
            if (lt(crossNumerator, f[2]))
                roundedNumerator = bozo::fsub(ctx, crossNumerator, halfDenominator);
            else
                roundedNumerator = bozo::fadd(ctx, roundedNumerator, halfDenominator);
            crossCoord = bozo::fdiv(ctx, roundedNumerator, crossDenominator);
            f[0] = crossCoord;
            call.write<uint32_t>(to, crossCoord);
        };
        coordinate(14, 6, 7, 15, call.reg(t0));  // b1 c2 - b2 c1
        coordinate(10, 15, 16, 6, call.reg(t1)); // a2 c1 - a1 c2
    }
    call.leave(v0, 1);
}
TMB_RESUMES(0x1f3ec8, 0x1f3f7cu);

// int terrainLineSegIntersect2(_fvector *start1, _fvector *end1, _fvector *start2, _fvector *end2, float
// *unusedFirst, float *unusedSecond, int unusedFlag): whether the segments p1p2 and p3p4 cross in x, y (the "faster
// line segment intersection" test: A = p2 - p1, B = p3 - p4, C = p1 - p3, kept in a 0x30-byte frame at sp+0 / +0x10 /
// +0x20; each bounding box in x then y, then the numerators B.y C.x - B.x C.y and A.x C.y - A.y C.x against the
// denominator A.y B.x - A.x B.y). 1 when they cross and the denominator is not 0. The other arguments are not used.
TMB_ROUTINE(0x1f40d8, "terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i", leaf, none)
{
    uint32_t bX;
    uint32_t bY;
    uint32_t alphaNumerator;
    uint32_t cX;
    uint32_t betaNumerator;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &crossNumerator = f[0]; // f0, role 6,8
    uint32_t &boxMaxX = f[1]; // f1, role 2
    uint32_t &boxMaxY = f[1]; // f1, role 4
    uint32_t &boxMinX = f[2]; // f2, role 2
    uint32_t &boxMinY = f[2]; // f2, role 4
    uint32_t &crossDenominator = f[3]; // f3, role 3
    uint32_t &vecBY = f[5]; // f5
    uint32_t &start2Y = f[6]; // f6
    uint32_t &start1Y = f[7]; // f7
    uint32_t &start1X = f[9]; // f9
    uint32_t &vecBX = f[10]; // f10
    const auto lt = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const uint32_t p1 = call.arg(0), p2 = call.arg(1), p3 = call.arg(2), p4 = call.arg(3);
    // type: p1 FVector
    call.leave(sp, call.sp() - 0x30);
    const uint32_t stack = call.sp();
    {
         // x: A.x at sp, B.x at sp+0x10; f1 the larger of x1 and x2, f2 the smaller.
        const uint32_t p2X = call.read<uint32_t>(p2);
        const uint32_t p1X = std::bit_cast<uint32_t>(as<FVector>(p1)->x);
        const uint32_t p3X = call.read<uint32_t>(p3);
        const uint32_t aXDiff = bozo::fsub(ctx, p2X, p1X);
        const uint32_t p4X = call.read<uint32_t>(p4);
        const uint32_t bXDiff = bozo::fsub(ctx, p3X, p4X);
        f[0] = aXDiff;
        f[1] = 0u;
        f[2] = bXDiff;
        f[3] = p2X;
        f[4] = p4X;
        f[8] = p3X;
        start1X = p1X;
    }
    {
        const bool negative = lt(f[0], f[1]);
        as<TerrainLineSegIntersect2Frame>(stack)->aX = f[0];
        as<TerrainLineSegIntersect2Frame>(stack)->bX = f[2];
        boxMaxX = negative ? start1X : f[3];
        boxMinX = negative ? f[3] : start1X;
    }
    bX = as<TerrainLineSegIntersect2Frame>(stack)->bX;
    vecBX = bX;
    f[0] = 0;
    if (lt(f[0], vecBX))
    {
        const bool below = lt(boxMaxX, f[4]);
        call.leave(v0, 0);
        if (below || lt(f[8], boxMinX))
        {
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    else
    {
        const bool below = lt(boxMaxX, f[8]);
        call.leave(v0, 0);
        if (below || lt(f[4], boxMinX))
        {
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    {
         // y: A.y at sp+4, B.y at sp+0x14.
        const uint32_t p2Y = call.read<uint32_t>(p2 + 4);
        const uint32_t p1Y = std::bit_cast<uint32_t>(as<FVector>(p1)->y);
        const uint32_t p3Y = call.read<uint32_t>(p3 + 4);
        const uint32_t p4Y = call.read<uint32_t>(p4 + 4);
        const uint32_t aYDiff = bozo::fsub(ctx, p2Y, p1Y);
        const uint32_t bYDiff = bozo::fsub(ctx, p3Y, p4Y);
        f[0] = aYDiff;
        f[1] = 0u;
        f[2] = bYDiff;
        f[3] = p2Y;
        f[4] = p4Y;
        start2Y = p3Y;
        start1Y = p1Y;
    }
    {
        const bool negative = lt(f[0], f[1]);
        as<TerrainLineSegIntersect2Frame>(stack)->aY = f[0];
        as<TerrainLineSegIntersect2Frame>(stack)->bY = f[2];
        boxMaxY = negative ? start1Y : f[3];
        boxMinY = negative ? f[3] : start1Y;
    }
    bY = as<TerrainLineSegIntersect2Frame>(stack)->bY;
    vecBY = bY;
    f[0] = 0;
    if (lt(f[0], vecBY))
    {
        const bool below = lt(boxMaxY, f[4]);
        call.leave(v0, 0);
        if (below || lt(start2Y, boxMinY))
        {
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    else
    {
        const bool below = lt(boxMaxY, start2Y);
        call.leave(v0, 0);
        if (below || lt(f[4], boxMinY))
        {
            call.leave(sp, call.sp() + 0x30);
            return;
        }
    }
    {
        const uint32_t cXDiff = bozo::fsub(ctx, start1X, f[8]); // C.x
        const uint32_t aY = as<TerrainLineSegIntersect2Frame>(stack)->aY;
        const uint32_t aX = as<TerrainLineSegIntersect2Frame>(stack)->aX;
        const uint32_t cYDiff = bozo::fsub(ctx, start1Y, start2Y); // C.y
        const uint32_t aYbX = bozo::fmul(ctx, aY, vecBX);
        const uint32_t aXbY = bozo::fmul(ctx, aX, vecBY);
        as<TerrainLineSegIntersect2Frame>(stack)->cX = cXDiff;
        as<TerrainLineSegIntersect2Frame>(stack)->cY = cYDiff;
        const uint32_t bYcX = bozo::fmul(ctx, vecBY, cXDiff);
        const uint32_t denominatorValue = bozo::fsub(ctx, aYbX, aXbY); // the denominator
        const uint32_t bXcY = bozo::fmul(ctx, vecBX, cYDiff);
         // Each numerator in f0 must lie within [0, denominator] (or [denominator, 0]).
        f[0] = bXcY;
        f[1] = bYcX;
        f[2] = aXbY;
        crossDenominator = denominatorValue;
        f[4] = 0u;
        f[8] = aX;
        f[11] = aY;
    }
    {
        const bool positive = lt(f[4], crossDenominator);
        alphaNumerator = bozo::fsub(ctx, f[1], f[0]);
        crossNumerator = alphaNumerator;
        if (positive)
        {
            const bool under = lt(crossNumerator, f[4]);
            call.leave(v0, 0);
            if (under)
            {
                call.leave(sp, call.sp() + 0x30);
                return;
            }
            const bool over = lt(crossDenominator, crossNumerator);
            f[1] = as<TerrainLineSegIntersect2Frame>(stack)->cY;
            if (over)
            {
                call.leave(sp, call.sp() + 0x30);
                return;
            }
        }
        else
        {
            const bool over = lt(f[4], crossNumerator);
            call.leave(v0, 0);
            if (over || lt(crossNumerator, crossDenominator))
            {
                call.leave(sp, call.sp() + 0x30);
                return;
            }
            f[1] = as<TerrainLineSegIntersect2Frame>(stack)->cY;
        }
    }
    cX = as<TerrainLineSegIntersect2Frame>(stack)->cX;
    f[4] = 0;
    f[1] = bozo::fmul(ctx, f[8], f[1]);
    f[0] = bozo::fmul(ctx, f[11], cX);
    {
        const bool positive = lt(f[4], crossDenominator);
        betaNumerator = bozo::fsub(ctx, f[1], f[0]);
        crossNumerator = betaNumerator;
        if (positive)
        {
            const bool under = lt(crossNumerator, f[4]);
            call.leave(v0, 0);
            if (under || lt(crossDenominator, crossNumerator))
            {
                call.leave(sp, call.sp() + 0x30);
                return;
            }
        }
        else
        {
            const bool over = lt(f[4], crossNumerator);
            call.leave(v0, 0);
            if (over || lt(crossNumerator, crossDenominator))
            {
                call.leave(sp, call.sp() + 0x30);
                return;
            }
        }
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(crossDenominator, 0u));
    call.leave(v0, bozo::fcond(ctx) ? 0 : 1);
    call.leave(sp, call.sp() + 0x30);
}

// void terrainUpdateLinearWave(int wave): for waves 0..10 that are on (twave[wave] +0), the wave's time
// (timerGetCurTics() - +0x54, kept in +0x58) gives its phase (+0x38 = +0x30 + +0x2c * time / +0x28). Each grid cell
// under it, column x from +0x384 for +0x39c cells, row y from +0x388 for +0x3a0, becomes the height saved for it
// (+0x64 + (x - x0) * 0x28 + (y - y0) * 2) plus toInt(sinf(phase + f20) * +0x40), f20 growing by +0x4c a cell and
// back to 0 at each column while terrainForceLineStartsEqual. The grid (+0x60): width u16 +0x90, cells 8 bytes from
// +0x80. s2 the wave, s4 x, s3 y, s5 x + 1, s6 the wave's offset in twave, fp twave + 0x64, s7 0x28, s0 the height,
// s1 the cell.
TMB_ROUTINE(0x1f5ea0, "terrainUpdateLinearWave__Fi", calls, none)
{
    uint32_t period;
    uint32_t elapsedFloat;
    uint32_t phase;
    uint32_t height2;
    uint32_t sineScaled;
    uint32_t sineHeightInt;
    uint32_t firstRow;
    uint32_t rowStride;
    uint32_t active;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCurTics = 0x1f6a28, kSinf = 0x213aa0, kTimed = 0x1f5f00, kColumn = 0x1f5f60, kCell = 0x1f5f80,
        kSine = 0x1f5fd4
    };
    constexpr uint32_t kWave = 0x3b0, kWaves = 11;
    const RegVar validWave{call, v0}; // v0, role 1
    const RegVar nowTics{call, v0}; // v0, role 4
    const RegVar hasRows{call, v0}; // v0, role 8
    const RegVar moreRows{call, v0}; // v0, role 12
    const RegVar hasColumns{call, v1}; // v1, role 4
    const RegVar columnSaveOffset{call, v1}; // v1, role 5
    const RegVar moreColumns{call, v1}; // v1, role 9
    const RegVar waveArg{call, a0}; // a0, role 0
    const RegVar rowOffset{call, a2}; // a2, role 2
    const RegVar thisWave{call, s0}; // s0, role 1
    const RegVar baseHeight{call, s0}; // s0, role 2
    const RegVar newHeight{call, s0}; // s0, role 3
    const RegVar waveByteOffset{call, s1}; // s1, role 1
    const RegVar waveCell{call, s1}; // s1, role 2
    const RegVar savedWave{call, s2}; // s2, role 1
    const RegVar waveBase{call, s3}; // s3, role 1
    const RegVar waveRow{call, s3}; // s3, role 2,3
    const RegVar savedOffset{call, s6}; // s6, role 1
    const RegVar heightTable{call, fp}; // fp, role 1
    const RegVar gridColumn{call, s4}; // s4
    uint32_t currentWave = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t cellColumn = gridColumn; // what s4 holds (a resume re-enters here)
    uint32_t waveOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t savedColumnStride = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t savedHeightBase = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t height = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &phaseTime = f[0]; // f0, role 2
    uint32_t &sineValue = f[0]; // f0, role 3
    uint32_t &startPhase = f[1]; // f1, role 2
    uint32_t &phaseStep = f[1]; // f1, role 5
    uint32_t &phaseSpeed = f[2]; // f2, role 2
    uint32_t &phaseOffset = f[20]; // f20
    const auto finish = [&] {
        f[20] = as<TerrainUpdateLinearWaveFrame>(call.sp())->savedF20;
        call.close64(0xb0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto less = [&](int x, int y) { return static_cast<int64_t>(call.reg64(x)) < static_cast<int64_t>(call.reg64(y)); };
    switch (call.from)
    {
    case 0:
        break;
    case kTimed:
        goto timed;
    case kColumn:
        goto column;
    case kCell:
        goto cell;
    case kSine:
        goto sine;
    default:
        return;
    }
    call.open64(0xb0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                       {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    validWave = waveArg.full() < kWaves;
    as<TerrainUpdateLinearWaveFrame>(call.sp())->savedF20 = f[20];
    if (validWave.full() == 0)
        return finish();
    call.leave(v0, kWave);
    call.leave(v1, 0x4d0000);
    waveByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
    {
        const uint32_t twaveBase = sym::twave;
        const uint32_t terrainWave = waveByteOffset + sym::twave;
        // type: terrainWave TerrainWave
        active = as<TerrainWave>(terrainWave)->active;
        call.leave(v0, active);
        thisWave = terrainWave;
        height = thisWave;
        waveBase = twaveBase;
    }
    if (wide(active) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = height;
        {
            phaseOffset = 0;
            period = as<TerrainWave>(wave)->period;
            f[3] = period;
            const uint32_t startTics = nowTics - as<TerrainWave>(wave)->startTics;
            phaseSpeed = as<TerrainWave>(wave)->phaseRate;
            elapsedFloat = bozo::ps2f::fromInt(startTics);
            startPhase = as<TerrainWave>(wave)->phaseStart;
            const uint32_t firstColumn = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn);
            phaseTime = bozo::fdiv(ctx, elapsedFloat, period);
            as<TerrainWave>(wave)->elapsedTics = startTics;
            const uint32_t columns = firstColumn + std::bit_cast<uint32_t>(as<TerrainWave>(wave)->columns);
            call.leave(v0, startTics);
            call.leave(v1, columns);
            gridColumn = firstColumn;
            cellColumn = gridColumn;
        }
        hasColumns = less(s4, v1);
        {
            const uint32_t phaseAdvance = bozo::fmul(ctx, phaseSpeed, phaseTime);
            const uint32_t wavePhase = bozo::fadd(ctx, startPhase, phaseAdvance);
            as<TerrainWave>(wave)->phase = wavePhase;
            f[1] = wavePhase;
            f[2] = phaseAdvance;
        }
        if (hasColumns.full() == 0)
            return finish();
        savedOffset.setFull(call.reg64(s1));
        waveOffset = savedOffset;
        savedWave.setFull(call.reg64(s0));
        currentWave = savedWave;
        heightTable = waveBase + 0x64;
        savedHeightBase = heightTable;
        call.leave(s7, 0x28);
        savedColumnStride = call.reg(s7);
        call.leave(v0, sdata->terrainForceLineStartsEqual);
    }
column:
    // type: s2 TerrainWave
    firstRow = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstRow);
    waveRow = firstRow;
    if (call.reg64(v0) != 0)
        phaseOffset = 0;
    call.leave(v0, firstRow + std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->rows));
    hasRows = less(s3, v0);
    call.leave(s5, cellColumn + 1);
    if (hasRows.full() == 0)
        goto nextColumn;
cell:
    {
        const uint32_t wave = currentWave, x = cellColumn, y = waveRow;
        const uint32_t grid = as<TerrainWave>(wave)->map;
        // type: wave TerrainWave
        // type: grid terraincontext
        call.leave(a1, grid);
        rowStride = as<terraincontext>(grid)->rowStride;
        call.leave(a0, rowStride);
        columnSaveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, x - std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn), savedColumnStride));
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, y, rowStride));
        phase = as<TerrainWave>(wave)->phase;
        f[12] = bozo::fadd(ctx, phase, phaseOffset);
        waveRow = y + 1;
        const uint32_t saved = ((y - std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow)) << 1) + columnSaveOffset + waveOffset +
                               savedHeightBase;
        {
            const uint32_t cellOffset = (rowOffset + x) << 3;
            const uint32_t terrainCell = as<terraincontext>(grid)->cells + cellOffset;
            // type: terrainCell TerrainCell
            const uint32_t savedHeight = call.read<uint16_t>(saved);
            call.leave(v0, saved);
            call.leave(a0, cellOffset);
            baseHeight = savedHeight;
            height = baseHeight;
            waveCell = terrainCell;
        }
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    {
        {
            const uint32_t wave = currentWave;
            height2 = as<TerrainWave>(wave)->height;
            const uint32_t rows = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->rows);
            sineScaled = bozo::fmul(ctx, sineValue, height2);
            f[0] = sineScaled;
            phaseStep = as<TerrainWave>(wave)->cellStep;
            const uint32_t firstRowPlusRows = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow) + rows;
            sineHeightInt = bozo::ps2f::toInt(sineScaled);
            f[2] = sineHeightInt;
            const uint32_t sineHeight = sineHeightInt;
            call.leave(v0, firstRowPlusRows);
            call.leave(v1, rows);
            call.leave(a0, sineHeight);
        }
        moreRows = less(s3, v0);
        phaseOffset = bozo::fadd(ctx, phaseOffset, phaseStep);
        newHeight = height + call.reg(a0);
        height = newHeight;
        // type: s1 TerrainCell
        as<TerrainCell>(waveCell)->height = static_cast<uint16_t>(height);
        if (moreRows.full() != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    // type: s2 TerrainWave
    {
        const uint32_t firstColumn2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstColumn);
        const uint64_t nextColumnSaved = call.reg64(s5);
        const uint32_t columns2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->columns);
        const uint32_t firstColumn2PlusColumns2 = firstColumn2 + columns2;
        call.leave(v0, columns2);
        call.leave(v1, firstColumn2PlusColumns2);
        gridColumn.setFull(nextColumnSaved);
        cellColumn = gridColumn;
    }
    moreColumns = less(s4, v1);
    call.leave(v0, sdata->terrainForceLineStartsEqual);
    if (moreColumns.full() != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    finish();
}
TMB_RESUMES(0x1f5ea0, 0x1f5f00u, 0x1f5f60u, 0x1f5f80u, 0x1f5fd4u);

// void terrainInitialize(void): noTerrain set when no terrain node was parsed (numParsedNodes 0). Otherwise
// TerrainMap (16 x 16 cells of four node slots) cleared, the bounds in limits[0] turned to scales (+4 = 16 / (+4 -
// +0), +0xc = 16 / (+0xc - +8)), and each node i from 1 (limits + i * 0x60: its x range +0, +4 and z range +8, +0xc)
// put in the first free slot (of four; a full cell takes it in a fifth) of every cell it covers: columns from (x0 -
// minX) * scale to (x1 - minX) * scale + 0.99999 and rows likewise (to at most 16). t3 the node, a0 the row, a1 the
// column, a2 the slot, t1/t2 the column and row ends, t6 the first column, t5 TerrainMap, s0 limits.
TMB_ROUTINE(0x1ef848, "terrainInitialize__Fv", calls, none)
{
    uint32_t minX2;
    uint32_t maxX2;
    uint32_t maxColumnInt;
    uint32_t minRowInt;
    uint32_t minColumnInt;
    uint32_t maxRowInt;
    uint32_t maxColumn;
    uint32_t maxRowBelow17;
    uint32_t firstSlotNode;
    uint32_t slotNode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25
    };
    enum : uint32_t
    {
        kClear = 0x1ef878, kNode = 0x1ef8f0, kRow = 0x1ef970, kColumn = 0x1ef980, kSlot = 0x1ef9a0
    };
    constexpr uint32_t kSixteen = 0x41800000, kRoundUp = 0x3f7fff58 /* 0.99999f */, kNodeSize = 0x60, kCells = 16;
    const RegVar noNodes{call, v0}; // v0, role 1
    const RegVar mapCursor{call, v0}; // v0, role 2
    const RegVar hasRows{call, v0}; // v0, role 7
    const RegVar hasColumns{call, v0}; // v0, role 8
    const RegVar cellOffset{call, v0}; // v0, role 11,14
    const RegVar freeSlotAt{call, v0}; // v0, role 15
    const RegVar moreRows{call, v0}; // v0, role 16
    const RegVar pastLastNode{call, v0}; // v0, role 17
    const RegVar nodeOffset{call, v1}; // v1, role 3
    const RegVar maxColumnBelow17{call, v1}; // v1, role 4
    const RegVar moreColumns{call, v1}; // v1, role 7
    const RegVar nodeCount{call, a0}; // a0, role 1
    const RegVar mapRow{call, a0}; // a0, role 3
    const RegVar mapColumnOffset{call, a0}; // a0, role 4
    const RegVar bytesLeft{call, a1}; // a1, role 1,2
    const RegVar mapColumn{call, a1}; // a1, role 4
    const RegVar slotIndex{call, a2}; // a2, role 4,5
    const RegVar nodeBytes{call, t9}; // t9, role 2
    const RegVar limitsAt{call, s0}; // s0, role 1
    const RegVar rowOffset{call, a3}; // a3
    const RegVar nodeNumber{call, t3}; // t3
    const RegVar terrainMapBase{call, t5}; // t5
    uint32_t nodeLimits = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scaleY = f[4]; // f4
    uint32_t &scaleX = f[5]; // f5
    uint32_t &boundsMinY = f[6]; // f6
    uint32_t &boundsMinX = f[7]; // f7
    uint32_t &roundUp = f[8]; // f8
    const auto less = [&](int x, int y) { return static_cast<int64_t>(call.reg64(x)) < static_cast<int64_t>(call.reg64(y)); };
    const auto finish = [&] { call.close64(0x10, {{s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kNode:
        goto node;
    case kRow:
        goto row;
    case kColumn:
        goto column;
    case kSlot:
        goto slot;
    default:
        return;
    }
    nodeCount = sdata->numParsedNodes;
    call.open64(0x10, {{s0, 0}});
    noNodes = nodeCount.full() < 1;
    sdata->noTerrain = noNodes;
    if (noNodes.full() != 0)
        return finish();
    call.leave(a2, 0x4d0000);
    bytesLeft = 0x3ff;
    mapCursor = sym::TerrainMap + 0x3ff;
clear:
    call.write<uint8_t>(mapCursor, 0);
    bytesLeft = bytesLeft - 1;
    call.leave(v0, mapCursor - 1);
    if (static_cast<int64_t>(bytesLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kClear))
            return;
        goto clear;
    }
    {
        const uint32_t limits = sym::limits;
        // type: limits Limits
        call.leave(v1, limits);
        minX2 = as<Limits>(limits)->nodes[0].minX;
        boundsMinX = minX2;
        maxX2 = as<Limits>(limits)->nodes[0].maxX;
        nodeNumber = 1;
        f[1] = as<Limits>(limits)->nodes[0].maxY;
        boundsMinY = as<Limits>(limits)->nodes[0].minY;
        f[0] = bozo::fsub(ctx, maxX2, minX2);
        draa_terrainFloat(call, 2, kSixteen);
        {
            const uint32_t boundsSpanY = bozo::fsub(ctx, f[1], boundsMinY);
            const uint32_t cellScaleX = bozo::fdiv(ctx, f[2], f[0]);
            const uint32_t cellScaleY = bozo::fdiv(ctx, f[2], boundsSpanY);
            as<Limits>(limits)->nodes[0].maxX = cellScaleX;
            as<Limits>(limits)->nodes[0].maxY = cellScaleY;
            f[1] = boundsSpanY;
            scaleY = cellScaleY;
            scaleX = cellScaleX;
        }
        if (static_cast<int64_t>(call.reg64(a0)) <= 0)
            return finish();
        call.leave(v0, 0x4d0000);
        roundUp = kRoundUp;
        terrainMapBase = sym::TerrainMap;
        limitsAt.setFull(call.reg64(v1));
        nodeLimits = limitsAt;
        call.move(t8, a0);
        nodeBytes = kNodeSize;
        call.leave(t7, kCells);
        nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, nodeNumber, kNodeSize));
    }
node:
    {
        {
            const uint32_t bounds = nodeOffset + nodeLimits;
            {
                 // type: bounds TerrainNodeLimits
                const uint32_t maxY = as<TerrainNodeLimits>(bounds)->maxY;
                const uint32_t maxX = as<TerrainNodeLimits>(bounds)->maxX;
                const uint32_t maxYOffset = bozo::fsub(ctx, maxY, boundsMinY);
                const uint32_t minY = as<TerrainNodeLimits>(bounds)->minY;
                const uint32_t maxXOffset = bozo::fsub(ctx, maxX, boundsMinX);
                const uint32_t minX = as<TerrainNodeLimits>(bounds)->minX;
                const uint32_t minYOffset = bozo::fsub(ctx, minY, boundsMinY);
                const uint32_t maxRowPos = bozo::fmul(ctx, maxYOffset, scaleY);
                const uint32_t maxColumnPos = bozo::fmul(ctx, maxXOffset, scaleX);
                const uint32_t minXOffset = bozo::fsub(ctx, minX, boundsMinX);
                const uint32_t maxRowRounded = bozo::fadd(ctx, maxRowPos, roundUp);
                const uint32_t maxColumnRounded = bozo::fadd(ctx, maxColumnPos, roundUp);
                const uint32_t minRowPos = bozo::fmul(ctx, minYOffset, scaleY);
                maxRowInt = bozo::ps2f::toInt(maxRowRounded);
                f[1] = maxColumnRounded;
                f[2] = minRowPos;
                f[3] = minXOffset;
                f[9] = maxRowInt;
            }
            const uint32_t maxRow = maxRowInt;
            maxColumnInt = bozo::ps2f::toInt(f[1]);
            maxColumn = maxColumnInt;
            minRowInt = bozo::ps2f::toInt(f[2]);
            f[0] = minRowInt;
            const uint32_t minRow = minRowInt;
            f[3] = bozo::fmul(ctx, f[3], scaleX);
            maxRowBelow17 = static_cast<int64_t>(wide(maxRow)) < 17;
            call.leave(v0, maxRowBelow17);
            mapRow = minRow;
            call.leave(t1, maxColumn);
            call.leave(t2, maxRow);
        }
        if (wide(maxRowBelow17) == 0)
            call.move(t2, t7);
        maxColumnBelow17 = static_cast<int64_t>(wide(maxColumn)) < 17;
        minColumnInt = bozo::ps2f::toInt(f[3]);
        f[0] = minColumnInt;
        call.leave(t6, minColumnInt);
        hasRows = less(a0, t2);
        if (maxColumnBelow17.full() == 0)
            call.move(t1, t7);
        if (hasRows.full() == 0)
        {
            call.leave(t4, nodeNumber + 1);
            call.move(t3, t4);
            goto nextNode;
        }
        call.leave(t4, nodeNumber + 1);
        mapColumn.setFull(call.reg64(t6));
    }
row:
    hasColumns = less(a1, t1);
    call.leave(t0, mapRow + 1);
    if (hasColumns.full() == 0)
        goto nextRow;
    rowOffset = mapRow << 6;
column:
    {
        const uint32_t columnOffset = mapColumn << 2;
        const uint32_t mapCellAt = rowOffset + columnOffset + terrainMapBase;
        firstSlotNode = call.read<uint8_t>(mapCellAt);
        const uint32_t nextColumn = mapColumn + 1;
        call.leave(v0, mapCellAt);
        call.leave(v1, firstSlotNode);
        mapColumnOffset = columnOffset;
        call.leave(a1, nextColumn);
        call.leave(a2, 0);
    }
    if (wide(firstSlotNode) != 0)
    {
        slotIndex = 1;
    slot:
        call.leave(v0, static_cast<int64_t>(slotIndex.full()) < 4);
        const bool inCell = call.reg64(v0) != 0;
        cellOffset = rowOffset + mapColumnOffset;
        if (inCell)
        {
            {
                const uint32_t mapSlotAt = cellOffset + slotIndex + terrainMapBase;
                slotNode = call.read<uint8_t>(mapSlotAt);
                call.leave(v0, mapSlotAt);
                call.leave(v1, slotNode);
            }
            if (wide(slotNode) != 0)
            {
                slotIndex = slotIndex + 1;
                if (call.checkpoint(32, kSlot))
                    return;
                goto slot;
            }
            call.leave(v0, rowOffset + mapColumnOffset);
        }
    }
    else
        cellOffset = rowOffset + mapColumnOffset;
    moreColumns = less(a1, t1);
    freeSlotAt = cellOffset + slotIndex + terrainMapBase;
    call.write<uint8_t>(freeSlotAt, static_cast<uint8_t>(nodeNumber));
    if (moreColumns.full() != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
nextRow:
    call.move(a0, t0);
    moreRows = less(a0, t2);
    call.move(a1, t6);
    if (moreRows.full() != 0)
    {
        if (call.checkpoint(32, kRow))
            return;
        goto row;
    }
    call.move(t3, t4);
nextNode:
    pastLastNode = less(t8, t3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, nodeNumber, nodeBytes));
    if (pastLastNode.full() == 0)
    {
        if (call.checkpoint(32, kNode))
            return;
        goto node;
    }
    finish();
}
TMB_RESUMES(0x1ef848, 0x1ef878u, 0x1ef8f0u, 0x1ef970u, 0x1ef980u, 0x1ef9a0u);

// void terrainUpdateSimpleSine(int wave): as terrainUpdateLinearWave (waves 0..10 that are on, the phase +0x38 from
// the time), the cells under the wave set to their saved height plus toInt(sinf(phase + f20) * +0x40), with f20 in a
// checkerboard: it flips between 0 and +0x4c after each cell, and a column starts on the other value from the one the
// column before started on (f22) unless the rows left it there already. f21 stays 0. s4 and s2 the wave, s5 x, s3 y,
// s6 x + 1, s7 the wave's offset in twave, fp twave, s0 the height, s1 the cell.
TMB_ROUTINE(0x1f5c98, "terrainUpdateSimpleSine__Fi", calls, none)
{
    uint32_t period;
    uint32_t elapsedFloat;
    uint32_t sineScaled;
    uint32_t sineHeightInt;
    uint32_t rowStride;
    uint32_t active;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCurTics = 0x1f6a28, kSinf = 0x213aa0, kTimed = 0x1f5d00, kColumn = 0x1f5d60, kCell = 0x1f5d80,
        kSine = 0x1f5ddc
    };
    constexpr uint32_t kWave = 0x3b0, kWaves = 11, kColumnSize = 0x28;
    const RegVar validWave{call, v0}; // v0, role 1
    const RegVar nowTics{call, v0}; // v0, role 4
    const RegVar hasRows{call, v0}; // v0, role 7
    const RegVar moreRows{call, v0}; // v0, role 12
    const RegVar moreColumns{call, v0}; // v0, role 14
    const RegVar hasColumns{call, v1}; // v1, role 4
    const RegVar waveArg{call, a0}; // a0, role 0
    const RegVar columnSaveOffset{call, a0}; // a0, role 2
    const RegVar rowOffset{call, a2}; // a2, role 2
    const RegVar thisWave{call, s0}; // s0, role 1
    const RegVar baseHeight{call, s0}; // s0, role 2
    const RegVar waveByteOffset{call, s1}; // s1, role 1
    const RegVar currentWaveAt{call, s2}; // s2, role 2,3
    const RegVar savedWave{call, s4}; // s4, role 1
    const RegVar savedOffset{call, s7}; // s7, role 1
    const RegVar waveBase{call, fp}; // fp, role 1
    const RegVar cellRow{call, s3}; // s3
    const RegVar gridColumn{call, s5}; // s5
    uint32_t row = cellRow; // what s3 holds (a resume re-enters here)
    uint32_t currentWave = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t cellColumn = gridColumn; // what s5 holds (a resume re-enters here)
    uint32_t waveOffset = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t waveTable = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t terrainCell = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &phaseTime = f[0]; // f0, role 2
    uint32_t &sineValue = f[0]; // f0, role 3
    uint32_t &startPhase = f[1]; // f1, role 2
    uint32_t &waveHeight = f[1]; // f1, role 5
    uint32_t &phaseSpeed = f[2]; // f2, role 2
    uint32_t &sineArg = f[12]; // f12
    uint32_t &phaseOffset = f[20]; // f20
    uint32_t &zeroOffset = f[21]; // f21
    uint32_t &columnStartOffset = f[22]; // f22
    const auto finish = [&] {
        f[22] = as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF22;
        f[21] = as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF21;
        f[20] = as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF20;
        call.close64(0xc0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto less = [&](int x, int y) { return static_cast<int64_t>(call.reg64(x)) < static_cast<int64_t>(call.reg64(y)); };
    const auto equal = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::eq(x, y));
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
        break;
    case kTimed:
        goto timed;
    case kColumn:
        goto column;
    case kCell:
        goto cell;
    case kSine:
        goto sine;
    default:
        return;
    }
    call.open64(0xc0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                       {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    validWave = waveArg.full() < kWaves;
    as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF22 = f[22];
    as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF21 = f[21];
    as<TerrainUpdateSimpleSineFrame>(call.sp())->savedF20 = f[20];
    if (validWave.full() == 0)
        return finish();
    call.leave(v0, kWave);
    call.leave(v1, 0x4d0000);
    waveByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
    terrainCell = waveByteOffset;
    {
        const uint32_t twaveBase = sym::twave;
        const uint32_t terrainWave = terrainCell + sym::twave;
        // type: terrainWave TerrainWave
        active = as<TerrainWave>(terrainWave)->active;
        call.leave(v0, active);
        thisWave = terrainWave;
        call.leave(s2, twaveBase);
    }
    if (wide(active) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = thisWave;
        {
            phaseOffset = 0;
            period = as<TerrainWave>(wave)->period;
            f[3] = period;
            columnStartOffset = 0u;
            const uint32_t startTics = nowTics - as<TerrainWave>(wave)->startTics;
            phaseSpeed = as<TerrainWave>(wave)->phaseRate;
            elapsedFloat = bozo::ps2f::fromInt(startTics);
            startPhase = as<TerrainWave>(wave)->phaseStart;
            const uint32_t firstColumn = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn);
            phaseTime = bozo::fdiv(ctx, elapsedFloat, period);
            as<TerrainWave>(wave)->elapsedTics = startTics;
            const uint32_t columns = firstColumn + std::bit_cast<uint32_t>(as<TerrainWave>(wave)->columns);
            call.leave(v0, startTics);
            call.leave(v1, columns);
            gridColumn = firstColumn;
            cellColumn = gridColumn;
        }
        hasColumns = less(s5, v1);
        {
            const uint32_t phaseAdvance = bozo::fmul(ctx, phaseSpeed, phaseTime);
            const uint32_t wavePhase = bozo::fadd(ctx, startPhase, phaseAdvance);
            as<TerrainWave>(wave)->phase = wavePhase;
            f[1] = wavePhase;
            f[2] = phaseAdvance;
        }
        if (hasColumns.full() == 0)
            return finish();
        waveBase.setFull(call.reg64(s2));
        waveTable = waveBase;
        savedOffset.setFull(call.reg64(s1));
        waveOffset = savedOffset;
        savedWave.setFull(call.reg64(s0));
        currentWave = savedWave;
        zeroOffset = phaseOffset;
    }
column:
    // type: s4 TerrainWave
    {
        const uint32_t firstRow = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstRow);
        const uint32_t rows2 = firstRow + std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->rows);
        call.leave(v0, rows2);
        cellRow = firstRow;
        row = cellRow;
    }
    hasRows = less(s3, v0);
    call.leave(s6, cellColumn + 1);
    if (hasRows.full() == 0)
        goto nextColumn;
    currentWaveAt = waveOffset + waveTable;
cell:
    {
        const uint32_t wave = currentWaveAt, x = cellColumn, y = row;
        const uint32_t grid = as<TerrainWave>(wave)->map;
        // type: wave TerrainWave
        // type: grid terraincontext
        call.leave(a1, grid);
        columnSaveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, x - std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn), kColumnSize));
        {
            sineArg = as<TerrainWave>(wave)->phase;
            rowStride = as<terraincontext>(grid)->rowStride;
            const uint32_t cells = as<terraincontext>(grid)->cells;
            terrainCell = cells;
            call.leave(v1, rowStride);
            call.leave(s1, cells);
        }
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, y, rowStride));
        sineArg = bozo::fadd(ctx, sineArg, phaseOffset);
        const uint32_t saved = ((y - std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow)) << 1) + columnSaveOffset + waveOffset +
                               sym::twave + 0x64;
        {
            {
                const uint32_t savedHeightsBase = sym::twave + 0x64;
                const uint32_t cellOffset = (rowOffset + x) << 3;
                const uint32_t savedHeight = call.read<uint16_t>(saved);
                const uint32_t cellAt = terrainCell + cellOffset;
                terrainCell = cellAt;
                call.leave(v0, saved);
                call.leave(v1, cellOffset);
                call.leave(a0, savedHeightsBase);
                baseHeight = savedHeight;
                call.leave(s1, cellAt);
            }
        }
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    {
        // type: s2 TerrainWave
        waveHeight = as<TerrainWave>(currentWaveAt)->height;
        const bool wasZero = equal(phaseOffset, zeroOffset);
        {
            phaseOffset = 0;
            sineScaled = bozo::fmul(ctx, sineValue, waveHeight);
            f[0] = sineScaled;
            sineHeightInt = bozo::ps2f::toInt(sineScaled);
            f[1] = sineHeightInt;
            const uint32_t sineHeight = sineHeightInt;
            const uint32_t height = baseHeight + sineHeight;
            // type: s1 TerrainCell
            as<TerrainCell>(terrainCell)->height = static_cast<uint16_t>(height);
            call.leave(v0, sineHeight);
            call.leave(s0, height);
        }
        if (wasZero)
            phaseOffset = as<TerrainWave>(currentWaveAt)->cellStep;
        {
            const uint32_t nextRow = row + 1;
            // type: s4 TerrainWave
            const uint32_t rows3 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->rows);
            const uint32_t rowsEnd = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstRow) + rows3;
            call.leave(v0, rowsEnd);
            call.leave(v1, rows3);
            cellRow = nextRow;
            row = cellRow;
        }
        moreRows = less(s3, v0);
        currentWaveAt = waveOffset + waveTable;
        if (moreRows.full() != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    // The column's start flips when the rows came back to where they started.
    if (equal(phaseOffset, columnStartOffset))
    {
        const bool wasZero = equal(phaseOffset, zeroOffset);
        phaseOffset = 0;
        // type: s4 TerrainWave
        if (wasZero)
            phaseOffset = as<TerrainWave>(currentWave)->cellStep;
    }
    {
        const uint32_t firstColumn2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstColumn);
        const uint64_t nextColumnSaved = call.reg64(s6);
        const uint32_t columns2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->columns);
        const uint32_t firstColumn2PlusColumns2 = firstColumn2 + columns2;
        call.leave(v0, firstColumn2PlusColumns2);
        call.leave(v1, columns2);
        gridColumn.setFull(nextColumnSaved);
        cellColumn = gridColumn;
    }
    moreColumns = less(s5, v0);
    columnStartOffset = phaseOffset;
    if (moreColumns.full() != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    finish();
}
TMB_RESUMES(0x1f5c98, 0x1f5d00u, 0x1f5d60u, 0x1f5d80u, 0x1f5ddcu);

// void terrainUpdateLinearAdaptiveWave(int wave): for waves 0..10 that are on (twave[wave] +0): the wave's time
// (timerGetCurTics() - +0x54, in +0x58) starts over (+0x54 now, +0x58 0) once past its period +0x28; its phase +0x38
// = +0x30 + +0x2c * time / period. Each cell under it (columns from +0x384 for +0x39c, rows from +0x388 for +0x3a0)
// moves by toInt((sinf(+0x3c + f21) - sinf(+0x38 + f21)) * +0x40), the change since the phase the frame before
// (+0x3c, set to +0x38 at the end); f21 grows by +0x4c a cell, back to 0 at each column while
// terrainForceLineStartsEqual. s2 the wave, s4 x, s3 y, s5 x + 1, s6 the wave's index, s7 0x4d0000, s1 the cell, s0
// its height, f20 the first sine.
TMB_ROUTINE(0x1f6060, "terrainUpdateLinearAdaptiveWave__Fi", calls, none)
{
    uint32_t elapsedFloat;
    uint32_t phase;
    uint32_t prevPhase;
    uint32_t height3;
    uint32_t cellStep;
    uint32_t sineDelta;
    uint32_t heightDeltaInt;
    uint32_t phase2;
    uint32_t firstRow;
    uint32_t active;
    uint32_t startTics;
    uint64_t startTics2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, ra = 31
    };
    enum : uint32_t
    {
        kCurTics = 0x1f6a28, kSinf = 0x213aa0, kTimed = 0x1f60c4, kColumn = 0x1f6138, kCell = 0x1f6158,
        kNewSine = 0x1f6188, kOldSine = 0x1f6198
    };
    constexpr uint32_t kWave = 0x3b0, kWaves = 11;
    const RegVar validWave{call, v0}; // v0, role 1
    const RegVar waveOffset{call, v0}; // v0, role 2,18
    const RegVar nowTics{call, v0}; // v0, role 3
    const RegVar hasColumns{call, v0}; // v0, role 6
    const RegVar hasRows{call, v0}; // v0, role 9
    const RegVar rowCells{call, v0}; // v0, role 10
    const RegVar waveAt{call, v0}; // v0, role 19
    const RegVar rowOffset{call, v1}; // v1, role 4
    const RegVar moreRows{call, v1}; // v1, role 8
    const RegVar moreColumns{call, v1}; // v1, role 10
    const RegVar waveArg{call, a0}; // a0, role 0
    const RegVar thisWave{call, s0}; // s0, role 1
    const RegVar cellHeight{call, s0}; // s0, role 2
    const RegVar activeWave{call, s2}; // s2, role 1
    const RegVar waveNumber{call, s6}; // s6, role 1
    const RegVar cellRow{call, s3}; // s3
    const RegVar gridColumn{call, s4}; // s4
    uint32_t currentWave = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t row = cellRow; // what s3 holds (a resume re-enters here)
    uint32_t cellColumn = gridColumn; // what s4 holds (a resume re-enters here)
    uint32_t waveIndex = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t terrainCellSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &waveAge = f[0]; // f0, role 2
    uint32_t &phaseTime = f[0]; // f0, role 3
    uint32_t &currentSine = f[0]; // f0, role 4
    uint32_t &previousSine = f[0]; // f0, role 5
    uint32_t &previousOffset = f[0]; // f0, role 6
    uint32_t &phaseSpeed = f[1]; // f1, role 2
    uint32_t &startPhase = f[2]; // f2, role 2
    uint32_t &wavePeriod = f[3]; // f3
    uint32_t &sineTerm = f[20]; // f20
    uint32_t &phaseOffset = f[21]; // f21
    const auto finish = [&] {
        f[21] = as<TerrainUpdateLinearAdaptiveWaveFrame>(call.sp())->savedF21;
        f[20] = as<TerrainUpdateLinearAdaptiveWaveFrame>(call.sp())->savedF20;
        call.close64(0xa0, {{ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                            {s1, 0x10}, {s0, 0}});
    };
    const auto less = [&](int x, int y) { return static_cast<int64_t>(call.reg64(x)) < static_cast<int64_t>(call.reg64(y)); };
    switch (call.from)
    {
    case 0:
        break;
    case kTimed:
        goto timed;
    case kColumn:
        goto column;
    case kCell:
        goto cell;
    case kNewSine:
        goto newSine;
    case kOldSine:
        goto oldSine;
    default:
        return;
    }
    call.open64(0xa0, {{ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                       {s1, 0x10}, {s0, 0}});
    validWave = waveArg.full() < kWaves;
    as<TerrainUpdateLinearAdaptiveWaveFrame>(call.sp())->savedF21 = f[21];
    as<TerrainUpdateLinearAdaptiveWaveFrame>(call.sp())->savedF20 = f[20];
    if (validWave.full() == 0)
        return finish();
    waveNumber.setFull(waveArg.full());
    waveIndex = waveNumber;
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, kWave));
    {
        const uint32_t twaveBase = sym::twave;
        const uint32_t terrainWave = waveOffset + sym::twave;
        // type: terrainWave TerrainWave
        active = as<TerrainWave>(terrainWave)->active;
        call.leave(v1, twaveBase);
        call.leave(a0, active);
        thisWave = terrainWave;
        call.leave(s7, 0x4d0000);
    }
    if (wide(active) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = thisWave;
        {
            startTics2 = nowTics.full();
            wavePeriod = as<TerrainWave>(wave)->period;
            startTics = static_cast<uint32_t>(startTics2) - as<TerrainWave>(wave)->startTics;
            waveAge = bozo::ps2f::fromInt(startTics);
            call.leave(v0, startTics);
            call.leave64(v1, startTics2);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(wavePeriod, waveAge));
        as<TerrainWave>(wave)->elapsedTics = startTics;
        if (bozo::fcond(ctx)) // past the period: start over
        {
            as<TerrainWave>(wave)->startTics = static_cast<uint32_t>(startTics2);
            as<TerrainWave>(wave)->elapsedTics = 0;
        }
        {
            elapsedFloat = bozo::ps2f::fromInt(as<TerrainWave>(wave)->elapsedTics);
            phaseSpeed = as<TerrainWave>(wave)->phaseRate;
            startPhase = as<TerrainWave>(wave)->phaseStart;
            const uint32_t firstColumn = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn);
            phaseTime = bozo::fdiv(ctx, elapsedFloat, wavePeriod);
            phaseOffset = 0;
            const uint32_t columns = firstColumn + std::bit_cast<uint32_t>(as<TerrainWave>(wave)->columns);
            call.leave(v0, columns);
            gridColumn = firstColumn;
            cellColumn = gridColumn;
        }
        hasColumns = less(s4, v0);
        {
            const uint32_t phaseAdvance = bozo::fmul(ctx, phaseSpeed, phaseTime);
            const uint32_t wavePhase = bozo::fadd(ctx, startPhase, phaseAdvance);
            as<TerrainWave>(wave)->phase = wavePhase;
            f[1] = phaseAdvance;
            f[2] = wavePhase;
        }
        if (hasColumns.full() == 0)
            goto done;
        activeWave.setFull(call.reg64(s0));
        currentWave = activeWave;
        call.leave(v0, sdata->terrainForceLineStartsEqual);
    }
column:
    // type: s2 TerrainWave
    firstRow = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstRow);
    cellRow = firstRow;
    row = cellRow;
    if (call.reg64(v0) != 0)
        phaseOffset = 0;
    call.leave(v0, firstRow + std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->rows));
    hasRows = less(s3, v0);
    call.leave(s5, cellColumn + 1);
    if (hasRows.full() == 0)
        goto nextColumn;
cell:
    {
        const uint32_t wave = currentWave, grid = call.read<uint32_t>(wave + 0x60);
        // type: wave TerrainWave
        // type: grid terraincontext
        phase = as<TerrainWave>(wave)->phase;
        rowCells = call.read<uint16_t>(grid + 0x90);
        f[12] = bozo::fadd(ctx, phase, phaseOffset);
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, row, rowCells));
        {
            {
                const uint32_t nextRow = row + 1;
                const uint32_t cellOffset = (rowOffset + cellColumn) << 3;
                const uint32_t terrainCell = call.read<uint32_t>(grid + 0x80) + cellOffset;
                // type: terrainCell TerrainCell
                const uint32_t height = as<TerrainCell>(terrainCell)->height;
                terrainCellSaved = terrainCell;
                call.leave(v0, cellOffset);
                cellHeight = height;
                call.leave(s1, terrainCell);
                cellRow = nextRow;
                row = cellRow;
            }
        }
        if (call.callGuest(8, kSinf, kNewSine))
            return;
    }
newSine:
    // type: s2 TerrainWave
    prevPhase = as<TerrainWave>(currentWave)->prevPhase;
    sineTerm = currentSine;
    f[12] = bozo::fadd(ctx, prevPhase, phaseOffset);
    if (call.callGuest(8, kSinf, kOldSine))
        return;
oldSine:
    {
        {
            const uint32_t wave = currentWave;
            height3 = as<TerrainWave>(wave)->height;
            f[1] = height3;
            const uint32_t rows = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->rows);
            previousOffset = bozo::fmul(ctx, previousSine, height3);
            sineTerm = bozo::fmul(ctx, sineTerm, height3);
            cellStep = as<TerrainWave>(wave)->cellStep;
            f[2] = cellStep;
            const uint32_t firstRowPlusRows = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow) + rows;
            phaseOffset = bozo::fadd(ctx, phaseOffset, cellStep);
            call.leave(v0, rows);
            call.leave(v1, firstRowPlusRows);
        }
        moreRows = less(s3, v1);
        {
            sineDelta = bozo::fsub(ctx, sineTerm, previousOffset);
            sineTerm = sineDelta;
            heightDeltaInt = bozo::ps2f::toInt(sineDelta);
            f[0] = heightDeltaInt;
            const uint32_t heightDelta = heightDeltaInt;
            const uint32_t height2 = cellHeight + heightDelta;
            // type: s1 TerrainCell
            as<TerrainCell>(terrainCellSaved)->height = static_cast<uint16_t>(height2);
            call.leave(v0, heightDelta);
            call.leave(s0, height2);
        }
        if (moreRows.full() != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    // type: s2 TerrainWave
    {
        const uint32_t firstColumn2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->firstColumn);
        const uint64_t nextColumnSaved = call.reg64(s5);
        const uint32_t columns2 = std::bit_cast<uint32_t>(as<TerrainWave>(currentWave)->columns);
        const uint32_t firstColumn2PlusColumns2 = firstColumn2 + columns2;
        call.leave(v0, columns2);
        call.leave(v1, firstColumn2PlusColumns2);
        gridColumn.setFull(nextColumnSaved);
        cellColumn = gridColumn;
    }
    moreColumns = less(s4, v1);
    call.leave(v0, sdata->terrainForceLineStartsEqual);
    if (moreColumns.full() != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
done:
    // The phase kept for the next frame's change.
    call.leave(v1, sym::twave);
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, kWave));
    waveAt = waveOffset + sym::twave;
    // type: v0 TerrainWave
    phase2 = as<TerrainWave>(waveAt)->phase;
    f[0] = phase2;
    as<TerrainWave>(waveAt)->prevPhase = phase2;
    finish();
}
TMB_RESUMES(0x1f6060, 0x1f60c4u, 0x1f6138u, 0x1f6158u, 0x1f6188u, 0x1f6198u);

// void terrainUpdate(void): each of the 10 terrain waves (twave, 0x3b0 bytes) with +0 set: inputGetInput(16, 1)
// non-zero restores the grid first (terrainRestoreGrid(i)); then by its type (+4, through the table at 0x4f34f0):
// 0 terrainUpdateLinearWave, 1 terrainUpdateSimpleSine, 2 terrainUpdateLinearAdaptiveWave, 3 terrainUpdateShockWave,
// 4 terrainUpdateEarthQuake, 5 terrainUpdateDeform; past 5 the linear wave. s1 the wave, s0 its record.
TMB_ROUTINE(0x1f6540, "terrainUpdate__Fv", calls, none)
{
    uint32_t active;
    uint32_t waveBelow10;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x1d8770, kRestoreGrid = 0x1f5798, kTable = 0x4f34f0,
        kLoop = 0x1f6568, kInput = 0x1f658c, kRestored = 0x1f659c
    };
    const RegVar waveOffset{call, v0}; // v0, role 2
    const RegVar buttonPressed{call, v0}; // v0, role 3
    const RegVar jumpOffset{call, v0}; // v0, role 5
    const RegVar waveType{call, v1}; // v1, role 5
    const RegVar waveNumber{call, s1}; // s1
    uint32_t waveIndex = waveNumber; // what s1 holds (a resume re-enters here)
    uint32_t terrainWaveSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    // The table's targets (the types 0..5) with their updater and its return address.
    struct Update
    {
        uint32_t target, callee, site;
    };
    static constexpr Update kUpdates[] = {
        {0x1f65c0, 0x1f5ea0, 0x1f65c8}, // terrainUpdateLinearWave
        {0x1f65d0, 0x1f5c98, 0x1f65d8}, // terrainUpdateSimpleSine
        {0x1f65e0, 0x1f6060, 0x1f65e8}, // terrainUpdateLinearAdaptiveWave
        {0x1f65f0, 0x1f6248, 0x1f65f8}, // terrainUpdateShockWave
        {0x1f6600, 0x1f6530, 0x1f6608}, // terrainUpdateEarthQuake
        {0x1f6610, 0x1f6538, 0x1f6618}, // terrainUpdateDeform
    };
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        call.leave(s3, 0x4d0000);
        call.leave(s2, 0x4f0000);
        waveNumber = 0;
        waveIndex = waveNumber;
        call.leave(v0, 0x3b0);
        from = kLoop;
    }
    for (;;)
    {
        const Update *update = nullptr;
        for (const Update &u : kUpdates)
            if (from == u.target || from == u.site)
                update = &u;
        bool next = false;
        if (from == kLoop)
        {
            call.leave(a0, sym::twave);
            waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, call.reg(v0)));
            {
                {
                    const uint32_t terrainWave = waveOffset + sym::twave;
                    // type: terrainWave TerrainWave
                    active = as<TerrainWave>(terrainWave)->active;
                    terrainWaveSaved = terrainWave;
                    call.leave(v1, active);
                    call.leave(s0, terrainWave);
                }
            }
            if (wide(active) == 0)
                next = true;
            else
            {
                if (call.callGuest(8, kGetInput, kInput, {argIn(a0, 0x10), argIn(a1, 1)}))
                    return;
                from = kInput;
            }
        }
        if (from == kInput)
        {
            if (buttonPressed.full() != 0)
            {
                if (call.callGuest(8, kRestoreGrid, kRestored, {argIn64(a0, waveNumber.full())}))
                    return;
                from = kRestored;
            }
            else
            {
                // type: s0 TerrainWave
                call.leave(v1, as<TerrainWave>(terrainWaveSaved)->type);
                from = kRestored + 4;
            }
        }
        if (from == kRestored)
        {
            waveType = as<TerrainWave>(terrainWaveSaved)->type;
            from = kRestored + 4;
        }
        if (from == kRestored + 4)
        {
            // The type through the table (past 5: the linear wave).
            const bool inTable = waveType.full() < 6;
            jumpOffset = waveType << 2;
            uint32_t target = kUpdates[0].target;
            if (inTable)
            {
                {
                    const uint32_t tableAt = kTable;
                    const uint32_t jumpSlotAt = jumpOffset + kTable;
                    target = element<&GameConst::terrainCreateWaveJumps>(jumpSlotAt);
                    const uint32_t jumpTarget = target;
                    call.leave(v0, jumpSlotAt);
                    call.leave(v1, tableAt);
                    call.leave(a0, jumpTarget);
                }
                if (call.checkpoint(8, target))
                    return;
                if (bozo_jump(call.ram, ctx, call.rt, target))
                    return;
            }
            update = nullptr;
            for (const Update &u : kUpdates)
                if (u.target == target)
                    update = &u;
            if (!update)
            {
                call.jumpGuest(target);
                return;
            }
            from = target;
        }
        if (update && from == update->target)
        {
            call.move(a0, s1);
            if (call.callGuest(8, update->callee, update->site))
                return;
            from = update->site;
        }
        if (update && from == update->site)
            next = true;
        if (!next)
            return;
        {
            const uint32_t nextWave = waveIndex + 1;
            waveBelow10 = static_cast<int64_t>(wide(nextWave)) < 10;
            call.leave(v0, waveBelow10);
            waveNumber = nextWave;
            waveIndex = waveNumber;
        }
        if (wide(waveBelow10) == 0)
            break;
        call.leave(v0, 0x3b0);
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1f6540, 0x1f6568u, 0x1f658cu, 0x1f659cu, 0x1f65c0u, 0x1f65c8u, 0x1f65d0u, 0x1f65d8u, 0x1f65e0u, 0x1f65e8u, 0x1f65f0u, 0x1f65f8u, 0x1f6600u, 0x1f6608u, 0x1f6610u, 0x1f6618u);
TMB_WAITS(0x1f6540);

// float terrainGetHATsmoothChaikin(void): the height at (xOffs, yOffs) inside the current cell, smoothed with Chaikin's
// corner cutting: 0 with noTerrain set or no grid (there). Four rows of four 16-bit heights (8 bytes apart, rows dy * 8
// apart, from there - (dy + 1) * 8; isChaikin = 1) are each cut along x into the stack (sp - 0x10..): with xOffs at
// most 0.5 from the left pair, else from the right one; then the four results along y the same way, normDZy the slope
// and the height (row value) * collisionContext +0x28 subtracted from gridPos.z.
TMB_ROUTINE(0x1f0c30, "terrainGetHATsmoothChaikin__Fv", calls, none)
{
    uint32_t xOffs;
    uint32_t rowCurveTerm;
    uint32_t rowCurvature;
    uint32_t yCurvature;
    uint32_t farSlope;
    uint32_t half;
    uint32_t rowCut1;
    uint32_t rowCut2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29
    };
    enum : uint32_t
    {
        kRow = 0x1f0cb0, kHalf = 0x3f000000, kQuarter = 0x3e800000, kOne = 0x3f800000, kEight = 0x41000000
    };
    const RegVar gridDy{call, v0}; // v0, role 2
    const RegVar gridCell{call, a1}; // a1, role 1
    const RegVar rowCursor{call, a3}; // a3, role 1
    const RegVar rowsLeft{call, t1}; // t1, role 1,2
    const RegVar rowStep{call, t2}; // t2, role 1
    const RegVar gridContext{call, t3}; // t3, role 1
    const RegVar thirdHeight{call, a2}; // a2
    const RegVar cutSlot{call, t0}; // t0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &oneMinusXOffs = f[0]; // f0, role 5
    uint32_t &twiceLeftSlope = f[5]; // f5, role 1
    uint32_t &leftSlope = f[5]; // f5, role 2
    uint32_t &twiceRightSlope = f[7]; // f7, role 1
    uint32_t &rightSlope = f[7]; // f7, role 2
    uint32_t &pointYOffs = f[10]; // f10
    const auto toFloat = [&](uint32_t v) { return bozo::ps2f::fromInt(v); };
    if (call.from == 0)
    {
        const int32_t none = std::bit_cast<int32_t>(sdata->noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.leave(sp, call.sp() - 0x10);
        bool flat = none != 0;
        if (!flat)
        {
            {
                const uint32_t there = sdata->there;
                const uint64_t dy = sdata->dy;
                flat = wide(there) == 0;
                gridDy.setFull(dy);
                gridCell = there;
            }
        }
        if (flat)
        {
            f[0] = 0;
            call.leave(sp, call.sp() + 0x10);
            return;
        }
        {
            xOffs = sdata->xOffs;
            f[3] = xOffs;
            const uint64_t minusDyPlus1 = ~gridDy.full();
            const uint32_t rowStride = call.read<uint32_t>(sym::dy);
            const uint64_t backCells = bozo::sx32(static_cast<uint32_t>(minusDyPlus1));
            sdata->isChaikin = 1;
            const uint32_t backBytes = static_cast<uint32_t>(backCells) << 3;
            pointYOffs = sdata->yOffs;
            const uint32_t collisionContext = sdata->collisionContext;
            f[9] = xOffs;
            f[4] = kHalf;
            const uint32_t rowBytes = rowStride << 3;
            f[8] = kQuarter;
            const uint32_t firstRowAt = backBytes + gridCell;
            const uint32_t oneBits = kOne;
            f[11] = kOne;
            const uint64_t resultSlot = call.reg64(sp);
            call.leave(at, oneBits);
            call.leave(v0, backBytes);
            call.leave(v1, rowStride);
            call.leave(a0, 1);
            rowCursor = firstRowAt;
            cutSlot.setFull(resultSlot);
            rowsLeft = 3;
            rowStep = rowBytes;
            gridContext = collisionContext;
            call.leave(t4, 0x4d0000);
        }
    }
    else if (call.from != kRow)
        return;
    // The rows: a3 the row's first height, t0 the result's slot, t1 the rows left.
    for (;;)
    {
        const uint32_t row = rowCursor;
        thirdHeight = call.read<uint16_t>(row + 0x10);
        bozo::fcompare(ctx, bozo::ps2f::le(f[9], f[4]));
        {
            const uint32_t secondHeight = call.read<uint16_t>(row + 8);
            const uint32_t firstHeight = call.read<uint16_t>(row);
            const uint32_t thirdMinusSecond = thirdHeight - secondHeight;
            const uint32_t fourthHeight = call.read<uint16_t>(row + 0x18);
            const uint32_t thirdMinusFirst = thirdHeight - firstHeight;
            const uint32_t thirdMinusSecond8 = thirdMinusSecond << 3;
            call.leave(v0, thirdMinusFirst);
            call.leave(v1, thirdMinusSecond8);
            call.leave(a0, fourthHeight);
            call.leave(a1, secondHeight);
        }
        twiceLeftSlope = toFloat(call.reg(v0));
        call.leave(a0, call.reg(a0) - call.reg(a1));
        f[0] = toFloat(call.reg(v1));
        twiceRightSlope = toFloat(call.reg(a0));
        rowCurveTerm = bozo::fsub(ctx, f[0], twiceLeftSlope);
        f[0] = rowCurveTerm;
        const bool left = bozo::fcond(ctx);
        rowCurvature = bozo::fsub(ctx, rowCurveTerm, twiceRightSlope);
        f[6] = rowCurvature;
        if (left)
        {
            leftSlope = bozo::fmul(ctx, twiceLeftSlope, f[4]);
            f[6] = bozo::fmul(ctx, rowCurvature, f[8]);
            f[1] = toFloat(call.reg(a1));
            {
                const uint32_t leftSlopeChange = bozo::fsub(ctx, f[6], leftSlope);
                const uint32_t leftSlopeChangeAtX = bozo::fmul(ctx, leftSlopeChange, f[3]);
                const uint32_t leftSlopeAtX = bozo::fadd(ctx, leftSlopeChangeAtX, leftSlope);
                const uint32_t leftRise = bozo::fmul(ctx, f[3], leftSlopeAtX);
                const uint32_t leftCutHeight = bozo::fadd(ctx, f[1], leftRise);
                call.write<uint32_t>(cutSlot, leftCutHeight);
                f[0] = leftRise;
                f[1] = leftCutHeight;
            }
        }
        else
        {
            rightSlope = bozo::fmul(ctx, twiceRightSlope, f[4]);
            f[6] = bozo::fmul(ctx, f[6], f[8]);
            oneMinusXOffs = bozo::fsub(ctx, f[11], f[3]);
            f[2] = toFloat(thirdHeight);
            {
                const uint32_t rightSlopeChange = bozo::fsub(ctx, f[6], rightSlope);
                const uint32_t rightSlopeChangeAtX = bozo::fmul(ctx, rightSlopeChange, oneMinusXOffs);
                const uint32_t rightSlopeAtX = bozo::fadd(ctx, rightSlopeChangeAtX, rightSlope);
                const uint32_t rightFall = bozo::fmul(ctx, oneMinusXOffs, rightSlopeAtX);
                const uint32_t rightCutHeight = bozo::fsub(ctx, f[2], rightFall);
                call.write<uint32_t>(cutSlot, rightCutHeight);
                f[0] = rightFall;
                f[1] = rightSlopeAtX;
                f[2] = rightCutHeight;
            }
        }
        call.leave(a3, row + rowStep);
        rowsLeft = rowsLeft - 1;
        cutSlot = cutSlot + 4;
        if (static_cast<int64_t>(rowsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kRow))
            return;
    }
    // The four along y.
    const uint32_t s = call.sp();
    {
        rowCut2 = as<TerrainGetHATsmoothChaikinFrame>(s)->rowCut2;
        rowCut1 = as<TerrainGetHATsmoothChaikinFrame>(s)->rowCut1;
        const uint32_t rowCut0 = as<TerrainGetHATsmoothChaikinFrame>(s)->rowCut0;
        const uint32_t cut21 = bozo::fsub(ctx, rowCut2, rowCut1);
        const uint32_t eight = kEight;
        const uint32_t cut20 = bozo::fsub(ctx, rowCut2, rowCut0);
        const uint32_t rowCut3 = as<TerrainGetHATsmoothChaikinFrame>(s)->rowCut3;
        half = kHalf;
        const uint32_t cut21Times8 = bozo::fmul(ctx, cut21, eight);
        const uint32_t cut31 = bozo::fsub(ctx, rowCut3, rowCut1);
        bozo::fcompare(ctx, bozo::ps2f::le(pointYOffs, half));
        const uint32_t yCurveTerm = bozo::fsub(ctx, cut21Times8, cut20);
        f[0] = yCurveTerm;
        f[1] = rowCut0;
        f[2] = rowCut3;
        f[3] = eight;
        f[4] = half;
        f[5] = cut20;
        f[7] = cut31;
        f[8] = rowCut1;
        f[9] = rowCut2;
    }
    const bool near = bozo::fcond(ctx);
    yCurvature = bozo::fsub(ctx, f[0], f[7]);
    f[6] = yCurvature;
    const uint32_t context = gridContext;
    // type: context terraincontext
    call.leave(v0, sym::gridPos);
    if (near)
    {
        call.leave(at, kQuarter);
        {
            const uint32_t quarter = kQuarter;
            const uint32_t nearSlope = bozo::fmul(ctx, f[5], half);
            const uint32_t doubleYOffs = bozo::fadd(ctx, pointYOffs, pointYOffs);
            const uint32_t nearScaleZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
            const uint32_t quarterCurvature = bozo::fmul(ctx, yCurvature, quarter);
            const uint32_t gridPos = element<&GameData::gridPos>(sym::gridPos + 0x8);
            const uint32_t nearSlopeChange = bozo::fsub(ctx, quarterCurvature, nearSlope);
            const uint32_t nearSlopeChangeAtY = bozo::fmul(ctx, nearSlopeChange, pointYOffs);
            const uint32_t nearSlopeChangeAt2Y = bozo::fmul(ctx, nearSlopeChange, doubleYOffs);
            const uint32_t nearSlopeAtY = bozo::fadd(ctx, nearSlopeChangeAtY, nearSlope);
            const uint32_t nearSlopeY = bozo::fadd(ctx, nearSlopeChangeAt2Y, nearSlope);
            const uint32_t nearRise = bozo::fmul(ctx, pointYOffs, nearSlopeAtY);
            sdata->normDZy = nearSlopeY;
            const uint32_t nearHeight = bozo::fadd(ctx, rowCut1, nearRise);
            const uint32_t nearScaledHeight = bozo::fmul(ctx, nearHeight, nearScaleZ);
            const uint32_t nearTerrainHeight = bozo::fsub(ctx, gridPos, nearScaledHeight);
            f[0] = nearTerrainHeight;
            f[1] = nearSlopeY;
            f[2] = doubleYOffs;
            f[3] = gridPos;
            f[4] = nearScaleZ;
            f[5] = nearSlope;
            f[6] = quarterCurvature;
        }
    }
    else
    {
        f[1] = kQuarter;
        farSlope = bozo::fmul(ctx, f[7], f[4]);
        f[7] = farSlope;
        call.leave(at, kOne);
        {
            const uint32_t one = kOne;
            const uint32_t farQuarterCurvature = bozo::fmul(ctx, f[6], f[1]);
            const uint32_t farScaleZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
            const uint32_t oneMinusYOffs = bozo::fsub(ctx, one, pointYOffs);
            const uint32_t gridPos2 = element<&GameData::gridPos>(sym::gridPos + 0x8);
            const uint32_t farSlopeChange = bozo::fsub(ctx, farQuarterCurvature, farSlope);
            const uint32_t doubleOneMinusY = bozo::fadd(ctx, oneMinusYOffs, oneMinusYOffs);
            const uint32_t farSlopeChangeAtY = bozo::fmul(ctx, farSlopeChange, oneMinusYOffs);
            const uint32_t farSlopeChangeAt2Y = bozo::fmul(ctx, farSlopeChange, doubleOneMinusY);
            const uint32_t farSlopeAtY = bozo::fadd(ctx, farSlopeChangeAtY, farSlope);
            const uint32_t farSlopeY = bozo::fadd(ctx, farSlopeChangeAt2Y, farSlope);
            const uint32_t farFall = bozo::fmul(ctx, oneMinusYOffs, farSlopeAtY);
            sdata->normDZy = farSlopeY;
            const uint32_t farHeight = bozo::fsub(ctx, rowCut2, farFall);
            const uint32_t farScaledHeight = bozo::fmul(ctx, farHeight, farScaleZ);
            const uint32_t farTerrainHeight = bozo::fsub(ctx, gridPos2, farScaledHeight);
            f[0] = farTerrainHeight;
            f[1] = farSlopeY;
            f[2] = farSlopeAtY;
            f[3] = doubleOneMinusY;
            f[4] = gridPos2;
            f[5] = farScaleZ;
            f[6] = farQuarterCurvature;
        }
    }
    call.leave(sp, s + 0x10);
}
TMB_RESUMES(0x1f0c30, 0x1f0cb0u);

// void terrainGetNormal(_fvector *normal): nothing with noTerrain set or no grid (there). With isChaikin the slope
// along x (normDZx) from Chaikin's cut over the cell's 3 x 4 neighbourhood (the four values on the stack, sp..sp+0xc;
// rows dy * 8 apart, t0 the column offset -1..2): as terrainGetHATsmoothChaikin does along y. Then normal = (-scale *
// normDZx, -scale * normDZy, collisionContext +0) with scale collisionContext +0x28, normalised in place
// (mathfNormalize(normal, normal)).
TMB_ROUTINE(0x1f0e60, "terrainGetNormal__FP8_fvector", calls, none)
{
    uint32_t yOffs;
    uint32_t columnCurveTerm;
    uint32_t columnCurvature;
    uint32_t columnCut2;
    uint32_t columnCut1;
    uint32_t cut21;
    uint32_t columnCut0;
    uint32_t columnCut3;
    uint32_t xCurveTerm;
    uint32_t xCurvature;
    uint32_t farSlopeX;
    uint32_t normDZy;
    uint32_t there;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kNormalize = 0x1da778, kColumn = 0x1f0ec8, kNormalized = 0x1f10b0,
        kHalf = 0x3f000000, kQuarter = 0x3e800000, kOne = 0x3f800000, kEight = 0x41000000
    };
    const RegVar chaikinOn{call, v0}; // v0, role 2
    const RegVar gridDy{call, v0}; // v0, role 3
    const RegVar nextRowColumn{call, v0}; // v0, role 4
    const RegVar farRowHeight{call, v0}; // v0, role 6
    const RegVar farRise{call, v0}; // v0, role 7
    const RegVar farRowCell{call, v1}; // v1, role 2
    const RegVar cutSlot{call, v1}; // v1, role 3,4
    const RegVar columnHeight{call, a2}; // a2, role 1
    const RegVar nextRowHeight{call, a3}; // a3, role 1
    const RegVar columnIndex{call, t0}; // t0, role 1,2
    const RegVar gridCell{call, t1}; // t1, role 1
    const RegVar dyCells{call, t2}; // t2, role 1
    const RegVar gridContext{call, t3}; // t3, role 2
    const RegVar normalOut{call, t4}; // t4, role 1
    const RegVar twoRows{call, t5}; // t5, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &oneMinusYOffs = f[1]; // f1, role 3
    uint32_t &twiceFarSlope = f[3]; // f3, role 1
    uint32_t &farSlope = f[3]; // f3, role 2
    uint32_t &twiceFarSlopeX = f[3]; // f3, role 3
    uint32_t &twiceNearSlope = f[6]; // f6, role 1
    uint32_t &nearSlope = f[6]; // f6, role 2
    uint32_t &twiceNearSlopeX = f[6]; // f6, role 3
    uint32_t &dzX = f[0]; // f0, role 10
    uint32_t &half = f[7]; // f7
    uint32_t &pointXOffs = f[8]; // f8
    uint32_t &oneQuarter = f[9]; // f9
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}}); };
    const auto toFloat = [&](uint32_t v) { return bozo::ps2f::fromInt(v); };
    bool chaikin = false;
    if (call.from == kNormalized)
        return finish();
    if (call.from == 0)
    {
        call.open64(0x20, {});
        const int32_t none = std::bit_cast<int32_t>(sdata->noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        as<TerrainGetNormalFrame>(call.sp())->savedRa = call.reg64(ra);
        normalOut.setFull(call.reg64(a0));
        if (none != 0)
            return finish();
        there = sdata->there;
        call.leave(v1, there);
        chaikinOn = sdata->isChaikin;
        if (wide(there) == 0)
            return finish();
        const bool smooth = chaikinOn.full() != 0;
        gridDy.setFull(sdata->dy);
        if (!smooth)
        {
            call.leave(t3, sdata->collisionContext);
            f[0] = sdata->normDZx;
        }
        else
        {
            {
                const uint64_t thereCell = call.reg64(v1);
                yOffs = sdata->yOffs;
                f[5] = yOffs;
                pointXOffs = sdata->xOffs;
                const uint64_t doubleDy = static_cast<uint64_t>(static_cast<int64_t>(gridDy.full() << 33) >> 32);
                const uint32_t collisionContext = sdata->collisionContext;
                f[10] = yOffs;
                const uint32_t rowStride = call.read<uint32_t>(sym::dy);
                half = kHalf;
                oneQuarter = kQuarter;
                const uint32_t oneBits = kOne;
                f[11] = kOne;
                const uint32_t dyMinus1 = 0xffffffffu + rowStride;
                chaikin = true;
                call.leave(at, oneBits);
                nextRowColumn = dyMinus1;
                columnIndex = 0xffffffffu;
                gridCell.setFull(thereCell);
                dyCells = rowStride;
                gridContext = collisionContext;
                twoRows.setFull(doubleDy);
            }
        }
    }
    else if (call.from == kColumn)
        chaikin = true;
    else
        return;
    if (chaikin)
    {
        // The columns -1..2 (t0), each cut along y into sp + (t0 + 1) * 4; t1 the grid, t2 dy, t5 dy * 2.
        for (;;)
        {
            const uint32_t grid = gridCell, column = columnIndex;
            {
                const uint32_t prevRowColumn = column - dyCells;
                const uint32_t terrainCell3 = (nextRowColumn << 3) + grid;
                const uint32_t terrainCell4 = (column << 3) + grid;
                const uint32_t terrainCell2 = (prevRowColumn << 3) + grid;
                // type: terrainCell3 TerrainCell
                // type: terrainCell4 TerrainCell
                // type: terrainCell2 TerrainCell
                const uint32_t height = as<TerrainCell>(terrainCell3)->height;
                const uint32_t height2 = as<TerrainCell>(terrainCell4)->height;
                const uint32_t height3 = as<TerrainCell>(terrainCell2)->height;
                const uint32_t terrainCell = ((column + twoRows) << 3) + grid;
                // type: terrainCell TerrainCell
                const uint32_t heightMinusHeight2 = height - height2;
                const uint32_t heightMinusHeight3 = height - height3;
                const uint32_t rise8 = heightMinusHeight2 << 3;
                call.leave(v0, terrainCell3);
                farRowCell = terrainCell;
                call.leave(a0, rise8);
                call.leave(a1, heightMinusHeight3);
                columnHeight = height2;
                nextRowHeight = height;
            }
            twiceNearSlope = toFloat(call.reg(a1));
            farRowHeight = as<TerrainCell>(farRowCell)->height;
            f[0] = toFloat(call.reg(a0));
            bozo::fcompare(ctx, bozo::ps2f::le(f[10], half));
            farRise = farRowHeight - columnHeight;
            twiceFarSlope = toFloat(farRise);
            columnCurveTerm = bozo::fsub(ctx, f[0], twiceNearSlope);
            f[0] = columnCurveTerm;
            const bool near = bozo::fcond(ctx);
            columnCurvature = bozo::fsub(ctx, columnCurveTerm, twiceFarSlope);
            f[4] = columnCurvature;
            if (near)
            {
                {
                    nearSlope = bozo::fmul(ctx, twiceNearSlope, half);
                    const uint32_t nextColumn = column + 1;
                    f[4] = bozo::fmul(ctx, columnCurvature, oneQuarter);
                    const uint32_t cutOffset = nextColumn << 2;
                    call.leave(v0, cutOffset);
                    call.leave(a0, nextColumn);
                }
                f[1] = toFloat(columnHeight);
                cutSlot = call.sp() + call.reg(v0);
                {
                    const uint32_t nearSlopeChange = bozo::fsub(ctx, f[4], nearSlope);
                    const uint32_t nearSlopeChangeAtY = bozo::fmul(ctx, nearSlopeChange, f[5]);
                    const uint32_t nearSlopeAtY = bozo::fadd(ctx, nearSlopeChangeAtY, nearSlope);
                    const uint32_t nearRise = bozo::fmul(ctx, f[5], nearSlopeAtY);
                    const uint32_t nearCutHeight = bozo::fadd(ctx, f[1], nearRise);
                    call.write<uint32_t>(cutSlot, nearCutHeight);
                    f[0] = nearRise;
                    f[1] = nearCutHeight;
                }
            }
            else
            {
                {
                    farSlope = bozo::fmul(ctx, twiceFarSlope, half);
                    const uint32_t nextColumn2 = column + 1;
                    f[4] = bozo::fmul(ctx, f[4], oneQuarter);
                    const uint32_t cutOffset2 = nextColumn2 << 2;
                    oneMinusYOffs = bozo::fsub(ctx, f[11], f[5]);
                    const uint32_t cutAt = call.sp() + cutOffset2;
                    call.leave(v0, cutOffset2);
                    cutSlot = cutAt;
                    call.leave(a0, nextColumn2);
                }
                f[2] = toFloat(nextRowHeight);
                {
                    const uint32_t farSlopeChange = bozo::fsub(ctx, f[4], farSlope);
                    const uint32_t farSlopeChangeAtY = bozo::fmul(ctx, farSlopeChange, oneMinusYOffs);
                    const uint32_t farSlopeAtY = bozo::fadd(ctx, farSlopeChangeAtY, farSlope);
                    const uint32_t farFall = bozo::fmul(ctx, oneMinusYOffs, farSlopeAtY);
                    const uint32_t farCutHeight = bozo::fsub(ctx, f[2], farFall);
                    call.write<uint32_t>(cutSlot, farCutHeight);
                    f[0] = farSlopeAtY;
                    f[1] = farFall;
                    f[2] = farCutHeight;
                }
            }
            columnIndex.setFull(call.reg64(a0));
            const bool more = static_cast<int64_t>(columnIndex.full()) < 3;
            call.leave(v0, columnIndex + dyCells);
            if (!more)
                break;
            if (call.checkpoint(32, kColumn))
                return;
        }
        // The four along x: normDZx.
        {
            const uint32_t s = call.sp();
            columnCut2 = as<TerrainGetNormalFrame>(s)->columnCut2;
            columnCut1 = as<TerrainGetNormalFrame>(s)->columnCut1;
            f[5] = columnCut1;
            const uint32_t eightBits = kEight;
            f[4] = kEight;
            cut21 = bozo::fsub(ctx, columnCut2, columnCut1);
            columnCut0 = as<TerrainGetNormalFrame>(s)->columnCut0;
            f[1] = columnCut0;
            columnCut3 = as<TerrainGetNormalFrame>(s)->columnCut3;
            f[2] = columnCut3;
            twiceNearSlopeX = bozo::fsub(ctx, columnCut2, columnCut0);
            const uint32_t halfBits = kHalf;
            half = kHalf;
            f[0] = bozo::fmul(ctx, cut21, f[4]);
            twiceFarSlopeX = bozo::fsub(ctx, columnCut3, columnCut1);
            call.leave(at, halfBits);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(pointXOffs, half));
        xCurveTerm = bozo::fsub(ctx, f[0], twiceNearSlopeX);
        f[0] = xCurveTerm;
        const bool near = bozo::fcond(ctx);
        xCurvature = bozo::fsub(ctx, xCurveTerm, twiceFarSlopeX);
        f[4] = xCurvature;
        call.leave(at, kQuarter);
        if (near)
        {
            {
                const uint32_t quarter = kQuarter;
                const uint32_t nearSlopeX = bozo::fmul(ctx, twiceNearSlopeX, half);
                const uint32_t doubleXOffs = bozo::fadd(ctx, pointXOffs, pointXOffs);
                const uint32_t quarterCurvatureX = bozo::fmul(ctx, xCurvature, quarter);
                const uint32_t nearSlopeChangeX = bozo::fsub(ctx, quarterCurvatureX, nearSlopeX);
                const uint32_t nearSlopeChangeAt2X = bozo::fmul(ctx, nearSlopeChangeX, doubleXOffs);
                const uint32_t nearDzX = bozo::fadd(ctx, nearSlopeChangeAt2X, nearSlopeX);
                f[0] = nearDzX;
                f[1] = nearSlopeChangeAt2X;
                f[2] = doubleXOffs;
                f[4] = quarterCurvatureX;
                f[6] = nearSlopeX;
            }
        }
        else
        {
            f[0] = kQuarter;
            farSlopeX = bozo::fmul(ctx, twiceFarSlopeX, half);
            f[3] = farSlopeX;
            call.leave(at, kOne);
            {
                const uint32_t one = kOne;
                const uint32_t farQuarterCurvatureX = bozo::fmul(ctx, f[4], f[0]);
                const uint32_t oneMinusXOffs = bozo::fsub(ctx, one, pointXOffs);
                const uint32_t farSlopeChangeX = bozo::fsub(ctx, farQuarterCurvatureX, farSlopeX);
                const uint32_t doubleOneMinusX = bozo::fadd(ctx, oneMinusXOffs, oneMinusXOffs);
                const uint32_t farSlopeChangeAt2X = bozo::fmul(ctx, farSlopeChangeX, doubleOneMinusX);
                const uint32_t farDzX = bozo::fadd(ctx, farSlopeChangeAt2X, farSlopeX);
                dzX = farDzX;
                f[1] = doubleOneMinusX;
                f[4] = farQuarterCurvatureX;
            }
        }
        sdata->normDZx = dzX;
    }
    const uint32_t context = gridContext, normal = normalOut;
    f[1] = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
    call.move(a0, t4);
    normDZy = sdata->normDZy;
    f[2] = normDZy;
    call.move(a1, a0);
    f[1] ^= 0x80000000u;
    {
        const uint32_t normalX = bozo::fmul(ctx, f[1], dzX);
        call.write<uint32_t>(normal, normalX);
        const uint32_t negScaleZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ) ^ 0x80000000u;
        const uint32_t normalY = bozo::fmul(ctx, negScaleZ, normDZy);
        call.write<uint32_t>(normal + 4, normalY);
        const uint32_t normalZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->m00);
        call.write<uint32_t>(normal + 8, normalZ);
        f[0] = normalY;
        f[1] = normalZ;
    }
    if (call.callGuest(8, kNormalize, kNormalized))
        return;
    finish();
}
TMB_RESUMES(0x1f0e60, 0x1f0ec8u, 0x1f10b0u);

// int terrainCollision(_fvector *from, _fvector *to, _hdResult *result): 0 with noTerrain set. For each parsed terrain
// node i (1..numParsedNodes; limits + i * 0x60: its box at +0 (min x, max x, min y, ...), its context +0x18, its
// result +0x20): collisionContext = the context, the result cleared (0x21d0b8(result, 0, 0x40)), the segment copied to
// the stack (sp, sp + 0x10) with the box (sp + 0x20 min, sp + 0x30 max); both ends in the box (terrainIsPointInBox
// with 2) cast it (terrainRayTest(from, to, result, context)), else it is clipped to the box (terrainClipLineToBox).
// Then the hit nodes (+0x50 set) nearest first: the one with the smallest distance (+0x44, under 1e8) copied into
// result (64 bytes). Returns 1 if a node was hit, else 0.
TMB_ROUTINE(0x1f2140, "terrainCollision__FP8_fvectorT0P9_hdResult", calls, v0)
{
    uint32_t maxZ;
    uint32_t minX;
    uint32_t minY;
    uint32_t minZ;
    uint32_t maxX;
    uint32_t maxY;
    uint32_t depth;
    uint32_t numParsedNodes2;
    uint32_t hit;
    uint32_t pastLastNode;
    uint32_t pastLastNode2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kClear = 0x21d0b8, kCopyVector = 0x1daf88, kInBox = 0x1f4650, kClip = 0x1f4928, kRayTest = 0x1f30a0,
        kNodeLoop = 0x1f21a8, kCleared = 0x1f21d8, kFromCopied = 0x1f21e4, kToCopied = 0x1f21f0, kFromIn = 0x1f2234,
        kToIn = 0x1f224c, kClipped = 0x1f2268, kCast = 0x1f2280, kHitLoop = 0x1f22a8,
        kFar = 0x4cbebc20 /* 1e+08f */ // 1e8f (gp - 0x4678)
    };
    const RegVar nodeOffset{call, v0}; // v0, role 4
    const RegVar fromInBox{call, v0}; // v0, role 8
    const RegVar toInBox{call, v0}; // v0, role 9
    const RegVar nodeCount{call, v1}; // v1, role 11,12
    const RegVar fromPoint{call, a0}; // a0, role 0
    const RegVar nodeRecordOffset{call, a1}; // a1, role 11
    const RegVar hitResult{call, a2}; // a2, role 0
    const RegVar boxMaxAt{call, s2}; // s2, role 1
    const RegVar boxMinAt{call, s3}; // s3, role 1
    const RegVar segmentTo{call, s4}; // s4, role 1
    const RegVar nodeNumber{call, s5}; // s5
    uint32_t nodeIndex = nodeNumber; // what s5 holds (a resume re-enters here)
    uint32_t terrainNodeLimitsSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        call.close64(0xe0, {{ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70},
                            {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        const int32_t none = std::bit_cast<int32_t>(sdata->noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.open64(0xe0, {{fp, 0xc0}, {s7, 0xb0}, {s1, 0x50}, {ra, 0xd0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80},
                           {s3, 0x70}, {s2, 0x60}, {s0, 0x40}});
        {
            const uint64_t from2 = fromPoint.full();
            const uint64_t segmentEnd = call.reg64(a1);
            const uint64_t resultArg = hitResult.full();
            hdResult = static_cast<uint32_t>(resultArg);
            call.leave64(s1, resultArg);
            call.leave64(s7, segmentEnd);
            call.leave64(fp, from2);
        }
        if (none != 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        numParsedNodes2 = sdata->numParsedNodes;
        call.leave(v1, numParsedNodes2);
        nodeNumber = 1;
        nodeIndex = nodeNumber;
        if (static_cast<int64_t>(wide(numParsedNodes2)) <= 0)
            from = kHitLoop - 1; // the nearest hit
        else
        {
            segmentTo = call.sp() + 0x10;
            boxMinAt = call.sp() + offsetof(TerrainCollisionFrame, boxMinX);
            boxMaxAt = call.sp() + offsetof(TerrainCollisionFrame, boxMaxX);
            call.leave(v0, 0x60);
            from = kNodeLoop;
        }
    }
    // s5 the node, s0 its record, s6 its result.
    while (from >= kNodeLoop && from <= kCast)
    {
        if (from == kNodeLoop)
        {
            call.leave(v1, 0x4d0000);
            nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, nodeIndex, call.reg(v0)));
            {
                {
                    const uint32_t firstResultAt = sym::limits + 0x20;
                    const uint32_t terrainNodeLimits = nodeOffset + sym::limits;
                    const uint32_t nodeResult = nodeOffset + sym::limits + 0x20;
                    // type: terrainNodeLimits TerrainNodeLimits
                    const uint32_t context = as<TerrainNodeLimits>(terrainNodeLimits)->context;
                    sdata->collisionContext = context;
                    terrainNodeLimitsSaved = terrainNodeLimits;
                    call.leave(v1, context);
                    call.leave(a0, nodeResult);
                    call.leave(a1, 0);
                    call.leave(a2, 0x40);
                    call.leave(s0, terrainNodeLimits);
                    call.leave(s6, nodeResult);
                }
            }
            if (call.callGuest(8, kClear, kCleared))
                return;
            from = kCleared;
        }
        if (from == kCleared)
        {
            if (call.callGuest(8, kCopyVector, kFromCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(fp))}))
                return;
            from = kFromCopied;
        }
        if (from == kFromCopied)
        {
            if (call.callGuest(8, kCopyVector, kToCopied, {argIn64(a0, segmentTo.full()), argIn64(a1, call.reg64(s7))}))
                return;
            from = kToCopied;
        }
        if (from == kToCopied)
        {
            const uint32_t box = terrainNodeLimitsSaved, s = call.sp();
            // type: box TerrainNodeLimits
            maxZ = as<TerrainNodeLimits>(box)->maxZ;
            f[5] = maxZ;
            call.move(a0, fp);
            minX = as<TerrainNodeLimits>(box)->minX;
            f[4] = minX;
            call.move(a1, s3);
            minY = as<TerrainNodeLimits>(box)->minY;
            f[3] = minY;
            call.move(a2, s2);
            minZ = as<TerrainNodeLimits>(box)->minZ;
            f[2] = minZ;
            call.leave(a3, 2);
            maxX = as<TerrainNodeLimits>(box)->maxX;
            f[0] = maxX;
            maxY = as<TerrainNodeLimits>(box)->maxY;
            f[1] = maxY;
            as<TerrainCollisionFrame>(s)->boxMinX = minX;
            as<TerrainCollisionFrame>(s)->boxMinY = minY;
            as<TerrainCollisionFrame>(s)->boxMinZ = minZ;
            as<TerrainCollisionFrame>(s)->boxMaxX = maxX;
            as<TerrainCollisionFrame>(s)->boxMaxY = maxY;
            as<TerrainCollisionFrame>(s)->boxMaxZ = maxZ;
            if (call.callGuest(8, kInBox, kFromIn))
                return;
            from = kFromIn;
        }
        bool cast = false;
        if (from == kFromIn)
        {
            const bool in = fromInBox.full() != 0;
            call.move(a0, s7);
            if (in)
            {
                if (call.callGuest(8, kInBox, kToIn, {argIn64(a1, boxMinAt.full()), argIn64(a2, boxMaxAt.full()), argIn(a3, 2)}))
                    return;
                from = kToIn;
            }
        }
        if (from == kToIn)
        {
            cast = toInBox.full() != 0;
            call.leave(a3, sdata->collisionContext);
        }
        if (from == kFromIn || from == kToIn)
        {
            if (cast)
            {
                if (call.callGuest(8, kRayTest, kCast, {argIn64(a2, call.reg64(s6)), argIn64(a0, call.reg64(sp)), argIn64(a1, segmentTo.full())}))
                    return;
                from = kCast;
            }
            else
            {
                if (call.callGuest(8, kClip, kClipped, {argIn64(a0, call.reg64(sp)), argIn64(a1, segmentTo.full()), argIn64(a2, boxMinAt.full()), argIn64(a3, boxMaxAt.full())}))
                    return;
                from = kClipped;
            }
        }
        if (from != kClipped && from != kCast)
            return;
        {
            const uint32_t numParsedNodes = sdata->numParsedNodes;
            const uint32_t nextNode = nodeIndex + 1;
            pastLastNode = static_cast<int64_t>(wide(numParsedNodes)) < static_cast<int64_t>(wide(nextNode));
            call.leave(v0, pastLastNode);
            nodeCount = numParsedNodes;
            nodeNumber = nextNode;
            nodeIndex = nodeNumber;
        }
        if (wide(pastLastNode) != 0)
        {
            from = kHitLoop - 1;
            break;
        }
        call.leave(v0, 0x60);
        if (call.checkpoint(32, kNodeLoop))
            return;
        from = kNodeLoop;
    }
    if (from == kHitLoop - 1)
    {
        f[1] = kFar;
        call.leave(a3, 0);
        nodeNumber = 1;
        nodeIndex = nodeNumber;
        if (static_cast<int64_t>(nodeCount.full()) <= 0)
            from = 0;
        else
        {
            call.leave(a1, 0x4d0000);
            from = kHitLoop;
        }
    }
    else if (from != kHitLoop)
        return;
    while (from == kHitLoop)
    {
        // The nearest hit: f1 its distance so far, a3 1 once one was hit.
        call.leave(v0, 0x60);
        call.leave(a0, sym::limits);
        nodeRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, nodeIndex, 0x60));
        const uint32_t node = nodeRecordOffset + sym::limits;
        // type: node TerrainNodeLimits
        call.leave(a2, node);
        hit = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<TerrainNodeLimits>(node)->result[0].hit)));
        call.leave(v0, hit);
        if (wide(hit) != 0)
        {
            depth = as<TerrainNodeLimits>(node)->result[0].depth;
            f[0] = depth;
            bozo::fcompare(ctx, bozo::ps2f::lt(depth, f[1]));
            call.leave(a3, 1);
            if (bozo::fcond(ctx))
            {
                const uint32_t source = node + 0x20, result = hdResult;
                call.leave(a0, source);
                for (uint32_t o = 0; o < 0x40; o += 8)
                {
                    const int r = (o & 8) ? v1 : v0;
                    call.leave64(r, call.read<uint64_t>(source + o));
                    call.write<uint64_t>(result + o, call.reg64(r));
                }
                f[1] = as<TerrainNodeLimits>(node)->result[0].depth;
                nodeCount = sdata->numParsedNodes;
            }
        }
        {
            const uint32_t nextNode2 = nodeIndex + 1;
            pastLastNode2 = static_cast<int64_t>(nodeCount.full()) < static_cast<int64_t>(wide(nextNode2));
            call.leave(v0, pastLastNode2);
            call.leave(a1, 0x4d0000);
            nodeNumber = nextNode2;
            nodeIndex = nodeNumber;
        }
        if (wide(pastLastNode2) != 0)
            break;
        if (call.checkpoint(32, kHitLoop))
            return;
    }
    call.move(v0, a3);
    finish();
}
TMB_RESUMES(0x1f2140, 0x1f21a8u, 0x1f21d8u, 0x1f21e4u, 0x1f21f0u, 0x1f2234u, 0x1f224cu, 0x1f2268u, 0x1f2280u, 0x1f22a8u);
TMB_WAITS(0x1f2140);

// int terrainGetHAT2(_fvector *at, float, _hdResult *result, ColorUnionType *): the height below `at` from the parsed
// terrain nodes: 0 with noTerrain set. For each node i (1..numParsedNodes; limits + i * 0x60, its context +0x18 made
// collisionContext): a vertical segment through `at` (on the stack: sp `at` with z - 10000, sp + 0x10 with z + 10000)
// taken into the context's grid space by 0x1da1e8(context + 0x40, segment end, out) and offset by the context's
// +0x4c/+0x5c/+0x6c (sp + 0x20, sp + 0x30), then terrainTestCell(sp + 0x20, sp + 0x30, result, context, (int) x,
// (int) y). A hit sets result +0x24 = at.z - result.z; result +0x30 = (+0x24 < 0). Returns the last node's hit. The
// debug drawing after: a hit's normal (terrainDrawNormal, 10, yellow) and collision lines (yellow, magenta) and the
// segment (terrainDrawLine) red on a hit, green otherwise, each when its terrainDraw* flag is set.
TMB_ROUTINE(0x1efb98, "terrainGetHAT2__FP8_fvectorfP9_hdResultP14ColorUnionType", calls, v0)
{
    uint32_t upperZ;
    uint32_t reach;
    uint32_t upperZ2;
    uint32_t lowerZ;
    uint32_t lowerZ2;
    uint32_t gridLowerX3;
    uint32_t gridUpperX2;
    uint32_t cellY;
    uint32_t depth;
    uint32_t cellX;
    uint32_t gridUpperY;
    uint32_t gridUpperZ;
    uint32_t numParsedNodes2;
    uint64_t zw2;
    uint32_t terrainDrawLines;
    uint32_t terrainDrawCollisions;
    uint32_t terrainDrawLines2;
    uint32_t pastLastNode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kToGrid = 0x1da1e8, kTestCell = 0x1f2370, kDrawNormal = 0x1f50f0, kDrawCollisionLines = 0x1f5170,
        kDrawLine = 0x1f4d60,
        kNodeLoop = 0x1efc00, kLowered = 0x1efc5c, kRaised = 0x1efca0, kTested = 0x1efd00, kNormalDrawn = 0x1efd80,
        kLinesDrawn = 0x1efda0, kHitDrawn = 0x1efdbc, kMissDrawn = 0x1efde0,
        kReach = 0x461c4000 /* 10000f */, // 10000.0f (gp - 0x4688)
        kTen = 0x41200000
    };
    const RegVar cellHit{call, v0}; // v0, role 10
    const RegVar nodeOffset{call, v1}; // v1, role 2
    const RegVar pointXY{call, a0}; // a0, role 1
    const RegVar hatResult{call, s0}; // s0, role 1
    const RegVar upperEnd{call, s5}; // s5, role 1
    const RegVar bspHit{call, s6}; // s6, role 1,2
    const RegVar nodeNumber{call, s1}; // s1
    uint32_t nodeIndex = nodeNumber; // what s1 holds (a resume re-enters here)
    uint32_t upperPoint = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &gridOffsetX = f[0]; // f0, role 3,6
    const auto finish = [&]
    {
        call.close64(0xd0, {{ra, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60},
                            {s1, 0x50}, {s0, 0x40}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        const int32_t none = std::bit_cast<int32_t>(sdata->noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.open64(0xd0, {{s2, 0x60}, {s0, 0x40}, {ra, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80},
                           {s3, 0x70}, {s1, 0x50}});
        {
            const uint64_t positionArg = call.reg64(a0);
            fVector = static_cast<uint32_t>(positionArg);
            const uint64_t resultArg = call.reg64(a1);
            hdResult = static_cast<uint32_t>(resultArg);
            hatResult.setFull(resultArg);
            call.leave64(s2, positionArg);
        }
        if (none != 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        numParsedNodes2 = sdata->numParsedNodes;
        call.leave(v0, numParsedNodes2);
        bspHit = 0;
        nodeNumber = 1;
        nodeIndex = nodeNumber;
        if (static_cast<int64_t>(wide(numParsedNodes2)) <= 0)
            from = kNodeLoop - 1; // the drawing
        else
        {
            call.leave(s7, 0x4d0000);
            upperEnd = call.sp() + offsetof(TerrainGetHAT2Frame, upperXY);
            upperPoint = upperEnd;
            call.leave(s4, call.sp() + offsetof(TerrainGetHAT2Frame, gridLowerX));
            call.leave(s3, call.sp() + offsetof(TerrainGetHAT2Frame, gridUpperX));
            pointXY.setFull(as<FVector>(fVector)->xy);
            from = kNodeLoop;
        }
    }
    while (from >= kNodeLoop && from <= kTested)
    {
        const uint32_t s = call.sp();
        if (from == kNodeLoop)
        {
            call.leave(v1, 0x60);
            zw2 = as<FVector>(fVector)->zw;
            call.leave64(v0, zw2);
            nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, nodeIndex, 0x60));
            {
                as<TerrainGetHAT2Frame>(s)->lowerXY = pointXY.full();
                const uint32_t limitsAt = sym::limits;
                as<TerrainGetHAT2Frame>(s)->upperZW = zw2;
                const uint64_t out = upperEnd.full();
                as<TerrainGetHAT2Frame>(s)->upperXY = pointXY.full();
                const uint64_t gridLowerOut = call.reg64(s4);
                upperZ = as<TerrainGetHAT2Frame>(s)->upperZ;
                const uint32_t terrainNodeLimits = nodeOffset + sym::limits;
                // type: terrainNodeLimits TerrainNodeLimits
                const uint64_t zw = as<FVector>(upperPoint)->zw;
                reach = kReach;
                f[2] = reach;
                as<TerrainGetHAT2Frame>(s)->lowerZW = zw;
                upperZ2 = bozo::fadd(ctx, upperZ, reach);
                f[1] = upperZ2;
                const uint32_t context2 = as<TerrainNodeLimits>(terrainNodeLimits)->context;
                lowerZ = as<TerrainGetHAT2Frame>(s)->lowerZ;
                const uint32_t context2Plus64 = context2 + 0x40;
                sdata->collisionContext = context2;
                lowerZ2 = bozo::fsub(ctx, lowerZ, reach);
                f[0] = lowerZ2;
                as<TerrainGetHAT2Frame>(s)->upperZ = upperZ2;
                as<TerrainGetHAT2Frame>(s)->lowerZ = lowerZ2;
                call.leave(v0, context2);
                call.leave(v1, terrainNodeLimits);
                call.leave(a0, context2Plus64);
                call.leave64(a1, out);
                call.leave64(a2, gridLowerOut);
                call.leave(a3, limitsAt);
            }
            if (call.callGuest(8, kToGrid, kLowered))
                return;
            from = kLowered;
        }
        if (from == kLowered)
        {
            const uint32_t context = sdata->collisionContext;
            call.leave(v0, context);
            call.move(a1, sp);
            gridLowerX3 = as<TerrainGetHAT2Frame>(s)->gridLowerX;
            call.move(a2, s3);
            gridOffsetX = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransX);
            call.leave(a0, context + 0x40);
            {
                const uint32_t gridLowerY = as<TerrainGetHAT2Frame>(s)->gridLowerY;
                const uint32_t movedLowerX = bozo::fadd(ctx, gridLowerX3, gridOffsetX);
                const uint32_t gridLowerZ = as<TerrainGetHAT2Frame>(s)->gridLowerZ;
                as<TerrainGetHAT2Frame>(s)->gridLowerX = movedLowerX;
                const uint32_t lowerTransY = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransY);
                const uint32_t movedLowerY = bozo::fadd(ctx, gridLowerY, lowerTransY);
                as<TerrainGetHAT2Frame>(s)->gridLowerY = movedLowerY;
                const uint32_t lowerTransZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransZ);
                const uint32_t movedLowerZ = bozo::fadd(ctx, gridLowerZ, lowerTransZ);
                as<TerrainGetHAT2Frame>(s)->gridLowerZ = movedLowerZ;
                f[0] = lowerTransZ;
                f[1] = movedLowerY;
                f[2] = movedLowerX;
                f[3] = movedLowerZ;
            }
            if (call.callGuest(8, kToGrid, kRaised))
                return;
            from = kRaised;
        }
        if (from == kRaised)
        {
            const uint32_t context = sdata->collisionContext;
            call.leave(v0, context);
            call.move(a0, s4);
            gridUpperX2 = as<TerrainGetHAT2Frame>(s)->gridUpperX;
            call.move(a1, s3);
            gridOffsetX = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransX);
            call.move(a3, v0);
            f[1] = as<TerrainGetHAT2Frame>(s)->gridLowerY;
            call.move(a2, s0);
            {
                const uint32_t movedUpperX = bozo::fadd(ctx, gridUpperX2, gridOffsetX);
                gridUpperY = as<TerrainGetHAT2Frame>(s)->gridUpperY;
                const uint32_t gridLowerX2 = as<TerrainGetHAT2Frame>(s)->gridLowerX;
                gridUpperZ = as<TerrainGetHAT2Frame>(s)->gridUpperZ;
                as<TerrainGetHAT2Frame>(s)->gridUpperX = movedUpperX;
                cellX = bozo::ps2f::toInt(gridLowerX2);
                f[2] = cellX;
            }
            call.leave(t0, cellX);
            cellY = bozo::ps2f::toInt(f[1]);
            call.leave(t1, cellY);
            {
                const uint32_t upperTransY = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransY);
                const uint32_t movedUpperY = bozo::fadd(ctx, gridUpperY, upperTransY);
                as<TerrainGetHAT2Frame>(s)->gridUpperY = movedUpperY;
                const uint32_t upperTransZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransZ);
                const uint32_t movedUpperZ = bozo::fadd(ctx, gridUpperZ, upperTransZ);
                as<TerrainGetHAT2Frame>(s)->gridUpperZ = movedUpperZ;
                f[0] = upperTransZ;
                f[3] = movedUpperY;
                f[4] = movedUpperZ;
            }
            if (call.callGuest(8, kTestCell, kTested))
                return;
            from = kTested;
        }
        // The result: its height over the ground and whether it is below.
        const uint32_t resultRecord = hdResult;
        bspHit.setFull(cellHit.full());
        if (bspHit.full() != 0)
        {
            {
                 // type: s2 FVector
                const uint32_t atZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
                const uint32_t pointZ = as<HdResult>(resultRecord)->pointZ;
                const uint32_t heightAboveHit = bozo::fsub(ctx, atZ, pointZ);
                as<HdResult>(resultRecord)->depth = heightAboveHit;
                f[0] = heightAboveHit;
                f[1] = pointZ;
            }
        }
        depth = as<HdResult>(resultRecord)->depth;
        f[1] = depth;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(depth, 0u));
        {
            as<HdResult>(resultRecord)->hit = bozo::fcond(ctx) ? 1 : 0;
            const uint32_t numParsedNodes = sdata->numParsedNodes;
            const uint32_t nextNode = nodeIndex + 1;
            pastLastNode = static_cast<int64_t>(wide(numParsedNodes)) < static_cast<int64_t>(wide(nextNode));
            call.leave(v0, pastLastNode);
            nodeNumber = nextNode;
            nodeIndex = nodeNumber;
        }
        if (wide(pastLastNode) != 0)
        {
            from = kNodeLoop - 1;
            break;
        }
        call.leave64(a0, as<FVector>(fVector)->xy);
        if (call.checkpoint(32, kNodeLoop))
            return;
        from = kNodeLoop;
    }
    // The debug drawing.
    if (from == kNodeLoop - 1)
    {
        const bool hit = bspHit.full() != 0;
        call.leave(v0, sdata->terrainDrawNormals);
        if (!hit)
        {
            terrainDrawLines = sdata->terrainDrawLines;
            call.leave(v0, terrainDrawLines);
            call.leave(a2, 0x4d0000);
            if (wide(terrainDrawLines) != 0)
            {
                if (call.callGuest(8, kDrawLine, kMissDrawn, {argIn(a0, call.sp() + offsetof(TerrainGetHAT2Frame, upperXY)), argIn(a2, sym::colorGREEN), argIn64(a1, call.reg64(sp))}))
                    return;
            }
            from = kMissDrawn;
        }
        else
        {
            const bool normals = call.reg64(v0) != 0;
            call.leave(a2, 0x4d0000);
            if (normals)
            {
                call.leave(at, kTen);
                f[12] = kTen;
                if (call.callGuest(8, kDrawNormal, kNormalDrawn, {argIn(a2, sym::colorYELLOW), argIn64(a0, hatResult.full()), argIn(a1, hdResult + 0x10)}))
                    return;
            }
            from = kNormalDrawn;
        }
    }
    if (from == kNormalDrawn)
    {
        terrainDrawCollisions = sdata->terrainDrawCollisions;
        call.leave(v0, terrainDrawCollisions);
        call.leave(a1, 0x4d0000);
        if (wide(terrainDrawCollisions) != 0)
        {
            {
                const uint64_t resultSaved = hatResult.full();
                const uint32_t colour = sym::colorYELLOW;
                const uint32_t endColour = sym::colorMAGENTA;
                call.leave64(a0, resultSaved);
                call.leave(a1, colour);
                call.leave(a2, endColour);
            }
            if (call.callGuest(8, kDrawCollisionLines, kLinesDrawn))
                return;
        }
        from = kLinesDrawn;
    }
    if (from == kLinesDrawn)
    {
        terrainDrawLines2 = sdata->terrainDrawLines;
        call.leave(v0, terrainDrawLines2);
        call.leave(a2, 0x4d0000);
        if (wide(terrainDrawLines2) != 0)
        {
            if (call.callGuest(8, kDrawLine, kHitDrawn, {argIn(a0, call.sp() + offsetof(TerrainGetHAT2Frame, upperXY)), argIn(a2, sym::colorRED), argIn64(a1, call.reg64(sp))}))
                return;
        }
        from = kHitDrawn;
    }
    if (from != kHitDrawn && from != kMissDrawn)
        return;
    call.move(v0, s6);
    finish();
}
TMB_RESUMES(0x1efb98, 0x1efc00u, 0x1efc5cu, 0x1efca0u, 0x1efd00u, 0x1efd80u, 0x1efda0u, 0x1efdbcu, 0x1efde0u);
TMB_WAITS(0x1efb98);

// void terrainUpdateShockWave(int wave): runs shock wave `wave` (twave + wave * 0x3b0; none past 10 or when its
// active word is 0). elapsed = timerGetCurTics() - start (+0x54) is stored at +0x58; the radius (+0x38) = +0x30 +
// +0x2c * elapsed / +0x28; f21 = elapsed / 576. Over the wave's cells (rows +0x384 .. + +0x39c, columns +0x388 .. +
// +0x3a0) each cell at distance d from the centre (+0x10, +0x14) gets, while d / speed (+0x24) <= f21 and f21 - that
// is under +0x28 / 576, its height (u16 at the map (+0x60) heights (+0x80) + (column * width (+0x90) + row) * 8) set
// to the wave's saved height (u16 at +0x64 + ((row - first row) * 0x28 + (column - first column) * 2)) +
// (int)(sinf(+0x30 + +0x2c * phase) * amplitude), amplitude = +0x40 * (radius (+0x20) - d) / radius inside the
// radius, else 0; and its colour byte (+5) = colorVal. Past the duration (int at +0x5c) the wave goes inactive.
TMB_ROUTINE(0x1f6248, "terrainUpdateShockWave__Fi", calls, none)
{
    uint32_t period;
    uint32_t phaseRate;
    uint32_t elapsedFloat;
    uint32_t phaseStart;
    uint32_t phaseTime;
    uint32_t centerX;
    uint32_t centerY;
    uint32_t offsetX;
    uint32_t distanceSquared;
    uint32_t radius;
    uint32_t timeSinceArrival;
    uint32_t period2;
    uint32_t phaseStart2;
    uint32_t cellPhaseAdvance;
    uint32_t sineScaled;
    uint32_t sineHeightInt;
    uint32_t endTicsFloat;
    uint32_t active;
    uint32_t cells;
    uint32_t firstRow2;
    uint32_t rowStride;
    uint32_t waveAt;
    uint32_t nextRow;
    uint32_t rowsEnd2;
    uint32_t rowInRange;
    uint32_t cellOffset;
    uint32_t hasColumns;
    uint32_t columnInWave;
    uint32_t columnInRange;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, s8 = 30, ra = 31
    };
    enum : uint32_t
    {
        kTics = 0x1f6a28, kSqrt = 0x2142d0, kSin = 0x213aa0,
        kStarted = 0x1f62b4, kRow = 0x1f6318, kCell = 0x1f6340, kRooted = 0x1f63ac, kSine = 0x1f646c,
        kWave = 0x3b0, kFields = 0x44100000 // 576.0f
    };
    const RegVar waveId{call, a0}; // a0, role 0
    const RegVar waveRecordOffset{call, a2}; // a2, role 3
    const RegVar waveListBase{call, a3}; // a3, role 3
    const RegVar curTics{call, v0}; // v0, role 4
    const RegVar waveBytes{call, v0}; // v0, role 21
    const RegVar waveRecord{call, v0}; // v0, role 22
    const RegVar rowStart{call, v1}; // v1, role 5
    const RegVar waveTable{call, v1}; // v1, role 13
    const RegVar thisWave{call, s0}; // s0, role 1,2
    const RegVar baseHeight{call, s0}; // s0, role 3
    const RegVar waveByteOffset{call, s1}; // s1, role 1
    const RegVar waveRow{call, s1}; // s1, role 2,3,4
    const RegVar waveCell{call, s3}; // s3, role 2
    const RegVar activeWave{call, s4}; // s4, role 1
    const RegVar waveNumber{call, s6}; // s6, role 1
    const RegVar waveSlotOffset{call, s7}; // s7, role 1
    const RegVar cellColumn{call, s2}; // s2
    uint32_t column = cellColumn; // what s2 holds (a resume re-enters here)
    uint32_t waveIndex = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t waveOffsetSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t terrainWave2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t terrainCell = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sine = f[0]; // f0, role 9
    uint32_t &rowPos = f[2]; // f2, role 3
    uint32_t &rawDistance = f[4]; // f4, role 3
    uint32_t &centerDistance = f[4]; // f4, role 5
    uint32_t &phaseSpeed = f[12]; // f12, role 4
    uint32_t &amplitude = f[20]; // f20
    uint32_t &waveTime = f[21]; // f21
    const auto finish = [&]
    {
        f[22] = as<TerrainUpdateShockWaveFrame>(call.sp())->savedF22;
        f[21] = as<TerrainUpdateShockWaveFrame>(call.sp())->savedF21;
        f[20] = as<TerrainUpdateShockWaveFrame>(call.sp())->savedF20;
        call.close64(0xd0, {{ra, 0xa0}, {s8, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40},
                            {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    // Labels past the calls: the row loop's test, a cell's distance, its height, the row's end, the wave's end.
    enum : uint32_t
    {
        kRowTest = 1, kDistance, kHeight, kNextCell, kNextRow, kDone
    };
    uint32_t label = call.from;
    if (label == 0)
    {
        call.open64(0xd0, {{ra, 0xa0}, {s8, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40},
                           {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        as<TerrainUpdateShockWaveFrame>(call.sp())->savedF22 = f[22];
        as<TerrainUpdateShockWaveFrame>(call.sp())->savedF21 = f[21];
        as<TerrainUpdateShockWaveFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, waveId.full() < 11);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, kWave);
        waveNumber.setFull(waveId.full());
        waveIndex = waveNumber;
        waveByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, kWave));
        {
            {
                const uint32_t twaveBase = sym::twave;
                const uint32_t terrainWave = waveByteOffset + sym::twave;
                // type: terrainWave TerrainWave
                active = as<TerrainWave>(terrainWave)->active;
                const uint32_t activeFlag = active;
                terrainCell = twaveBase;
                call.leave(v0, activeFlag);
                thisWave = terrainWave;
                call.leave(s3, twaveBase);
                call.leave(s8, 0x4d0000);
            }
        }
        if (wide(active) == 0)
            return finish();
        if (call.callGuest(8, kTics, kStarted))
            return;
        label = kStarted;
    }
    if (label == kStarted)
    {
        const uint32_t wave = thisWave;
        {
            const uint32_t startTics = as<TerrainWave>(wave)->startTics;
            period = as<TerrainWave>(wave)->period;
            const uint32_t elapsedTics = curTics - startTics;
            phaseRate = as<TerrainWave>(wave)->phaseRate;
            elapsedFloat = bozo::ps2f::fromInt(elapsedTics);
            f[4] = elapsedFloat;
            phaseStart = as<TerrainWave>(wave)->phaseStart;
            const uint32_t firstColumn = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn);
            const uint32_t columns = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->columns);
            phaseTime = bozo::fdiv(ctx, elapsedFloat, period);
            f[3] = phaseTime;
            const uint32_t fieldsBits = kFields;
            f[2] = kFields;
            const uint32_t firstColumnPlusColumns = firstColumn + columns;
            {
                as<TerrainWave>(wave)->elapsedTics = elapsedTics;
                const uint32_t elapsedFields = bozo::fdiv(ctx, elapsedFloat, f[2]);
                hasColumns = static_cast<int32_t>(firstColumn) < static_cast<int32_t>(firstColumnPlusColumns);
                const uint32_t wavePhaseAdvance = bozo::fmul(ctx, phaseRate, phaseTime);
                const uint32_t wavePhase = bozo::fadd(ctx, phaseStart, wavePhaseAdvance);
                as<TerrainWave>(wave)->phase = wavePhase;
                f[0] = wavePhase;
                f[1] = wavePhaseAdvance;
                waveTime = elapsedFields;
            }
            call.leave(at, fieldsBits);
            call.leave(v0, elapsedTics);
            call.leave(v1, hasColumns);
            cellColumn = firstColumn;
            column = cellColumn;
        }
        if (wide(hasColumns) == 0)
        {
            label = kDone;
        }
        else
        {
            {
                const uint64_t waveOffset = waveByteOffset.full();
                const uint64_t terrainWave2 = thisWave.full();
                // type: terrainWave2 TerrainWave
                const uint32_t firstRow = std::bit_cast<uint32_t>(as<TerrainWave>(static_cast<uint32_t>(terrainWave2))->firstRow);
                label = kRowTest;
                waveRow = firstRow;
                activeWave.setFull(terrainWave2);
                terrainWave2Saved = activeWave;
                waveSlotOffset.setFull(waveOffset);
                waveOffsetSaved = waveSlotOffset;
            }
        }
    }
    for (;;)
    {
        const uint32_t waves = terrainWave2Saved;
        if (label == kRow)
            label = kRowTest;
        if (label == kRowTest)
        {
            {
                const uint32_t rows = std::bit_cast<uint32_t>(as<TerrainWave>(waves)->rows);
                const uint32_t rowsEnd = waveRow + rows;
                rowInRange = static_cast<int32_t>(waveRow) < static_cast<int32_t>(rowsEnd);
                const uint32_t nextColumn = column + 1;
                call.leave(v0, rowInRange);
                call.leave(s5, nextColumn);
            }
            if (wide(rowInRange) == 0)
            {
                call.leave(v1, std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstColumn));
                label = kNextRow;
            }
            else
            {
                f[22] = bozo::ps2f::fromInt(column);
                call.leave(v0, 0x4d0000);
                label = kCell;
            }
        }
        if (label == kCell)
        {
            {
                rowPos = bozo::ps2f::fromInt(waveRow);
                const uint32_t twaveBase2 = call.reg(v0) - 0x1770;
                waveAt = waveOffsetSaved + twaveBase2;
                thisWave = waveAt;
            }
            const uint32_t wave = waveAt;
            {
                // type: wave TerrainWave
                centerX = as<TerrainWave>(wave)->centerX;
                centerY = as<TerrainWave>(wave)->centerY;
                offsetX = bozo::fsub(ctx, centerX, f[22]);
                f[0] = offsetX;
                const uint32_t terraincontext2 = as<TerrainWave>(wave)->map;
                {
                    const uint32_t offsetY = bozo::fsub(ctx, centerY, rowPos);
                     // type: terraincontext2 terraincontext
                    rowStride = as<terraincontext>(terraincontext2)->rowStride;
                    const uint32_t offsetXSquared = bozo::fmul(ctx, offsetX, offsetX);
                    cells = as<terraincontext>(terraincontext2)->cells;
                    const uint32_t offsetYSquared = bozo::fmul(ctx, offsetY, offsetY);
                    f[1] = offsetY;
                    f[2] = offsetYSquared;
                    f[3] = offsetXSquared;
                }
                call.leave(v0, rowStride);
                call.leave(v1, terraincontext2);
                call.leave(a0, cells);
            }
            rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, waveRow, rowStride));
            {
                as<TerrainUpdateShockWaveFrame>(call.sp())->deltaX = offsetX;
                as<TerrainUpdateShockWaveFrame>(call.sp())->deltaY = f[1];
                distanceSquared = bozo::fadd(ctx, f[3], f[2]);
                f[12] = distanceSquared;
                const uint32_t cellIndex = rowStart + column;
                cellOffset = cellIndex << 3;
                rawDistance = bozo::fsqrt(ctx, distanceSquared);
                call.leave(v0, cellOffset);
            }
            bozo::fcompare(ctx, bozo::ps2f::eq(rawDistance, rawDistance));
            waveCell = cells + cellOffset;
            terrainCell = waveCell;
            if (!bozo::fcond(ctx))
            {
                if (call.callGuest(8, kSqrt, kRooted))
                    return;
                label = kRooted;
            }
            else
            {
                label = kDistance;
            }
        }
        if (label == kRooted)
        {
            centerDistance = f[0];
            label = kDistance;
        }
        if (label == kDistance)
        {
            // type: s0 TerrainWave
            radius = as<TerrainWave>(thisWave)->radius;
            f[2] = radius;
            bozo::fcompare(ctx, bozo::ps2f::lt(radius, centerDistance));
            const bool outside = bozo::fcond(ctx);
            call.leave(v0, kWave);
            if (outside)
            {
                amplitude = 0;
            }
            else
            {
                {
                    const uint32_t radiusLeft = bozo::fsub(ctx, radius, centerDistance);
                     // type: s0 TerrainWave
                    const uint32_t height3 = as<TerrainWave>(thisWave)->height;
                    const uint32_t falloff = bozo::fdiv(ctx, radiusLeft, radius);
                    const uint32_t cellAmplitude = bozo::fmul(ctx, height3, falloff);
                    f[0] = falloff;
                    f[1] = height3;
                    amplitude = cellAmplitude;
                }
            }
            waveListBase = sym::twave;
            waveRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, kWave));
            call.leave(a1, waveRecordOffset + waveListBase);
            const uint32_t wave = call.reg(a1);
            {
                 // type: wave TerrainWave
                const uint32_t speed = as<TerrainWave>(wave)->speed;
                const uint32_t arrivalTime = bozo::fdiv(ctx, centerDistance, speed);
                bozo::fcompare(ctx, bozo::ps2f::le(arrivalTime, waveTime));
                label = kNextCell;
                f[0] = arrivalTime;
            }
            if (!bozo::fcond(ctx))
            {
                call.leave(v0, std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstRow));
            }
            else
            {
                timeSinceArrival = bozo::fsub(ctx, waveTime, f[0]);
                f[2] = timeSinceArrival;
                period2 = as<TerrainWave>(wave)->period;
                f[1] = period2;
                call.leave(at, kFields);
                {
                    const uint32_t fields = kFields;
                    const uint32_t ringDuration = bozo::fdiv(ctx, period2, fields);
                    bozo::fcompare(ctx, bozo::ps2f::lt(timeSinceArrival, ringDuration));
                    f[0] = ringDuration;
                }
                call.leave(a0, 0x28);
                if (bozo::fcond(ctx))
                {
                    {
                        f[1] = bozo::fdiv(ctx, timeSinceArrival, f[0]);
                        const uint32_t firstColumn2 = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstColumn);
                        firstRow2 = std::bit_cast<uint32_t>(as<TerrainWave>(wave)->firstRow);
                        columnInWave = column - firstColumn2;
                        phaseSpeed = as<TerrainWave>(wave)->phaseRate;
                        call.leave(v0, firstRow2);
                        call.leave(v1, columnInWave);
                    }
                    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, columnInWave, 0x28));
                    {
                        const uint32_t rowInWave = waveRow - firstRow2;
                        const uint32_t rowHalfOffset = rowInWave << 1;
                        phaseStart2 = as<TerrainWave>(wave)->phaseStart;
                        f[0] = phaseStart2;
                        cellPhaseAdvance = bozo::fmul(ctx, phaseSpeed, f[1]);
                        const uint32_t columnRowOffset = rowHalfOffset + call.reg(v1);
                        const uint32_t savedOffset = columnRowOffset + waveRecordOffset;
                        f[12] = bozo::fadd(ctx, phaseStart2, cellPhaseAdvance);
                        // type: a3 TerrainWave
                        const uint32_t savedHeightBase = waveListBase + savedOffset;
                        const uint32_t savedHeights = element<&TerrainWave::savedHeights>(savedHeightBase + 0x64);
                        call.leave(v0, savedHeightBase);
                        baseHeight = savedHeights;
                    }
                    if (call.callGuest(8, kSin, kSine))
                        return;
                    label = kSine;
                }
                else
                {
                    call.leave(v0, std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstRow));
                }
            }
        }
        if (label == kSine)
        {
            {
                sineScaled = bozo::fmul(ctx, sine, amplitude);
                f[0] = sineScaled;
                sineHeightInt = bozo::ps2f::toInt(sineScaled);
                f[1] = sineHeightInt;
                const uint32_t sineHeight = sineHeightInt;
                const uint32_t height2 = baseHeight + sineHeight;
                // type: s3 TerrainCell
                as<TerrainCell>(terrainCell)->height = static_cast<uint16_t>(height2);
                const uint32_t colorByte = call.read<uint8_t>(sym::colorVal);
                call.write<uint8_t>(terrainCell + 5, static_cast<uint8_t>(colorByte));
                const uint32_t firstRow3 = std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstRow);
                label = kNextCell;
                call.leave(v0, firstRow3);
                call.leave(s0, height2);
            }
        }
        if (label == kNextCell)
        {
            {
                nextRow = waveRow + 1;
                const uint32_t rows2 = std::bit_cast<uint32_t>(as<TerrainWave>(waves)->rows);
                rowsEnd2 = call.reg(v0) + rows2;
                call.leave(v1, rows2);
                waveRow = nextRow;
            }
            const bool more = static_cast<int32_t>(nextRow) < static_cast<int32_t>(rowsEnd2);
            call.leave(v0, 0x4d0000);
            if (more)
            {
                if (call.checkpoint(32, kCell))
                    return;
                label = kCell;
                continue;
            }
            call.leave(v1, std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstColumn));
            label = kNextRow;
        }
        if (label == kNextRow)
        {
            {
                const uint64_t nextColumnSaved = call.reg64(s5);
                const uint32_t columns2 = std::bit_cast<uint32_t>(as<TerrainWave>(waves)->columns);
                const uint32_t columnsEnd = call.reg(v1) + columns2;
                columnInRange = static_cast<int32_t>(static_cast<uint32_t>(nextColumnSaved)) < static_cast<int32_t>(columnsEnd);
                call.leave(v0, columns2);
                call.leave(v1, columnInRange);
                cellColumn.setFull(nextColumnSaved);
                column = cellColumn;
            }
            if (wide(columnInRange) != 0)
            {
                waveRow = std::bit_cast<uint32_t>(as<TerrainWave>(waves)->firstRow);
                if (call.checkpoint(32, kRow))
                    return;
                label = kRowTest;
                continue;
            }
            label = kDone;
        }
        break;
    }
    if (label != kDone)
        return;
    call.leave(v0, kWave);
    waveTable = sym::twave;
    waveBytes.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, kWave));
    waveRecord = waveBytes + waveTable;
    // type: v0 TerrainWave
    endTicsFloat = bozo::ps2f::fromInt(std::bit_cast<uint32_t>(as<TerrainWave>(waveRecord)->endTics));
    f[0] = endTicsFloat;
    bozo::fcompare(ctx, bozo::ps2f::lt(endTicsFloat, waveTime));
    if (bozo::fcond(ctx))
        as<TerrainWave>(waveRecord)->active = 0;
    finish();
}
TMB_RESUMES(0x1f6248, 0x1f62b4u, 0x1f6318u, 0x1f6340u, 0x1f63acu, 0x1f646cu);
TMB_WAITS(0x1f6248);
// int terrainIsectLinePoly(fvector *p0, fvector *p1, fvector *v0, fvector *v1, fvector *v2, fvector *hit,
//                          fvector *normal): intersects the segment p0..p1 with the triangle v0 v1 v2. normal =
// (v1 - v0) x (v2 - v0) (mathfSubVector, mathfCrossProduct); d0 = (p0 - v0).normal, d1 = (p1 - v0).normal. Same
// signs (signOfFloat) on both ends: returns 0. Else hit = p1 - p0, and the three edge tests: ((p1 - v0) x (p1 - v1)),
// ((p1 - v1) x (p1 - v2)), ((p1 - v2) x (p1 - v0)) dotted with hit (at sp+0x60/0x64/0x68) must each have d1's sign,
// else 0. Then hit = p0 + hit * d0 / (d0 - d1) and 1.
// s6 p0, s5 p1, s3 v0, s7 v1, fp v2, s4 hit, s2 normal; f21 d0, f20 d1; sp+0x40 / +0x50 the edge and end vectors,
// sp+0 / +0x10 / +0x20 p1 to each corner, sp+0x30 the cross product.
TMB_ROUTINE(0x1f46e8, "terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfCrossProduct = 0x1da6a8, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kSignOfFloat = 0x1ef3a0, kEdge1 = 0x1f4748, kEdge2 = 0x1f475c, kNormal = 0x1f476c, kFromV0Start = 0x1f477c, kFromV0End = 0x1f478c, kStartDistance = 0x1f4798, kEndDistance = 0x1f47a8, kStartSign = 0x1f47b4, kEndSign = 0x1f47c0, kDirection = 0x1f47d4, kEndToV0 = 0x1f47e4, kEndToV1 = 0x1f47f8, kEndToV2 = 0x1f480c, kCross01 = 0x1f4820, kEdge01 = 0x1f482c, kCross12 = 0x1f4840, kEdge12 = 0x1f484c, kCross20 = 0x1f4860, kEdge20 = 0x1f486c, kEdge01Sign = 0x1f4878, kEdge01Side = 0x1f4884, kEdge12Sign = 0x1f4894, kEdge12Side = 0x1f48a0, kEdge20Sign = 0x1f48b0, kEdge20Side = 0x1f48bc, kScaled = 0x1f48dc, kHitPoint = 0x1f48ec
    };
    const RegVar pointSign{call, v0}; // v0, role 9,21,24,27
    const RegVar edgeEnd{call, s0}; // s0, role 1
    const RegVar distStartSign{call, s0}; // s0, role 2
    const RegVar edgeCrossAt{call, s0}; // s0, role 3
    const RegVar edgeTestSign{call, s0}; // s0, role 4,5,6
    const RegVar edgeStart{call, s1}; // s1, role 1
    const RegVar p1FromV1{call, s1}; // s1, role 2
    const RegVar triNormal{call, s2}; // s2, role 1
    const RegVar p1FromV2{call, s2}; // s2, role 2
    const RegVar vertex0{call, s3}; // s3, role 1
    const RegVar hitOut{call, s4}; // s4, role 1
    const RegVar lineEnd{call, s5}; // s5, role 1
    const RegVar lineStart{call, s6}; // s6, role 1
    const RegVar vertex1{call, s7}; // s7, role 1
    const RegVar vertex2{call, fp}; // fp, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startDot = f[0]; // f0, role 6
    uint32_t &endDot = f[0]; // f0, role 7
    uint32_t &edgeDot = f[0]; // f0, role 15,17,19
    uint32_t &distEnd = f[20]; // f20
    uint32_t &distStart = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kEdge1:
        goto edge1;
    case kEdge2:
        goto edge2;
    case kNormal:
        goto normal;
    case kFromV0Start:
        goto fromV0Start;
    case kFromV0End:
        goto fromV0End;
    case kStartDistance:
        goto startDistance;
    case kEndDistance:
        goto endDistance;
    case kStartSign:
        goto startSign;
    case kEndSign:
        goto endSign;
    case kDirection:
        goto direction;
    case kEndToV0:
        goto endToV0;
    case kEndToV1:
        goto endToV1;
    case kEndToV2:
        goto endToV2;
    case kCross01:
        goto cross01;
    case kEdge01:
        goto edge01;
    case kCross12:
        goto cross12;
    case kEdge12:
        goto edge12;
    case kCross20:
        goto cross20;
    case kEdge20:
        goto edge20;
    case kEdge01Sign:
        goto edge01Sign;
    case kEdge01Side:
        goto edge01Side;
    case kEdge12Sign:
        goto edge12Sign;
    case kEdge12Side:
        goto edge12Side;
    case kEdge20Sign:
        goto edge20Sign;
    case kEdge20Side:
        goto edge20Side;
    case kScaled:
        goto scaled;
    case kHitPoint:
        goto hitPoint;
    default:
        return;
    }
    call.open64(0x120, {{s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s3, 0xa0}, {s1, 0x80}, {fp, 0xf0}, {s4, 0xb0}, {s2, 0x90}, {s0, 0x70}, {ra, 0x100}});
    vertex1.setFull(call.reg64(a3));
    lineStart.setFull(call.reg64(a0));
    lineEnd.setFull(call.reg64(a1));
    vertex0.setFull(call.reg64(a2));
    edgeStart = call.sp() + offsetof(TerrainIsectLinePolyFrame, edge1);
    vertex2.setFull(call.reg64(t0));
    hitOut.setFull(call.reg64(t1));
    triNormal.setFull(call.reg64(t2));
    as<TerrainIsectLinePolyFrame>(call.sp())->savedF21 = f[21];
    call.move(a0, s1);
    as<TerrainIsectLinePolyFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kMathfSubVector, kEdge1, {argIn64(a1, vertex1.full())})) return;
edge1:
    edgeEnd = call.sp() + offsetof(TerrainIsectLinePolyFrame, edge2);
    if (call.callGuest(8, kMathfSubVector, kEdge2, {argIn64(a1, vertex2.full()), argIn64(a0, edgeEnd.full()), argIn64(a2, vertex0.full())})) return;
edge2:
    if (call.callGuest(8, kMathfCrossProduct, kNormal, {argIn64(a2, edgeEnd.full()), argIn64(a0, triNormal.full()), argIn64(a1, edgeStart.full())})) return;
normal:
    if (call.callGuest(8, kMathfSubVector, kFromV0Start, {argIn64(a0, edgeStart.full()), argIn64(a1, lineStart.full()), argIn64(a2, vertex0.full())})) return;
fromV0Start:
    if (call.callGuest(8, kMathfSubVector, kFromV0End, {argIn64(a0, edgeEnd.full()), argIn64(a1, lineEnd.full()), argIn64(a2, vertex0.full())})) return;
fromV0End:
    if (call.callGuest(8, kMathfDotProduct, kStartDistance, {argIn64(a0, edgeStart.full()), argIn64(a1, triNormal.full())})) return;
startDistance:
    distStart = startDot;
    if (call.callGuest(8, kMathfDotProduct, kEndDistance, {argIn64(a0, edgeEnd.full()), argIn64(a1, triNormal.full())})) return;
endDistance:
    distEnd = endDot;
    f[12] = distStart;
    if (call.callGuest(8, kSignOfFloat, kStartSign)) return;
startSign:
    distStartSign.setFull(call.reg64(v0));
    f[12] = distEnd;
    if (call.callGuest(8, kSignOfFloat, kEndSign)) return;
endSign:
    call.move(a0, s4);
    if (distStartSign.full() != pointSign.full())
    {
        if (call.callGuest(8, kMathfSubVector, kDirection, {argIn64(a1, lineEnd.full()), argIn64(a2, lineStart.full())})) return;
    direction:
        if (call.callGuest(8, kMathfSubVector, kEndToV0, {argIn64(a2, vertex0.full()), argIn64(a0, call.reg64(sp)), argIn64(a1, lineEnd.full())})) return;
    endToV0:
        p1FromV1 = call.sp() + offsetof(TerrainIsectLinePolyFrame, endFromV1);
        if (call.callGuest(8, kMathfSubVector, kEndToV1, {argIn64(a2, vertex1.full()), argIn64(a0, p1FromV1.full()), argIn64(a1, lineEnd.full())})) return;
    endToV1:
        p1FromV2 = call.sp() + offsetof(TerrainIsectLinePolyFrame, endFromV2);
        if (call.callGuest(8, kMathfSubVector, kEndToV2, {argIn64(a1, lineEnd.full()), argIn64(a2, vertex2.full()), argIn64(a0, p1FromV2.full())})) return;
    endToV2:
        edgeCrossAt = call.sp() + offsetof(TerrainIsectLinePolyFrame, edgeCross);
        if (call.callGuest(8, kMathfCrossProduct, kCross01, {argIn64(a1, call.reg64(sp)), argIn64(a0, edgeCrossAt.full()), argIn64(a2, p1FromV1.full())})) return;
    cross01:
        if (call.callGuest(8, kMathfDotProduct, kEdge01, {argIn64(a0, edgeCrossAt.full()), argIn64(a1, hitOut.full())})) return;
    edge01:
        call.move(a0, s0);
        as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest0 = edgeDot;
        if (call.callGuest(8, kMathfCrossProduct, kCross12, {argIn64(a1, p1FromV1.full()), argIn64(a2, p1FromV2.full())})) return;
    cross12:
        if (call.callGuest(8, kMathfDotProduct, kEdge12, {argIn64(a0, edgeCrossAt.full()), argIn64(a1, hitOut.full())})) return;
    edge12:
        call.move(a0, s0);
        as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest1 = edgeDot;
        if (call.callGuest(8, kMathfCrossProduct, kCross20, {argIn64(a1, p1FromV2.full()), argIn64(a2, call.reg64(sp))})) return;
    cross20:
        if (call.callGuest(8, kMathfDotProduct, kEdge20, {argIn64(a0, edgeCrossAt.full()), argIn64(a1, hitOut.full())})) return;
    edge20:
        f[12] = as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest0;
        as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest2 = edgeDot;
        if (call.callGuest(8, kSignOfFloat, kEdge01Sign)) return;
    edge01Sign:
        edgeTestSign.setFull(call.reg64(v0));
        f[12] = distEnd;
        if (call.callGuest(8, kSignOfFloat, kEdge01Side)) return;
    edge01Side:
        {
            const bool c = edgeTestSign.full() != pointSign.full();
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        f[12] = as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest1;
        if (call.callGuest(8, kSignOfFloat, kEdge12Sign)) return;
    edge12Sign:
        edgeTestSign.setFull(call.reg64(v0));
        f[12] = distEnd;
        if (call.callGuest(8, kSignOfFloat, kEdge12Side)) return;
    edge12Side:
        {
            const bool c = edgeTestSign.full() != pointSign.full();
            call.leave(v0, 0);
            if (c)
                goto done;
        }
        f[12] = as<TerrainIsectLinePolyFrame>(call.sp())->edgeTest2;
        if (call.callGuest(8, kSignOfFloat, kEdge20Sign)) return;
    edge20Sign:
        edgeTestSign.setFull(call.reg64(v0));
        f[12] = distEnd;
        if (call.callGuest(8, kSignOfFloat, kEdge20Side)) return;
    edge20Side:
        if (edgeTestSign.full() == pointSign.full())
        {
            f[12] = bozo::fsub(ctx, distStart, distEnd);
            goto hit;
        }
    }
    call.leave(v0, 0);
    goto done;
hit:
    call.move(a0, s4);
    call.move(a1, s4);
    f[12] = bozo::fdiv(ctx, distStart, f[12]);
    if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
scaled:
    call.move(a0, s4);
    call.move(a2, s6);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kHitPoint)) return;
hitPoint:
    call.leave(v0, 1);
done:
    call.leave64(ra, as<TerrainIsectLinePolyFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TerrainIsectLinePolyFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TerrainIsectLinePolyFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TerrainIsectLinePolyFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TerrainIsectLinePolyFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TerrainIsectLinePolyFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainIsectLinePolyFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainIsectLinePolyFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainIsectLinePolyFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainIsectLinePolyFrame>(call.sp())->savedS0);
    f[21] = as<TerrainIsectLinePolyFrame>(call.sp())->savedF21;
    f[20] = as<TerrainIsectLinePolyFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1f46e8, 0x1f4748u, 0x1f475cu, 0x1f476cu, 0x1f477cu, 0x1f478cu, 0x1f4798u, 0x1f47a8u, 0x1f47b4u, 0x1f47c0u, 0x1f47d4u, 0x1f47e4u, 0x1f47f8u, 0x1f480cu, 0x1f4820u, 0x1f482cu, 0x1f4840u, 0x1f484cu, 0x1f4860u, 0x1f486cu, 0x1f4878u, 0x1f4884u, 0x1f4894u, 0x1f48a0u, 0x1f48b0u, 0x1f48bcu, 0x1f48dcu, 0x1f48ecu);
TMB_WAITS(0x1f46e8);

// void terrainCreateWave(fvector *where, int type, int wave, float size, float height): sets up wave record
// twave[wave] (0x3b0 bytes each): +4 the type, +0x60 the terrain map (limits + 0x78), +0x10..+0x18 where turned by the
// map's matrix (map + 0x40, 0x1da1e8) plus the map's +0x4c/+0x5c/+0x6c. Types below 6 go through the jump table at
// 0x4f34d0: 2 terrainUndulate(wave, size, height), 3 colorVal = mathfRand(10, 255) then terrainShockWave(wave, size,
// height), the others nothing. Then the covered grid: +0x38c = ceil(x - size), +0x390 = (int)(x + size),
// +0x398 = ceil(z - size), +0x394 = (int)(z + size), +0x39c and +0x3a0 = (int)(2 * size); +0x54 = timerGetCurTics(),
// +0x58 = 0, +0x384/+0x388 the first column / row. With both counts under 21 the map's heights (halfwords at
// map +0x80, 8 bytes a cell, map +0x90 cells a row) of the 2*size square are saved at +0x64 (0x28 bytes a column,
// a halfword a row) and +0 = 1.
// s2 the wave index, s1 the type, s4 0x4d0000 (twave = s4 - 0x1770), s0 / s3 the record / twave, f20 size,
// f21 height (later 2 * size); the copy: t2 the row, t0 the column, t1 the record, t5 the record's offset, t7 twave
// + 0x64, t6 0x28.
TMB_ROUTINE(0x1f5898, "terrainCreateWave__FP8_fvectoriffi", calls, none)
{
    uint32_t sizeTimesTwo;
    uint32_t sizeCellsInt;
    uint32_t leftTruncatedFloat;
    uint32_t topTruncatedFloat;
    uint32_t terrainWave;
    uint32_t terrainWave2;
    uint32_t savedHeightAt;
    uint32_t cells;
    uint32_t rowStride;
    uint32_t terrainCreateWaveJumps;
    uint32_t leftTruncated;
    uint32_t topTruncated;
    uint32_t rowsFit;
    uint32_t gridRow;
    uint32_t typeBelow6;
    uint32_t columnsFit;
    uint32_t gridColumn;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMathfRand = 0x1dc248, kTerrainShockWave = 0x1f5bb0, kTerrainUndulate = 0x1f5c38, kTimerGetCurTics = 0x1f6a28, kPlaced = 0x1f5904, kUndulated = 0x1f596c, kColored = 0x1f5980, kShocked = 0x1f5994, kTimed = 0x1f5a64, kColumn = 0x1f5ae8, kRow = 0x1f5ad0
    };
    const RegVar randomColor{call, v0}; // v0, role 9
    const RegVar waveOffset{call, v0}; // v0, role 12,16,29
    const RegVar curTics{call, v0}; // v0, role 21
    const RegVar rowStart{call, v0}; // v0, role 26
    const RegVar twaveTable{call, v1}; // v1, role 9,11
    const RegVar waveArray{call, a0}; // a0, role 11
    const RegVar waveBytes{call, a2}; // a2, role 2
    const RegVar waveType{call, s1}; // s1, role 1
    const RegVar waveByteOffset{call, s1}; // s1, role 2
    const RegVar waveNumber{call, s2}; // s2, role 1
    const RegVar waveTable{call, s3}; // s3, role 1
    const RegVar dataPage{call, s4}; // s4, role 1
    const RegVar wavePtr{call, s0}; // s0
    const RegVar copyColumn{call, t0}; // t0
    const RegVar recordForCopy{call, t1}; // t1
    const RegVar copyRow{call, t2}; // t2
    uint32_t waveRecord = wavePtr; // what s0 holds (a resume re-enters here)
    uint32_t dataHigh = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t twaveBaseSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t waveIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &columnPos = f[0]; // f0, role 12
    uint32_t &waveHeight = f[21]; // f21, role 1
    uint32_t &waveDiameter = f[21]; // f21, role 2
    uint32_t &sizeParam = f[12]; // f12
    uint32_t &heightParam = f[13]; // f13
    uint32_t &waveSize = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kPlaced:
        goto placed;
    case kUndulated:
        goto undulated;
    case kColored:
        goto colored;
    case kShocked:
        goto shocked;
    case kTimed:
        goto timed;
    case kRow:
        goto row;
    case kColumn:
        goto column;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s4, 0x40}, {s0, 0}, {s1, 0x10}, {ra, 0x50}, {s3, 0x30}});
    call.leave(v0, 0x4d0000);
    waveNumber.setFull(call.reg64(a2));
    waveIndex = waveNumber;
    call.leave(a2, 0x3b0);
    waveBytes.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, 0x3b0u));
    {
        // twave;
        const uint32_t map2 = call.read<uint32_t>(0x4d0000u - 0x1cf8);
        // limits+0x78;
        const uint64_t type2 = call.reg64(a1);
        as<TerrainCreateWaveFrame>(call.sp())->savedF21 = f[21];
        const uint32_t terrainWave5 = waveBytes + sym::twave.address;
        as<TerrainCreateWaveFrame>(call.sp())->savedF20 = f[20];
        const uint64_t out = call.reg64(a0);
        const uint32_t centerOut = waveBytes + (sym::twave.address + 0x10);
        waveSize = sizeParam;
        waveHeight = heightParam;
        const uint32_t map2Plus64 = map2 + 0x40;
        // type: terrainWave5 TerrainWave
        as<TerrainWave>(terrainWave5)->map = map2;
        as<TerrainWave>(terrainWave5)->type = static_cast<uint32_t>(type2);
        call.leave(v0, (sym::twave.address + 0x10));
        call.leave(v1, map2);
        call.leave(a0, map2Plus64);
        call.leave64(a1, out);
        call.leave(a2, centerOut);
        wavePtr = terrainWave5;
        waveRecord = wavePtr;
        waveType.setFull(type2);
        dataPage = 0x4d0000;
        dataHigh = dataPage;
    }
    if (call.callGuest(8, kMulVec, kPlaced)) return;
placed:
    {
        const uint32_t map = as<TerrainWave>(waveRecord)->map;
        {
            typeBelow6 = waveType.full() < 0x6ull;
            const uint32_t centerX = as<TerrainWave>(waveRecord)->centerX;
             // type: map terraincontext
            const uint32_t mapTransX = std::bit_cast<uint32_t>(as<terraincontext>(map)->invTransX);
            const uint32_t centerY = as<TerrainWave>(waveRecord)->centerY;
            const uint32_t gridCenterX = bozo::fadd(ctx, centerX, mapTransX);
            const uint32_t centerZ = as<TerrainWave>(waveRecord)->centerZ;
            as<TerrainWave>(waveRecord)->centerX = gridCenterX;
            const uint32_t mapTransY = std::bit_cast<uint32_t>(as<terraincontext>(map)->invTransY);
            const uint32_t gridCenterY = bozo::fadd(ctx, centerY, mapTransY);
            as<TerrainWave>(waveRecord)->centerY = gridCenterY;
            const uint32_t mapTransZ = std::bit_cast<uint32_t>(as<terraincontext>(map)->invTransZ);
            const uint32_t gridCenterZ = bozo::fadd(ctx, centerZ, mapTransZ);
            as<TerrainWave>(waveRecord)->centerZ = gridCenterZ;
            f[0] = mapTransZ;
            f[1] = gridCenterX;
            f[2] = gridCenterY;
            f[3] = gridCenterZ;
        }
        call.leave(v0, map);
        call.leave(v1, typeBelow6);
    }
    if (wide(typeBelow6) == 0)
        goto shocked;
    {
        const uint32_t jumpOffset = waveType << 2;
        const uint32_t jumpSlotAt = jumpOffset + 0x4f34d0u;
        terrainCreateWaveJumps = element<&GameConst::terrainCreateWaveJumps>(jumpSlotAt);
        call.leave(v0, 0x4f34d0u);
        call.leave(v1, jumpSlotAt);
        call.leave(a0, terrainCreateWaveJumps);
    }
    {
        const uint32_t target = terrainCreateWaveJumps;
        switch (target) { case kShocked: goto shocked; case 0x1f595c: goto undulate; case 0x1f5974: goto shockWave; /* the table at 0x4f34d0 */ default: break; }
        call.jumpGuest(target);
        return;
    }
undulate:
    heightParam = waveHeight;
    sizeParam = waveSize;
    if (call.callGuest(8, kTerrainUndulate, kUndulated, {argIn64(a0, waveNumber.full())})) return;
undulated:
    call.leave(v0, 0x3b0);
    goto gridBounds;
shockWave:
    if (call.callGuest(8, kMathfRand, kColored, {argIn(a0, 0xa), argIn(a1, 0xff)})) return;
colored:
    sdata->colorVal = randomColor;
    heightParam = waveHeight;
    sizeParam = waveSize;
    if (call.callGuest(8, kTerrainShockWave, kShocked, {argIn64(a0, waveNumber.full())})) return;
shocked:
    call.leave(v0, 0x3b0);
gridBounds:
    twaveTable = dataHigh - 0x1770;
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, call.reg(v0)));
    {
        terrainWave = waveOffset + twaveTable;
        {
             // type: terrainWave TerrainWave
            const uint32_t centerX2 = as<TerrainWave>(terrainWave)->centerX;
            const uint32_t leftEdge = bozo::fsub(ctx, centerX2, waveSize);
            const uint32_t leftEdgeInt = bozo::ps2f::toInt(leftEdge);
            leftTruncated = leftEdgeInt;
            const uint32_t leftCell = leftTruncated;
            leftTruncatedFloat = bozo::ps2f::fromInt(leftCell);
            f[0] = leftEdge;
            f[1] = leftTruncatedFloat;
        }
        call.leave(v0, leftTruncated);
        call.leave(v1, terrainWave);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(leftTruncatedFloat, f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, leftTruncated + 1);
    }
    // type: v1 TerrainWave
    as<TerrainWave>(terrainWave)->left = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v0)));
    call.leave(v0, 0x3b0);
    twaveTable = dataHigh - 0x1770;
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, 0x3b0u));
    {
        terrainWave2 = waveOffset + twaveTable;
        {
             // type: terrainWave2 TerrainWave
            const uint32_t centerY2 = as<TerrainWave>(terrainWave2)->centerY;
            const uint32_t centerX3 = as<TerrainWave>(terrainWave2)->centerX;
            const uint32_t topEdge = bozo::fsub(ctx, centerY2, waveSize);
            const uint32_t rightEdge = bozo::fadd(ctx, centerX3, waveSize);
            const uint32_t topEdgeInt = bozo::ps2f::toInt(topEdge);
            topTruncated = topEdgeInt;
            const uint32_t rightEdgeInt = bozo::ps2f::toInt(rightEdge);
            as<TerrainWave>(terrainWave2)->right = std::bit_cast<int32_t>(static_cast<uint32_t>(rightEdgeInt));
            const uint32_t topCell = topTruncated;
            topTruncatedFloat = bozo::ps2f::fromInt(topCell);
            f[0] = rightEdge;
            f[1] = topTruncatedFloat;
            f[2] = topEdge;
        }
        call.leave(v0, topTruncated);
        call.leave(v1, terrainWave2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(topTruncatedFloat, f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, topTruncated + 1);
    }
    // type: v1 TerrainWave
    as<TerrainWave>(terrainWave2)->top = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v0)));
    call.leave(v0, 0x3b0);
    sizeTimesTwo = bozo::fadd(ctx, waveSize, waveSize);
    waveDiameter = sizeTimesTwo;
    waveByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, 0x3b0u));
    {
        const uint32_t twaveBase = dataHigh - 0x1770;
        sizeCellsInt = bozo::ps2f::toInt(sizeTimesTwo);
        const uint32_t sizeCells = sizeCellsInt;
        const uint32_t terrainWave3 = waveByteOffset + twaveBase;
        {
             // type: terrainWave3 TerrainWave
            const uint32_t centerY3 = as<TerrainWave>(terrainWave3)->centerY;
            as<TerrainWave>(terrainWave3)->rows = std::bit_cast<int32_t>(static_cast<uint32_t>(sizeCells));
            const uint32_t bottomEdge = bozo::fadd(ctx, centerY3, waveSize);
            as<TerrainWave>(terrainWave3)->columns = std::bit_cast<int32_t>(static_cast<uint32_t>(sizeCells));
            const uint32_t bottomEdgeInt = bozo::ps2f::toInt(bottomEdge);
            as<TerrainWave>(terrainWave3)->bottom = std::bit_cast<int32_t>(static_cast<uint32_t>(bottomEdgeInt));
            f[0] = bottomEdge;
            f[1] = bottomEdgeInt;
        }
        call.leave(v0, sizeCells);
        wavePtr = terrainWave3;
        waveRecord = wavePtr;
        waveTable = twaveBase;
        twaveBaseSaved = waveTable;
    }
     if (call.callGuest(8, kTimerGetCurTics, kTimed)) return;
timed:
    {
        const uint32_t left = std::bit_cast<uint32_t>(as<TerrainWave>(waveRecord)->left);
        const uint32_t top = std::bit_cast<uint32_t>(as<TerrainWave>(waveRecord)->top);
        const uint32_t columns = std::bit_cast<uint32_t>(as<TerrainWave>(waveRecord)->columns);
        as<TerrainWave>(waveRecord)->startTics = curTics;
        as<TerrainWave>(waveRecord)->firstColumn = std::bit_cast<int32_t>(static_cast<uint32_t>(left));
        columnsFit = static_cast<int64_t>(wide(columns)) < 21;
        as<TerrainWave>(waveRecord)->firstRow = std::bit_cast<int32_t>(static_cast<uint32_t>(top));
        as<TerrainWave>(waveRecord)->elapsedTics = 0;
        call.leave(v1, columnsFit);
        call.leave(a0, left);
        call.leave(a1, top);
    }
    if (wide(columnsFit) == 0)
        goto restoreRa;
    {
        const uint32_t rows = std::bit_cast<uint32_t>(as<TerrainWave>(waveRecord)->rows);
        rowsFit = static_cast<int64_t>(wide(rows)) < 21;
        const uint64_t savedRa = as<TerrainCreateWaveFrame>(call.sp())->savedRa;
        call.leave(v0, rowsFit);
        call.leave64(ra, savedRa);
    }
    if (wide(rowsFit) == 0)
        goto restore;
    copyRow = 0;
    {
        const uint32_t firstRowPos = bozo::ps2f::fromInt(0u);
        bozo::fcompare(ctx, bozo::ps2f::lt(firstRowPos, waveDiameter));
        f[0] = firstRowPos;
    }
    call.leave(v0, 0x3b0);
    if (!bozo::fcond(ctx))
        goto activate;
    f[2] = f[0];
    call.move(t5, s1);
    call.move(t1, s0);
    call.leave(t7, twaveBaseSaved + 0x64);
    f[1] = waveDiameter;
    call.leave(t6, 0x28);
row:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    copyColumn = 0;
    if (bozo::fcond(ctx))
    {
        call.leave(t4, copyRow << 1);
        call.leave(t3, copyRow + 1);
        while (true)
        {
    column:
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, copyColumn, call.reg(t6)));
            // type: t1 TerrainWave
            {
                const uint32_t terraincontext2 = as<TerrainWave>(recordForCopy)->map;
                const uint32_t firstColumn = std::bit_cast<uint32_t>(as<TerrainWave>(recordForCopy)->firstColumn);
                // type: terraincontext2 terraincontext
                rowStride = as<terraincontext>(terraincontext2)->rowStride;
                gridColumn = firstColumn + copyColumn;
                cells = as<terraincontext>(terraincontext2)->cells;
                const uint32_t columnRowOffset = call.reg(v0) + call.reg(t4);
                const uint32_t nextColumn = copyColumn + 1;
                const uint32_t firstRow = std::bit_cast<uint32_t>(as<TerrainWave>(recordForCopy)->firstRow);
                columnPos = bozo::ps2f::fromInt(nextColumn);
                const uint32_t recordRowOffset = columnRowOffset + call.reg(t5);
                gridRow = firstRow + copyRow;
                savedHeightAt = recordRowOffset + call.reg(t7);
                call.leave(v0, gridRow);
                call.leave(v1, gridColumn);
                call.leave(a0, savedHeightAt);
                call.leave(a1, rowStride);
                call.leave(a2, terraincontext2);
                call.leave(a3, cells);
                copyColumn = nextColumn;
            }
            rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, gridRow, rowStride));
            bozo::fcompare(ctx, bozo::ps2f::lt(columnPos, waveDiameter));
            {
                const uint32_t cellIndex = rowStart + gridColumn;
                const uint32_t cellOffset = cellIndex << 3;
                const uint32_t terrainCell = cells + cellOffset;
                // type: terrainCell TerrainCell
                const uint32_t height = as<TerrainCell>(terrainCell)->height;
                element<&TerrainWave::savedHeights>(savedHeightAt) = height;
                call.leave(v0, height);
                call.leave(a3, terrainCell);
            }
            if (!bozo::fcond(ctx))
                break;
            if (call.checkpoint(32, kColumn)) return;
        }
        call.move(t2, t3);
    }
    else
    {
        call.leave(t3, copyRow + 1);
        call.move(t2, t3);
    }
    {
        const uint32_t copyRowIndex = copyRow;
        const uint32_t copyRowPos = bozo::ps2f::fromInt(copyRowIndex);
        bozo::fcompare(ctx, bozo::ps2f::lt(copyRowPos, f[1]));
        f[0] = copyRowPos;
    }
    call.leave(v0, 0x3b0);
    if (bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
activate:
    waveArray = dataHigh - 0x1770;
    waveOffset.setFull(bozo::mult(ctx->hi, ctx->lo, waveIndex, call.reg(v0)));
    {
        const uint32_t terrainWave4 = waveOffset + waveArray;
        // type: terrainWave4 TerrainWave
        as<TerrainWave>(terrainWave4)->active = 1u;
        call.leave(v0, terrainWave4);
        call.leave(v1, 1);
    }
restoreRa:
    call.leave64(ra, as<TerrainCreateWaveFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<TerrainCreateWaveFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainCreateWaveFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainCreateWaveFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainCreateWaveFrame>(call.sp())->savedS1);
    wavePtr.setFull(as<TerrainCreateWaveFrame>(call.sp())->savedS0);
    f[21] = as<TerrainCreateWaveFrame>(call.sp())->savedF21;
    f[20] = as<TerrainCreateWaveFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1f5898, 0x1f5904u, 0x1f596cu, 0x1f5980u, 0x1f5994u, 0x1f5a64u, 0x1f5ad0u, 0x1f5ae8u);

// int terrainGetMaterial(fvector *pos, fvector *from, bspresult *res, ColorUnionType *color): the terrain material
// under pos. there = 0; with noTerrain set, 0. The coarse cell (col, row) = ((pos.x - limits[0]) * limits[1],
// (pos.y - limits[2]) * limits[3]), both 0..15 (else 0), lists up to 4 maps in TerrainMap (bytes, row * 64 + col * 4;
// a 0 ends the list with 0). Map n's record is limits + n * 0x60: pos inside [+0, +4) x [+8, +0xc) uses it; its
// context (+0x18) goes to collisionContext and its row length (+0x90, halfword) to dy; gridPos = pos turned by the
// context's matrix (+0x40, 0x1da1e8) plus +0x4c / +0x5c, gridPos.z = pos.z - +0x2c. Inside 0..+0x8c-1 x 0..+0x8e-1
// the cell (context +0x80, 8 bytes each, (int)y * dy + (int)x by __muldi3) becomes there, the fractions xOffs /
// yOffs. A cell with bit 0x100 of +6 is a BSP cell: from and pos copied to sp+0 / sp+0x10, bspVecTest(context +0x88
// [cell +2], sp, res), *color = interpTerrainColor() when color is given, and -1 when res +0x28 (halfword) is set,
// else 0. Else +2 holds two materials (5 bits each), the triangle picked by bit 0x8000 (yOffs < xOffs, else
// xOffs + yOffs > 1 picks the upper one); a material 0 tries the next map, else *color as above and the material.
// s3 pos, s7 from, s5 color, sp+0x20 res, s6 the map index, sp+0x24 the TerrainMap offset, fp 0x4d0000 (gridPos =
// fp - 0x5c70), s4 gridPos, s2 the context, s1 / s0 the cell column / row, f20 gridPos.x.
TMB_ROUTINE(0x1f0550, "terrainGetMaterial__FP8_fvectorT0P10_bspresultP14ColorUnionType", calls, none)
{
    uint32_t coarseRowPos;
    uint32_t coarseRowInt;
    uint32_t minX;
    uint32_t maxX;
    uint32_t minY2;
    uint32_t maxY4;
    uint32_t gridRowInt;
    uint32_t gridColumnInt;
    uint32_t xOffs;
    uint32_t yOffs;
    uint32_t rayStartZ;
    uint32_t rayEndZ;
    uint32_t rayStartX;
    uint32_t rayStartY;
    uint32_t rayEndX;
    uint32_t rayEndY;
    uint32_t columnFloor;
    uint32_t rowFloor;
    uint32_t coarseColumnInt;
    uint32_t gridPos2;
    uint32_t maxY3;
    uint32_t noTerrain;
    uint32_t collisionContext2;
    uint64_t hit;
    uint32_t flags2;
    uint32_t terrainCell;
    uint32_t terrainMap;
    uint32_t mapColumnBelow16;
    uint64_t isBspCell;
    uint64_t splitFlag;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kInterpTerrainColor = 0x1f03a8, kBspVecTest = 0x201650, kMuldi3 = 0x217ae8, kTurned = 0x1f06b4, kCellOffset = 0x1f0768, kBspTested = 0x1f080c, kBspColored = 0x1f081c, kColored = 0x1f089c, kMap = 0x1f0610
    };
    const RegVar materialFlags{call, v1}; // v1, role 11
    const RegVar nodeLimits{call, v0}; // v0, role 7
    const RegVar rowProduct{call, v0}; // v0, role 12
    const RegVar interpColor{call, v0}; // v0, role 17,25
    const RegVar limitsBase{call, a0}; // a0, role 3
    const RegVar coarseRow{call, s0}; // s0, role 1
    const RegVar gridRow{call, s0}; // s0, role 2
    const RegVar materialBits{call, s0}; // s0, role 3,4,5
    const RegVar coarseColumn{call, s1}; // s1, role 1
    const RegVar gridColumn{call, s1}; // s1, role 2
    const RegVar bspContext{call, s2}; // s2, role 1
    const RegVar rayStart{call, s3}; // s3, role 1
    const RegVar gridPosAt{call, s4}; // s4, role 1
    const RegVar colorOut{call, s5}; // s5, role 1
    const RegVar rayEnd{call, s7}; // s7, role 1
    const RegVar dataPage{call, fp}; // fp, role 1
    const RegVar mapNumber{call, s6}; // s6
    uint32_t column = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t gridPosAddr = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t dataHigh = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t fVector = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t mapIndex = mapNumber; // what s6 holds (a resume re-enters here)
    uint32_t collisionContext = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t colorUnionType = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lastColumn = f[0]; // f0, role 9
    uint32_t &lastRow = f[0]; // f0, role 10
    uint32_t &pointX = f[1]; // f1, role 2
    uint32_t &pointY = f[1]; // f1, role 3
    uint32_t &gridX = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kMap:
        goto map;
    case kTurned:
        goto turned;
    case kCellOffset:
        goto cellOffset;
    case kBspTested:
        goto bspTested;
    case kBspColored:
        goto bspColored;
    case kColored:
        goto colored;
    default:
        return;
    }
    call.open64(0xe0, {{s7, 0xa0}, {s5, 0x80}, {s3, 0x60}, {ra, 0xc0}, {fp, 0xb0}, {s6, 0x90}, {s4, 0x70}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    rayEnd.setFull(call.reg64(a1));
    fVector = rayEnd;
    colorOut.setFull(call.reg64(a3));
    colorUnionType = colorOut;
    rayStart.setFull(call.reg64(a0));
    fvector = rayStart;
    as<TerrainGetMaterialFrame>(call.sp())->savedF20 = f[20];
    as<TerrainGetMaterialFrame>(call.sp())->bspRes = call.reg(a2);
    sdata->there = 0;
    if (wide(noTerrain) != 0)
        goto none;
    {
        {
            const uint32_t posX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t limitsMinX = call.read<uint32_t>(0x4d0000u - 0x1d70);
             // limits;
             // limits;
            const uint32_t maxY = as<Limits>(sym::limits.address - 0x8)->nodes[0].maxY;
            const uint32_t offsetFromMinX = bozo::fsub(ctx, posX, limitsMinX);
            const uint32_t maxY2 = as<Limits>(fvector - 0x8)->nodes[0].maxY;
            const uint32_t minY = element<&GameData::limits>(sym::limits.address).nodes[0].minY;
            maxY3 = element<&GameData::limits>(sym::limits.address).nodes[0].maxY;
            const uint32_t coarseColumnPos = bozo::fmul(ctx, offsetFromMinX, maxY);
            const uint32_t offsetFromMinY = bozo::fsub(ctx, maxY2, minY);
            coarseColumnInt = bozo::ps2f::toInt(coarseColumnPos);
            f[0] = offsetFromMinY;
            f[2] = coarseColumnInt;
            f[3] = maxY3;
            f[4] = maxY;
        }
        const uint32_t mapColumn = coarseColumnInt;
        coarseRowPos = bozo::fmul(ctx, f[0], maxY3);
        f[0] = coarseRowPos;
        mapColumnBelow16 = wide(mapColumn) < 0x10ull;
        coarseRowInt = bozo::ps2f::toInt(coarseRowPos);
        f[1] = coarseRowInt;
        const uint32_t mapRow = coarseRowInt;
        call.leave(a0, sym::limits.address);
        coarseRow = mapRow;
        coarseColumn = mapColumn;
        column = coarseColumn;
    }
    {
        const bool c = wide(mapColumnBelow16) == 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    call.leave(v0, static_cast<int64_t>(coarseRow.full()) < 16);
    if (static_cast<int64_t>(coarseRow.full()) < 0)
        goto none;
    call.leave(v1, coarseRow << 6);
    if (call.reg64(v0) == 0)
        goto none;
    {
        const uint32_t columnOffset = column << 2;
        const uint32_t mapListOffset2 = call.reg(v1) + columnOffset;
        as<TerrainGetMaterialFrame>(call.sp())->mapListOffset = mapListOffset2;
        call.leave(v0, 0x4d0000);
        mapNumber = 0;
        mapIndex = mapNumber;
        dataPage = 0x4d0000;
        dataHigh = dataPage;
    }
map:
    {
        const uint32_t mapListOffset = as<TerrainGetMaterialFrame>(call.sp())->mapListOffset;
        const uint32_t terrainMapBase = call.reg(v0) - 0x2170;
        const uint32_t mapListOffsetPlusMapIndex = mapListOffset + mapIndex;
        // type: mapSlotAt GameData 0x299190
        const uint32_t mapSlotAt = mapListOffsetPlusMapIndex + terrainMapBase;
        terrainMap = element<&GameData::terrainMap>(mapSlotAt);
        call.leave(v0, mapSlotAt);
        call.leave(v1, terrainMap);
        call.leave(a0, 0x4d0000);
    }
    if (wide(terrainMap) == 0)
        goto none;
    call.leave(v0, 0x60);
    limitsBase = call.reg(a0) - 0x1d70;
    pointX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    ctx->lo = limitsBase.full();
    nodeLimits.setFull(bozo::madd(ctx->hi, ctx->lo, call.reg(v1), 0x60u));
    // type: v0 TerrainNodeLimits
    minX = as<TerrainNodeLimits>(nodeLimits)->minX;
    f[0] = minX;
    bozo::fcompare(ctx, bozo::ps2f::le(minX, pointX));
    if (!bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    maxX = as<TerrainNodeLimits>(nodeLimits)->maxX;
    f[0] = maxX;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointX, maxX));
    if (!bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    pointY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    minY2 = as<TerrainNodeLimits>(nodeLimits)->minY;
    f[0] = minY2;
    bozo::fcompare(ctx, bozo::ps2f::le(minY2, pointY));
    if (!bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    maxY4 = as<TerrainNodeLimits>(nodeLimits)->maxY;
    f[0] = maxY4;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointY, maxY4));
    gridPosAt = dataHigh - 0x5c70;
    gridPosAddr = gridPosAt;
    if (!bozo::fcond(ctx))
        goto outsideMap;
    {
        const uint32_t terraincontext2 = as<TerrainNodeLimits>(nodeLimits)->context;
        // type: terraincontext2 terraincontext
        const uint64_t out = rayStart.full();
        const uint64_t gridPosOut = gridPosAt.full();
        const uint32_t rowStride = as<terraincontext>(terraincontext2)->rowStride;
        const uint32_t terraincontext2Plus64 = terraincontext2 + 0x40;
        sdata->collisionContext = terraincontext2;
        sdata->dy = wide(rowStride);
        call.leave(v0, terraincontext2);
        call.leave(v1, rowStride);
        if (call.callGuest(8, kMulVec, kTurned, {argIn(a0, terraincontext2Plus64), argIn64(a1, out), argIn64(a2, gridPosOut)})) return;
    }
turned:
    collisionContext2 = sdata->collisionContext;
    bspContext = collisionContext2;
    {
        collisionContext = bspContext;
        const uint32_t gridPosX = call.read<uint32_t>(dataHigh - 0x5c70);
        const uint32_t contextTransX = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->invTransX);
        const uint32_t gridPos = element<&GameData::gridPos>(gridPosAddr + 0x4);
        const uint32_t turnedX = bozo::fadd(ctx, gridPosX, contextTransX);
        call.write<uint32_t>(dataHigh - 0x5c70, turnedX);
        bozo::fcompare(ctx, bozo::ps2f::lt(turnedX, 0u));
        const uint32_t contextTransY = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->invTransY);
        const uint32_t turnedY = bozo::fadd(ctx, gridPos, contextTransY);
        element<&GameData::gridPos>(gridPosAddr + 0x4) = turnedY;
        const uint32_t posZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        const uint32_t contextTransZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->transZ);
        const uint32_t turnedZ = bozo::fsub(ctx, posZ, contextTransZ);
        element<&GameData::gridPos>(gridPosAddr + 0x8) = turnedZ;
        f[0] = turnedZ;
        f[1] = contextTransZ;
        f[2] = turnedY;
        f[3] = 0u;
        gridX = turnedX;
    }
    if (bozo::fcond(ctx))
        goto outsideMap;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
    if (bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    {
        const uint32_t gridWidth = as<terraincontext>(collisionContext)->gridWidth;
        const uint32_t gridWidthMinus1 = gridWidth - 0x1;
        lastColumn = bozo::ps2f::fromInt(gridWidthMinus1);
        call.leave(v0, gridWidthMinus1);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(lastColumn, gridX));
    if (bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    {
        const uint32_t gridHeight = as<terraincontext>(collisionContext)->gridHeight;
        const uint32_t gridHeightMinus1 = gridHeight - 0x1;
        lastRow = bozo::ps2f::fromInt(gridHeightMinus1);
        call.leave(v0, gridHeightMinus1);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(lastRow, f[2]));
    if (bozo::fcond(ctx))
    {
        mapNumber = mapIndex + 1;
        mapIndex = mapNumber;
        goto nextMap;
    }
    gridRowInt = bozo::ps2f::toInt(f[2]);
    gridRow = gridRowInt;
    call.leave64(a1, sdata->dy);
    gridColumnInt = bozo::ps2f::toInt(gridX);
    f[0] = gridColumnInt;
    gridColumn = gridColumnInt;
    column = gridColumn;
    if (call.callGuest(8, kMuldi3, kCellOffset, {argIn64(a0, gridRow.full())})) return;
cellOffset:
    {
        const uint64_t rowProductHigh = rowProduct.full() << 32;
        const uint64_t rowStart = static_cast<uint64_t>(static_cast<int64_t>(rowProductHigh) >> 32);
        {
            const uint32_t columnInt = column;
            columnFloor = bozo::ps2f::fromInt(columnInt);
            const uint32_t rowInt = gridRow;
            rowFloor = bozo::ps2f::fromInt(rowInt);
            gridPos2 = element<&GameData::gridPos>(gridPosAddr + 0x4);
            f[2] = rowFloor;
        }
        const uint32_t cells = as<terraincontext>(collisionContext)->cells;
        const uint32_t cellIndex = static_cast<uint32_t>(rowStart) + column;
        const uint32_t cellByteOffset = cellIndex << 3;
        xOffs = bozo::fsub(ctx, gridX, columnFloor);
        f[1] = xOffs;
        terrainCell = cells + cellByteOffset;
        yOffs = bozo::fsub(ctx, gridPos2, rowFloor);
        f[0] = yOffs;
        // type: terrainCell TerrainCell
        const uint32_t cellKind = call.read<uint16_t>((terrainCell + 6));
        sdata->there = terrainCell;
        isBspCell = wide(cellKind) & 0x100ull;
        sdata->xOffs = xOffs;
        sdata->yOffs = yOffs;
        call.leave64(v0, isBspCell);
        call.leave(v1, cells);
        call.leave(a0, terrainCell);
    }
    if (isBspCell != 0)
    {
        {
            rayStartZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
            f[4] = rayStartZ;
            const uint64_t segment = call.reg64(sp);
            rayEndZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            f[5] = rayEndZ;
            rayStartX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            f[0] = rayStartX;
            rayStartY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
            f[1] = rayStartY;
            rayEndX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            f[2] = rayEndX;
            rayEndY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            f[3] = rayEndY;
            as<TerrainGetMaterialFrame>(call.sp())->rayStartX = rayStartX;
            as<TerrainGetMaterialFrame>(call.sp())->rayStartY = rayStartY;
            as<TerrainGetMaterialFrame>(call.sp())->rayStartZ = rayStartZ;
            as<TerrainGetMaterialFrame>(call.sp())->rayEndX = rayEndX;
            as<TerrainGetMaterialFrame>(call.sp())->rayEndY = rayEndY;
            as<TerrainGetMaterialFrame>(call.sp())->rayEndZ = rayEndZ;
            const uint32_t bspRes = as<TerrainGetMaterialFrame>(call.sp())->bspRes;
            // type: a0 TerrainCell
            const uint32_t flags = as<TerrainCell>(terrainCell)->flags;
            const uint32_t bspList = as<terraincontext>(collisionContext)->bspList;
            const uint32_t hierBspSlot = flags << 2;
            const uint32_t hierBspSlot2 = hierBspSlot + bspList;
            // type: hierBspSlot2 HierBspSlot
            const uint32_t bsp = as<HierBspSlot>(hierBspSlot2)->bsp;
            call.leave(v0, hierBspSlot2);
            call.leave(v1, bspList);
            if (call.callGuest(8, kBspVecTest, kBspTested, {argIn(a0, bsp), argIn64(a1, segment), argIn(a2, bspRes)})) return;
        }
    bspTested:
        if (colorOut.full() == 0)
        {
            call.leave(v0, as<TerrainGetMaterialFrame>(call.sp())->bspRes);
        }
        else
        {
             if (call.callGuest(8, kInterpTerrainColor, kBspColored)) return;
        bspColored:
            as<ColorUnionType>(colorUnionType)->rgba = interpColor;
            call.leave(v0, as<TerrainGetMaterialFrame>(call.sp())->bspRes);
        }
        // type: v0 BspResult
        hit = static_cast<uint64_t>(static_cast<int16_t>(as<BspResult>(call.reg(v0))->hit));
        call.leave64(v1, hit);
        call.leave(v0, 0xffffffff);
        if (hit == 0)
            call.leave64(v0, 0);
        goto done;
    }
    // type: a0 TerrainCell
    {
        flags2 = as<TerrainCell>(call.reg(a0))->flags;
        splitFlag = wide(flags2) & 0x8000ull;
        call.leave64(v0, splitFlag);
        materialFlags = flags2;
    }
    if (splitFlag == 0)
    {
        f[1] = bozo::fadd(ctx, f[1], f[0]);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, flags2 >> 5);
        if (bozo::fcond(ctx))
            goto upperMaterial;
        materialBits.setFull(materialFlags.full() & 0x1full);
        goto haveMaterial;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, f[1]));
    call.leave(v0, materialFlags >> 5);
    if (!bozo::fcond(ctx))
        goto lowerMaterial;
upperMaterial:
    materialBits.setFull(call.reg64(v0) & 0x1full);
    goto haveMaterial;
lowerMaterial:
    materialBits.setFull(materialFlags.full() & 0x1full);
haveMaterial:
    mapNumber = mapIndex + 1;
    mapIndex = mapNumber;
    if (materialBits.full() == 0)
        goto nextMap;
    if (colorOut.full() == 0)
    {
        call.move(v0, s0);
        goto done;
    }
     if (call.callGuest(8, kInterpTerrainColor, kColored)) return;
colored:
    as<ColorUnionType>(colorUnionType)->rgba = interpColor;
    call.move(v0, s0);
    goto done;
outsideMap:
    mapNumber = mapIndex + 1;
    mapIndex = mapNumber;
nextMap:
    call.leave(v0, static_cast<int64_t>(mapNumber.full()) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x4d0000);
        if (c)
        {
            if (call.checkpoint(32, kMap)) return;
            goto map;
        }
    }
none:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<TerrainGetMaterialFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TerrainGetMaterialFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TerrainGetMaterialFrame>(call.sp())->savedS7);
    mapNumber.setFull(as<TerrainGetMaterialFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TerrainGetMaterialFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TerrainGetMaterialFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainGetMaterialFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainGetMaterialFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainGetMaterialFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainGetMaterialFrame>(call.sp())->savedS0);
    f[20] = as<TerrainGetMaterialFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1f0550, 0x1f0610u, 0x1f06b4u, 0x1f0768u, 0x1f080cu, 0x1f081cu, 0x1f089cu);

// int terrainClipLineToBox(fvector *a, fvector *b, fvector *lo, fvector *hi): clips the segment a..b in x/y to the
// box lo..hi. Both ends inside (terrainIsPointInBox(p, lo, hi, 2)): 0. Else d = a - b (sp+0, mathfSubVector) gives the
// slopes dx/dy, dy/dx and dz/dx; then for the edges x = lo.x, x = hi.x, y = hi.y, y = lo.y in turn: when a and b are on
// either side of it and the crossing's other coordinate lies strictly inside the box, the end on the edge's outer
// side (the lesser / greater x or y) moves to the crossing (z along the slope) and the result is 1.
// s0 a, s2 b, s3 lo, s1 hi; f7 / f8 a.x / b.x, f5 / f6 a.y / b.y, f10 dy/dx, f11 dx/dy, f2 dz/dx.
TMB_ROUTINE(0x1f4928, "terrainClipLineToBox__FP8_fvectorT0T0T0", calls, none)
{
    uint32_t startX;
    uint32_t zero2;
    uint32_t zero3;
    uint32_t zero4;
    uint32_t zero5;
    uint64_t savedS3;
    uint64_t savedS32;
    uint64_t savedS33;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSubVector = 0x1daf28, kTerrainIsPointInBox = 0x1f4650, kAInBox = 0x1f4960, kBInBox = 0x1f4978, kDelta = 0x1f4990
    };
    const RegVar startInBox{call, v0}; // v0, role 1
    const RegVar endInBox{call, v0}; // v0, role 2
    const RegVar lineStart{call, s0}; // s0, role 1
    const RegVar boxMax{call, s1}; // s1, role 1
    const RegVar lineEnd{call, s2}; // s2, role 1
    const RegVar boxMin{call, s3}; // s3
    uint32_t endBSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t maxSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fVector = boxMin; // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &boxMaxX = f[0]; // f0, role 9
    uint32_t &boxMinY = f[0]; // f0, role 24
    uint32_t &startFromHiY = f[3]; // f3, role 12
    uint32_t &boxMinX = f[4]; // f4, role 4
    uint32_t &boxMaxY = f[4]; // f4, role 6,7
    uint32_t &loXRun = f[6]; // f6, role 6
    uint32_t &hiXRun = f[6]; // f6, role 9
    uint32_t &slopeZX = f[2]; // f2
    uint32_t &slopeYX = f[10]; // f10
    uint32_t &slopeXY = f[11]; // f11
    switch (call.from)
    {
    case 0:
        break;
    case kAInBox:
        goto aInBox;
    case kBInBox:
        goto bInBox;
    case kDelta:
        goto delta;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    {
        const uint64_t min = call.reg64(a2);
        fVector = static_cast<uint32_t>(min);
        const uint64_t endB = call.reg64(a1);
        const uint64_t max = call.reg64(a3);
        const uint64_t endA = call.reg64(a0);
        call.leave64(a1, min);
        call.leave64(a2, max);
        call.leave(a3, 2);
        lineStart.setFull(endA);
        fvector = lineStart;
        boxMax.setFull(max);
        maxSaved = boxMax;
        lineEnd.setFull(endB);
        endBSaved = lineEnd;
        boxMin.setFull(min);
    }
    if (call.callGuest(8, kTerrainIsPointInBox, kAInBox)) return;
aInBox:
    call.move(a0, s2);
    if (startInBox.full() != 0)
    {
        if (call.callGuest(8, kTerrainIsPointInBox, kBInBox, {argIn64(a1, boxMin.full()), argIn64(a2, boxMax.full()), argIn(a3, 2)})) return;
    bInBox:
        {
            const bool c = endInBox.full() != 0;
            call.leave(v0, 0);
            if (c)
                goto restoreRa;
        }
    }
    if (call.callGuest(8, kMathfSubVector, kDelta, {argIn64(a0, call.reg64(sp)), argIn64(a1, lineStart.full()), argIn64(a2, lineEnd.full())})) return;
delta:
    boxMinX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    call.leave(v0, 0);
    {
        startX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        zero2 = 0;
        const uint32_t startFromLoX = bozo::fsub(ctx, startX, boxMinX);
        const uint32_t deltaX = as<TerrainClipLineToBoxFrame>(call.sp())->deltaX;
        const uint32_t deltaY = as<TerrainClipLineToBoxFrame>(call.sp())->deltaY;
        const uint32_t endX = std::bit_cast<uint32_t>(as<FVector>(endBSaved)->x);
        const uint32_t deltaZ = as<TerrainClipLineToBoxFrame>(call.sp())->deltaZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero2, startFromLoX));
        const uint32_t dxOverDy = bozo::fdiv(ctx, deltaX, deltaY);
        const uint32_t dyOverDx = bozo::fdiv(ctx, deltaY, deltaX);
        const uint32_t dzOverDx = bozo::fdiv(ctx, deltaZ, deltaX);
        const uint32_t endFromLoX = bozo::fsub(ctx, endX, boxMinX);
        f[0] = deltaX;
        f[1] = endFromLoX;
        slopeZX = dzOverDx;
        f[3] = startFromLoX;
        f[5] = zero2;
        f[6] = startX;
        f[7] = startX;
        f[8] = endX;
        f[9] = endX;
        slopeYX = dyOverDx;
        slopeXY = dxOverDy;
    }
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], zero2));
        if (bozo::fcond(ctx))
        {
            f[6] = bozo::fsub(ctx, boxMinX, startX);
            goto loXCross;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[5]));
    if (!bozo::fcond(ctx))
    {
        f[5] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        goto hiXReadHiY;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[5] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        goto hiXReadHiY;
    }
    loXRun = bozo::fsub(ctx, boxMinX, f[6]);
loXCross:
    {
        const uint32_t startY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        const uint32_t loXBoxLoY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        const uint32_t loXRise = bozo::fmul(ctx, slopeYX, loXRun);
        const uint32_t loXCrossY = bozo::fadd(ctx, startY, loXRise);
        bozo::fcompare(ctx, bozo::ps2f::lt(loXBoxLoY, loXCrossY));
        const uint32_t boxHiY = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->y);
        f[0] = loXRise;
        f[1] = loXBoxLoY;
        f[3] = loXCrossY;
        f[4] = boxHiY;
        f[5] = startY;
    }
    if (!bozo::fcond(ctx))
        goto hiXReadHiX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[4]));
    if (!bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
        goto hiX;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[7], f[9]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t loXStartZRise = bozo::fmul(ctx, slopeZX, loXRun);
            const uint32_t loXOldStartZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t loXNewStartY = f[3];
            const uint32_t loXStartZ = bozo::fadd(ctx, loXOldStartZ, loXStartZRise);
            as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(loXStartZ));
            const uint32_t loXNewStartX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
            as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(loXNewStartX));
            const uint32_t loXKeptEndX = std::bit_cast<uint32_t>(as<FVector>(endBSaved)->x);
            f[0] = loXNewStartX;
            f[1] = loXStartZ;
            f[5] = loXNewStartY;
            f[7] = loXNewStartX;
            f[8] = loXKeptEndX;
        }
    }
    else
    {
        {
            const uint32_t loXEndZRise = bozo::fmul(ctx, slopeZX, loXRun);
            const uint32_t loXBaseZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t loXEndZ = bozo::fadd(ctx, loXBaseZ, loXEndZRise);
            as<FVector>(endBSaved)->z = std::bit_cast<float>(static_cast<uint32_t>(loXEndZ));
            const uint32_t loXNewEndX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            as<FVector>(endBSaved)->y = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
            as<FVector>(endBSaved)->x = std::bit_cast<float>(static_cast<uint32_t>(loXNewEndX));
            const uint32_t loXKeptStartX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t loXKeptStartY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            f[0] = loXNewEndX;
            f[1] = loXEndZ;
            f[5] = loXKeptStartY;
            f[7] = loXKeptStartX;
            f[8] = loXNewEndX;
        }
    }
hiXReadHiY:
    boxMaxY = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->y);
hiXReadHiX:
    boxMaxX = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
hiX:
    {
        zero3 = 0;
        const uint32_t startFromHiX = bozo::fsub(ctx, f[7], boxMaxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(zero3, startFromHiX));
        const uint32_t endFromHiX = bozo::fsub(ctx, f[8], boxMaxX);
        f[1] = endFromHiX;
        f[3] = startFromHiX;
        f[6] = zero3;
    }
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], zero3));
        if (bozo::fcond(ctx))
        {
            f[6] = bozo::fsub(ctx, boxMaxX, f[7]);
            goto hiXCross;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[6]));
    if (!bozo::fcond(ctx))
    {
        f[3] = bozo::fsub(ctx, f[5], boxMaxY);
        goto hiY;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[6], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[3] = bozo::fsub(ctx, f[5], boxMaxY);
        goto hiY;
    }
    hiXRun = bozo::fsub(ctx, boxMaxX, f[7]);
hiXCross:
    {
        const uint32_t hiXBoxLoY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        const uint32_t hiXRise = bozo::fmul(ctx, slopeYX, hiXRun);
        const uint32_t hiXCrossY = bozo::fadd(ctx, f[5], hiXRise);
        bozo::fcompare(ctx, bozo::ps2f::lt(hiXBoxLoY, hiXCrossY));
        f[0] = hiXRise;
        f[1] = hiXBoxLoY;
        f[3] = hiXCrossY;
    }
    if (!bozo::fcond(ctx))
    {
        f[3] = bozo::fsub(ctx, f[5], boxMaxY);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], boxMaxY));
        if (!bozo::fcond(ctx))
        {
            f[3] = bozo::fsub(ctx, f[5], boxMaxY);
            goto hiY;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[8], f[7]));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t hiXStartZRise = bozo::fmul(ctx, slopeZX, hiXRun);
                const uint32_t hiXOldStartZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                const uint32_t hiXNewStartY = f[3];
                const uint32_t hiXStartZ = bozo::fadd(ctx, hiXOldStartZ, hiXStartZRise);
                as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(hiXStartZ));
                const uint32_t hiXNewStartX = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
                as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
                as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(hiXNewStartX));
                f[0] = hiXNewStartX;
                f[1] = hiXStartZ;
                f[5] = hiXNewStartY;
            }
        }
        else
        {
            {
                const uint32_t hiXEndZRise = bozo::fmul(ctx, slopeZX, hiXRun);
                const uint32_t hiXBaseZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                const uint32_t hiXEndZ = bozo::fadd(ctx, hiXBaseZ, hiXEndZRise);
                as<FVector>(endBSaved)->z = std::bit_cast<float>(static_cast<uint32_t>(hiXEndZ));
                const uint32_t hiXNewEndX = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
                as<FVector>(endBSaved)->y = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
                as<FVector>(endBSaved)->x = std::bit_cast<float>(static_cast<uint32_t>(hiXNewEndX));
                const uint32_t hiXKeptStartY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                f[0] = hiXNewEndX;
                f[1] = hiXEndZ;
                f[5] = hiXKeptStartY;
            }
        }
        boxMaxY = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->y);
        startFromHiY = bozo::fsub(ctx, f[5], boxMaxY);
    }
hiY:
    {
        const uint32_t endY = std::bit_cast<uint32_t>(as<FVector>(endBSaved)->y);
        zero4 = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero4, startFromHiY));
        const uint32_t endFromHiY = bozo::fsub(ctx, endY, boxMaxY);
        f[0] = zero4;
        f[1] = endFromHiY;
        f[6] = endY;
        f[7] = endY;
    }
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], zero4));
        if (bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, boxMaxY, f[5]);
            goto hiYCross;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(startFromHiY, f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        goto loY;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        goto loY;
    }
    f[0] = bozo::fsub(ctx, boxMaxY, f[5]);
hiYCross:
    {
        const uint32_t hiYBoxLoX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        const uint32_t hiYStartX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t hiYRun = bozo::fmul(ctx, slopeXY, f[0]);
        const uint32_t hiYCrossX = bozo::fadd(ctx, hiYStartX, hiYRun);
        bozo::fcompare(ctx, bozo::ps2f::lt(hiYBoxLoX, hiYCrossX));
        f[0] = hiYRun;
        f[1] = hiYBoxLoX;
        f[3] = hiYCrossX;
        f[4] = hiYStartX;
    }
    if (!bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    }
    else
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
        if (!bozo::fcond(ctx))
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
            goto loY;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[7], f[5]));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t hiYStartDx = bozo::fsub(ctx, f[3], f[4]);
                const uint32_t hiYOldStartZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
                const uint32_t hiYStartZRise = bozo::fmul(ctx, slopeZX, hiYStartDx);
                const uint32_t hiYStartZ = bozo::fadd(ctx, hiYOldStartZ, hiYStartZRise);
                as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(hiYStartZ));
                const uint32_t hiYNewStartY = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->y);
                as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(hiYNewStartY));
                const uint32_t hiYKeptEndY = std::bit_cast<uint32_t>(as<FVector>(endBSaved)->y);
                f[0] = hiYNewStartY;
                f[1] = hiYStartZ;
                f[5] = hiYNewStartY;
                f[6] = hiYKeptEndY;
            }
        }
        else
        {
            {
                const uint32_t hiYEndDx = bozo::fsub(ctx, f[3], f[4]);
                const uint32_t hiYBaseZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                as<FVector>(endBSaved)->x = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
                const uint32_t hiYEndZRise = bozo::fmul(ctx, slopeZX, hiYEndDx);
                const uint32_t hiYEndZ = bozo::fadd(ctx, hiYBaseZ, hiYEndZRise);
                as<FVector>(endBSaved)->z = std::bit_cast<float>(static_cast<uint32_t>(hiYEndZ));
                const uint32_t hiYNewEndY = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->y);
                as<FVector>(endBSaved)->y = std::bit_cast<float>(static_cast<uint32_t>(hiYNewEndY));
                const uint32_t hiYKeptStartY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                f[0] = hiYNewEndY;
                f[1] = hiYEndZ;
                f[5] = hiYKeptStartY;
                f[6] = hiYNewEndY;
            }
        }
        boxMinY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    }
loY:
    {
        zero5 = 0;
        const uint32_t startFromLoY = bozo::fsub(ctx, f[5], boxMinY);
        bozo::fcompare(ctx, bozo::ps2f::lt(zero5, startFromLoY));
        const uint32_t endFromLoY = bozo::fsub(ctx, f[6], boxMinY);
        f[1] = endFromLoY;
        f[3] = startFromLoY;
        f[4] = zero5;
    }
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], zero5));
        if (bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, boxMinY, f[5]);
            goto loYCross;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[4]));
    call.leave64(ra, as<TerrainClipLineToBoxFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto restoreS3;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[1]));
    if (!bozo::fcond(ctx))
    {
        savedS3 = as<TerrainClipLineToBoxFrame>(call.sp())->savedS3;
        boxMin.setFull(savedS3);
        fVector = boxMin;
        goto restore;
    }
    f[0] = bozo::fsub(ctx, f[0], f[5]);
loYCross:
    {
        const uint32_t loYStartX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
         // type: s3 FVector
        const uint32_t loYBoxLoX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        const uint32_t loYRun = bozo::fmul(ctx, slopeXY, f[0]);
        const uint32_t loYCrossX = bozo::fadd(ctx, loYStartX, loYRun);
        bozo::fcompare(ctx, bozo::ps2f::lt(loYBoxLoX, loYCrossX));
        f[0] = loYRun;
        f[1] = loYBoxLoX;
        f[3] = loYCrossX;
        f[4] = loYStartX;
    }
    call.leave64(ra, as<TerrainClipLineToBoxFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto restoreS3;
    f[0] = std::bit_cast<uint32_t>(as<FVector>(maxSaved)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        savedS32 = as<TerrainClipLineToBoxFrame>(call.sp())->savedS3;
        boxMin.setFull(savedS32);
        fVector = boxMin;
        goto restore;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[6]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t loYStartDx = bozo::fsub(ctx, f[3], f[4]);
            const uint32_t loYOldStartZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
            const uint32_t loYStartZRise = bozo::fmul(ctx, slopeZX, loYStartDx);
            const uint32_t loYStartZ = bozo::fadd(ctx, loYOldStartZ, loYStartZRise);
            as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(loYStartZ));
             // type: s3 FVector
            const uint32_t loYNewStartY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
            as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(loYNewStartY));
            f[0] = loYNewStartY;
            f[1] = loYStartZ;
        }
        goto restoreS3;
    }
    {
        const uint32_t loYEndDx = bozo::fsub(ctx, f[3], f[4]);
        const uint32_t loYBaseZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        as<FVector>(endBSaved)->x = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
        const uint32_t loYEndZRise = bozo::fmul(ctx, slopeZX, loYEndDx);
        const uint32_t loYEndZ = bozo::fadd(ctx, loYBaseZ, loYEndZRise);
        as<FVector>(endBSaved)->z = std::bit_cast<float>(static_cast<uint32_t>(loYEndZ));
         // type: s3 FVector
        const uint32_t loYNewEndY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        as<FVector>(endBSaved)->y = std::bit_cast<float>(static_cast<uint32_t>(loYNewEndY));
        f[0] = loYNewEndY;
        f[1] = loYEndZ;
    }
restoreRa:
    call.leave64(ra, as<TerrainClipLineToBoxFrame>(call.sp())->savedRa);
restoreS3:
    savedS33 = as<TerrainClipLineToBoxFrame>(call.sp())->savedS3;
    boxMin.setFull(savedS33);
    fVector = boxMin;
restore:
    call.leave64(s2, as<TerrainClipLineToBoxFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainClipLineToBoxFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainClipLineToBoxFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1f4928, 0x1f4960u, 0x1f4978u, 0x1f4990u);
TMB_WAITS(0x1f4928);

// float terrainGetQuickHAT2(fvector *pos): pos's height above the terrain (f0), 0 when nothing is found. there = 0;
// with noTerrain set, 0. Each terrain node 1..numParsedNodes (record limits + n * 0x60) whose box [+0, +4) x [+8, +0xc)
// holds pos: its context (+0x18) to collisionContext, its row length (+0x90) to dy, gridPos = pos turned by the
// context's matrix (+0x40, 0x1da1e8) plus +0x4c / +0x5c, gridPos.z = pos.z - +0x2c; inside 0..+0x8c-1 x 0..+0x8e-1
// the cell (context +0x80, 8 bytes each, row * dy + column by __muldi3) becomes there; one whose +2 has no bits of
// 0x3ff gives 0. xOffs / yOffs the fractions. A BSP cell (+6 bit 0x100): the ray pos.z + 10000 .. pos.z - 10000
// (sp+0 / sp+0x10) through bspVecTest(context +0x88 [cell +2], sp, bspRes): a hit (bspRes +0x28) gives pos.z -
// bspRes.+8, else 10000. A height cell: the triangle by bit 0x8000 of +2 (yOffs < xOffs, else xOffs + yOffs > 1), a
// zero material (+2 bits 0x3e0 or 0x1f) gives 0; normDZx / normDZy the height steps from the corner heights
// (halfwords +0, +8, and dy cells on), the result gridPos.z - height * the context's scale +0x28.
// s3 pos, s2 the node (then the row), s0 0x4d0000 (gridPos = s0 - 0x5c70; then the column, then bspRes), s4
// gridPos, s1 the context, t0 the cell, f20 gridPos.x (later 10000), f7 / f8 xOffs / yOffs.
TMB_ROUTINE(0x1efe10, "terrainGetQuickHAT2__FP8_fvector", calls, none)
{
    uint32_t pointZ;
    uint32_t minX;
    uint32_t maxX;
    uint32_t minY;
    uint32_t maxY;
    uint32_t gridRowInt;
    uint32_t gridColumnInt;
    uint32_t c10000;
    uint32_t rayEndX;
    uint32_t cornerRiseXFloat;
    uint32_t cornerHeightFloat;
    uint32_t oneMinusXOffs;
    uint32_t oneMinusYOffs;
    uint32_t normDZx;
    uint32_t scaledHeight;
    uint32_t nearRiseXFloat;
    uint32_t columnFloor;
    uint32_t rowFloor;
    uint32_t gridPos2;
    uint32_t noTerrain;
    uint32_t numParsedNodes;
    uint32_t collisionContext;
    uint64_t hit;
    uint64_t cellMaterial;
    uint64_t isBspCell;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kBspVecTest = 0x201650, kMuldi3 = 0x217ae8, kTurned = 0x1efef8, kCellOffset = 0x1effac, kBspTested = 0x1f0064, kBspHit = 0x1efe50, kNode = 0x1efe70
    };
    const RegVar nodeLimits{call, v0}; // v0, role 4
    const RegVar rowProduct{call, v0}; // v0, role 10
    const RegVar limitsBase{call, v1}; // v1, role 1
    const RegVar parsedNodes{call, a0}; // a0, role 4
    const RegVar dataPage{call, s0}; // s0, role 1
    const RegVar nodeNumber{call, s2}; // s2, role 1,2,3,4,5,7
    const RegVar nodeContext{call, s1}; // s1
    const RegVar position{call, s3}; // s3
    const RegVar gridPosPtr{call, s4}; // s4
    const RegVar gameHighBase{call, s5}; // s5
    const RegVar gridCell{call, t0}; // t0
    uint32_t gridPosAddr = gridPosPtr; // what s4 holds (a resume re-enters here)
    uint32_t dataHigh = gameHighBase; // what s5 holds (a resume re-enters here)
    uint32_t fVector = position; // what s3 holds (a resume re-enters here)
    uint32_t context = nodeContext; // what s1 holds (a resume re-enters here)
    uint32_t bspResult = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &localGridX = f[20]; // f20, role 1
    uint32_t &lastColumn = f[0]; // f0, role 8
    uint32_t &lastRow = f[0]; // f0, role 9
    uint32_t &testZ = f[0]; // f0, role 13
    uint32_t &pointX = f[1]; // f1, role 1
    uint32_t &pointY = f[1]; // f1, role 2
    uint32_t &pointXOffs = f[7]; // f7
    uint32_t &pointYOffs = f[8]; // f8
    switch (call.from)
    {
    case 0:
        break;
    case kBspHit:
        goto bspHit;
    case kNode:
        goto node;
    case kTurned:
        goto turned;
    case kCellOffset:
        goto cellOffset;
    case kBspTested:
        goto bspTested;
    default:
        return;
    }
    call.open64(0xa0, {{s3, 0x50}, {ra, 0x80}, {s5, 0x70}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    call.move(s3, a0);
    fVector = position;
    as<TerrainGetQuickHAT2Frame>(call.sp())->savedF21 = f[21];
    as<TerrainGetQuickHAT2Frame>(call.sp())->savedF20 = f[20];
    sdata->there = 0;
    if (wide(noTerrain) == 0)
        goto nodes;
     goto none;
bspHit:
    // type: s0 BspResult
    pointZ = as<BspResult>(bspResult)->pointZ;
    f[0] = bozo::fsub(ctx, f[1], pointZ);
    goto done;
nodes:
    numParsedNodes = sdata->numParsedNodes;
    call.leave(a0, numParsedNodes);
    nodeNumber = 1;
    if (static_cast<int64_t>(wide(numParsedNodes)) <= 0)
        goto none;
    gameHighBase = 0x4d0000;
    dataHigh = gameHighBase;
    call.leave(v0, 0x60);
node:
    limitsBase = dataHigh - 0x1d70;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, nodeNumber, call.reg(v0)));
    pointX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    nodeLimits = call.reg(v0) + limitsBase;
    // type: v0 TerrainNodeLimits
    minX = as<TerrainNodeLimits>(nodeLimits)->minX;
    f[0] = minX;
    bozo::fcompare(ctx, bozo::ps2f::le(minX, pointX));
    if (!bozo::fcond(ctx))
    {
        nodeNumber = nodeNumber + 1;
        goto compareCount;
    }
    maxX = as<TerrainNodeLimits>(nodeLimits)->maxX;
    f[0] = maxX;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointX, maxX));
    if (!bozo::fcond(ctx))
    {
        nodeNumber = nodeNumber + 1;
        goto compareCount;
    }
    pointY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    minY = as<TerrainNodeLimits>(nodeLimits)->minY;
    f[0] = minY;
    bozo::fcompare(ctx, bozo::ps2f::le(minY, pointY));
    if (!bozo::fcond(ctx))
    {
        nodeNumber = nodeNumber + 1;
        goto compareCount;
    }
    maxY = as<TerrainNodeLimits>(nodeLimits)->maxY;
    f[0] = maxY;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointY, maxY));
    dataPage = 0x4d0000;
    bspResult = dataPage;
    if (!bozo::fcond(ctx))
        goto nextNode;
    {
        const uint32_t terraincontext2 = as<TerrainNodeLimits>(nodeLimits)->context;
        // type: terraincontext2 terraincontext
        const uint32_t gridPosOut = bspResult - 0x5c70;
        const uint64_t out = position.full();
        const uint32_t rowStride = as<terraincontext>(terraincontext2)->rowStride;
        const uint32_t terraincontext2Plus64 = terraincontext2 + 0x40;
        sdata->collisionContext = terraincontext2;
        sdata->dy = wide(rowStride);
        call.leave(v0, terraincontext2);
        call.leave(v1, rowStride);
        call.leave(a0, terraincontext2Plus64);
        call.leave64(a1, out);
        call.leave(a2, gridPosOut);
        gridPosPtr = gridPosOut;
        gridPosAddr = gridPosPtr;
    }
    if (call.callGuest(8, kMulVec, kTurned)) return;
turned:
    f[21] = 0;
    collisionContext = sdata->collisionContext;
    nodeContext = collisionContext;
    {
        context = nodeContext;
        const uint32_t gridPosX = call.read<uint32_t>(bspResult - 0x5c70);
        const uint32_t contextTransX = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransX);
        const uint32_t gridPos = element<&GameData::gridPos>(gridPosAddr + 0x4);
        const uint32_t turnedX = bozo::fadd(ctx, gridPosX, contextTransX);
        call.write<uint32_t>(bspResult - 0x5c70, turnedX);
        bozo::fcompare(ctx, bozo::ps2f::lt(turnedX, 0u));
        const uint32_t contextTransY = std::bit_cast<uint32_t>(as<terraincontext>(context)->invTransY);
        const uint32_t turnedY = bozo::fadd(ctx, gridPos, contextTransY);
        element<&GameData::gridPos>(gridPosAddr + 0x4) = turnedY;
        const uint32_t posZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        const uint32_t contextTransZ = std::bit_cast<uint32_t>(as<terraincontext>(context)->transZ);
        const uint32_t turnedZ = bozo::fsub(ctx, posZ, contextTransZ);
        element<&GameData::gridPos>(gridPosAddr + 0x8) = turnedZ;
        f[0] = turnedZ;
        f[1] = contextTransZ;
        f[2] = turnedY;
        localGridX = turnedX;
    }
    if (bozo::fcond(ctx))
        goto readCount;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[21]));
    parsedNodes = sdata->numParsedNodes;
    if (bozo::fcond(ctx))
        goto nextNode;
    {
        const uint32_t gridWidth = as<terraincontext>(context)->gridWidth;
        const uint32_t gridWidthMinus1 = gridWidth - 0x1;
        lastColumn = bozo::ps2f::fromInt(gridWidthMinus1);
        call.leave(v0, gridWidthMinus1);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(lastColumn, localGridX));
    nodeNumber = nodeNumber + 1;
    if (bozo::fcond(ctx))
        goto compareCount;
    {
        const uint32_t gridHeight = as<terraincontext>(context)->gridHeight;
        const uint32_t gridHeightMinus1 = gridHeight - 0x1;
        lastRow = bozo::ps2f::fromInt(gridHeightMinus1);
        call.leave(v0, gridHeightMinus1);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(lastRow, f[2]));
    call.leave(v0, static_cast<int64_t>(parsedNodes.full()) < static_cast<int64_t>(nodeNumber.full()));
    if (bozo::fcond(ctx))
        goto loopTest;
    {
        gridRowInt = bozo::ps2f::toInt(f[2]);
        const uint32_t gridRow = gridRowInt;
        const uint64_t dy = sdata->dy;
        gridColumnInt = bozo::ps2f::toInt(localGridX);
        f[0] = gridColumnInt;
        const uint32_t gridColumn = gridColumnInt;
        bspResult = gridColumn;
        call.leave(a0, gridRow);
        call.leave64(a1, dy);
        call.leave(s0, gridColumn);
        call.leave(s2, gridRow);
    }
    if (call.callGuest(8, kMuldi3, kCellOffset)) return;
cellOffset:
    {
        const uint64_t rowProductHigh = rowProduct.full() << 32;
        const uint64_t rowStart = static_cast<uint64_t>(static_cast<int64_t>(rowProductHigh) >> 32);
        const uint32_t cells = as<terraincontext>(context)->cells;
        const uint32_t cellIndex = static_cast<uint32_t>(rowStart) + bspResult;
        const uint32_t cellByteOffset = cellIndex << 3;
        const uint32_t terrainCell = cells + cellByteOffset;
        // type: terrainCell TerrainCell
        const uint32_t flags = as<TerrainCell>(terrainCell)->flags;
        cellMaterial = wide(flags) & 0x3ffull;
        sdata->there = terrainCell;
        call.leave64(v0, cellMaterial);
        call.leave(v1, flags);
        gridCell = terrainCell;
    }
    if (cellMaterial == 0)
        goto none;
    {
        {
            const uint32_t columnInt = bspResult;
            columnFloor = bozo::ps2f::fromInt(columnInt);
            gridPos2 = element<&GameData::gridPos>(gridPosAddr + 0x4);
            const uint32_t rowInt = call.reg(s2);
            rowFloor = bozo::ps2f::fromInt(rowInt);
            f[0] = columnFloor;
            f[1] = rowFloor;
            f[2] = gridPos2;
        }
        const uint32_t cellKind = call.read<uint16_t>((gridCell + 6));
        {
            const uint32_t cellXOffs = bozo::fsub(ctx, localGridX, columnFloor);
            isBspCell = wide(cellKind) & 0x100ull;
            const uint32_t cellYOffs = bozo::fsub(ctx, gridPos2, rowFloor);
            sdata->xOffs = cellXOffs;
            sdata->yOffs = cellYOffs;
            pointXOffs = cellXOffs;
            pointYOffs = cellYOffs;
        }
        call.leave64(v0, isBspCell);
    }
    if (isBspCell != 0)
    {
        {
            {
                testZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
                c10000 = 0x461c4000u; // 10000.0f
                f[20] = c10000;
                // bspRes;
                rayEndX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
                f[3] = rayEndX;
                const uint64_t rayAt = call.reg64(sp);
                {
                    const uint32_t rayLowZ = bozo::fsub(ctx, testZ, c10000);
                    const uint32_t rayEndY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
                    const uint32_t rayHighZ = bozo::fadd(ctx, testZ, c10000);
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayEndX = rayEndX;
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayEndY = rayEndY;
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayEndZ = rayLowZ;
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayStartZ = rayHighZ;
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayStartX = rayEndX;
                    as<TerrainGetQuickHAT2Frame>(call.sp())->rayStartY = rayEndY;
                    f[0] = rayHighZ;
                    f[1] = rayEndY;
                    f[2] = rayLowZ;
                }
                const uint32_t flags2 = as<TerrainCell>(gridCell)->flags;
                const uint32_t bspList = as<terraincontext>(context)->bspList;
                const uint32_t hierBspSlot = flags2 << 2;
                const uint32_t hierBspSlot2 = hierBspSlot + bspList;
                // type: hierBspSlot2 HierBspSlot
                const uint32_t bsp = as<HierBspSlot>(hierBspSlot2)->bsp;
                const uint64_t segment = rayAt;
                bspResult = sym::bspRes.address;
                call.leave(v0, hierBspSlot2);
                call.leave(v1, bspList);
                call.leave(a0, bsp);
                call.leave64(a1, segment);
                call.leave(a2, sym::bspRes.address);
                call.leave(s0, sym::bspRes.address);
            }
        }
        if (call.callGuest(8, kBspVecTest, kBspTested)) return;
    bspTested:
        hit = static_cast<uint64_t>(static_cast<int16_t>(as<BspResult>(bspResult)->hit));
        call.leave64(v0, hit);
        if (hit != 0)
        {
            f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
            if (call.checkpoint(32, kBspHit)) return;
            goto bspHit;
        }
        f[0] = f[20];
        goto done;
    }
    call.leave64(v0, call.reg64(v1) & 0x8000ull);
    if (call.reg64(v0) == 0)
    {
        f[0] = bozo::fadd(ctx, pointXOffs, pointYOffs);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(pointYOffs, pointXOffs));
        call.leave64(v0, call.reg64(v1) & 0x3e0ull);
        if (bozo::fcond(ctx))
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, call.read<uint32_t>(sym::dy));
                if (c)
                    goto none;
            }
            // type: t0 TerrainCell
            {
                const uint32_t rightHeight = call.read<uint16_t>((gridCell + 8));
                const uint32_t height = as<TerrainCell>(gridCell)->height;
                const uint32_t riseX = rightHeight - height;
                f[5] = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
                const uint32_t nextRowOffset = call.reg(v0) << 3;
                cornerRiseXFloat = bozo::ps2f::fromInt(riseX);
                f[0] = cornerRiseXFloat;
                const uint32_t nextRowCell = nextRowOffset + gridCell;
                f[4] = element<&GameData::gridPos>(gridPosAddr + 0x8);
                const uint32_t diagonalHeight = call.read<uint16_t>((nextRowCell + 8));
                f[3] = bozo::fmul(ctx, cornerRiseXFloat, pointXOffs);
                const uint32_t riseY = diagonalHeight - rightHeight;
                call.leave(v0, height);
                call.leave(v1, riseY);
                call.leave(a0, riseX);
                call.leave(a1, height);
                call.leave(a2, rightHeight);
            }
            goto fromNearCorner;
        }
        call.leave64(v0, call.reg64(v1) & 0x1full);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, call.read<uint32_t>(sym::dy));
            if (c)
                goto none;
        }
        // type: t0 TerrainCell
        {
            const uint32_t height2 = as<TerrainCell>(gridCell)->height;
            const uint32_t nextRowOffset2 = call.reg(v0) << 3;
            f[6] = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
            const uint32_t terrainCell2 = nextRowOffset2 + gridCell;
            // type: terrainCell2 TerrainCell
            const uint32_t height3 = as<TerrainCell>(terrainCell2)->height;
            cornerHeightFloat = bozo::ps2f::fromInt(height2);
            const uint32_t diagonalHeight2 = call.read<uint16_t>((terrainCell2 + 8));
            f[5] = element<&GameData::gridPos>(gridPosAddr + 0x8);
            const uint32_t riseX2 = diagonalHeight2 - height3;
            const uint32_t height3MinusHeight2 = height3 - height2;
            {
                const uint32_t riseXNextRow = riseX2;
                const uint32_t riseXNextRowFloat = bozo::ps2f::fromInt(riseXNextRow);
                const uint32_t riseYFirstColumn = height3MinusHeight2;
                const uint32_t riseYFirstColumnFloat = bozo::ps2f::fromInt(riseYFirstColumn);
                const uint32_t riseXAtPoint = bozo::fmul(ctx, riseXNextRowFloat, pointXOffs);
                sdata->normDZx = riseXNextRowFloat;
                const uint32_t riseYAtPoint = bozo::fmul(ctx, riseYFirstColumnFloat, pointYOffs);
                sdata->normDZy = riseYFirstColumnFloat;
                const uint32_t heightAlongX = bozo::fadd(ctx, cornerHeightFloat, riseXAtPoint);
                const uint32_t cellHeight = bozo::fadd(ctx, heightAlongX, riseYAtPoint);
                f[0] = cellHeight;
                f[1] = riseXNextRowFloat;
                f[2] = riseYFirstColumnFloat;
                f[3] = riseYAtPoint;
                f[4] = riseXAtPoint;
            }
            call.leave(v0, terrainCell2);
            call.leave(v1, height3MinusHeight2);
            call.leave(a0, riseX2);
            call.leave(a1, height3);
            call.leave(a2, height2);
        }
        goto fromFarCorner;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, f[0]));
    call.leave64(v0, call.reg64(v1) & 0x3e0ull);
    if (!bozo::fcond(ctx))
        goto nearTriangle;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::dy));
        if (c)
            goto none;
    }
    {
        oneMinusXOffs = bozo::fsub(ctx, f[3], pointXOffs);
        // type: t0 TerrainCell
        const uint32_t rightHeight2 = call.read<uint16_t>((gridCell + 8));
        oneMinusYOffs = bozo::fsub(ctx, f[3], pointYOffs);
        const uint32_t nextRowOffset3 = call.reg(v0) << 3;
        f[6] = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
        const uint32_t terrainCell3 = nextRowOffset3 + gridCell;
        f[5] = element<&GameData::gridPos>(gridPosAddr + 0x8);
        // type: terrainCell3 TerrainCell
        const uint32_t diagonalHeight3 = call.read<uint16_t>((terrainCell3 + 8));
        const uint32_t height4 = as<TerrainCell>(terrainCell3)->height;
        const uint32_t riseX3 = diagonalHeight3 - height4;
        normDZx = bozo::ps2f::fromInt(riseX3);
        f[1] = normDZx;
        const uint32_t riseY3 = diagonalHeight3 - rightHeight2;
        {
            const uint32_t riseYNextColumn = riseY3;
            const uint32_t riseYNextColumnFloat = bozo::ps2f::fromInt(riseYNextColumn);
            const uint32_t diagonalHeightInt = diagonalHeight3;
            const uint32_t diagonalHeightFloat = bozo::ps2f::fromInt(diagonalHeightInt);
            const uint32_t fallXFromDiagonal = bozo::fmul(ctx, normDZx, oneMinusXOffs);
            sdata->normDZx = normDZx;
            const uint32_t fallYFromDiagonal = bozo::fmul(ctx, riseYNextColumnFloat, oneMinusYOffs);
            sdata->normDZy = riseYNextColumnFloat;
            const uint32_t diagonalLessX = bozo::fsub(ctx, diagonalHeightFloat, fallXFromDiagonal);
            const uint32_t diagonalCellHeight = bozo::fsub(ctx, diagonalLessX, fallYFromDiagonal);
            f[0] = diagonalCellHeight;
            f[2] = riseYNextColumnFloat;
            f[3] = fallYFromDiagonal;
            f[4] = fallXFromDiagonal;
        }
        call.leave(v0, terrainCell3);
        call.leave(v1, riseX3);
        call.leave(a0, riseY3);
        call.leave(a1, height4);
        call.leave(a2, diagonalHeight3);
        call.leave(a3, rightHeight2);
    }
fromFarCorner:
    scaledHeight = bozo::fmul(ctx, f[0], f[6]);
    f[0] = bozo::fsub(ctx, f[5], scaledHeight);
    goto done;
nearTriangle:
    call.leave64(v0, call.reg64(v1) & 0x1full);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::dy));
        if (c)
            goto none;
    }
    // type: t0 TerrainCell
    {
        const uint32_t height5 = as<TerrainCell>(gridCell)->height;
        const uint32_t rightHeight3 = call.read<uint16_t>((gridCell + 8));
        const uint32_t nextRowOffset4 = call.reg(v0) << 3;
        f[5] = std::bit_cast<uint32_t>(as<terraincontext>(context)->scaleZ);
        const uint32_t riseX4 = rightHeight3 - height5;
        const uint32_t terrainCell4 = nextRowOffset4 + gridCell;
        nearRiseXFloat = bozo::ps2f::fromInt(riseX4);
        f[0] = nearRiseXFloat;
        // type: terrainCell4 TerrainCell
        const uint32_t height6 = as<TerrainCell>(terrainCell4)->height;
        f[4] = element<&GameData::gridPos>(gridPosAddr + 0x8);
        const uint32_t height6MinusHeight5 = height6 - height5;
        f[3] = bozo::fmul(ctx, nearRiseXFloat, pointXOffs);
        call.leave(v0, height5);
        call.leave(v1, height6MinusHeight5);
        call.leave(a0, riseX4);
        call.leave(a1, height5);
        call.leave(a2, height5);
    }
fromNearCorner:
    {
        sdata->normDZx = f[0];
        const uint32_t nearRiseY = call.reg(v1);
        const uint32_t nearRiseYFloat = bozo::ps2f::fromInt(nearRiseY);
        const uint32_t nearCornerHeight = call.reg(v0);
        const uint32_t nearCornerHeightFloat = bozo::ps2f::fromInt(nearCornerHeight);
        const uint32_t nearRiseYAtPoint = bozo::fmul(ctx, nearRiseYFloat, pointYOffs);
        sdata->normDZy = nearRiseYFloat;
        const uint32_t nearHeightAlongX = bozo::fadd(ctx, nearCornerHeightFloat, f[3]);
        const uint32_t nearCellHeight = bozo::fadd(ctx, nearHeightAlongX, nearRiseYAtPoint);
        const uint32_t nearScaledHeight = bozo::fmul(ctx, nearCellHeight, f[5]);
        const uint32_t nearTerrainHeight = bozo::fsub(ctx, f[4], nearScaledHeight);
        f[0] = nearTerrainHeight;
        f[1] = nearRiseYAtPoint;
        f[2] = nearRiseYFloat;
    }
    goto done;
readCount:
    call.leave(a0, sdata->numParsedNodes);
nextNode:
    nodeNumber = call.reg(s2) + 1;
compareCount:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(nodeNumber.full()));
loopTest:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x60);
        if (c)
        {
            if (call.checkpoint(32, kNode)) return;
            goto node;
        }
    }
none:
    f[0] = 0;
done:
    {
        const uint64_t savedRa = as<TerrainGetQuickHAT2Frame>(call.sp())->savedRa;
        const uint64_t savedS5 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TerrainGetQuickHAT2Frame>(call.sp())->savedS0;
        bspResult = static_cast<uint32_t>(savedS0);
        f[21] = as<TerrainGetQuickHAT2Frame>(call.sp())->savedF21;
        f[20] = as<TerrainGetQuickHAT2Frame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        nodeContext.setFull(savedS1);
        context = nodeContext;
        call.leave64(s2, savedS2);
        position.setFull(savedS3);
        fVector = position;
        gridPosPtr.setFull(savedS4);
        gridPosAddr = gridPosPtr;
        gameHighBase.setFull(savedS5);
        dataHigh = gameHighBase;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1efe10, 0x1efe50u, 0x1efe70u, 0x1efef8u, 0x1effacu, 0x1f0064u);

// void terrainAddTerrainNode(terrainnode *node): numParsedNodes + 1 becomes the node's index n. The node's matrix is
// node + 0x10 (its translation +0x1c / +0x2c / +0x3c copied to sp+0); its four grid corners (0, 0), (+0x9c - 1, 0),
// (0, +0x9e - 1), (+0x9c - 1, +0x9e - 1) (halfwords) are turned by it (0x1da1e8) and translated (mathfAddVector) to
// sp+0x30 / +0x40 / +0x50 / +0x60, giving the x and y bounds. Its height cells (node +0x90, 8 bytes each, +0xa0 a row,
// +0x9e rows, the first +0x9c of a row used; halfword +0) give the lowest (below 0x561f; column / row / height at
// sp+0x70 / +0x74 / +0x78) and highest (sp+0x80 / +0x84 / +0x88) cells, turned the same way to sp+0x50 / sp+0x60
// for the z bounds. The node's record limits + n * 0x60 gets min x, max x, min y, max y, min z, max z (+0..+0x14)
// and node + 0x10 at +0x18; record 0 (the whole terrain's bounds) is widened by them, or set to them for the first
// node.
// s0 node, s2 its matrix, s3 sp+0x20 (the grid point), s1 sp+0x10 (the turned point), s5 / s6 sp+0x50 / sp+0x60,
// s4 0x4d0000 (limits = s4 - 0x1d70); f21 / f20 min / max x, f23 / f22 min / max y, f24 / f1 min / max z; the scan: a2
// the row, a1 the column, a3 the cell, t2 the lowest height, t4 / t3 / t1 the rows, row stride and columns.
TMB_ROUTINE(0x1ef3c0, "terrainAddTerrainNode__FP12_terrainnode", calls, none)
{
    uint32_t translationX;
    uint32_t translationY;
    uint32_t translationZ;
    uint32_t corner0X2;
    uint32_t corner0Y;
    uint32_t gridZ;
    uint32_t lowestColumn;
    uint32_t gridX2;
    uint32_t lowestRow;
    uint32_t gridY;
    uint32_t highestHeight2;
    uint32_t gridZ2;
    uint32_t highestZ;
    uint32_t minY;
    uint32_t maxY;
    uint32_t minZ;
    uint32_t maxZ;
    uint32_t highestColumnPos;
    uint32_t highestRowPos;
    uint32_t numParsedNodes3;
    uint32_t height;
    uint32_t isNewLowest;
    uint32_t isNewHighest;
    uint32_t terrainCell;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMathfAddVector = 0x1daef0, kCorner0Turned = 0x1ef44c, kCorner0 = 0x1ef45c, kCorner1Turned = 0x1ef484, kCorner1 = 0x1ef494, kCorner2Turned = 0x1ef4c0, kCorner2 = 0x1ef4d4, kCorner3Turned = 0x1ef4fc, kCorner3 = 0x1ef510, kLowestTurned = 0x1ef68c, kLowest = 0x1ef69c, kHighestTurned = 0x1ef6d4, kHighest = 0x1ef6e4, kCorner = 0x1ef530, kCell = 0x1ef5c8, kRow = 0x1ef5b8
    };
    const RegVar parsedNodes{call, a0}; // a0, role 17
    const RegVar cellColumn{call, a1}; // a1, role 10,11
    const RegVar cellRow{call, a2}; // a2, role 10
    const RegVar cellsPerRow{call, t3}; // t3, role 9
    const RegVar rowCount{call, t4}; // t4, role 9
    const RegVar limitsEntry{call, v0}; // v0, role 27
    const RegVar cellHeight{call, v1}; // v1, role 12
    const RegVar cornersLeft{call, a3}; // a3, role 9,10
    const RegVar terrainNode{call, s0}; // s0, role 1
    const RegVar turnedPoint{call, s1}; // s1, role 1
    const RegVar nodeMatrix{call, s2}; // s2, role 1
    const RegVar gridPoint{call, s3}; // s3, role 1
    const RegVar dataPage{call, s4}; // s4, role 1
    const RegVar corner2Point{call, s5}; // s5, role 1
    const RegVar corner3Point{call, s6}; // s6, role 1
    uint32_t dataHigh = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t terrainnode2Plus = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t terrainnode2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &vertexX = f[0]; // f0, role 13
    uint32_t &vertexY = f[0]; // f0, role 14
    uint32_t &nodeMaxX = f[20]; // f20
    uint32_t &nodeMinX = f[21]; // f21
    uint32_t &nodeMaxY = f[22]; // f22
    uint32_t &nodeMinY = f[23]; // f23
    uint32_t &nodeMinZ = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kCorner0Turned:
        goto corner0Turned;
    case kCorner0:
        goto corner0;
    case kCorner1Turned:
        goto corner1Turned;
    case kCorner1:
        goto corner1;
    case kCorner2Turned:
        goto corner2Turned;
    case kCorner2:
        goto corner2;
    case kCorner3Turned:
        goto corner3Turned;
    case kCorner3:
        goto corner3;
    case kCorner:
        goto corner;
    case kRow:
        goto row;
    case kCell:
        goto cell;
    case kLowestTurned:
        goto lowestTurned;
    case kLowest:
        goto lowest;
    case kHighestTurned:
        goto highestTurned;
    case kHighest:
        goto highest;
    default:
        return;
    }
    call.open64(0x140, {{s6, 0xf0}, {s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0x100}});
    {
        const uint32_t numParsedNodes = sdata->numParsedNodes;
        const uint32_t numParsedNodes2 = numParsedNodes + 1;
        const uint32_t out = call.sp() + offsetof(TerrainAddTerrainNodeFrame, gridX);
        const uint32_t turnedPointAt = call.sp() + offsetof(TerrainAddTerrainNodeFrame, turnedGridPoint);
        as<TerrainAddTerrainNodeFrame>(call.sp())->savedF23 = f[23];
        const uint64_t terrainnode2 = call.reg64(a0);
        as<TerrainAddTerrainNodeFrame>(call.sp())->savedF22 = f[22];
        const uint32_t terrainnode2Plus16 = static_cast<uint32_t>(terrainnode2) + 0x10;
        as<TerrainAddTerrainNodeFrame>(call.sp())->savedF21 = f[21];
        as<TerrainAddTerrainNodeFrame>(call.sp())->savedF20 = f[20];
        as<TerrainAddTerrainNodeFrame>(call.sp())->savedF24 = f[24];
        sdata->numParsedNodes = numParsedNodes2;
        translationX = std::bit_cast<uint32_t>(as<terrainnode>(static_cast<uint32_t>(terrainnode2))->transX);
        f[0] = translationX;
        translationY = std::bit_cast<uint32_t>(as<terrainnode>(static_cast<uint32_t>(terrainnode2))->transY);
        f[1] = translationY;
        translationZ = std::bit_cast<uint32_t>(as<terrainnode>(static_cast<uint32_t>(terrainnode2))->transZ);
        f[2] = translationZ;
        as<TerrainAddTerrainNodeFrame>(call.sp())->translationX = translationX;
        as<TerrainAddTerrainNodeFrame>(call.sp())->translationY = translationY;
        as<TerrainAddTerrainNodeFrame>(call.sp())->translationZ = translationZ;
        as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = 0;
        as<TerrainAddTerrainNodeFrame>(call.sp())->gridY = 0;
        as<TerrainAddTerrainNodeFrame>(call.sp())->gridZ = 0;
        call.leave(v0, numParsedNodes2);
        call.leave(a0, terrainnode2Plus16);
        call.leave(a1, out);
        call.leave(a2, turnedPointAt);
        terrainNode.setFull(terrainnode2);
        terrainnode2Saved = terrainNode;
        turnedPoint = turnedPointAt;
        nodeMatrix = terrainnode2Plus16;
        terrainnode2Plus = nodeMatrix;
        gridPoint = out;
        dataPage = 0x4d0000;
        dataHigh = dataPage;
    }
    if (call.callGuest(8, kMulVec, kCorner0Turned)) return;
corner0Turned:
    if (call.callGuest(8, kMathfAddVector, kCorner0, {argIn(a0, call.sp() + offsetof(TerrainAddTerrainNodeFrame, corner0X)), argIn64(a1, turnedPoint.full()), argIn64(a2, call.reg64(sp))})) return;
corner0:
    {
        const uint32_t gridWidth = as<terrainnode>(terrainnode2Saved)->gridWidth;
        const uint64_t vector = nodeMatrix.full();
        const uint64_t out2 = gridPoint.full();
        const uint64_t corner1Out = turnedPoint.full();
        const uint32_t gridWidthMinus1 = gridWidth - 0x1;
        {
            const uint32_t corner1ColumnInt = gridWidthMinus1;
            const uint32_t corner1Column = bozo::ps2f::fromInt(corner1ColumnInt);
            as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = corner1Column;
            f[0] = corner1Column;
        }
        call.leave(v0, gridWidthMinus1);
        if (call.callGuest(8, kMulVec, kCorner1Turned, {argIn64(a0, vector), argIn64(a1, out2), argIn64(a2, corner1Out)})) return;
    }
corner1Turned:
    if (call.callGuest(8, kMathfAddVector, kCorner1, {argIn(a0, call.sp() + offsetof(TerrainAddTerrainNodeFrame, corner1)), argIn64(a1, turnedPoint.full()), argIn64(a2, call.reg64(sp))})) return;
corner1:
    {
        const uint32_t gridHeight = as<terrainnode>(terrainnode2Saved)->gridHeight;
        const uint64_t vector2 = nodeMatrix.full();
        as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = 0;
        const uint64_t out3 = gridPoint.full();
        const uint32_t gridHeightMinus1 = gridHeight - 0x1;
        const uint64_t corner2Out = turnedPoint.full();
        {
            const uint32_t corner2RowInt = gridHeightMinus1;
            const uint32_t corner2Row = bozo::ps2f::fromInt(corner2RowInt);
            as<TerrainAddTerrainNodeFrame>(call.sp())->gridY = corner2Row;
            f[0] = corner2Row;
        }
        call.leave(v0, gridHeightMinus1);
        if (call.callGuest(8, kMulVec, kCorner2Turned, {argIn64(a0, vector2), argIn64(a1, out3), argIn64(a2, corner2Out)})) return;
    }
corner2Turned:
    corner2Point = call.sp() + offsetof(TerrainAddTerrainNodeFrame, corner2);
    if (call.callGuest(8, kMathfAddVector, kCorner2, {argIn64(a1, turnedPoint.full()), argIn64(a0, corner2Point.full()), argIn64(a2, call.reg64(sp))})) return;
corner2:
    {
        const uint32_t gridWidth2 = as<terrainnode>(terrainnode2Saved)->gridWidth;
        const uint64_t vector3 = nodeMatrix.full();
        const uint64_t out4 = gridPoint.full();
        const uint64_t corner3Out = turnedPoint.full();
        const uint32_t gridWidth2Minus1 = gridWidth2 - 0x1;
        {
            const uint32_t corner3ColumnInt = gridWidth2Minus1;
            const uint32_t corner3Column = bozo::ps2f::fromInt(corner3ColumnInt);
            as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = corner3Column;
            f[0] = corner3Column;
        }
        call.leave(v0, gridWidth2Minus1);
        if (call.callGuest(8, kMulVec, kCorner3Turned, {argIn64(a0, vector3), argIn64(a1, out4), argIn64(a2, corner3Out)})) return;
    }
corner3Turned:
    corner3Point = call.sp() + offsetof(TerrainAddTerrainNodeFrame, corner3);
    if (call.callGuest(8, kMathfAddVector, kCorner3, {argIn64(a1, turnedPoint.full()), argIn64(a0, corner3Point.full()), argIn64(a2, call.reg64(sp))})) return;
corner3:
    corner0X2 = as<TerrainAddTerrainNodeFrame>(call.sp())->corner0X;
    nodeMaxX = corner0X2;
    call.leave(v0, call.sp() + offsetof(TerrainAddTerrainNodeFrame, corner1));
    corner0Y = as<TerrainAddTerrainNodeFrame>(call.sp())->corner0Y;
    nodeMaxY = corner0Y;
    cornersLeft = 2;
    rowCount = as<terrainnode>(terrainnode2Saved)->gridHeight;
    nodeMinX = corner0X2;
    nodeMinY = corner0Y;
    while (true)
    {
corner:
        vertexX = call.read<uint32_t>(call.reg(v0));
        bozo::fcompare(ctx, bozo::ps2f::lt(vertexX, nodeMinX));
        if (bozo::fcond(ctx))
        {
            nodeMinX = vertexX;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(nodeMaxX, vertexX));
        if (bozo::fcond(ctx))
        {
            nodeMaxX = vertexX;
        }
        vertexY = call.read<uint32_t>(call.reg(v0) + 4);
        bozo::fcompare(ctx, bozo::ps2f::lt(vertexY, nodeMinY));
        if (bozo::fcond(ctx))
        {
            nodeMinY = vertexY;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(nodeMaxY, vertexY));
        if (bozo::fcond(ctx))
        {
            nodeMaxY = vertexY;
        }
        cornersLeft = cornersLeft - 0x1;
        call.leave(v0, call.reg(v0) + 0x10);
        if (static_cast<int64_t>(cornersLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kCorner)) return;
    }
    {
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestHeight = 0;
        as<TerrainAddTerrainNodeFrame>(call.sp())->lowestColumn = 0x561fu;
        as<TerrainAddTerrainNodeFrame>(call.sp())->lowestHeight = 0x561fu;
        as<TerrainAddTerrainNodeFrame>(call.sp())->lowestRow = 0x561fu;
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestRow = 0;
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestColumn = 0;
        call.leave(v0, 0x561f);
        cellRow = 0;
        call.leave(a3, 0);
    }
    if (rowCount.full() == 0)
        goto noRows;
    cellsPerRow = as<terrainnode>(terrainnode2Saved)->rowStride;
    call.leave(t2, 0x561f);
row:
    cellColumn = 0;
    if (cellsPerRow.full() == 0)
        goto emptyRow;
    call.leave(t1, as<terrainnode>(terrainnode2Saved)->gridWidth);
    call.leave(t0, cellRow + 1);
cell:
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(call.reg64(t1)));
    call.leave(v1, call.reg(a3) << 3);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t cells = as<terrainnode>(terrainnode2Saved)->cells;
            terrainCell = call.reg(v1) + cells;
            height = as<TerrainCell>(terrainCell)->height;
            isNewLowest = static_cast<int64_t>(wide(height)) < static_cast<int64_t>(call.reg64(t2));
            call.leave(v0, isNewLowest);
            call.leave(v1, terrainCell);
            call.leave(a0, height);
        }
        if (wide(isNewLowest) == 0)
        {
            call.leave(v1, as<TerrainCell>(terrainCell)->height);
        }
        else
        {
            as<TerrainAddTerrainNodeFrame>(call.sp())->lowestColumn = cellColumn;
            call.move(t2, a0);
            as<TerrainAddTerrainNodeFrame>(call.sp())->lowestRow = cellRow;
            as<TerrainAddTerrainNodeFrame>(call.sp())->lowestHeight = height;
            cellHeight = as<TerrainCell>(call.reg(v1))->height;
        }
        {
            const uint32_t highestHeight = as<TerrainAddTerrainNodeFrame>(call.sp())->highestHeight;
            isNewHighest = static_cast<int64_t>(wide(highestHeight)) < static_cast<int64_t>(cellHeight.full());
            call.leave(v0, isNewHighest);
        }
        if (wide(isNewHighest) == 0)
        {
            cellColumn = cellColumn + 1;
            goto nextCell;
        }
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestHeight = cellHeight;
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestColumn = cellColumn;
        as<TerrainAddTerrainNodeFrame>(call.sp())->highestRow = cellRow;
    }
    call.leave(a1, cellColumn + 1);
nextCell:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(cellsPerRow.full()));
    call.leave(a3, call.reg(a3) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
    call.move(a2, t0);
    goto nextRow;
emptyRow:
    call.leave(t0, call.reg(a2) + 1);
    call.move(a2, t0);
nextRow:
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(rowCount.full()));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
     goto heightsFound;
noRows:
    call.leave(t2, 0x561f);
heightsFound:
    f[2] = call.reg(t2);
    gridZ = bozo::ps2f::fromInt(f[2]);
    f[2] = gridZ;
    call.move(a0, s2);
    lowestColumn = as<TerrainAddTerrainNodeFrame>(call.sp())->lowestColumn;
    gridX2 = bozo::ps2f::fromInt(lowestColumn);
    f[1] = gridX2;
    call.move(a1, s3);
    lowestRow = as<TerrainAddTerrainNodeFrame>(call.sp())->lowestRow;
    gridY = bozo::ps2f::fromInt(lowestRow);
    f[0] = gridY;
    call.move(a2, s1);
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridZ = gridZ;
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = gridX2;
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridY = gridY;
    if (call.callGuest(8, kMulVec, kLowestTurned)) return;
lowestTurned:
    if (call.callGuest(8, kMathfAddVector, kLowest, {argIn64(a0, corner2Point.full()), argIn64(a1, turnedPoint.full()), argIn64(a2, call.reg64(sp))})) return;
lowest:
    {
        const uint32_t highestColumn = as<TerrainAddTerrainNodeFrame>(call.sp())->highestColumn;
        highestColumnPos = bozo::ps2f::fromInt(highestColumn);
        const uint32_t lowestZ = as<TerrainAddTerrainNodeFrame>(call.sp())->lowestZ;
        const uint32_t highestRow = as<TerrainAddTerrainNodeFrame>(call.sp())->highestRow;
        highestRowPos = bozo::ps2f::fromInt(highestRow);
        f[0] = highestColumnPos;
        f[2] = highestRowPos;
        nodeMinZ = lowestZ;
    }
    call.move(a1, s3);
    highestHeight2 = as<TerrainAddTerrainNodeFrame>(call.sp())->highestHeight;
    gridZ2 = bozo::ps2f::fromInt(highestHeight2);
    f[1] = gridZ2;
    call.move(a0, s2);
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridX = highestColumnPos;
    call.move(a2, s1);
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridY = highestRowPos;
    as<TerrainAddTerrainNodeFrame>(call.sp())->gridZ = gridZ2;
    if (call.callGuest(8, kMulVec, kHighestTurned)) return;
highestTurned:
    if (call.callGuest(8, kMathfAddVector, kHighest, {argIn64(a0, corner3Point.full()), argIn64(a1, turnedPoint.full()), argIn64(a2, call.reg64(sp))})) return;
highest:
    numParsedNodes3 = sdata->numParsedNodes;
    parsedNodes = numParsedNodes3;
    call.leave(v0, 0x60);
    highestZ = as<TerrainAddTerrainNodeFrame>(call.sp())->highestZ;
    f[1] = highestZ;
    call.leave(v1, dataHigh - 0x1d70);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, numParsedNodes3, 0x60u));
    limitsEntry = call.reg(v0) + call.reg(v1);
    as<Limits>(limitsEntry - 0x68)->nodes[1].minY = nodeMinX;
    as<Limits>(limitsEntry - 0x68)->nodes[1].maxY = nodeMaxX;
    as<Limits>(limitsEntry - 0x68)->nodes[1].minZ = nodeMinY;
    as<Limits>(limitsEntry - 0x68)->nodes[1].maxZ = nodeMaxY;
    as<Limits>(limitsEntry - 0x68)->nodes[1].context = nodeMinZ;
    as<TerrainNodeLimits>(limitsEntry)->maxZ = highestZ;
    as<TerrainNodeLimits>(limitsEntry)->context = terrainnode2Plus;
    f[0] = call.read<uint32_t>(dataHigh - 0x1d70);
    bozo::fcompare(ctx, bozo::ps2f::lt(nodeMinX, f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(dataHigh - 0x1d70, nodeMinX);
    }
    else
    {
        call.leave(v0, 1);
        if (wide(numParsedNodes3) != 1ull)
        {
            f[0] = element<&GameData::limits>(call.reg(v1)).nodes[0].maxX;
            goto widenMaxX;
        }
        call.write<uint32_t>(dataHigh - 0x1d70, nodeMinX);
        call.leave(v1, dataHigh - 0x1d70);
    }
    // type: v1 Limits
    f[0] = as<Limits>(call.reg(v1))->nodes[0].maxX;
widenMaxX:
    // type: v1 Limits
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], nodeMaxX));
    if (bozo::fcond(ctx))
    {
        as<Limits>(call.reg(v1))->nodes[0].maxX = nodeMaxX;
    }
    else
    {
        call.leave(v0, 1);
        if (parsedNodes.full() != 1ull)
        {
            call.leave(v1, dataHigh - 0x1d70);
            goto widenMinY;
        }
        element<&GameData::limits>(call.reg(v1)).nodes[0].maxX = nodeMaxX;
    }
    call.leave(v1, dataHigh - 0x1d70);
widenMinY:
    // type: v1 Limits
    minY = as<Limits>(call.reg(v1))->nodes[0].minY;
    f[0] = minY;
    bozo::fcompare(ctx, bozo::ps2f::lt(nodeMinY, minY));
    if (bozo::fcond(ctx))
    {
        as<Limits>(call.reg(v1))->nodes[0].minY = nodeMinY;
    }
    else
    {
        call.leave(v0, 1);
        if (parsedNodes.full() != 1ull)
        {
            call.leave(v1, dataHigh - 0x1d70);
            goto widenMaxY;
        }
        element<&GameData::limits>(call.reg(v1)).nodes[0].minY = nodeMinY;
    }
    call.leave(v1, dataHigh - 0x1d70);
widenMaxY:
    // type: v1 Limits
    maxY = as<Limits>(call.reg(v1))->nodes[0].maxY;
    f[0] = maxY;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxY, nodeMaxY));
    if (bozo::fcond(ctx))
    {
        as<Limits>(call.reg(v1))->nodes[0].maxY = nodeMaxY;
    }
    else
    {
        call.leave(v0, 1);
        if (parsedNodes.full() != 1ull)
        {
            call.leave(v1, dataHigh - 0x1d70);
            goto widenMinZ;
        }
        element<&GameData::limits>(call.reg(v1)).nodes[0].maxY = nodeMaxY;
    }
    call.leave(v1, dataHigh - 0x1d70);
widenMinZ:
    // type: v1 Limits
    minZ = as<Limits>(call.reg(v1))->nodes[0].minZ;
    f[0] = minZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(nodeMinZ, minZ));
    if (bozo::fcond(ctx))
    {
        as<Limits>(call.reg(v1))->nodes[0].minZ = nodeMinZ;
    }
    else
    {
        call.leave(v0, 1);
        if (parsedNodes.full() != 1ull)
        {
            call.leave(v1, dataHigh - 0x1d70);
            goto widenMaxZ;
        }
        element<&GameData::limits>(call.reg(v1)).nodes[0].minZ = nodeMinZ;
    }
    call.leave(v1, dataHigh - 0x1d70);
widenMaxZ:
    // type: v1 Limits
    maxZ = as<Limits>(call.reg(v1))->nodes[0].maxZ;
    f[0] = maxZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxZ, f[1]));
    if (bozo::fcond(ctx))
    {
        as<Limits>(call.reg(v1))->nodes[0].maxZ = f[1];
    }
    else
    {
        call.leave(v0, 1);
        call.leave64(ra, as<TerrainAddTerrainNodeFrame>(call.sp())->savedRa);
        if (parsedNodes.full() != 1ull)
            goto restore;
        as<Limits>(call.reg(v1))->nodes[0].maxZ = f[1];
    }
    call.leave64(ra, as<TerrainAddTerrainNodeFrame>(call.sp())->savedRa);
restore:
    call.leave64(s6, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainAddTerrainNodeFrame>(call.sp())->savedS0);
    f[24] = as<TerrainAddTerrainNodeFrame>(call.sp())->savedF24;
    f[23] = as<TerrainAddTerrainNodeFrame>(call.sp())->savedF23;
    f[22] = as<TerrainAddTerrainNodeFrame>(call.sp())->savedF22;
    f[21] = as<TerrainAddTerrainNodeFrame>(call.sp())->savedF21;
    f[20] = as<TerrainAddTerrainNodeFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1ef3c0, 0x1ef44cu, 0x1ef45cu, 0x1ef484u, 0x1ef494u, 0x1ef4c0u, 0x1ef4d4u, 0x1ef4fcu, 0x1ef510u, 0x1ef530u, 0x1ef5b8u, 0x1ef5c8u, 0x1ef68cu, 0x1ef69cu, 0x1ef6d4u, 0x1ef6e4u);

// int terrainTestCell(fvector *from, fvector *to, hdResult *res, terraincontext *tc, int x, int y): tests the ray
// from..to (grid space) against cell (x, y) of the terrain context tc; returns nonzero on a hit (the hit flag kept at
// sp+0x144). 0 with noTerrain set, x or y negative or above tc +0x8c / +0x8e, or a cell (tc +0x80, 8 bytes each,
// y * +0x90 + x) whose +2 has no bits of 0x3ff. sp+0x150 notes a vertical ray (from and to equal in x and y).
// A BSP cell (+6 bit 0x100): from and to turned to world space (tc's matrix at +0, 0x1da1e8, plus +0xc / +0x1c /
// +0x2c) go to bspVecTest(tc +0x88 [cell +2], sp+0xf0, sp+0x110); a hit (sp+0x138) fills res: +0x30 = 1, +0x32 = 2,
// +0x33 the material (sp+0x13e), the point at +0 and the normal at +0x10 (mathfCopyVector), +0x24 the distance;
// the normal * 10 is drawn with terrainDrawLine when terrainDrawNormals is set, terrainDrawCollisionLines with
// terrainDrawCollisions.
// A height cell: its corners (x, y), (x + 1, y), (x + 1, y + 1), (x, y + 1) with their heights (halfwords +0 of the
// cells) at sp+0 / +0x10 / +0x20 / +0x30, the box sp+0x40..sp+0x50 around them; terrainLineToBoxIntersect(from,
// to - from, box) must hit it (terrainDrawBoxes draws it, terrainDrawGridSpaceBox). Bit 0x8000 of +2 chooses the
// diagonal; the two triangles (drawn with terrainDrawGridSpaceLine when terrainDrawTris is set) are tested with
// terrainIsectLinePoly (a vertical ray only the triangle its x / y fractions fall in): the first hit at sp+0x90 with
// material sp+0x148 (+2 bits 0..4), the second at sp+0xb0 with material sp+0x14c (bits 5..9), fp 1 / 2 / 3 which hit;
// with both, the nearer to from (squared distances, the other one 1e6 further when only one hit). The chosen one
// fills res: +0x33 the material (0: returns 0), +0x10 the point turned back to world space, +0 the normal
// (mathfNormalize), +0x24 the squared distance, +0x30 = +0x32 = 1; terrainDrawNormal / terrainDrawCollisionLines
// when asked, and with terrainDrawIntersects the cell's outline (terrainDrawGridSpaceLine).
// s6 from, sp+0x140 to, s7 res, s4 tc, s5 the cell, f20 / f21 the cell's x / y (then the squared distances).
TMB_ROUTINE(0x1f2370, "terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii", calls, none)
{
    uint32_t worldFromZ5;
    uint32_t bspDistance;
    uint32_t boxMinY;
    uint32_t corner00Z;
    uint32_t corner10Z;
    uint32_t boxMaxZ;
    uint32_t corner11Z;
    uint32_t corner01Z;
    uint32_t corner00Y;
    uint32_t corner00X;
    uint32_t corner00RowInt;
    uint32_t corner00ColumnInt;
    uint32_t height10Int;
    uint32_t corner01Z2;
    uint32_t height11Int;
    uint32_t corner00Z2;
    uint32_t height01Int;
    uint32_t height00Int;
    uint32_t corner11Z2;
    uint32_t corner01Z3;
    uint32_t height11bInt;
    uint32_t corner00Z3;
    uint32_t height01bInt;
    uint32_t height00bInt;
    uint32_t height10bInt;
    uint32_t corner11Z3;
    uint32_t height00cInt;
    uint32_t height11cInt;
    uint32_t fracXB;
    uint32_t height11dInt;
    uint32_t corner00Z4;
    uint32_t height10dInt;
    uint32_t corner01Z4;
    uint32_t height00dInt;
    uint32_t height01dInt;
    uint32_t corner10Z2;
    uint32_t corner00Z5;
    uint32_t height10eInt;
    uint32_t corner01Z5;
    uint32_t height00eInt;
    uint32_t height01eInt;
    uint32_t height11eInt;
    uint32_t corner10Z3;
    uint32_t height01fInt;
    uint32_t height10fInt;
    uint32_t firstNormalZ;
    uint32_t secondNormalZ;
    uint32_t boxMaxZ2;
    uint32_t cellLeftX;
    uint32_t cellRightX;
    uint32_t cellNextRowY;
    uint32_t nextRowInt;
    uint32_t boxMinZ;
    uint32_t fromTransZ;
    uint32_t worldFromZ;
    uint32_t noTerrain;
    uint32_t rowStride2;
    uint32_t to;
    uint64_t bspHit;
    uint32_t terrainDrawNormals2;
    uint32_t terrainDrawCollisions;
    uint32_t terrainDrawTris;
    uint32_t terrainDrawTris2;
    uint32_t hitFlag2;
    uint32_t firstMaterial3;
    uint32_t secondMaterial3;
    uint32_t terrainDrawCollisions2;
    uint32_t to2;
    uint32_t rightColumn;
    uint32_t cellColumn;
    uint32_t rowStride;
    uint32_t terrainDrawNormals;
    uint32_t columnPastWidth;
    uint64_t splitFlag;
    uint32_t rowPastHeight;
    uint64_t cellMaterial;
    uint32_t cellRow;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kTerrainLineToBoxIntersect = 0x1f4340, kTerrainIsectLinePoly = 0x1f46e8, kTerrainDrawLine = 0x1f4d60, kTerrainDrawNormal = 0x1f50f0, kTerrainDrawCollisionLines = 0x1f5170, kTerrainDrawGridSpaceLine = 0x1f53e0, kTerrainDrawGridSpaceBox = 0x1f55a0, kBspVecTest = 0x201650, kFromTurned = 0x1f2480, kToTurned = 0x1f24c0, kBspTested = 0x1f2538, kBspPoint = 0x1f2558, kBspNormal = 0x1f256c, kResPoint = 0x1f2590, kResNormal = 0x1f259c, kNormalScaled = 0x1f25b8, kNormalEnd = 0x1f25c8, kNormalDrawn = 0x1f25e4, kRay = 0x1f27e0, kBoxTested = 0x1f27fc, kBoxDrawn = 0x1f2820, kTriA1 = 0x1f286c, kTriA2 = 0x1f2884, kTriA3 = 0x1f2898, kTriA4 = 0x1f28b0, kTriA5 = 0x1f28c4, kVerticalA1 = 0x1f2914, kVerticalA2 = 0x1f2954, kFirstA = 0x1f29b4, kSecondA = 0x1f2a34, kTriB1 = 0x1f2ac4, kTriB2 = 0x1f2adc, kTriB3 = 0x1f2af0, kTriB4 = 0x1f2b08, kTriB5 = 0x1f2b1c, kVerticalB1 = 0x1f2b7c, kVerticalB2 = 0x1f2bbc, kFirstB = 0x1f2c3c, kSecondB = 0x1f2cbc, kBothFirst = 0x1f2d48, kBothSecond = 0x1f2d58, kOnlySecond = 0x1f2db8, kOnlyFirst = 0x1f2df8, kFirstTurned = 0x1f2e4c, kFirstPoint = 0x1f2e8c, kFirstNormalized = 0x1f2ebc, kFirstNormal = 0x1f2ec8, kSecondTurned = 0x1f2ef8, kSecondPoint = 0x1f2f38, kSecondNormalized = 0x1f2f68, kSecondNormal = 0x1f2f74, kHitNormalDrawn = 0x1f2fa8, kCollisionDrawn = 0x1f2fc8, kMissBoxDrawn = 0x1f2fec, kOutlineDrawn = 0x1f3050
    };
    const RegVar cellFlags{call, v0}; // v0, role 9
    const RegVar boxHit{call, v0}; // v0, role 35
    const RegVar polyHit{call, v0}; // v0, role 47,48,50,52,62,63,66,68
    const RegVar rowStart{call, v1}; // v1, role 1,17,22
    const RegVar cellRowStart{call, a0}; // a0, role 16
    const RegVar nextRowStart{call, a0}; // a0, role 18
    const RegVar terrainPage{call, a1}; // a1, role 14,64
    const RegVar gridColumn{call, t0}; // t0, role 0
    const RegVar gridRow{call, t1}; // t1, role 0
    const RegVar bspNormalAt{call, s0}; // s0, role 1
    const RegVar rayDeltaAt{call, s0}; // s0, role 2
    const RegVar triColour{call, s0}; // s0, role 4,6
    const RegVar worldPoint{call, s0}; // s0, role 7,9
    const RegVar firstNormalSrc{call, s0}; // s0, role 8
    const RegVar secondNormalSrc{call, s0}; // s0, role 10
    const RegVar normalBuffer{call, s1}; // s1, role 1
    const RegVar outlineStart{call, s1}; // s1, role 2
    const RegVar resultNormal{call, s1}; // s1, role 6
    const RegVar hitPointAt{call, s2}; // s2, role 1
    const RegVar outlineEnd{call, s2}; // s2, role 2
    const RegVar corner11{call, s2}; // s2, role 3,4
    const RegVar corner01{call, s2}; // s2, role 5
    const RegVar bspResultAt{call, s3}; // s3, role 1
    const RegVar corner10{call, s3}; // s3, role 2
    const RegVar cellContext{call, s4}; // s4, role 1
    const RegVar rayFrom{call, s6}; // s6, role 1
    const RegVar cellResult{call, s7}; // s7, role 1
    const RegVar hitMask{call, fp}; // fp, role 1,2,3,4,5,6,7,8,9
    const RegVar cellRecord{call, s5}; // s5
    uint32_t terrainContext = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t cell = cellRecord; // what s5 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &cellMinX = f[20]; // f20, role 1
    uint32_t &cellMinY = f[21]; // f21, role 2
    uint32_t &toX = f[0]; // f0, role 1
    uint32_t &toY = f[0]; // f0, role 2
    uint32_t &corner11Height = f[0]; // f0, role 19
    uint32_t &corner01Height = f[0]; // f0, role 21
    uint32_t &startX = f[0]; // f0, role 47
    uint32_t &zScale = f[0]; // f0, role 68,76
    uint32_t &negZScale = f[0]; // f0, role 69,77
    uint32_t &fromX = f[1]; // f1, role 1
    uint32_t &fromY = f[1]; // f1, role 2,40
    uint32_t &corner10Height = f[1]; // f1, role 16
    uint32_t &gridTransX = f[3]; // f3, role 2,54,59
    uint32_t &gridTransY = f[4]; // f4, role 2,41,46
    uint32_t &secondDistSq = f[20]; // f20, role 2,3,4,5
    uint32_t &firstDistSq = f[21]; // f21, role 3,4,5,6
    uint32_t &tri2RiseY = f[22]; // f22
    uint32_t &tri1RiseY = f[23]; // f23
    uint32_t &tri1RiseX = f[24]; // f24
    uint32_t &tri2RiseX = f[25]; // f25
    switch (call.from)
    {
    case 0:
        break;
    case kFromTurned:
        goto fromTurned;
    case kToTurned:
        goto toTurned;
    case kBspTested:
        goto bspTested;
    case kBspPoint:
        goto bspPoint;
    case kBspNormal:
        goto bspNormal;
    case kResPoint:
        goto resPoint;
    case kResNormal:
        goto resNormal;
    case kNormalScaled:
        goto normalScaled;
    case kNormalEnd:
        goto normalEnd;
    case kNormalDrawn:
        goto normalDrawn;
    case kRay:
        goto ray;
    case kBoxTested:
        goto boxTested;
    case kBoxDrawn:
        goto boxDrawn;
    case kTriA1:
        goto triA1;
    case kTriA2:
        goto triA2;
    case kTriA3:
        goto triA3;
    case kTriA4:
        goto triA4;
    case kTriA5:
        goto triA5;
    case kVerticalA1:
        goto verticalA1;
    case kVerticalA2:
        goto verticalA2;
    case kFirstA:
        goto firstA;
    case kSecondA:
        goto secondA;
    case kTriB1:
        goto triB1;
    case kTriB2:
        goto triB2;
    case kTriB3:
        goto triB3;
    case kTriB4:
        goto triB4;
    case kTriB5:
        goto triB5;
    case kVerticalB1:
        goto verticalB1;
    case kVerticalB2:
        goto verticalB2;
    case kFirstB:
        goto firstB;
    case kSecondB:
        goto secondB;
    case kBothFirst:
        goto bothFirst;
    case kBothSecond:
        goto bothSecond;
    case kOnlySecond:
        goto onlySecond;
    case kOnlyFirst:
        goto onlyFirst;
    case kFirstTurned:
        goto firstTurned;
    case kFirstPoint:
        goto firstPoint;
    case kFirstNormalized:
        goto firstNormalized;
    case kFirstNormal:
        goto firstNormal;
    case kSecondTurned:
        goto secondTurned;
    case kSecondPoint:
        goto secondPoint;
    case kSecondNormalized:
        goto secondNormalized;
    case kSecondNormal:
        goto secondNormal;
    case kHitNormalDrawn:
        goto hitNormalDrawn;
    case kCollisionDrawn:
        goto collisionDrawn;
    case kMissBoxDrawn:
        goto missBoxDrawn;
    case kOutlineDrawn:
        goto outlineDrawn;
    default:
        return;
    }
    call.open64(0x230, {{s7, 0x1d0}, {s6, 0x1c0}, {s4, 0x1a0}, {ra, 0x1f0}, {fp, 0x1e0}, {s5, 0x1b0}, {s3, 0x190}, {s2, 0x180}, {s1, 0x170}, {s0, 0x160}});
    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    cellResult.setFull(call.reg64(a2));
    hdResult = cellResult;
    rayFrom.setFull(call.reg64(a0));
    fvector = rayFrom;
    cellContext.setFull(call.reg64(a3));
    terrainContext = cellContext;
    as<TerrainTestCellFrame>(call.sp())->savedF25 = f[25];
    as<TerrainTestCellFrame>(call.sp())->savedF24 = f[24];
    as<TerrainTestCellFrame>(call.sp())->savedF23 = f[23];
    as<TerrainTestCellFrame>(call.sp())->savedF22 = f[22];
    as<TerrainTestCellFrame>(call.sp())->savedF21 = f[21];
    as<TerrainTestCellFrame>(call.sp())->savedF20 = f[20];
    as<TerrainTestCellFrame>(call.sp())->to = call.reg(a1);
    if (wide(noTerrain) != 0)
        goto noHit;
    call.leave(v0, 0);
    if (static_cast<int64_t>(gridColumn.full()) < 0)
        goto restoreRa;
    call.leave64(ra, as<TerrainTestCellFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(gridRow.full()) < 0)
        goto restore;
    {
        const uint32_t gridWidth = as<terraincontext>(terrainContext)->gridWidth;
        columnPastWidth = static_cast<int64_t>(wide(gridWidth)) < static_cast<int64_t>(gridColumn.full());
    }
    {
        const bool c = wide(columnPastWidth) != 0;
        call.leave(v0, 0);
        if (c)
            goto restore;
    }
    {
        const uint32_t gridHeight = as<terraincontext>(terrainContext)->gridHeight;
        rowPastHeight = static_cast<int64_t>(wide(gridHeight)) < static_cast<int64_t>(gridRow.full());
    }
    {
        const bool c = wide(rowPastHeight) != 0;
        call.leave(v0, 0);
        if (c)
            goto restore;
    }
    rowStride2 = as<terraincontext>(terrainContext)->rowStride;
    call.leave(a0, rowStride2);
    as<TerrainTestCellFrame>(call.sp())->hitFlag = 0;
    rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, gridRow, rowStride2));
    {
        const uint32_t cells = as<terraincontext>(terrainContext)->cells;
        const uint32_t cellIndex = rowStart + gridColumn;
        const uint32_t cellOffset = cellIndex << 3;
        const uint32_t terrainCell = cells + cellOffset;
        // type: terrainCell TerrainCell
        const uint32_t flags = as<TerrainCell>(terrainCell)->flags;
        cellMaterial = wide(flags) & 0x3ffull;
        call.leave64(v0, cellMaterial);
        call.leave(v1, cellOffset);
        call.leave(t2, cells);
        cellRecord = terrainCell;
        cell = cellRecord;
    }
    if (cellMaterial == 0)
    {
        call.leave(v0, 0);
        goto restore;
    }
    fromX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    as<TerrainTestCellFrame>(call.sp())->verticalRay = 0;
    to = as<TerrainTestCellFrame>(call.sp())->to;
    call.leave(a2, to);
    // type: a2 FVector
    toX = std::bit_cast<uint32_t>(as<FVector>(to)->x);
    bozo::fcompare(ctx, bozo::ps2f::eq(fromX, toX));
    if (!bozo::fcond(ctx))
    {
        // type: s5 TerrainCell
        call.leave(v0, call.read<uint16_t>((cell + 6)));
    }
    else
    {
        fromY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        toY = std::bit_cast<uint32_t>(as<FVector>(to)->y);
        bozo::fcompare(ctx, bozo::ps2f::eq(fromY, toY));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<TerrainTestCellFrame>(call.sp())->verticalRay = 1u;
        }
        // type: s5 TerrainCell
        cellFlags = call.read<uint16_t>((cell + 6));
    }
    call.leave64(v0, cellFlags.full() & 0x100ull);
    call.move(a1, s6);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMulVec, kFromTurned, {argIn64(a0, cellContext.full()), argIn(a2, call.sp() + offsetof(TerrainTestCellFrame, worldFromX))})) return;
    fromTurned:
        gridTransX = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transX);
        call.move(a0, s4);
        gridTransY = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transY);
        call.leave(a2, call.sp() + offsetof(TerrainTestCellFrame, worldToX));
        {
            fromTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transZ);
            const uint32_t worldFromX2 = as<TerrainTestCellFrame>(call.sp())->worldFromX;
            const uint32_t worldFromY = as<TerrainTestCellFrame>(call.sp())->worldFromY;
            worldFromZ = as<TerrainTestCellFrame>(call.sp())->worldFromZ;
            const uint32_t translatedFromX = bozo::fadd(ctx, worldFromX2, gridTransX);
            const uint32_t translatedFromY = bozo::fadd(ctx, worldFromY, gridTransY);
            f[1] = translatedFromY;
            f[2] = translatedFromX;
            f[5] = fromTransZ;
        }
        call.leave(a1, as<TerrainTestCellFrame>(call.sp())->to);
        worldFromZ5 = bozo::fadd(ctx, worldFromZ, fromTransZ);
        f[0] = worldFromZ5;
        as<TerrainTestCellFrame>(call.sp())->worldFromX = f[2];
        as<TerrainTestCellFrame>(call.sp())->worldFromY = f[1];
        as<TerrainTestCellFrame>(call.sp())->worldFromZ = worldFromZ5;
        if (call.callGuest(8, kMulVec, kToTurned)) return;
    toTurned:
        {
            f[0] = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transX);
            const uint32_t bspResultBuf = call.sp() + offsetof(TerrainTestCellFrame, bspResult);
            f[1] = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transY);
            const uint32_t segment = call.sp() + offsetof(TerrainTestCellFrame, bspRayStartX);
            {
                const uint32_t toTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transZ);
                const uint32_t worldToX2 = as<TerrainTestCellFrame>(call.sp())->worldToX;
                const uint32_t worldToY = as<TerrainTestCellFrame>(call.sp())->worldToY;
                const uint32_t worldToZ = as<TerrainTestCellFrame>(call.sp())->worldToZ;
                const uint32_t translatedToX = bozo::fadd(ctx, worldToX2, f[0]);
                const uint32_t translatedToY = bozo::fadd(ctx, worldToY, f[1]);
                const uint32_t worldFromX3 = as<TerrainTestCellFrame>(call.sp())->worldFromX;
                const uint32_t translatedToZ = bozo::fadd(ctx, worldToZ, toTransZ);
                const uint32_t worldFromY2 = as<TerrainTestCellFrame>(call.sp())->worldFromY;
                const uint32_t worldFromZ2 = as<TerrainTestCellFrame>(call.sp())->worldFromZ;
                as<TerrainTestCellFrame>(call.sp())->bspRayEndX = translatedToX;
                as<TerrainTestCellFrame>(call.sp())->bspRayEndY = translatedToY;
                as<TerrainTestCellFrame>(call.sp())->bspRayEndZ = translatedToZ;
                as<TerrainTestCellFrame>(call.sp())->bspRayStartX = worldFromX3;
                as<TerrainTestCellFrame>(call.sp())->bspRayStartY = worldFromY2;
                as<TerrainTestCellFrame>(call.sp())->bspRayStartZ = worldFromZ2;
                as<TerrainTestCellFrame>(call.sp())->worldToX = translatedToX;
                as<TerrainTestCellFrame>(call.sp())->worldToY = translatedToY;
                as<TerrainTestCellFrame>(call.sp())->worldToZ = translatedToZ;
                 // type: s5 TerrainCell
                f[0] = worldFromY2;
                f[1] = worldFromZ2;
                f[2] = translatedToZ;
                f[3] = translatedToX;
                f[4] = translatedToY;
                f[5] = toTransZ;
                f[6] = worldFromX3;
            }
            const uint32_t flags2 = as<TerrainCell>(cell)->flags;
            const uint32_t bspList = as<terraincontext>(terrainContext)->bspList;
            const uint32_t hierBspSlot = flags2 << 2;
            const uint32_t hierBspSlot2 = hierBspSlot + bspList;
            // type: hierBspSlot2 HierBspSlot
            const uint32_t bsp = as<HierBspSlot>(hierBspSlot2)->bsp;
            call.leave(v0, hierBspSlot2);
            call.leave(v1, bspList);
            call.leave(a0, bsp);
            call.leave(a1, segment);
            call.leave(a2, bspResultBuf);
            bspResultAt = bspResultBuf;
        }
        if (call.callGuest(8, kBspVecTest, kBspTested)) return;
    bspTested:
        bspHit = static_cast<uint64_t>(static_cast<int16_t>(as<TerrainTestCellFrame>(call.sp())->bspHit));
        call.leave64(v0, bspHit);
        hitPointAt = call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint);
        if (bspHit == 0)
            goto missBoxDrawn;
        {
            const uint64_t source = bspResultAt.full();
            const uint64_t destination = hitPointAt.full();
            as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
            call.leave(v1, 1);
            if (call.callGuest(8, kMathfCopyVector, kBspPoint, {argIn64(a0, destination), argIn64(a1, source)})) return;
        }
    bspPoint:
        normalBuffer = call.sp() + offsetof(TerrainTestCellFrame, firstNormalX);
        bspNormalAt = call.sp() + offsetof(TerrainTestCellFrame, bspResultNormal);
        if (call.callGuest(8, kMathfCopyVector, kBspNormal, {argIn64(a0, normalBuffer.full()), argIn64(a1, bspNormalAt.full())})) return;
    bspNormal:
        {
            const uint32_t hitFlag = as<TerrainTestCellFrame>(call.sp())->hitFlag;
            const uint32_t bspMaterial = as<TerrainTestCellFrame>(call.sp())->bspMaterial;
            const uint64_t source2 = bspResultAt.full();
            as<HdResult>(hdResult)->hit = hitFlag;
            as<Limits>(hdResult - 0x81)->nodes[1].result[0].volumeKind = 2u;
            const uint64_t destination2 = cellResult.full();
            as<HdResult>(hdResult)->volumeKind = bspMaterial;
            call.leave(v0, 2);
            call.leave(v1, bspMaterial);
            if (call.callGuest(8, kMathfCopyVector, kResPoint, {argIn64(a0, destination2), argIn64(a1, source2)})) return;
        }
    resPoint:
        if (call.callGuest(8, kMathfCopyVector, kResNormal, {argIn64(a1, bspNormalAt.full()), argIn(a0, hdResult + 0x10)})) return;
    resNormal:
        {
            bspDistance = as<TerrainTestCellFrame>(call.sp())->bspDistance;
            f[0] = bspDistance;
            const uint64_t out = normalBuffer.full();
            f[12] = 0x41200000u;
            const uint64_t source3 = normalBuffer.full();
            as<HdResult>(hdResult)->depth = bspDistance;
            call.leave(at, 0x41200000);
            if (call.callGuest(8, kMathfScaleVector, kNormalScaled, {argIn64(a0, out), argIn64(a1, source3)})) return;
        }
    normalScaled:
        if (call.callGuest(8, kMathfAddVector, kNormalEnd, {argIn64(a0, normalBuffer.full()), argIn64(a1, normalBuffer.full()), argIn64(a2, hitPointAt.full())})) return;
    normalEnd:
        terrainDrawNormals2 = sdata->terrainDrawNormals;
        call.leave(v0, terrainDrawNormals2);
        call.move(a0, s1);
        if (wide(terrainDrawNormals2) != 0)
        {
            {
                const uint64_t normalEndSaved = hitPointAt.full();
                if (call.callGuest(8, kTerrainDrawLine, kNormalDrawn, {argIn64(a1, normalEndSaved), argIn(a2, sym::colorYELLOW.address)})) return;
            }
        }
    normalDrawn:
        terrainDrawCollisions = sdata->terrainDrawCollisions;
        call.leave(v0, terrainDrawCollisions);
        terrainPage = 0x4d0000;
        if (wide(terrainDrawCollisions) == 0)
            goto missBoxDrawn;
        call.leave(a2, 0x4d0000);
        call.move(a0, s7);
        call.leave(a1, terrainPage - 0x5cd0);
        goto drawCollision;
    }
    {
        f[21] = call.reg(t1);
        boxMinY = bozo::ps2f::fromInt(f[21]);
        cellMinY = boxMinY;
        const uint32_t nextColumn = call.reg(t0) + 1;
        {
            const uint32_t leftColumnInt = call.reg(t0);
            cellLeftX = bozo::ps2f::fromInt(leftColumnInt);
            const uint32_t cellRightInt = nextColumn;
            cellRightX = bozo::ps2f::fromInt(cellRightInt);
            rowStride = as<terraincontext>(terrainContext)->rowStride;
            const uint32_t cellRowInt = bozo::ps2f::toInt(boxMinY);
            cellRow = cellRowInt;
            as<TerrainTestCellFrame>(call.sp())->boxMinY = boxMinY;
            const uint32_t cellColumnInt = bozo::ps2f::toInt(cellLeftX);
            cellColumn = cellColumnInt;
            as<TerrainTestCellFrame>(call.sp())->boxMinX = cellLeftX;
            const uint32_t rightColumnInt = bozo::ps2f::toInt(cellRightX);
            rightColumn = rightColumnInt;
            as<TerrainTestCellFrame>(call.sp())->corner00X = cellLeftX;
            f[4] = cellRightX;
            cellMinX = cellLeftX;
        }
        call.leave(v0, nextColumn);
        call.leave(v1, cellRow);
        call.leave(a1, rightColumn);
        call.leave(a2, cellColumn);
        call.leave(t0, rowStride);
    }
    cellRowStart.setFull(bozo::mult(ctx->hi, ctx->lo, cellRow, call.reg(a0)));
    as<TerrainTestCellFrame>(call.sp())->corner00Y = boxMinY;
    rowStart.setFull(bozo::mult(ctx->hi1, ctx->lo1, cellRow, rowStride));
    {
        as<TerrainTestCellFrame>(call.sp())->corner10X = cellRightX;
        as<TerrainTestCellFrame>(call.sp())->corner10Y = boxMinY;
        const uint32_t corner00Index = cellRowStart + cellColumn;
        const uint32_t corner00Offset = corner00Index << 3;
        const uint32_t terrainCell2 = call.reg(t2) + corner00Offset;
        const uint32_t corner10Index = rowStart + rightColumn;
        const uint32_t height = as<TerrainCell>(terrainCell2)->height;
        const uint32_t corner10Offset = corner10Index << 3;
        const uint32_t terrainCell3 = call.reg(t2) + corner10Offset;
        corner00Z = bozo::ps2f::fromInt(height);
        f[0] = corner00Z;
        const uint32_t height2 = as<TerrainCell>(terrainCell3)->height;
        corner10Height = bozo::ps2f::fromInt(height2);
        as<TerrainTestCellFrame>(call.sp())->corner00Z = corner00Z;
        as<TerrainTestCellFrame>(call.sp())->boxMaxZ = corner00Z;
        as<TerrainTestCellFrame>(call.sp())->boxMinZ = corner00Z;
        call.leave(v0, corner10Offset);
        call.leave(v1, height2);
        call.leave(a0, height);
        cellRecord = terrainCell3;
        cell = cellRecord;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner10Height, corner00Z));
    as<TerrainTestCellFrame>(call.sp())->corner10Z = corner10Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMinZ = corner10Height;
    }
    corner10Z = as<TerrainTestCellFrame>(call.sp())->corner10Z;
    f[0] = corner10Z;
    boxMaxZ = as<TerrainTestCellFrame>(call.sp())->boxMaxZ;
    f[2] = boxMaxZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(boxMaxZ, corner10Z));
    call.leave(v0, call.reg(t1) + 1);
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMaxZ = corner10Z;
        f[2] = corner10Z;
    }
    {
        as<TerrainTestCellFrame>(call.sp())->corner11X = cellRightX;
        const uint32_t cellNextRowInt = call.reg(v0);
        cellNextRowY = bozo::ps2f::fromInt(cellNextRowInt);
        as<TerrainTestCellFrame>(call.sp())->boxMaxX = cellRightX;
        boxMinZ = as<TerrainTestCellFrame>(call.sp())->boxMinZ;
        nextRowInt = bozo::ps2f::toInt(cellNextRowY);
        f[1] = cellNextRowY;
        f[3] = boxMinZ;
    }
    call.leave(v0, nextRowInt);
    as<TerrainTestCellFrame>(call.sp())->boxMaxY = cellNextRowY;
    as<TerrainTestCellFrame>(call.sp())->corner11Y = cellNextRowY;
    nextRowStart.setFull(bozo::mult(ctx->hi, ctx->lo, nextRowInt, rowStride));
    {
        const uint32_t corner11Index = nextRowStart + rightColumn;
        const uint32_t corner11Offset = corner11Index << 3;
        const uint32_t terrainCell4 = call.reg(t2) + corner11Offset;
        const uint32_t height3 = as<TerrainCell>(terrainCell4)->height;
        corner11Height = bozo::ps2f::fromInt(height3);
        call.leave(v0, corner11Offset);
        call.leave(v1, height3);
        cellRecord = terrainCell4;
        cell = cellRecord;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner11Height, boxMinZ));
    as<TerrainTestCellFrame>(call.sp())->corner11Z = corner11Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMinZ = corner11Height;
        f[3] = corner11Height;
    }
    corner11Z = as<TerrainTestCellFrame>(call.sp())->corner11Z;
    f[0] = corner11Z;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], corner11Z));
    call.leave(v0, nextRowStart + cellColumn);
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMaxZ = corner11Z;
        f[2] = corner11Z;
    }
    {
        as<TerrainTestCellFrame>(call.sp())->corner01Y = cellNextRowY;
        const uint32_t corner01Offset = call.reg(v0) << 3;
        as<TerrainTestCellFrame>(call.sp())->corner01X = cellLeftX;
        const uint32_t terrainCell5 = call.reg(t2) + corner01Offset;
        const uint32_t height4 = as<TerrainCell>(terrainCell5)->height;
        corner01Height = bozo::ps2f::fromInt(height4);
        call.leave(v0, height4);
        call.leave(v1, corner01Offset);
        cellRecord = terrainCell5;
        cell = cellRecord;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner01Height, f[3]));
    as<TerrainTestCellFrame>(call.sp())->corner01Z = corner01Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMinZ = corner01Height;
    }
    corner01Z = as<TerrainTestCellFrame>(call.sp())->corner01Z;
    f[0] = corner01Z;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], corner01Z));
    if (bozo::fcond(ctx))
    {
        as<TerrainTestCellFrame>(call.sp())->boxMaxZ = corner01Z;
    }
    corner00Y = as<TerrainTestCellFrame>(call.sp())->corner00Y;
    rayDeltaAt = call.sp() + offsetof(TerrainTestCellFrame, rayDelta);
    corner00X = as<TerrainTestCellFrame>(call.sp())->corner00X;
    f[1] = corner00X;
    call.move(a0, s0);
    corner00RowInt = bozo::ps2f::toInt(corner00Y);
    f[2] = corner00RowInt;
    call.leave(v1, corner00RowInt);
    call.leave(a1, as<TerrainTestCellFrame>(call.sp())->to);
    corner00ColumnInt = bozo::ps2f::toInt(corner00X);
    f[0] = corner00ColumnInt;
    call.leave(a3, corner00ColumnInt);
    call.move(a2, s6);
    hitMask = 0;
    rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, corner00RowInt, rowStride));
    {
        const uint32_t cellIndex2 = rowStart + corner00ColumnInt;
        const uint32_t cellOffset2 = cellIndex2 << 3;
        const uint32_t cellAt = call.reg(t2) + cellOffset2;
        call.leave(v0, cellOffset2);
        cellRecord = cellAt;
        cell = cellRecord;
    }
    if (call.callGuest(8, kMathfSubVector, kRay)) return;
ray:
    outlineStart = call.sp() + offsetof(TerrainTestCellFrame, outlineStartXY);
    outlineEnd = call.sp() + offsetof(TerrainTestCellFrame, outlineEndXY);
    if (call.callGuest(8, kTerrainLineToBoxIntersect, kBoxTested, {argIn64(a1, rayDeltaAt.full()), argIn64(a0, rayFrom.full()), argIn64(a2, outlineStart.full()), argIn64(a3, outlineEnd.full())})) return;
boxTested:
    {
        const bool c = boxHit.full() == 0;
        call.leave(v0, sdata->terrainDrawBoxes);
        if (c)
            goto missed;
    }
    call.leave(a2, 0x4d0000);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTerrainDrawGridSpaceBox, kBoxDrawn, {argIn64(a0, outlineStart.full()), argIn64(a1, outlineEnd.full()), argIn(a2, 0x4d0000u - 0x5ce0), argIn64(a3, cellContext.full())})) return;
    }
boxDrawn:
    {
        as<TerrainTestCellFrame>(call.sp())->secondMaterial = 0;
        tri2RiseY = 0;
        // type: s5 TerrainCell
        const uint32_t flags3 = as<TerrainCell>(cell)->flags;
        as<TerrainTestCellFrame>(call.sp())->firstMaterial = 0;
        tri2RiseX = 0u;
        tri1RiseY = 0u;
        splitFlag = wide(flags3) & 0x8000ull;
        tri1RiseX = 0u;
        call.leave64(v0, splitFlag);
    }
    if (splitFlag == 0)
        goto splitB;
    terrainDrawTris = sdata->terrainDrawTris;
    call.leave(v0, terrainDrawTris);
    call.leave(s0, 0x4d0000);
    if (wide(terrainDrawTris) != 0)
    {
        corner11 = call.sp() + offsetof(TerrainTestCellFrame, corner11X);
        triColour = 0x4d0000u - 0x5cb0;
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA1, {argIn64(a0, call.reg64(sp)), argIn64(a1, corner11.full()), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triA1:
        call.leave(s1, call.sp() + offsetof(TerrainTestCellFrame, corner01X));
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA2, {argIn64(a0, corner11.full()), argIn64(a1, call.reg64(s1)), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triA2:
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA3, {argIn64(a0, call.reg64(s1)), argIn64(a1, call.reg64(sp)), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triA3:
        call.leave(s1, call.sp() + offsetof(TerrainTestCellFrame, corner10X));
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA4, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(s1)), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triA4:
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA5, {argIn64(a0, call.reg64(s1)), argIn64(a2, triColour.full()), argIn64(a1, corner11.full()), argIn64(a3, cellContext.full())})) return;
    triA5:
        call.leave(v0, as<TerrainTestCellFrame>(call.sp())->verticalRay);
    }
    else
    {
        corner11 = call.sp() + offsetof(TerrainTestCellFrame, corner11X);
        call.leave(v0, as<TerrainTestCellFrame>(call.sp())->verticalRay);
    }
    call.leave(a1, as<TerrainTestCellFrame>(call.sp())->to);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t rayFromX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t rayFromY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            const uint32_t fracXA = bozo::fsub(ctx, rayFromX, cellMinX);
            const uint32_t fracYA = bozo::fsub(ctx, rayFromY, cellMinY);
            bozo::fcompare(ctx, bozo::ps2f::lt(fracYA, fracXA));
            f[0] = fracYA;
            f[1] = rayFromY;
            f[3] = fracXA;
        }
        call.move(t0, s2);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kTerrainIsectLinePoly, kVerticalA1, {argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn(a3, call.sp() + offsetof(TerrainTestCellFrame, corner10X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, secondNormalX))})) return;
        verticalA1:
            f[2] = as<TerrainTestCellFrame>(call.sp())->corner10Z;
            if (polyHit.full() == 0)
                goto choose;
            {
                f[0] = as<TerrainTestCellFrame>(call.sp())->corner00Z;
                height10Int = bozo::ps2f::toInt(f[2]);
                f[3] = height10Int;
                const uint32_t height10 = height10Int;
                as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
                call.leave(v1, 1);
                call.leave(a1, height10);
                hitMask = 2;
            }
            goto hitA2;
        }
        if (call.callGuest(8, kTerrainIsectLinePoly, kVerticalA2, {argIn64(a3, corner11.full()), argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn(t0, call.sp() + offsetof(TerrainTestCellFrame, corner01X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, firstNormalX))})) return;
    verticalA2:
        f[2] = as<TerrainTestCellFrame>(call.sp())->corner11Z;
        if (polyHit.full() == 0)
            goto choose;
        {
            corner01Z2 = as<TerrainTestCellFrame>(call.sp())->corner01Z;
            height11Int = bozo::ps2f::toInt(f[2]);
            f[3] = height11Int;
            const uint32_t height11 = height11Int;
            as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
            corner00Z2 = as<TerrainTestCellFrame>(call.sp())->corner00Z;
            f[1] = corner00Z2;
            height01Int = bozo::ps2f::toInt(corner01Z2);
            f[2] = height01Int;
            const uint32_t height01 = height01Int;
            // type: s5 TerrainCell
            const uint32_t flags4 = as<TerrainCell>(cell)->flags;
            height00Int = bozo::ps2f::toInt(corner00Z2);
            f[0] = height00Int;
            const uint32_t height00 = height00Int;
            const uint32_t rise11Minus01 = height11 - height01;
            const uint64_t firstMaterialBits = wide(flags4) & 0x1full;
            call.leave(v0, height01);
            call.leave(v1, rise11Minus01);
            call.leave64(a0, firstMaterialBits);
            call.leave(a1, height00);
            hitMask = 1;
        }
        goto hitFirst;
    }
    if (call.callGuest(8, kTerrainIsectLinePoly, kFirstA, {argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn64(a3, corner11.full()), argIn(t0, call.sp() + offsetof(TerrainTestCellFrame, corner01X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, firstNormalX))})) return;
firstA:
    corner11Z2 = as<TerrainTestCellFrame>(call.sp())->corner11Z;
    f[2] = corner11Z2;
    if (polyHit.full() != 0)
    {
        corner01Z3 = as<TerrainTestCellFrame>(call.sp())->corner01Z;
        height11bInt = bozo::ps2f::toInt(corner11Z2);
        f[3] = height11bInt;
        const uint32_t height11b = height11bInt;
        as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
        corner00Z3 = as<TerrainTestCellFrame>(call.sp())->corner00Z;
        f[1] = corner00Z3;
        height01bInt = bozo::ps2f::toInt(corner01Z3);
        f[2] = height01bInt;
        const uint32_t height01b = height01bInt;
        // type: s5 TerrainCell
        const uint32_t flags5 = as<TerrainCell>(cell)->flags;
        height00bInt = bozo::ps2f::toInt(corner00Z3);
        f[0] = height00bInt;
        const uint32_t height00b = height00bInt;
        const uint32_t rise11Minus01b = height11b - height01b;
        const uint64_t firstMaterial = wide(flags5) & 0x1full;
        tri1RiseX = bozo::ps2f::fromInt(rise11Minus01b);
        as<TerrainTestCellFrame>(call.sp())->firstMaterial = static_cast<uint32_t>(firstMaterial);
        const uint32_t rise01Minus00 = height01b - height00b;
        tri1RiseY = bozo::ps2f::fromInt(rise01Minus00);
        call.leave(v0, rise01Minus00);
        call.leave(v1, rise11Minus01b);
        hitMask = 1;
    }
    if (call.callGuest(8, kTerrainIsectLinePoly, kSecondA, {argIn(a1, as<TerrainTestCellFrame>(call.sp())->to), argIn64(t0, corner11.full()), argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn(a3, call.sp() + offsetof(TerrainTestCellFrame, corner10X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, secondNormalX))})) return;
secondA:
    f[2] = as<TerrainTestCellFrame>(call.sp())->corner10Z;
    if (polyHit.full() == 0)
        goto choose;
    {
        f[0] = as<TerrainTestCellFrame>(call.sp())->corner00Z;
        const uint64_t hitMaskSecond = hitMask.full() | 0x2ull;
        height10bInt = bozo::ps2f::toInt(f[2]);
        f[3] = height10bInt;
        const uint32_t height10b = height10bInt;
        as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
        call.leave(a1, height10b);
        hitMask.setFull(hitMaskSecond);
    }
hitA2:
    {
        corner11Z3 = as<TerrainTestCellFrame>(call.sp())->corner11Z;
        f[1] = corner11Z3;
        height00cInt = bozo::ps2f::toInt(f[0]);
        f[2] = height00cInt;
        const uint32_t height00c = height00cInt;
        // type: s5 TerrainCell
        const uint32_t flags6 = as<TerrainCell>(cell)->flags;
        height11cInt = bozo::ps2f::toInt(corner11Z3);
        f[0] = height11cInt;
        const uint32_t height11c = height11cInt;
        const uint32_t flagsHigh = flags6 >> 5;
        const uint32_t rise10Minus00 = call.reg(a1) - height00c;
        const uint64_t secondMaterial = wide(flagsHigh) & 0x1full;
        tri2RiseX = bozo::ps2f::fromInt(rise10Minus00);
        const uint32_t rise11Minus10 = height11c - call.reg(a1);
        tri2RiseY = bozo::ps2f::fromInt(rise11Minus10);
        as<TerrainTestCellFrame>(call.sp())->secondMaterial = static_cast<uint32_t>(secondMaterial);
        call.leave64(v0, secondMaterial);
        call.leave(v1, rise11Minus10);
        call.leave(a0, rise10Minus00);
    }
    goto choose;
splitB:
    terrainDrawTris2 = sdata->terrainDrawTris;
    call.leave(v0, terrainDrawTris2);
    call.leave(s0, 0x4d0000);
    if (wide(terrainDrawTris2) != 0)
    {
        corner10 = call.sp() + offsetof(TerrainTestCellFrame, corner10X);
        triColour = 0x4d0000u - 0x5cb0;
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB1, {argIn64(a0, call.reg64(sp)), argIn64(a1, corner10.full()), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triB1:
        corner01 = call.sp() + offsetof(TerrainTestCellFrame, corner01X);
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB2, {argIn64(a0, corner10.full()), argIn64(a1, corner01.full()), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triB2:
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB3, {argIn64(a0, corner01.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triB3:
        call.leave(s1, call.sp() + offsetof(TerrainTestCellFrame, corner11X));
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB4, {argIn64(a0, corner10.full()), argIn64(a1, call.reg64(s1)), argIn64(a2, triColour.full()), argIn64(a3, cellContext.full())})) return;
    triB4:
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB5, {argIn64(a0, call.reg64(s1)), argIn64(a2, triColour.full()), argIn64(a1, corner01.full()), argIn64(a3, cellContext.full())})) return;
    triB5:
        call.leave(v0, as<TerrainTestCellFrame>(call.sp())->verticalRay);
    }
    else
    {
        call.leave(s2, call.sp() + offsetof(TerrainTestCellFrame, corner01X));
        call.leave(s3, call.sp() + offsetof(TerrainTestCellFrame, corner10X));
        call.leave(v0, as<TerrainTestCellFrame>(call.sp())->verticalRay);
    }
    call.leave(a1, as<TerrainTestCellFrame>(call.sp())->to);
    if (call.reg64(v0) == 0)
        goto bothB;
    startX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    fromY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    fracXB = bozo::fsub(ctx, startX, cellMinX);
    f[3] = fracXB;
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t fracYB = bozo::fsub(ctx, fromY, cellMinY);
        const uint32_t fracSumB = bozo::fadd(ctx, fracXB, fracYB);
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, fracSumB));
        f[0] = fracSumB;
        f[2] = 0x3f800000u;
    }
    call.move(a2, s3);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kTerrainIsectLinePoly, kVerticalB1, {argIn64(t0, call.reg64(s2)), argIn64(a0, rayFrom.full()), argIn(a3, call.sp() + offsetof(TerrainTestCellFrame, corner11X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, secondNormalX))})) return;
    verticalB1:
        f[2] = as<TerrainTestCellFrame>(call.sp())->corner11Z;
        if (polyHit.full() == 0)
            goto choose;
        {
            f[0] = as<TerrainTestCellFrame>(call.sp())->corner01Z;
            height11dInt = bozo::ps2f::toInt(f[2]);
            f[3] = height11dInt;
            const uint32_t height11d = height11dInt;
            as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
            call.leave(v1, 1);
            call.leave(a0, height11d);
            hitMask = 2;
        }
        goto hitB2;
    }
    if (call.callGuest(8, kTerrainIsectLinePoly, kVerticalB2, {argIn64(a3, call.reg64(s3)), argIn64(t0, call.reg64(s2)), argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, firstNormalX))})) return;
verticalB2:
    f[2] = as<TerrainTestCellFrame>(call.sp())->corner10Z;
    if (polyHit.full() == 0)
        goto choose;
    {
        corner00Z4 = as<TerrainTestCellFrame>(call.sp())->corner00Z;
        as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
        height10dInt = bozo::ps2f::toInt(f[2]);
        f[3] = height10dInt;
        const uint32_t height10d = height10dInt;
        corner01Z4 = as<TerrainTestCellFrame>(call.sp())->corner01Z;
        f[1] = corner01Z4;
        height00dInt = bozo::ps2f::toInt(corner00Z4);
        f[2] = height00dInt;
        const uint32_t height00d = height00dInt;
        // type: s5 TerrainCell
        const uint32_t flags7 = as<TerrainCell>(cell)->flags;
        height01dInt = bozo::ps2f::toInt(corner01Z4);
        f[0] = height01dInt;
        const uint32_t height01d = height01dInt;
        const uint64_t firstMaterialBits2 = wide(flags7) & 0x1full;
        const uint32_t rise10Minus00b = height10d - height00d;
        call.leave(v0, height01d);
        call.leave(v1, rise10Minus00b);
        call.leave64(a0, firstMaterialBits2);
        call.leave(a1, height00d);
        hitMask = 1;
    }
hitFirst:
    tri1RiseX = call.reg(v1);
    tri1RiseX = bozo::ps2f::fromInt(tri1RiseX);
    call.leave(v0, call.reg(v0) - call.reg(a1));
    tri1RiseY = call.reg(v0);
    tri1RiseY = bozo::ps2f::fromInt(tri1RiseY);
    as<TerrainTestCellFrame>(call.sp())->firstMaterial = call.reg(a0);
    goto choose;
bothB:
    if (call.callGuest(8, kTerrainIsectLinePoly, kFirstB, {argIn64(a0, rayFrom.full()), argIn64(a2, call.reg64(sp)), argIn64(a3, call.reg64(s3)), argIn64(t0, call.reg64(s2)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, firstNormalX))})) return;
firstB:
    corner10Z2 = as<TerrainTestCellFrame>(call.sp())->corner10Z;
    f[2] = corner10Z2;
    if (polyHit.full() != 0)
    {
        corner00Z5 = as<TerrainTestCellFrame>(call.sp())->corner00Z;
        as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
        height10eInt = bozo::ps2f::toInt(corner10Z2);
        f[3] = height10eInt;
        const uint32_t height10e = height10eInt;
        corner01Z5 = as<TerrainTestCellFrame>(call.sp())->corner01Z;
        f[1] = corner01Z5;
        height00eInt = bozo::ps2f::toInt(corner00Z5);
        f[2] = height00eInt;
        const uint32_t height00e = height00eInt;
        // type: s5 TerrainCell
        const uint32_t flags8 = as<TerrainCell>(cell)->flags;
        height01eInt = bozo::ps2f::toInt(corner01Z5);
        f[0] = height01eInt;
        const uint32_t height01e = height01eInt;
        const uint32_t rise10Minus00c = height10e - height00e;
        const uint64_t firstMaterial2 = wide(flags8) & 0x1full;
        tri1RiseX = bozo::ps2f::fromInt(rise10Minus00c);
        as<TerrainTestCellFrame>(call.sp())->firstMaterial = static_cast<uint32_t>(firstMaterial2);
        const uint32_t rise01Minus00b = height01e - height00e;
        tri1RiseY = bozo::ps2f::fromInt(rise01Minus00b);
        call.leave(v0, rise01Minus00b);
        call.leave(v1, rise10Minus00c);
        hitMask = 1;
    }
    if (call.callGuest(8, kTerrainIsectLinePoly, kSecondB, {argIn(a1, as<TerrainTestCellFrame>(call.sp())->to), argIn64(a2, call.reg64(s3)), argIn64(t0, call.reg64(s2)), argIn64(a0, rayFrom.full()), argIn(a3, call.sp() + offsetof(TerrainTestCellFrame, corner11X)), argIn(t1, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint)), argIn(t2, call.sp() + offsetof(TerrainTestCellFrame, secondNormalX))})) return;
secondB:
    f[2] = as<TerrainTestCellFrame>(call.sp())->corner11Z;
    if (polyHit.full() == 0)
        goto choose;
    {
        f[0] = as<TerrainTestCellFrame>(call.sp())->corner01Z;
        const uint64_t hitMaskSecond2 = hitMask.full() | 0x2ull;
        height11eInt = bozo::ps2f::toInt(f[2]);
        f[3] = height11eInt;
        const uint32_t height11e = height11eInt;
        as<TerrainTestCellFrame>(call.sp())->hitFlag = 1u;
        call.leave(a0, height11e);
        hitMask.setFull(hitMaskSecond2);
    }
hitB2:
    {
        corner10Z3 = as<TerrainTestCellFrame>(call.sp())->corner10Z;
        f[1] = corner10Z3;
        height01fInt = bozo::ps2f::toInt(f[0]);
        f[2] = height01fInt;
        const uint32_t height01f = height01fInt;
        // type: s5 TerrainCell
        const uint32_t flags9 = as<TerrainCell>(cell)->flags;
        height10fInt = bozo::ps2f::toInt(corner10Z3);
        f[0] = height10fInt;
        const uint32_t height10f = height10fInt;
        const uint32_t rise11Minus01c = call.reg(a0) - height01f;
        const uint32_t flagsHigh2 = flags9 >> 5;
        const uint64_t secondMaterial2 = wide(flagsHigh2) & 0x1full;
        tri2RiseX = bozo::ps2f::fromInt(rise11Minus01c);
        const uint32_t rise11Minus10b = call.reg(a0) - height10f;
        as<TerrainTestCellFrame>(call.sp())->secondMaterial = static_cast<uint32_t>(secondMaterial2);
        tri2RiseY = bozo::ps2f::fromInt(rise11Minus10b);
        call.leave(v1, rise11Minus01c);
        call.leave(a0, rise11Minus10b);
        call.leave(a1, height10f);
    }
choose:
    hitFlag2 = as<TerrainTestCellFrame>(call.sp())->hitFlag;
    {
        const bool c = wide(hitFlag2) == 0;
        call.leave(v0, static_cast<int64_t>(hitMask.full()) < 3);
        if (c)
            goto missBoxDrawn;
    }
    secondDistSq = 0;
    firstDistSq = 0u;
    if (call.reg64(v0) == 0)
    {
        if (call.callGuest(8, kMathfSubVector, kBothFirst, {argIn(a0, call.sp() + offsetof(TerrainTestCellFrame, firstHitDeltaX)), argIn64(a1, rayFrom.full()), argIn(a2, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint))})) return;
    bothFirst:
        if (call.callGuest(8, kMathfSubVector, kBothSecond, {argIn64(a1, rayFrom.full()), argIn(a0, call.sp() + offsetof(TerrainTestCellFrame, secondHitDeltaX)), argIn(a2, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint))})) return;
    bothSecond:
        {
            const uint32_t firstHitDeltaX2 = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaX;
            const uint32_t firstHitDeltaY = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaY;
            const uint32_t secondHitDeltaX2 = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaX;
            const uint32_t firstDxSq = bozo::fmul(ctx, firstHitDeltaX2, firstHitDeltaX2);
            const uint32_t secondHitDeltaY = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaY;
            const uint32_t firstDySq = bozo::fmul(ctx, firstHitDeltaY, firstHitDeltaY);
            const uint32_t secondDxSq = bozo::fmul(ctx, secondHitDeltaX2, secondHitDeltaX2);
            const uint32_t firstHitDeltaZ = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaZ;
            const uint32_t secondDySq = bozo::fmul(ctx, secondHitDeltaY, secondHitDeltaY);
            const uint32_t secondHitDeltaZ = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaZ;
            const uint32_t firstDxySq = bozo::fadd(ctx, firstDxSq, firstDySq);
            const uint32_t firstDzSq = bozo::fmul(ctx, firstHitDeltaZ, firstHitDeltaZ);
            const uint32_t secondDxySq = bozo::fadd(ctx, secondDxSq, secondDySq);
            const uint32_t secondDzSq = bozo::fmul(ctx, secondHitDeltaZ, secondHitDeltaZ);
            const uint32_t firstDistSqValue = bozo::fadd(ctx, firstDxySq, firstDzSq);
            const uint32_t secondDistSqValue = bozo::fadd(ctx, secondDxySq, secondDzSq);
            f[0] = secondDzSq;
            f[1] = firstDzSq;
            f[2] = secondDySq;
            f[3] = firstDySq;
            f[4] = secondDxySq;
            f[5] = firstDxySq;
            secondDistSq = secondDistSqValue;
            firstDistSq = firstDistSqValue;
        }
        goto nearer;
    }
    {
        const bool c = hitMask.full() != 2ull;
        call.leave(v0, 1);
        if (c)
            goto firstOnly;
    }
    if (call.callGuest(8, kMathfSubVector, kOnlySecond, {argIn64(a1, rayFrom.full()), argIn(a0, call.sp() + offsetof(TerrainTestCellFrame, secondHitDeltaX)), argIn(a2, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint))})) return;
onlySecond:
    {
        const uint32_t secondHitDeltaX3 = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaX;
        const uint32_t secondHitDeltaY2 = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaY;
        const uint32_t onlySecondDxSq = bozo::fmul(ctx, secondHitDeltaX3, secondHitDeltaX3);
        const uint32_t secondHitDeltaZ2 = as<TerrainTestCellFrame>(call.sp())->secondHitDeltaZ;
        const uint32_t onlySecondDySq = bozo::fmul(ctx, secondHitDeltaY2, secondHitDeltaY2);
        const uint32_t c1e06 = 0x49742400u; // 1e+06f
        const uint32_t onlySecondDzSq = bozo::fmul(ctx, secondHitDeltaZ2, secondHitDeltaZ2);
        const uint32_t onlySecondDxySq = bozo::fadd(ctx, onlySecondDxSq, onlySecondDySq);
        const uint32_t onlySecondDistSq = bozo::fadd(ctx, onlySecondDxySq, onlySecondDzSq);
        const uint32_t farFirstDistSq = bozo::fadd(ctx, onlySecondDistSq, c1e06);
        f[0] = onlySecondDzSq;
        f[1] = onlySecondDxySq;
        f[2] = onlySecondDySq;
        f[3] = c1e06;
        secondDistSq = onlySecondDistSq;
        firstDistSq = farFirstDistSq;
    }
    goto nearer;
firstOnly:
    call.move(a1, s6);
    if (hitMask.full() == call.reg64(v0))
    {
        if (call.callGuest(8, kMathfSubVector, kOnlyFirst, {argIn(a0, call.sp() + offsetof(TerrainTestCellFrame, firstHitDeltaX)), argIn(a2, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint))})) return;
    onlyFirst:
        {
            const uint32_t firstHitDeltaX3 = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaX;
            const uint32_t firstHitDeltaY2 = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaY;
            const uint32_t onlyFirstDxSq = bozo::fmul(ctx, firstHitDeltaX3, firstHitDeltaX3);
            const uint32_t firstHitDeltaZ2 = as<TerrainTestCellFrame>(call.sp())->firstHitDeltaZ;
            const uint32_t onlyFirstDySq = bozo::fmul(ctx, firstHitDeltaY2, firstHitDeltaY2);
            const uint32_t c1e062 = 0x49742400u; // 1e+06f
            const uint32_t onlyFirstDzSq = bozo::fmul(ctx, firstHitDeltaZ2, firstHitDeltaZ2);
            const uint32_t onlyFirstDxySq = bozo::fadd(ctx, onlyFirstDxSq, onlyFirstDySq);
            const uint32_t onlyFirstDistSq = bozo::fadd(ctx, onlyFirstDxySq, onlyFirstDzSq);
            const uint32_t farSecondDistSq = bozo::fadd(ctx, onlyFirstDistSq, c1e062);
            f[0] = onlyFirstDzSq;
            f[1] = onlyFirstDxySq;
            f[2] = onlyFirstDySq;
            f[3] = c1e062;
            secondDistSq = farSecondDistSq;
            firstDistSq = onlyFirstDistSq;
        }
    }
nearer:
    bozo::fcompare(ctx, bozo::ps2f::le(firstDistSq, secondDistSq));
    firstMaterial3 = as<TerrainTestCellFrame>(call.sp())->firstMaterial;
    call.leave(v1, firstMaterial3);
    if (bozo::fcond(ctx))
    {
        as<HdResult>(hdResult)->volumeKind = firstMaterial3;
        if (wide(firstMaterial3) == 0)
            goto noHit;
        worldPoint = call.sp() + offsetof(TerrainTestCellFrame, worldFromX);
        if (call.callGuest(8, kMulVec, kFirstTurned, {argIn64(a0, cellContext.full()), argIn64(a2, worldPoint.full()), argIn(a1, call.sp() + offsetof(TerrainTestCellFrame, firstHitPoint))})) return;
    firstTurned:
        resultNormal = hdResult + 0x10;
        gridTransX = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transX);
        call.move(a1, s0);
        gridTransY = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transY);
        call.move(a0, s7);
        {
            const uint32_t firstHitTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transZ);
            const uint32_t worldFromX4 = as<TerrainTestCellFrame>(call.sp())->worldFromX;
            const uint32_t worldFromY3 = as<TerrainTestCellFrame>(call.sp())->worldFromY;
            const uint32_t worldFromZ3 = as<TerrainTestCellFrame>(call.sp())->worldFromZ;
            const uint32_t firstHitWorldX = bozo::fadd(ctx, worldFromX4, gridTransX);
            const uint32_t firstHitWorldY = bozo::fadd(ctx, worldFromY3, gridTransY);
            const uint32_t firstHitWorldZ = bozo::fadd(ctx, worldFromZ3, firstHitTransZ);
            as<TerrainTestCellFrame>(call.sp())->worldFromX = firstHitWorldX;
            as<TerrainTestCellFrame>(call.sp())->worldFromY = firstHitWorldY;
            as<TerrainTestCellFrame>(call.sp())->worldFromZ = firstHitWorldZ;
            f[0] = firstHitWorldZ;
            f[1] = firstHitWorldY;
            f[2] = firstHitWorldX;
            f[5] = firstHitTransZ;
        }
        if (call.callGuest(8, kMathfCopyVector, kFirstPoint)) return;
    firstPoint:
        zScale = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->scaleZ);
        firstNormalSrc = call.sp() + offsetof(TerrainTestCellFrame, firstNormalX);
        firstNormalZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->m00);
        f[2] = firstNormalZ;
        call.move(a0, s0);
        negZScale = zScale ^ 0x80000000;
        call.move(a1, s0);
        {
            as<TerrainTestCellFrame>(call.sp())->firstNormalZ = firstNormalZ;
            const uint32_t firstNormalYValue = bozo::fmul(ctx, negZScale, tri1RiseY);
            const uint32_t firstNormalXValue = bozo::fmul(ctx, negZScale, tri1RiseX);
            as<TerrainTestCellFrame>(call.sp())->firstNormalY = firstNormalYValue;
            as<TerrainTestCellFrame>(call.sp())->firstNormalX = firstNormalXValue;
            f[0] = firstNormalXValue;
            f[1] = firstNormalYValue;
        }
        if (call.callGuest(8, kMathfNormalize, kFirstNormalized)) return;
    firstNormalized:
        if (call.callGuest(8, kMathfCopyVector, kFirstNormal, {argIn64(a1, firstNormalSrc.full()), argIn64(a0, resultNormal.full())})) return;
    firstNormal:
        as<HdResult>(hdResult)->depth = firstDistSq;
        goto hitFilled;
    }
    secondMaterial3 = as<TerrainTestCellFrame>(call.sp())->secondMaterial;
    call.leave(a0, secondMaterial3);
    as<HdResult>(hdResult)->volumeKind = secondMaterial3;
    if (wide(secondMaterial3) != 0)
        goto secondHit;
noHit:
    call.leave(v0, 0);
    goto restoreRa;
secondHit:
    worldPoint = call.sp() + offsetof(TerrainTestCellFrame, worldFromX);
    if (call.callGuest(8, kMulVec, kSecondTurned, {argIn64(a0, cellContext.full()), argIn64(a2, worldPoint.full()), argIn(a1, call.sp() + offsetof(TerrainTestCellFrame, secondHitPoint))})) return;
secondTurned:
    call.leave(s1, hdResult + 0x10);
    gridTransX = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transX);
    call.move(a1, s0);
    gridTransY = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transY);
    call.move(a0, s7);
    {
        const uint32_t secondHitTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->transZ);
        const uint32_t worldFromX5 = as<TerrainTestCellFrame>(call.sp())->worldFromX;
        const uint32_t worldFromY4 = as<TerrainTestCellFrame>(call.sp())->worldFromY;
        const uint32_t worldFromZ4 = as<TerrainTestCellFrame>(call.sp())->worldFromZ;
        const uint32_t secondHitWorldX = bozo::fadd(ctx, worldFromX5, gridTransX);
        const uint32_t secondHitWorldY = bozo::fadd(ctx, worldFromY4, gridTransY);
        const uint32_t secondHitWorldZ = bozo::fadd(ctx, worldFromZ4, secondHitTransZ);
        as<TerrainTestCellFrame>(call.sp())->worldFromX = secondHitWorldX;
        as<TerrainTestCellFrame>(call.sp())->worldFromY = secondHitWorldY;
        as<TerrainTestCellFrame>(call.sp())->worldFromZ = secondHitWorldZ;
        f[0] = secondHitWorldZ;
        f[1] = secondHitWorldY;
        f[2] = secondHitWorldX;
        f[5] = secondHitTransZ;
    }
    if (call.callGuest(8, kMathfCopyVector, kSecondPoint)) return;
secondPoint:
    zScale = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->scaleZ);
    secondNormalSrc = call.sp() + offsetof(TerrainTestCellFrame, secondNormalX);
    secondNormalZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->m00);
    f[2] = secondNormalZ;
    call.move(a0, s0);
    negZScale = zScale ^ 0x80000000;
    call.move(a1, s0);
    {
        as<TerrainTestCellFrame>(call.sp())->secondNormalZ = secondNormalZ;
        const uint32_t secondNormalYValue = bozo::fmul(ctx, negZScale, tri2RiseY);
        const uint32_t secondNormalXValue = bozo::fmul(ctx, negZScale, tri2RiseX);
        as<TerrainTestCellFrame>(call.sp())->secondNormalY = secondNormalYValue;
        as<TerrainTestCellFrame>(call.sp())->secondNormalX = secondNormalXValue;
        f[0] = secondNormalXValue;
        f[1] = secondNormalYValue;
    }
    if (call.callGuest(8, kMathfNormalize, kSecondNormalized)) return;
secondNormalized:
    if (call.callGuest(8, kMathfCopyVector, kSecondNormal, {argIn64(a1, secondNormalSrc.full()), argIn64(a0, call.reg64(s1))})) return;
secondNormal:
    as<HdResult>(hdResult)->depth = secondDistSq;
hitFilled:
    {
        as<HdResult>(hdResult)->terrainHit = 1u;
        as<HdResult>(hdResult)->hit = 1u;
        terrainDrawNormals = sdata->terrainDrawNormals;
        call.leave(v0, terrainDrawNormals);
        call.leave(v1, 1);
        call.leave(a2, 0x4d0000);
    }
    if (wide(terrainDrawNormals) != 0)
    {
        {
            f[12] = 0x41200000u;
            const uint64_t normal = call.reg64(s1);
            const uint32_t colour = 0x4d0000u - 0x5c90;
            const uint64_t resultSaved = cellResult.full();
            call.leave(at, 0x41200000);
            if (call.callGuest(8, kTerrainDrawNormal, kHitNormalDrawn, {argIn64(a0, resultSaved), argIn64(a1, normal), argIn(a2, colour)})) return;
        }
    }
hitNormalDrawn:
    terrainDrawCollisions2 = sdata->terrainDrawCollisions;
    call.leave(v0, terrainDrawCollisions2);
    terrainPage = 0x4d0000;
    if (wide(terrainDrawCollisions2) == 0)
        goto missBoxDrawn;
    call.leave(a2, 0x4d0000);
    call.move(a0, s7);
    call.leave(a1, terrainPage - 0x5cc0);
drawCollision:
    if (call.callGuest(8, kTerrainDrawCollisionLines, kCollisionDrawn, {argIn(a2, call.reg(a2) - 0x5ce0)})) return;
collisionDrawn:
    call.leave(v0, sdata->terrainDrawIntersects);
    goto drawIntersects;
missed:
    call.leave(a2, 0x4d0000);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTerrainDrawGridSpaceBox, kMissBoxDrawn, {argIn64(a0, call.reg64(s1)), argIn64(a1, call.reg64(s2)), argIn(a2, 0x4d0000u - 0x5cc0), argIn64(a3, cellContext.full())})) return;
    }
missBoxDrawn:
    call.leave(v0, sdata->terrainDrawIntersects);
drawIntersects:
    to2 = as<TerrainTestCellFrame>(call.sp())->to;
    call.leave(a2, to2);
    // type: a2 FVector
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t fVector = call.sp() + offsetof(TerrainTestCellFrame, outlineEndXY);
            f[2] = 0x43fa0000u;
            const uint64_t zw = as<FVector>(to2)->zw;
            const uint64_t context = cellContext.full();
            const uint64_t xy = as<FVector>(to2)->xy;
            const uint32_t outlineStartAt = call.sp() + offsetof(TerrainTestCellFrame, outlineStartXY);
            as<TerrainTestCellFrame>(call.sp())->outlineEndZW = zw;
            as<TerrainTestCellFrame>(call.sp())->outlineStartXY = xy;
            // colorMAGENTA;
            as<TerrainTestCellFrame>(call.sp())->outlineEndXY = xy;
            boxMaxZ2 = as<TerrainTestCellFrame>(call.sp())->boxMaxZ;
            const uint64_t zw2 = as<FVector>(fVector)->zw;
            {
                const uint32_t loweredBoxMaxZ = bozo::fsub(ctx, boxMaxZ2, 0x43fa0000u);
                as<TerrainTestCellFrame>(call.sp())->outlineStartZW = zw2;
                const uint32_t boxMinZ2 = as<TerrainTestCellFrame>(call.sp())->boxMinZ;
                as<TerrainTestCellFrame>(call.sp())->boxMaxZ = loweredBoxMaxZ;
                const uint32_t raisedBoxMinZ = bozo::fadd(ctx, boxMinZ2, 0x43fa0000u);
                as<TerrainTestCellFrame>(call.sp())->boxMinZ = raisedBoxMinZ;
                f[0] = raisedBoxMinZ;
                f[1] = loweredBoxMaxZ;
            }
            call.leave(at, 0x43fa0000);
            call.leave64(v0, zw2);
            call.leave64(v1, xy);
            if (call.callGuest(8, kTerrainDrawGridSpaceLine, kOutlineDrawn, {argIn(a0, outlineStartAt), argIn(a1, fVector), argIn(a2, sym::colorMAGENTA.address), argIn64(a3, context), argIn(t0, fVector)})) return;
        }
    }
outlineDrawn:
    call.leave(v0, as<TerrainTestCellFrame>(call.sp())->hitFlag);
restoreRa:
    call.leave64(ra, as<TerrainTestCellFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<TerrainTestCellFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TerrainTestCellFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TerrainTestCellFrame>(call.sp())->savedS6);
    cellRecord.setFull(as<TerrainTestCellFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TerrainTestCellFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainTestCellFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainTestCellFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainTestCellFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainTestCellFrame>(call.sp())->savedS0);
    f[25] = as<TerrainTestCellFrame>(call.sp())->savedF25;
    f[24] = as<TerrainTestCellFrame>(call.sp())->savedF24;
    f[23] = as<TerrainTestCellFrame>(call.sp())->savedF23;
    f[22] = as<TerrainTestCellFrame>(call.sp())->savedF22;
    f[21] = as<TerrainTestCellFrame>(call.sp())->savedF21;
    f[20] = as<TerrainTestCellFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x230);
    return;
}
TMB_RESUMES(0x1f2370, 0x1f2480u, 0x1f24c0u, 0x1f2538u, 0x1f2558u, 0x1f256cu, 0x1f2590u, 0x1f259cu, 0x1f25b8u, 0x1f25c8u, 0x1f25e4u, 0x1f27e0u, 0x1f27fcu, 0x1f2820u, 0x1f286cu, 0x1f2884u, 0x1f2898u, 0x1f28b0u, 0x1f28c4u, 0x1f2914u, 0x1f2954u, 0x1f29b4u, 0x1f2a34u, 0x1f2ac4u, 0x1f2adcu, 0x1f2af0u, 0x1f2b08u, 0x1f2b1cu, 0x1f2b7cu, 0x1f2bbcu, 0x1f2c3cu, 0x1f2cbcu, 0x1f2d48u, 0x1f2d58u, 0x1f2db8u, 0x1f2df8u, 0x1f2e4cu, 0x1f2e8cu, 0x1f2ebcu, 0x1f2ec8u, 0x1f2ef8u, 0x1f2f38u, 0x1f2f68u, 0x1f2f74u, 0x1f2fa8u, 0x1f2fc8u, 0x1f2fecu, 0x1f3050u);
TMB_WAITS(0x1f2370);

// int terrainRayTest(fvector *from, fvector *to, hdResult *res, terraincontext *tc): walks the ray from..to over the
// grid cells of the terrain context tc and returns the first hit of terrainTestCell (0 with noTerrain set). Both
// ends are turned into grid space by tc's matrix (tc + 0x40, 0x1da1e8) plus +0x4c / +0x5c / +0x6c (sp+0 and sp+0x10),
// d = their difference (sp+0x20); the slopes dx/dy (f22), dz/dx (f21) and dy/dx (f20), the steps +-1 in x and y
// (sp+0x58 / sp+0x5c), the start cell (s2, s1) and the end cell (s4, s5). The walk goes along the major axis
// (|dy| <= |dx|: x, else y) in one of eight loops by the signs of dx and dy: from cell to cell the point where the
// ray leaves the cell (s0, with the previous one in s6; sp+0x40 / sp+0x30) is computed, clamped to the next row
// (column) boundary when it crosses one: then the cell on the near side and the one past it are both tested
// (terrainTestCell(prev, point, res, tc, x, y)), else just the one cell. It stops at a hit or past the end cell.
// Afterwards: with terrainDrawEndLines the end point's marker (terrainDrawGSLine, colorCYAN / colorGREEN, z +- 20);
// with terrainDrawLines the ray (terrainDrawLine, colorRED on a hit, else colorGREEN); with res +0x30 set, res
// +0x24 = the length of to - res (mathfSubVector, sqrtf when the fsqrt result is a NaN). timerGetCurTics is called on
// entry and exit (results unused).
// fp res, s7 tc, sp+0x50 / +0x54 from / to, s3 the hit, s2 / s1 the cell, s4 / s5 the end cell, s0 / s6 the points.
TMB_ROUTINE(0x1f30a0, "terrainRayTest__FP8_fvectorT0P9_hdResultP15_terraincontext", calls, none)
{
    uint32_t gridFromX25;
    uint32_t gridFromY9;
    uint32_t gridFromZ2;
    uint32_t gridToX2;
    uint32_t gridToY;
    uint32_t gridToY2;
    uint32_t endRowInt;
    uint32_t gridFromX26;
    uint32_t gridToX3;
    uint32_t endColumnInt;
    uint32_t deltaX3;
    uint32_t deltaY2;
    uint32_t startColumnInt;
    uint32_t startRowInt;
    uint32_t rayDeltaY;
    uint32_t gridFromZ3;
    uint32_t deltaX4;
    uint32_t deltaY3;
    uint32_t gridToX4;
    uint32_t gridToY3;
    uint32_t rowEdgeYScaledA;
    uint32_t gridFromY10;
    uint32_t gridFromX27;
    uint32_t fromYScaledA;
    uint32_t gridToX5;
    uint32_t gridToY4;
    uint32_t rowEdgeYScaledB;
    uint32_t gridFromY11;
    uint32_t gridFromX28;
    uint32_t fromYScaledB;
    uint32_t gridToY5;
    uint32_t rowEdgeYScaledC;
    uint32_t gridFromY12;
    uint32_t gridFromX29;
    uint32_t fromYScaledC;
    uint32_t gridToY6;
    uint32_t rowEdgeYScaledD;
    uint32_t gridFromY13;
    uint32_t gridFromX30;
    uint32_t fromYScaledD;
    uint32_t gridToX6;
    uint32_t gridToY7;
    uint32_t gridToZ2;
    uint32_t gridFromX31;
    uint32_t gridFromY14;
    uint32_t columnEdgeRunE;
    uint32_t gridToX7;
    uint32_t gridToY8;
    uint32_t gridToZ3;
    uint32_t gridFromX32;
    uint32_t gridFromY15;
    uint32_t columnEdgeRunF;
    uint32_t gridToY9;
    uint32_t gridToZ4;
    uint32_t gridFromX33;
    uint32_t gridFromY16;
    uint32_t columnEdgeRunG;
    uint32_t gridToY10;
    uint32_t gridToZ5;
    uint32_t gridFromX34;
    uint32_t gridFromY17;
    uint32_t columnEdgeRunH;
    uint32_t markerEndZ;
    uint32_t markerEndZ2;
    uint32_t columnEdgeXE;
    uint32_t columnEdgeXF;
    uint32_t columnEdgeXG;
    uint32_t columnEdgeXH;
    uint32_t rowEdgeYA;
    uint32_t rowEdgeYB;
    uint32_t rowEdgeYC;
    uint32_t rowEdgeYD;
    uint32_t fromTransZ;
    uint32_t gridFromZ;
    uint32_t noTerrain;
    uint32_t prevPointPtr2;
    uint32_t stepX7;
    uint32_t stepY;
    uint32_t to4;
    uint32_t terrainDrawLines;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMathfSubVector = 0x1daf28, kTerrainTestCell = 0x1f2370, kTerrainDrawLine = 0x1f4d60, kTerrainDrawGSLine = 0x1f4e50, kTimerGetCurTics = 0x1f6a28, kSqrtf = 0x2142d0, kStarted = 0x1f30f0, kFromTurned = 0x1f3110, kToTurned = 0x1f315c, kDelta = 0x1f31a4, kCrossA = 0x1f338c, kCellA = 0x1f33b0, kCrossB = 0x1f34e4, kCellB = 0x1f3508, kCrossC = 0x1f3648, kCellC = 0x1f366c, kCrossD = 0x1f379c, kCellD = 0x1f37c0, kCrossE = 0x1f391c, kCellE = 0x1f3940, kCrossF = 0x1f3a74, kCellF = 0x1f3a98, kCrossG = 0x1f3bd8, kCellG = 0x1f3bfc, kCrossH = 0x1f3d2c, kCellH = 0x1f3d50, kEndDrawn = 0x1f3dec, kHitLineDrawn = 0x1f3e10, kMissLineDrawn = 0x1f3e28, kHitDelta = 0x1f3e40, kHitLength = 0x1f3e7c, kFinished = 0x1f3e88, kStepXPosYPos = 0x1f32a8, kStepXPosYNeg = 0x1f3400, kStepXNegYPos = 0x1f3570, kStepXNegYNeg = 0x1f36c0, kStepYPosXPos = 0x1f3838, kStepYPosXNeg = 0x1f3990, kStepYNegXPos = 0x1f3b00, kStepYNegXNeg = 0x1f3c50
    };
    const RegVar contextMatrix{call, s0}; // s0, role 1
    const RegVar leavePoint{call, s0}; // s0, role 2,3,4,5,6,7,8,9,10
    const RegVar cellRow{call, s1}; // s1, role 2,3,4,5,6,7,8,9,10
    const RegVar lastColumn{call, s4}; // s4, role 1
    const RegVar lastRow{call, s5}; // s5, role 1
    const RegVar prevPoint{call, s6}; // s6, role 1,2,3,4,5,6,7,8,9
    const RegVar rayContext{call, s7}; // s7, role 1
    const RegVar rayResult{call, fp}; // fp, role 1
    const RegVar cellColumn{call, s2}; // s2
    uint32_t column = cellColumn; // what s2 holds (a resume re-enters here)
    uint32_t terrainContext = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t cell = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hit = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rayDeltaX = f[0]; // f0, role 7
    uint32_t &absDeltaY = f[0]; // f0, role 10
    uint32_t &hitDistance = f[0]; // f0, role 69
    uint32_t &rayDeltaZ = f[1]; // f1, role 7
    uint32_t &absDeltaX = f[1]; // f1, role 8
    uint32_t &gridOffsetX = f[5]; // f5, role 5
    uint32_t &rayFromY = f[5]; // f5, role 7
    uint32_t &slopeYX = f[20]; // f20
    uint32_t &slopeZX = f[21]; // f21
    uint32_t &slopeXY = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kStarted:
        goto started;
    case kFromTurned:
        goto fromTurned;
    case kToTurned:
        goto toTurned;
    case kDelta:
        goto delta;
    case kStepXPosYPos:
        goto stepXPosYPos;
    case kCrossA:
        goto crossA;
    case kCellA:
        goto cellA;
    case kStepXPosYNeg:
        goto stepXPosYNeg;
    case kCrossB:
        goto crossB;
    case kCellB:
        goto cellB;
    case kStepXNegYPos:
        goto stepXNegYPos;
    case kCrossC:
        goto crossC;
    case kCellC:
        goto cellC;
    case kStepXNegYNeg:
        goto stepXNegYNeg;
    case kCrossD:
        goto crossD;
    case kCellD:
        goto cellD;
    case kStepYPosXPos:
        goto stepYPosXPos;
    case kCrossE:
        goto crossE;
    case kCellE:
        goto cellE;
    case kStepYPosXNeg:
        goto stepYPosXNeg;
    case kCrossF:
        goto crossF;
    case kCellF:
        goto cellF;
    case kStepYNegXPos:
        goto stepYNegXPos;
    case kCrossG:
        goto crossG;
    case kCellG:
        goto cellG;
    case kStepYNegXNeg:
        goto stepYNegXNeg;
    case kCrossH:
        goto crossH;
    case kCellH:
        goto cellH;
    case kEndDrawn:
        goto endDrawn;
    case kHitLineDrawn:
        goto hitLineDrawn;
    case kMissLineDrawn:
        goto missLineDrawn;
    case kHitDelta:
        goto hitDelta;
    case kHitLength:
        goto hitLength;
    case kFinished:
        goto finished;
    default:
        return;
    }
    call.open64(0x130, {{fp, 0xf0}, {s7, 0xe0}, {s3, 0xa0}, {ra, 0x100}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    rayResult.setFull(call.reg64(a2));
    hdResult = rayResult;
    rayContext.setFull(call.reg64(a3));
    terrainContext = rayContext;
    call.leave(s3, 0);
    hit = call.reg(s3);
    as<TerrainRayTestFrame>(call.sp())->savedF22 = f[22];
    as<TerrainRayTestFrame>(call.sp())->savedF21 = f[21];
    as<TerrainRayTestFrame>(call.sp())->savedF20 = f[20];
    as<TerrainRayTestFrame>(call.sp())->from = call.reg(a0);
    as<TerrainRayTestFrame>(call.sp())->to = call.reg(a1);
    if (call.callGuest(8, kTimerGetCurTics, kStarted)) return;
started:
    noTerrain = sdata->noTerrain;
    {
        const bool c = wide(noTerrain) != 0;
        call.leave(v0, 0);
        if (c)
            goto done;
    }
    contextMatrix = terrainContext + 0x40;
    fVector = contextMatrix;
    if (call.callGuest(8, kMulVec, kFromTurned, {argIn(a1, as<TerrainRayTestFrame>(call.sp())->from), argIn64(a0, contextMatrix.full()), argIn64(a2, call.reg64(sp))})) return;
fromTurned:
    {
        gridFromX25 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        as<TerrainRayTestFrame>(call.sp())->stepX = 0xffffffffu;
        const uint32_t gridToOut = call.sp() + offsetof(TerrainRayTestFrame, gridToX);
        gridFromY9 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint64_t vector = contextMatrix.full();
        {
            const uint32_t fromTransX = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransX);
            const uint32_t fromTransY = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransY);
            fromTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransZ);
            const uint32_t movedFromX = bozo::fadd(ctx, gridFromX25, fromTransX);
            gridFromZ = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
            const uint32_t movedFromY = bozo::fadd(ctx, gridFromY9, fromTransY);
            f[1] = movedFromY;
            f[2] = fromTransY;
            f[3] = fromTransZ;
            f[4] = movedFromX;
            f[5] = fromTransX;
        }
        const uint32_t to = as<TerrainRayTestFrame>(call.sp())->to;
        gridFromZ2 = bozo::fadd(ctx, gridFromZ, fromTransZ);
        f[0] = gridFromZ2;
        as<TerrainRayTestFrame>(call.sp())->gridFromX = f[4];
        as<TerrainRayTestFrame>(call.sp())->gridFromY = f[1];
        as<TerrainRayTestFrame>(call.sp())->gridFromZ = gridFromZ2;
        call.leave(v0, 0xffffffffu);
        call.leave64(a0, vector);
        call.leave(a1, to);
        call.leave(a2, gridToOut);
        call.leave(s1, gridToOut);
        cell = call.reg(s1);
    }
    if (call.callGuest(8, kMulVec, kToTurned)) return;
toTurned:
    {
        const uint32_t deltaPtr = call.sp() + offsetof(TerrainRayTestFrame, deltaX);
        gridToX2 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        as<TerrainRayTestFrame>(call.sp())->deltaPtr = deltaPtr;
        const uint64_t lhs = call.reg64(s1);
        gridToY = as<TerrainRayTestFrame>(call.sp())->gridToY;
        gridOffsetX = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransX);
        const uint64_t rhs = call.reg64(sp);
        {
            const uint32_t toTransY = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransY);
            const uint32_t toTransZ = std::bit_cast<uint32_t>(as<terraincontext>(terrainContext)->invTransZ);
            const uint32_t movedToX = bozo::fadd(ctx, gridToX2, gridOffsetX);
            const uint32_t gridToZ = as<TerrainRayTestFrame>(call.sp())->gridToZ;
            const uint32_t movedToY = bozo::fadd(ctx, gridToY, toTransY);
            const uint32_t movedToZ = bozo::fadd(ctx, gridToZ, toTransZ);
            as<TerrainRayTestFrame>(call.sp())->gridToX = movedToX;
            as<TerrainRayTestFrame>(call.sp())->gridToY = movedToY;
            as<TerrainRayTestFrame>(call.sp())->gridToZ = movedToZ;
            f[0] = movedToZ;
            f[1] = movedToX;
            f[2] = movedToY;
            f[3] = toTransY;
            f[4] = toTransZ;
        }
        call.leave(v1, deltaPtr);
        if (call.callGuest(8, kMathfSubVector, kDelta, {argIn(a0, deltaPtr), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
    }
delta:
    {
        gridToY2 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[7] = gridToY2;
        const uint32_t pointPtr2 = call.sp() + offsetof(TerrainRayTestFrame, markerEndXY);
        as<TerrainRayTestFrame>(call.sp())->pointPtr = pointPtr2;
        endRowInt = bozo::ps2f::toInt(gridToY2);
        const uint32_t endRow = endRowInt;
        gridFromX26 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        f[6] = gridFromX26;
        gridToX3 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        const uint32_t prevPointAt = call.sp() + offsetof(TerrainRayTestFrame, markerStartXY);
        f[4] = 0;
        endColumnInt = bozo::ps2f::toInt(gridToX3);
        const uint32_t endColumn = endColumnInt;
        deltaX3 = as<TerrainRayTestFrame>(call.sp())->deltaX;
        f[2] = deltaX3;
        rayDeltaX = bozo::fsub(ctx, gridToX3, gridFromX26);
        deltaY2 = as<TerrainRayTestFrame>(call.sp())->deltaY;
        f[3] = deltaY2;
        startColumnInt = bozo::ps2f::toInt(gridFromX26);
        const uint32_t startColumn = startColumnInt;
        rayFromY = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        rayDeltaZ = as<TerrainRayTestFrame>(call.sp())->deltaZ;
        slopeXY = bozo::fdiv(ctx, deltaX3, deltaY2);
        call.leave(v0, pointPtr2);
        call.leave(a0, prevPointAt);
        leavePoint = pointPtr2;
        fVector = leavePoint;
        cellColumn = startColumn;
        column = cellColumn;
        lastColumn = endColumn;
        lastRow = endRow;
        prevPoint = prevPointAt;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(0u, rayDeltaX));
    as<TerrainRayTestFrame>(call.sp())->prevPointPtr = call.reg(a0);
    slopeZX = bozo::fdiv(ctx, rayDeltaZ, deltaX3);
    startRowInt = bozo::ps2f::toInt(rayFromY);
    f[0] = startRowInt;
    cellRow = startRowInt;
    cell = cellRow;
    slopeYX = bozo::fdiv(ctx, deltaY2, deltaX3);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
        as<TerrainRayTestFrame>(call.sp())->stepX = 1u;
    }
    rayDeltaY = bozo::fsub(ctx, gridToY2, rayFromY);
    f[0] = rayDeltaY;
    call.leave(v1, 0xffffffff);
    bozo::fcompare(ctx, bozo::ps2f::le(0u, rayDeltaY));
    as<TerrainRayTestFrame>(call.sp())->stepY = 0xffffffffu;
    if (bozo::fcond(ctx))
    {
        call.leave(a0, 1);
        as<TerrainRayTestFrame>(call.sp())->stepY = 1u;
    }
    prevPointPtr2 = as<TerrainRayTestFrame>(call.sp())->prevPointPtr;
    call.leave(v0, prevPointPtr2);
    as<TerrainRayTestFrame>(call.sp())->prevPointX = gridFromX26;
    call.write<uint32_t>(prevPointPtr2 + 4, rayFromY);
    gridFromZ3 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
    call.write<uint32_t>(prevPointPtr2 + 8, gridFromZ3);
    deltaX4 = as<TerrainRayTestFrame>(call.sp())->deltaX;
    f[3] = deltaX4;
    deltaY3 = as<TerrainRayTestFrame>(call.sp())->deltaY;
    f[2] = deltaY3;
    absDeltaX = deltaX4 & 0x7FFFFFFFu;
    absDeltaY = deltaY3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::le(absDeltaY, absDeltaX));
    if (!bozo::fcond(ctx))
        goto yMajor;
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[3]));
    if (!bozo::fcond(ctx))
        goto xNeg;
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[2]));
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    if (!bozo::fcond(ctx))
        goto xPosYNeg;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v1, as<TerrainRayTestFrame>(call.sp())->stepY);
stepXPosYPos:
    call.leave(s3, cell + call.reg(v1));
    hit = call.reg(s3);
    if (cellColumn.full() == lastColumn.full())
    {
        call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
        if (cellRow.full() != lastRow.full())
            goto crossingA;
        gridToX4 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(gridToX4));
        gridToY3 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY3;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY3));
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        goto storeZA;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
crossingA:
    call.leave(v0, column + call.reg(a0));
    {
        const uint32_t columnEdgeIntA = call.reg(v0);
        const uint32_t columnEdgeXA = bozo::ps2f::fromInt(columnEdgeIntA);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXA));
        const uint32_t gridFromX = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromY = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t columnEdgeRunA = bozo::fsub(ctx, columnEdgeXA, gridFromX);
        const uint32_t columnEdgeRiseYA = bozo::fmul(ctx, slopeYX, columnEdgeRunA);
        const uint32_t columnEdgeYA = bozo::fadd(ctx, gridFromY, columnEdgeRiseYA);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYA));
        const uint32_t gridFromX2 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ5 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t columnEdgeRunZA = bozo::fsub(ctx, columnEdgeXA, gridFromX2);
        const uint32_t columnEdgeRiseZA = bozo::fmul(ctx, slopeZX, columnEdgeRunZA);
        const uint32_t columnEdgeZA = bozo::fadd(ctx, gridFromZ5, columnEdgeRiseZA);
        f[0] = columnEdgeZA;
        f[1] = columnEdgeYA;
        f[2] = columnEdgeRiseZA;
        f[3] = gridFromX2;
    }
storeZA:
    {
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        const uint32_t rowEdgeIntA = hit;
        rowEdgeYA = bozo::ps2f::fromInt(rowEdgeIntA);
        const uint32_t leaveYA = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        bozo::fcompare(ctx, bozo::ps2f::lt(rowEdgeYA, leaveYA));
        f[0] = leaveYA;
        f[1] = rowEdgeYA;
    }
    call.move(t1, s1);
    if (bozo::fcond(ctx))
    {
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYA));
        rowEdgeYScaledA = bozo::fdiv(ctx, rowEdgeYA, slopeYX);
        call.move(a0, s6);
        gridFromY10 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        call.move(a1, s0);
        gridFromX27 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        call.move(a2, fp);
        fromYScaledA = bozo::fdiv(ctx, gridFromY10, slopeYX);
        call.move(a3, s7);
        call.move(t0, s2);
        cellRow.setFull(call.reg64(s3));
        {
            cell = cellRow;
            const uint32_t rowEdgeXRawA = bozo::fadd(ctx, rowEdgeYScaledA, gridFromX27);
            const uint32_t rowEdgeXA = bozo::fsub(ctx, rowEdgeXRawA, fromYScaledA);
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXA));
            const uint32_t gridFromX3 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint32_t gridFromZ6 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
            const uint32_t rowEdgeRunA = bozo::fsub(ctx, rowEdgeXA, gridFromX3);
            const uint32_t rowEdgeRiseZA = bozo::fmul(ctx, slopeZX, rowEdgeRunA);
            const uint32_t rowEdgeZA = bozo::fadd(ctx, gridFromZ6, rowEdgeRiseZA);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZA));
            f[0] = rowEdgeZA;
            f[1] = rowEdgeRiseZA;
            f[2] = gridFromX3;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossA)) return;
    crossA:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellA, {argIn64(t0, cellColumn.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t1, cellRow.full())})) return;
    cellA:
        {
            const uint32_t stepX = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellHit = call.reg64(v0);
            const uint32_t nextColumn = column + stepX;
            cellColumn = nextColumn;
            column = cellColumn;
            call.leave64(s3, cellHit);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    if (call.reg64(s3) == 0)
    {
        call.leave(v1, as<TerrainRayTestFrame>(call.sp())->stepY);
        if (call.checkpoint(32, kStepXPosYPos)) return;
        goto stepXPosYPos;
    }
     goto drawEnds;
xPosYNeg:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
stepXPosYNeg:
    stepX7 = as<TerrainRayTestFrame>(call.sp())->stepX;
    call.leave(a0, stepX7);
    if (cellColumn.full() == lastColumn.full())
    {
        call.leave(v0, column + stepX7);
        if (cellRow.full() != lastRow.full())
            goto crossingB;
        gridToX5 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(gridToX5));
        gridToY4 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY4;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY4));
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        goto storeZB;
    }
    call.leave(v0, column + call.reg(a0));
crossingB:
    {
        const uint32_t columnEdgeIntB = call.reg(v0);
        const uint32_t columnEdgeXB = bozo::ps2f::fromInt(columnEdgeIntB);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXB));
        const uint32_t gridFromX4 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromY2 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t columnEdgeRunB = bozo::fsub(ctx, columnEdgeXB, gridFromX4);
        const uint32_t columnEdgeRiseYB = bozo::fmul(ctx, slopeYX, columnEdgeRunB);
        const uint32_t columnEdgeYB = bozo::fadd(ctx, gridFromY2, columnEdgeRiseYB);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYB));
        const uint32_t gridFromX5 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ7 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t columnEdgeRunZB = bozo::fsub(ctx, columnEdgeXB, gridFromX5);
        const uint32_t columnEdgeRiseZB = bozo::fmul(ctx, slopeZX, columnEdgeRunZB);
        const uint32_t columnEdgeZB = bozo::fadd(ctx, gridFromZ7, columnEdgeRiseZB);
        f[0] = columnEdgeZB;
        f[1] = columnEdgeYB;
        f[2] = columnEdgeRiseZB;
        f[3] = gridFromX5;
    }
storeZB:
    {
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        const uint32_t rowEdgeIntB = cell;
        rowEdgeYB = bozo::ps2f::fromInt(rowEdgeIntB);
        const uint32_t leaveYB = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        bozo::fcompare(ctx, bozo::ps2f::lt(leaveYB, rowEdgeYB));
        f[0] = leaveYB;
        f[1] = rowEdgeYB;
    }
    call.move(t1, s1);
    if (bozo::fcond(ctx))
    {
        {
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYB));
            rowEdgeYScaledB = bozo::fdiv(ctx, rowEdgeYB, slopeYX);
            const uint64_t from = prevPoint.full();
            gridFromY11 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
            const uint64_t exitPoint = leavePoint.full();
            gridFromX28 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint64_t res = rayResult.full();
            fromYScaledB = bozo::fdiv(ctx, gridFromY11, slopeYX);
            const uint32_t stepY2 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t contextArg = rayContext.full();
            const uint64_t cellColumnArg = cellColumn.full();
            const uint32_t cellPlusStepY2 = cell + stepY2;
            {
                const uint32_t rowEdgeXRawB = bozo::fadd(ctx, rowEdgeYScaledB, gridFromX28);
                const uint32_t rowEdgeXB = bozo::fsub(ctx, rowEdgeXRawB, fromYScaledB);
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXB));
                const uint32_t gridFromX6 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
                const uint32_t gridFromZ8 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
                const uint32_t rowEdgeRunB = bozo::fsub(ctx, rowEdgeXB, gridFromX6);
                const uint32_t rowEdgeRiseZB = bozo::fmul(ctx, slopeZX, rowEdgeRunB);
                const uint32_t rowEdgeZB = bozo::fadd(ctx, gridFromZ8, rowEdgeRiseZB);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZB));
                f[0] = rowEdgeZB;
                f[1] = rowEdgeRiseZB;
                f[2] = gridFromX6;
            }
            call.leave(v0, stepY2);
            call.leave64(a0, from);
            call.leave64(a1, exitPoint);
            call.leave64(a2, res);
            call.leave64(a3, contextArg);
            call.leave64(t0, cellColumnArg);
            cellRow = cellPlusStepY2;
            cell = cellRow;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossB)) return;
    crossB:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellB, {argIn64(t0, cellColumn.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t1, cellRow.full())})) return;
    cellB:
        {
            const uint32_t stepX2 = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellHit2 = call.reg64(v0);
            const uint32_t nextColumn2 = column + stepX2;
            cellColumn = nextColumn2;
            column = cellColumn;
            call.leave64(s3, cellHit2);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepXPosYNeg)) return;
        goto stepXPosYNeg;
    }
     goto drawEnds;
xNeg:
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[2]));
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    if (!bozo::fcond(ctx))
        goto xNegYNeg;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepY);
stepXNegYPos:
    call.leave(s3, cell + call.reg(a0));
    hit = call.reg(s3);
    if (cellColumn.full() == lastColumn.full())
    {
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToX;
        if (cellRow.full() != lastRow.full())
            goto innerC;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        gridToY5 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY5;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY5));
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        goto storeZC;
    }
innerC:
    {
        const uint32_t columnEdgeIntC = column;
        const uint32_t columnEdgeXC = bozo::ps2f::fromInt(columnEdgeIntC);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXC));
        const uint32_t gridFromX7 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromY3 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t columnEdgeRunC = bozo::fsub(ctx, columnEdgeXC, gridFromX7);
        const uint32_t columnEdgeRiseYC = bozo::fmul(ctx, slopeYX, columnEdgeRunC);
        const uint32_t columnEdgeYC = bozo::fadd(ctx, gridFromY3, columnEdgeRiseYC);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYC));
        const uint32_t gridFromX8 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ9 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t columnEdgeRunZC = bozo::fsub(ctx, columnEdgeXC, gridFromX8);
        const uint32_t columnEdgeRiseZC = bozo::fmul(ctx, slopeZX, columnEdgeRunZC);
        const uint32_t columnEdgeZC = bozo::fadd(ctx, gridFromZ9, columnEdgeRiseZC);
        f[0] = columnEdgeZC;
        f[1] = columnEdgeYC;
        f[2] = columnEdgeRiseZC;
        f[3] = gridFromX8;
    }
storeZC:
    {
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        const uint32_t rowEdgeIntC = hit;
        rowEdgeYC = bozo::ps2f::fromInt(rowEdgeIntC);
        const uint32_t leaveYC = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        bozo::fcompare(ctx, bozo::ps2f::lt(rowEdgeYC, leaveYC));
        f[0] = leaveYC;
        f[1] = rowEdgeYC;
    }
    call.move(t1, s1);
    if (bozo::fcond(ctx))
    {
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYC));
        rowEdgeYScaledC = bozo::fdiv(ctx, rowEdgeYC, slopeYX);
        call.move(a0, s6);
        gridFromY12 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        call.move(a1, s0);
        gridFromX29 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        call.move(a2, fp);
        fromYScaledC = bozo::fdiv(ctx, gridFromY12, slopeYX);
        call.move(a3, s7);
        call.move(t0, s2);
        cellRow.setFull(call.reg64(s3));
        {
            cell = cellRow;
            const uint32_t rowEdgeXRawC = bozo::fadd(ctx, rowEdgeYScaledC, gridFromX29);
            const uint32_t rowEdgeXC = bozo::fsub(ctx, rowEdgeXRawC, fromYScaledC);
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXC));
            const uint32_t gridFromX9 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint32_t gridFromZ10 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
            const uint32_t rowEdgeRunC = bozo::fsub(ctx, rowEdgeXC, gridFromX9);
            const uint32_t rowEdgeRiseZC = bozo::fmul(ctx, slopeZX, rowEdgeRunC);
            const uint32_t rowEdgeZC = bozo::fadd(ctx, gridFromZ10, rowEdgeRiseZC);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZC));
            f[0] = rowEdgeZC;
            f[1] = rowEdgeRiseZC;
            f[2] = gridFromX9;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossC)) return;
    crossC:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellC, {argIn64(t0, cellColumn.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t1, cellRow.full())})) return;
    cellC:
        {
            const uint32_t stepX3 = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellHit3 = call.reg64(v0);
            const uint32_t nextColumn3 = column + stepX3;
            cellColumn = nextColumn3;
            column = cellColumn;
            call.leave64(s3, cellHit3);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepY);
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepXNegYPos)) return;
        goto stepXNegYPos;
    }
     goto drawEnds;
xNegYNeg:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
stepXNegYNeg:
    if (cellColumn.full() == lastColumn.full())
    {
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToX;
        if (cellRow.full() != lastRow.full())
            goto innerD;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        gridToY6 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY6;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY6));
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        goto storeZD;
    }
innerD:
    {
        const uint32_t columnEdgeIntD = column;
        const uint32_t columnEdgeXD = bozo::ps2f::fromInt(columnEdgeIntD);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXD));
        const uint32_t gridFromX10 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromY4 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t columnEdgeRunD = bozo::fsub(ctx, columnEdgeXD, gridFromX10);
        const uint32_t columnEdgeRiseYD = bozo::fmul(ctx, slopeYX, columnEdgeRunD);
        const uint32_t columnEdgeYD = bozo::fadd(ctx, gridFromY4, columnEdgeRiseYD);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYD));
        const uint32_t gridFromX11 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ11 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t columnEdgeRunZD = bozo::fsub(ctx, columnEdgeXD, gridFromX11);
        const uint32_t columnEdgeRiseZD = bozo::fmul(ctx, slopeZX, columnEdgeRunZD);
        const uint32_t columnEdgeZD = bozo::fadd(ctx, gridFromZ11, columnEdgeRiseZD);
        f[0] = columnEdgeZD;
        f[1] = columnEdgeYD;
        f[2] = columnEdgeRiseZD;
        f[3] = gridFromX11;
    }
storeZD:
    {
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        const uint32_t rowEdgeIntD = cell;
        rowEdgeYD = bozo::ps2f::fromInt(rowEdgeIntD);
        const uint32_t leaveYD = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        bozo::fcompare(ctx, bozo::ps2f::lt(leaveYD, rowEdgeYD));
        f[0] = leaveYD;
        f[1] = rowEdgeYD;
    }
    call.move(t1, s1);
    if (bozo::fcond(ctx))
    {
        {
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYD));
            rowEdgeYScaledD = bozo::fdiv(ctx, rowEdgeYD, slopeYX);
            const uint64_t from2 = prevPoint.full();
            gridFromY13 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
            const uint64_t exitPoint2 = leavePoint.full();
            gridFromX30 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint64_t res2 = rayResult.full();
            fromYScaledD = bozo::fdiv(ctx, gridFromY13, slopeYX);
            const uint32_t stepY3 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t contextArg2 = rayContext.full();
            const uint64_t cellColumnArg2 = cellColumn.full();
            const uint32_t cellPlusStepY3 = cell + stepY3;
            {
                const uint32_t rowEdgeXRawD = bozo::fadd(ctx, rowEdgeYScaledD, gridFromX30);
                const uint32_t rowEdgeXD = bozo::fsub(ctx, rowEdgeXRawD, fromYScaledD);
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXD));
                const uint32_t gridFromX12 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
                const uint32_t gridFromZ12 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
                const uint32_t rowEdgeRunD = bozo::fsub(ctx, rowEdgeXD, gridFromX12);
                const uint32_t rowEdgeRiseZD = bozo::fmul(ctx, slopeZX, rowEdgeRunD);
                const uint32_t rowEdgeZD = bozo::fadd(ctx, gridFromZ12, rowEdgeRiseZD);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZD));
                f[0] = rowEdgeZD;
                f[1] = rowEdgeRiseZD;
                f[2] = gridFromX12;
            }
            call.leave(v0, stepY3);
            call.leave64(a0, from2);
            call.leave64(a1, exitPoint2);
            call.leave64(a2, res2);
            call.leave64(a3, contextArg2);
            call.leave64(t0, cellColumnArg2);
            cellRow = cellPlusStepY3;
            cell = cellRow;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossD)) return;
    crossD:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellD, {argIn64(t0, cellColumn.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t1, cellRow.full())})) return;
    cellD:
        {
            const uint32_t stepX4 = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellHit4 = call.reg64(v0);
            const uint32_t nextColumn4 = column + stepX4;
            cellColumn = nextColumn4;
            column = cellColumn;
            call.leave64(s3, cellHit4);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepXNegYNeg)) return;
        goto stepXNegYNeg;
    }
     goto drawEnds;
yMajor:
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[2]));
    if (!bozo::fcond(ctx))
        goto yNeg;
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[3]));
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    if (!bozo::fcond(ctx))
        goto yPosXNeg;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
stepYPosXPos:
    call.leave(s3, column + call.reg(a0));
    hit = call.reg(s3);
    if (cellColumn.full() == lastColumn.full())
    {
        call.leave(v1, as<TerrainRayTestFrame>(call.sp())->stepY);
        if (cellRow.full() != lastRow.full())
            goto crossingE;
        gridToX6 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(gridToX6));
        gridToY7 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY7;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY7));
        gridToZ2 = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        f[0] = gridToZ2;
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(gridToZ2));
        goto storeZE;
    }
    call.leave(v1, as<TerrainRayTestFrame>(call.sp())->stepY);
crossingE:
    call.leave(v0, cell + call.reg(v1));
    {
        const uint32_t rowEdgeIntE = call.reg(v0);
        const uint32_t rowEdgeYE = bozo::ps2f::fromInt(rowEdgeIntE);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYE));
        const uint32_t gridFromY5 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t gridFromX13 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t rowEdgeRunE = bozo::fsub(ctx, rowEdgeYE, gridFromY5);
        const uint32_t rowEdgeRunXE = bozo::fmul(ctx, slopeXY, rowEdgeRunE);
        const uint32_t rowEdgeXE = bozo::fadd(ctx, gridFromX13, rowEdgeRunXE);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXE));
        const uint32_t gridFromX14 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ13 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t rowEdgeDxE = bozo::fsub(ctx, rowEdgeXE, gridFromX14);
        const uint32_t rowEdgeRiseZE = bozo::fmul(ctx, slopeZX, rowEdgeDxE);
        const uint32_t rowEdgeZE = bozo::fadd(ctx, gridFromZ13, rowEdgeRiseZE);
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZE));
        f[0] = rowEdgeRiseZE;
        f[1] = rowEdgeZE;
        f[2] = gridFromX14;
    }
storeZE:
    {
        const uint32_t columnEdgeIntE = hit;
        columnEdgeXE = bozo::ps2f::fromInt(columnEdgeIntE);
        const uint32_t leaveXE = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        bozo::fcompare(ctx, bozo::ps2f::lt(columnEdgeXE, leaveXE));
        f[0] = leaveXE;
        f[2] = columnEdgeXE;
    }
    call.move(t0, s2);
    if (bozo::fcond(ctx))
    {
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXE));
        call.move(a0, s6);
        call.move(a1, s0);
        gridFromX31 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        call.move(a2, fp);
        gridFromY14 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        call.move(a3, s7);
        columnEdgeRunE = bozo::fsub(ctx, columnEdgeXE, gridFromX31);
        call.move(t1, s1);
        call.move(s2, s3);
        column = cellColumn;
        {
            const uint32_t columnEdgeRiseYE = bozo::fmul(ctx, slopeYX, columnEdgeRunE);
            const uint32_t columnEdgeYE = bozo::fadd(ctx, gridFromY14, columnEdgeRiseYE);
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYE));
            const uint32_t gridFromX15 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint32_t gridFromZ14 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
            const uint32_t columnEdgeRunZE = bozo::fsub(ctx, columnEdgeXE, gridFromX15);
            const uint32_t columnEdgeRiseZE = bozo::fmul(ctx, slopeZX, columnEdgeRunZE);
            const uint32_t columnEdgeZE = bozo::fadd(ctx, gridFromZ14, columnEdgeRiseZE);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeZE));
            f[0] = columnEdgeRiseZE;
            f[1] = columnEdgeZE;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossE)) return;
    crossE:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellE, {argIn64(t1, cellRow.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t0, cellColumn.full())})) return;
    cellE:
        {
            const uint32_t stepY4 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t cellHit5 = call.reg64(v0);
            const uint32_t cellPlusStepY4 = cell + stepY4;
            call.leave(a0, stepY4);
            cellRow = cellPlusStepY4;
            cell = cellRow;
            call.leave64(s3, cellHit5);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepYPosXPos)) return;
        goto stepYPosXPos;
    }
     goto drawEnds;
yPosXNeg:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
stepYPosXNeg:
    stepY = as<TerrainRayTestFrame>(call.sp())->stepY;
    call.leave(v1, stepY);
    if (cellColumn.full() == lastColumn.full())
    {
        call.leave(v0, cell + stepY);
        if (cellRow.full() != lastRow.full())
            goto crossingF;
        gridToX7 = as<TerrainRayTestFrame>(call.sp())->gridToX;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(gridToX7));
        gridToY8 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY8;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY8));
        gridToZ3 = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        f[0] = gridToZ3;
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(gridToZ3));
        goto storeZF;
    }
    call.leave(v0, cell + call.reg(v1));
crossingF:
    {
        const uint32_t rowEdgeIntF = call.reg(v0);
        const uint32_t rowEdgeYF = bozo::ps2f::fromInt(rowEdgeIntF);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYF));
        const uint32_t gridFromY6 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t gridFromX16 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t rowEdgeRunF = bozo::fsub(ctx, rowEdgeYF, gridFromY6);
        const uint32_t rowEdgeRunXF = bozo::fmul(ctx, slopeXY, rowEdgeRunF);
        const uint32_t rowEdgeXF = bozo::fadd(ctx, gridFromX16, rowEdgeRunXF);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXF));
        const uint32_t gridFromX17 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ15 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t rowEdgeDxF = bozo::fsub(ctx, rowEdgeXF, gridFromX17);
        const uint32_t rowEdgeRiseZF = bozo::fmul(ctx, slopeZX, rowEdgeDxF);
        const uint32_t rowEdgeZF = bozo::fadd(ctx, gridFromZ15, rowEdgeRiseZF);
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZF));
        f[0] = rowEdgeRiseZF;
        f[1] = rowEdgeZF;
        f[2] = gridFromX17;
    }
storeZF:
    {
        const uint32_t columnEdgeIntF = column;
        columnEdgeXF = bozo::ps2f::fromInt(columnEdgeIntF);
        const uint32_t leaveXF = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        bozo::fcompare(ctx, bozo::ps2f::lt(leaveXF, columnEdgeXF));
        f[0] = leaveXF;
        f[2] = columnEdgeXF;
    }
    call.move(t0, s2);
    if (bozo::fcond(ctx))
    {
        {
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXF));
            const uint64_t from3 = prevPoint.full();
            const uint64_t exitPoint3 = leavePoint.full();
            gridFromX32 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint64_t res3 = rayResult.full();
            gridFromY15 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
            const uint64_t contextArg3 = rayContext.full();
            columnEdgeRunF = bozo::fsub(ctx, columnEdgeXF, gridFromX32);
            const uint32_t stepX5 = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellRowArg = cellRow.full();
            const uint32_t nextColumn5 = column + stepX5;
            {
                const uint32_t columnEdgeRiseYF = bozo::fmul(ctx, slopeYX, columnEdgeRunF);
                const uint32_t columnEdgeYF = bozo::fadd(ctx, gridFromY15, columnEdgeRiseYF);
                as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYF));
                const uint32_t gridFromX18 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
                const uint32_t gridFromZ16 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
                const uint32_t columnEdgeRunZF = bozo::fsub(ctx, columnEdgeXF, gridFromX18);
                const uint32_t columnEdgeRiseZF = bozo::fmul(ctx, slopeZX, columnEdgeRunZF);
                const uint32_t columnEdgeZF = bozo::fadd(ctx, gridFromZ16, columnEdgeRiseZF);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeZF));
                f[0] = columnEdgeRiseZF;
                f[1] = columnEdgeZF;
            }
            call.leave(v0, stepX5);
            call.leave64(a0, from3);
            call.leave64(a1, exitPoint3);
            call.leave64(a2, res3);
            call.leave64(a3, contextArg3);
            call.leave64(t1, cellRowArg);
            cellColumn = nextColumn5;
            column = cellColumn;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossF)) return;
    crossF:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellF, {argIn64(t1, cellRow.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t0, cellColumn.full())})) return;
    cellF:
        {
            const uint32_t stepY5 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t cellHit6 = call.reg64(v0);
            const uint32_t cellPlusStepY5 = cell + stepY5;
            cellRow = cellPlusStepY5;
            cell = cellRow;
            call.leave64(s3, cellHit6);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(lastRow.full()) < static_cast<int64_t>(cellRow.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepYPosXNeg)) return;
        goto stepYPosXNeg;
    }
     goto drawEnds;
yNeg:
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], f[3]));
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    if (!bozo::fcond(ctx))
        goto yNegXNeg;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
stepYNegXPos:
    call.leave(s3, column + call.reg(a0));
    hit = call.reg(s3);
    if (cellColumn.full() == lastColumn.full())
    {
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToX;
        if (cellRow.full() != lastRow.full())
            goto innerG;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        gridToY9 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY9;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY9));
        gridToZ4 = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        f[0] = gridToZ4;
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(gridToZ4));
        goto storeZG;
    }
innerG:
    {
        const uint32_t rowEdgeIntG = cell;
        const uint32_t rowEdgeYG = bozo::ps2f::fromInt(rowEdgeIntG);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYG));
        const uint32_t gridFromY7 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t gridFromX19 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t rowEdgeRunG = bozo::fsub(ctx, rowEdgeYG, gridFromY7);
        const uint32_t rowEdgeRunXG = bozo::fmul(ctx, slopeXY, rowEdgeRunG);
        const uint32_t rowEdgeXG = bozo::fadd(ctx, gridFromX19, rowEdgeRunXG);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXG));
        const uint32_t gridFromX20 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ17 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t rowEdgeDxG = bozo::fsub(ctx, rowEdgeXG, gridFromX20);
        const uint32_t rowEdgeRiseZG = bozo::fmul(ctx, slopeZX, rowEdgeDxG);
        const uint32_t rowEdgeZG = bozo::fadd(ctx, gridFromZ17, rowEdgeRiseZG);
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZG));
        f[0] = rowEdgeRiseZG;
        f[1] = rowEdgeZG;
        f[2] = gridFromX20;
    }
storeZG:
    {
        const uint32_t columnEdgeIntG = hit;
        columnEdgeXG = bozo::ps2f::fromInt(columnEdgeIntG);
        const uint32_t leaveXG = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        bozo::fcompare(ctx, bozo::ps2f::lt(columnEdgeXG, leaveXG));
        f[0] = leaveXG;
        f[2] = columnEdgeXG;
    }
    call.move(t0, s2);
    if (bozo::fcond(ctx))
    {
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXG));
        call.move(a0, s6);
        call.move(a1, s0);
        gridFromX33 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        call.move(a2, fp);
        gridFromY16 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        call.move(a3, s7);
        columnEdgeRunG = bozo::fsub(ctx, columnEdgeXG, gridFromX33);
        call.move(t1, s1);
        call.move(s2, s3);
        column = cellColumn;
        {
            const uint32_t columnEdgeRiseYG = bozo::fmul(ctx, slopeYX, columnEdgeRunG);
            const uint32_t columnEdgeYG = bozo::fadd(ctx, gridFromY16, columnEdgeRiseYG);
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYG));
            const uint32_t gridFromX21 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint32_t gridFromZ18 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
            const uint32_t columnEdgeRunZG = bozo::fsub(ctx, columnEdgeXG, gridFromX21);
            const uint32_t columnEdgeRiseZG = bozo::fmul(ctx, slopeZX, columnEdgeRunZG);
            const uint32_t columnEdgeZG = bozo::fadd(ctx, gridFromZ18, columnEdgeRiseZG);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeZG));
            f[0] = columnEdgeRiseZG;
            f[1] = columnEdgeZG;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossG)) return;
    crossG:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellG, {argIn64(t1, cellRow.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t0, cellColumn.full())})) return;
    cellG:
        {
            const uint32_t stepY6 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t cellHit7 = call.reg64(v0);
            const uint32_t cellPlusStepY6 = cell + stepY6;
            cellRow = cellPlusStepY6;
            cell = cellRow;
            call.leave64(s3, cellHit7);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) != 0)
        goto pastEnd;
    call.leave(v0, static_cast<int64_t>(lastColumn.full()) < static_cast<int64_t>(cellColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->stepX);
    if (call.reg64(s3) == 0)
    {
        if (call.checkpoint(32, kStepYNegXPos)) return;
        goto stepYNegXPos;
    }
     goto drawEnds;
yNegXNeg:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
    call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->terrainDrawEndLines);
        if (c)
            goto drawEnds;
    }
stepYNegXNeg:
    if (cellColumn.full() == lastColumn.full())
    {
        f[0] = as<TerrainRayTestFrame>(call.sp())->gridToX;
        if (cellRow.full() != lastRow.full())
            goto innerH;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        gridToY10 = as<TerrainRayTestFrame>(call.sp())->gridToY;
        f[1] = gridToY10;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(gridToY10));
        gridToZ5 = as<TerrainRayTestFrame>(call.sp())->gridToZ;
        f[0] = gridToZ5;
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(gridToZ5));
        goto storeZH;
    }
innerH:
    {
        const uint32_t rowEdgeIntH = cell;
        const uint32_t rowEdgeYH = bozo::ps2f::fromInt(rowEdgeIntH);
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeYH));
        const uint32_t gridFromY8 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
        const uint32_t gridFromX22 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t rowEdgeRunH = bozo::fsub(ctx, rowEdgeYH, gridFromY8);
        const uint32_t rowEdgeRunXH = bozo::fmul(ctx, slopeXY, rowEdgeRunH);
        const uint32_t rowEdgeXH = bozo::fadd(ctx, gridFromX22, rowEdgeRunXH);
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeXH));
        const uint32_t gridFromX23 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
        const uint32_t gridFromZ19 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
        const uint32_t rowEdgeDxH = bozo::fsub(ctx, rowEdgeXH, gridFromX23);
        const uint32_t rowEdgeRiseZH = bozo::fmul(ctx, slopeZX, rowEdgeDxH);
        const uint32_t rowEdgeZH = bozo::fadd(ctx, gridFromZ19, rowEdgeRiseZH);
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rowEdgeZH));
        f[0] = rowEdgeRiseZH;
        f[1] = rowEdgeZH;
        f[2] = gridFromX23;
    }
storeZH:
    {
        const uint32_t columnEdgeIntH = column;
        columnEdgeXH = bozo::ps2f::fromInt(columnEdgeIntH);
        const uint32_t leaveXH = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        bozo::fcompare(ctx, bozo::ps2f::lt(leaveXH, columnEdgeXH));
        f[0] = leaveXH;
        f[2] = columnEdgeXH;
    }
    call.move(t0, s2);
    if (bozo::fcond(ctx))
    {
        {
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeXH));
            const uint64_t from4 = prevPoint.full();
            const uint64_t exitPoint4 = leavePoint.full();
            gridFromX34 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
            const uint64_t res4 = rayResult.full();
            gridFromY17 = as<TerrainRayTestFrame>(call.sp())->gridFromY;
            const uint64_t contextArg4 = rayContext.full();
            columnEdgeRunH = bozo::fsub(ctx, columnEdgeXH, gridFromX34);
            const uint32_t stepX6 = as<TerrainRayTestFrame>(call.sp())->stepX;
            const uint64_t cellRowArg2 = cellRow.full();
            const uint32_t nextColumn6 = column + stepX6;
            {
                const uint32_t columnEdgeRiseYH = bozo::fmul(ctx, slopeYX, columnEdgeRunH);
                const uint32_t columnEdgeYH = bozo::fadd(ctx, gridFromY17, columnEdgeRiseYH);
                as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeYH));
                const uint32_t gridFromX24 = as<TerrainRayTestFrame>(call.sp())->gridFromX;
                const uint32_t gridFromZ20 = as<TerrainRayTestFrame>(call.sp())->gridFromZ;
                const uint32_t columnEdgeRunZH = bozo::fsub(ctx, columnEdgeXH, gridFromX24);
                const uint32_t columnEdgeRiseZH = bozo::fmul(ctx, slopeZX, columnEdgeRunZH);
                const uint32_t columnEdgeZH = bozo::fadd(ctx, gridFromZ20, columnEdgeRiseZH);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(columnEdgeZH));
                f[0] = columnEdgeRiseZH;
                f[1] = columnEdgeZH;
            }
            call.leave(v0, stepX6);
            call.leave64(a0, from4);
            call.leave64(a1, exitPoint4);
            call.leave64(a2, res4);
            call.leave64(a3, contextArg4);
            call.leave64(t1, cellRowArg2);
            cellColumn = nextColumn6;
            column = cellColumn;
        }
        if (call.callGuest(8, kTerrainTestCell, kCrossH)) return;
    crossH:
        call.move(s3, v0);
        hit = call.reg(s3);
    }
    else
    {
        if (call.callGuest(8, kTerrainTestCell, kCellH, {argIn64(t1, cellRow.full()), argIn64(a0, prevPoint.full()), argIn64(a1, leavePoint.full()), argIn64(a2, rayResult.full()), argIn64(a3, rayContext.full()), argIn64(t0, cellColumn.full())})) return;
    cellH:
        {
            const uint32_t stepY7 = as<TerrainRayTestFrame>(call.sp())->stepY;
            const uint64_t cellHit8 = call.reg64(v0);
            const uint32_t cellPlusStepY7 = cell + stepY7;
            cellRow = cellPlusStepY7;
            cell = cellRow;
            call.leave64(s3, cellHit8);
            hit = call.reg(s3);
        }
    }
    call.move(v1, s6);
    call.leave(v0, static_cast<int64_t>(cellRow.full()) < static_cast<int64_t>(lastRow.full()));
    prevPoint.setFull(call.reg64(s0));
    leavePoint.setFull(call.reg64(v1));
    fVector = leavePoint;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, static_cast<int64_t>(cellColumn.full()) < static_cast<int64_t>(lastColumn.full()));
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, sdata->terrainDrawEndLines);
            if (c)
                goto drawEnds;
        }
        if (call.reg64(s3) == 0)
        {
            if (call.checkpoint(32, kStepYNegXNeg)) return;
            goto stepYNegXNeg;
        }
    }
pastEnd:
    call.leave(v0, sdata->terrainDrawEndLines);
drawEnds:
    to4 = as<TerrainRayTestFrame>(call.sp())->to;
    call.leave(a0, to4);
    // type: a0 FVector
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t pointPtr = as<TerrainRayTestFrame>(call.sp())->pointPtr;
            const uint64_t xy = as<FVector>(to4)->xy;
            // colorCYAN;
            const uint64_t zw = as<FVector>(to4)->zw;
            // colorGREEN;
            as<TerrainRayTestFrame>(call.sp())->markerStartXY = xy;
            as<TerrainRayTestFrame>(call.sp())->markerEndZW = zw;
            as<TerrainRayTestFrame>(call.sp())->markerEndXY = xy;
            f[2] = 0x41a00000u;
            const uint64_t zw2 = as<FVector>(pointPtr)->zw;
            markerEndZ = as<TerrainRayTestFrame>(call.sp())->markerEndZ;
            as<TerrainRayTestFrame>(call.sp())->markerStartZW = zw2;
            markerEndZ2 = bozo::fsub(ctx, markerEndZ, 0x41a00000u);
            f[1] = markerEndZ2;
            const uint32_t prevPointPtr = as<TerrainRayTestFrame>(call.sp())->prevPointPtr;
            {
                const uint32_t markerStartZ = as<TerrainRayTestFrame>(call.sp())->markerStartZ;
                const uint32_t raisedMarkerZ = bozo::fadd(ctx, markerStartZ, 0x41a00000u);
                as<TerrainRayTestFrame>(call.sp())->markerEndZ = markerEndZ2;
                as<TerrainRayTestFrame>(call.sp())->markerStartZ = raisedMarkerZ;
                f[0] = raisedMarkerZ;
            }
            call.leave(at, 0x41a00000);
            call.leave64(v0, zw2);
            call.leave(v1, pointPtr);
            if (call.callGuest(8, kTerrainDrawGSLine, kEndDrawn, {argIn(a0, prevPointPtr), argIn(a1, pointPtr), argIn(a2, sym::colorCYAN.address), argIn(a3, sym::colorGREEN.address)})) return;
        }
    }
endDrawn:
    terrainDrawLines = sdata->terrainDrawLines;
    call.leave(v0, terrainDrawLines);
    if (wide(terrainDrawLines) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit)));
    }
    else
    {
        call.leave(a0, as<TerrainRayTestFrame>(call.sp())->from);
        if (call.reg64(s3) != 0)
        {
            {
                const uint32_t to2 = as<TerrainRayTestFrame>(call.sp())->to;
                if (call.callGuest(8, kTerrainDrawLine, kHitLineDrawn, {argIn(a1, to2), argIn(a2, sym::colorRED.address)})) return;
            }
        hitLineDrawn:
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit)));
            goto checkHit;
        }
        {
            const uint32_t to3 = as<TerrainRayTestFrame>(call.sp())->to;
            if (call.callGuest(8, kTerrainDrawLine, kMissLineDrawn, {argIn(a1, to3), argIn(a2, sym::colorGREEN.address)})) return;
        }
    missLineDrawn:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit)));
    }
checkHit:
    call.leave(a0, as<TerrainRayTestFrame>(call.sp())->deltaPtr);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kHitDelta, {argIn64(a2, rayResult.full()), argIn(a1, as<TerrainRayTestFrame>(call.sp())->to)})) return;
    hitDelta:
        {
            const uint32_t deltaX2 = as<TerrainRayTestFrame>(call.sp())->deltaX;
            const uint32_t deltaY = as<TerrainRayTestFrame>(call.sp())->deltaY;
            const uint32_t hitDxSq = bozo::fmul(ctx, deltaX2, deltaX2);
            const uint32_t deltaZ = as<TerrainRayTestFrame>(call.sp())->deltaZ;
            const uint32_t hitDySq = bozo::fmul(ctx, deltaY, deltaY);
            const uint32_t hitDzSq = bozo::fmul(ctx, deltaZ, deltaZ);
            const uint32_t hitDxySq = bozo::fadd(ctx, hitDxSq, hitDySq);
            const uint32_t hitLengthSq = bozo::fadd(ctx, hitDxySq, hitDzSq);
            const uint32_t root = bozo::fsqrt(ctx, hitLengthSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = hitDzSq;
            f[2] = hitDySq;
            f[12] = hitLengthSq;
        }
        if (bozo::fcond(ctx))
        {
            as<HdResult>(hdResult)->depth = f[0];
            goto finish;
        }
         if (call.callGuest(8, kSqrtf, kHitLength)) return;
    hitLength:
        as<HdResult>(hdResult)->depth = hitDistance;
    }
finish:
     if (call.callGuest(8, kTimerGetCurTics, kFinished)) return;
finished:
    call.move(v0, s3);
done:
    call.leave64(ra, as<TerrainRayTestFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TerrainRayTestFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TerrainRayTestFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TerrainRayTestFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TerrainRayTestFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TerrainRayTestFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainRayTestFrame>(call.sp())->savedS3);
    cellColumn.setFull(as<TerrainRayTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainRayTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainRayTestFrame>(call.sp())->savedS0);
    f[22] = as<TerrainRayTestFrame>(call.sp())->savedF22;
    f[21] = as<TerrainRayTestFrame>(call.sp())->savedF21;
    f[20] = as<TerrainRayTestFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x1f30a0, 0x1f30f0u, 0x1f3110u, 0x1f315cu, 0x1f31a4u, 0x1f32a8u, 0x1f338cu, 0x1f33b0u, 0x1f3400u, 0x1f34e4u, 0x1f3508u, 0x1f3570u, 0x1f3648u, 0x1f366cu, 0x1f36c0u, 0x1f379cu, 0x1f37c0u, 0x1f3838u, 0x1f391cu, 0x1f3940u, 0x1f3990u, 0x1f3a74u, 0x1f3a98u, 0x1f3b00u, 0x1f3bd8u, 0x1f3bfcu, 0x1f3c50u, 0x1f3d2cu, 0x1f3d50u, 0x1f3decu, 0x1f3e10u, 0x1f3e28u, 0x1f3e40u, 0x1f3e7cu, 0x1f3e88u);
TMB_WAITS(0x1f30a0);

// int terrainGetLOS(fvector *from, fvector *to, hdResult *res): line of sight from..to over every terrain node
// (1..numParsedNodes, record limits + n * 0x60, its context +0x18 in collisionContext); returns the hit flag
// (sp+0x180), 0 with noTerrain set. Per node: from and to turned into grid space (context +0x40, 0x1da1e8, plus
// +0x4c / +0x5c / +0x6c; sp+0 and sp+0x10), d = to - from (sp+0x20), and the cells walked from from's cell
// (sp+0x174 / sp+0x178): each cell is tested as terrainTestCell does, inline: a BSP cell (+6 bit 0x100) through
// bspVecTest(context +0x88 [cell +2], sp+0x110, sp+0x130), a hit filling res (+0x30 = 1, +0x32 = 2, +0x33 the
// material, point and normal) with the debug draws (terrainDrawBoxes, terrainDrawNormals, terrainDrawCollisions);
// a height cell by its corners' box (terrainLineToBoxIntersect) and its two triangles (terrainIsectLinePoly, by
// bit 0x8000 of +2; terrainDrawTris draws them), the nearer hit (squared distances, 1e6 added to a missing one)
// filling res: +0x33 the material, +0x10 the point back in world space, +0 the normal (mathfNormalize), +0x24 the
// squared distance, +0x30 = +0x32 = 1. The walk ends at a hit or at to's cell (sp+0x17c); else the next cell is the
// one whose edge the ray leaves by (terrainLineSegIntersect2 against two of the cell's edges, chosen by the signs of
// d.x and d.y: x or y one down / up), and when neither edge is crossed printf("HUHHHHH n!!!!") (n 1..4 by the case)
// or printf("In a bad state!!") (d zero) ends it. After each node, terrainDrawLines draws the ray (colorRED on a
// hit, else colorGREEN) and terrainDrawEndLines a vertical tick at to (colorMAGENTA, z +- 20). timerGetCurTics is
// called on entry and exit (results unused).
// sp+0x168 / +0x16c / +0x170 from / to / res, s4 the cell, sp+0x1c4 the next node, sp+0x184 which triangles were
// hit, sp+0x188 / +0x18c their materials, f20 / f21 the squared distances.
TMB_ROUTINE(0x1f10c0, "terrainGetLOS__FP8_fvectorT0P9_hdResult", calls, none)
{
    uint32_t gridFromX;
    uint32_t gridFromY;
    uint32_t gridFromX2;
    uint32_t gridFromZ;
    uint32_t gridFromX3;
    uint32_t gridFromY2;
    uint32_t cellX6;
    uint32_t cellY5;
    uint32_t rightColumnInt;
    uint32_t corner00Z;
    uint32_t corner10Z;
    uint32_t boxMaxZ;
    uint32_t corner11Z;
    uint32_t corner01Z;
    uint32_t corner00Y;
    uint32_t corner00RowInt;
    uint32_t corner00X2;
    uint32_t corner00ColumnInt;
    uint32_t bspRayEndX;
    uint32_t bspRayEndY;
    uint32_t bspRayEndZ;
    uint32_t bspRayStartX4;
    uint32_t bspRayStartY3;
    uint32_t bspRayStartZ3;
    uint32_t bspDistance;
    uint32_t corner11Z2;
    uint32_t corner01Z2;
    uint32_t height11Int;
    uint32_t corner00Z2;
    uint32_t height01Int;
    uint32_t height00Int;
    uint32_t corner00Z3;
    uint32_t height10Int;
    uint32_t height00bInt;
    uint32_t corner11Z3;
    uint32_t height11bInt;
    uint32_t corner10Z2;
    uint32_t corner00Z4;
    uint32_t height10bInt;
    uint32_t corner01Z3;
    uint32_t height00cInt;
    uint32_t height01bInt;
    uint32_t corner01Z4;
    uint32_t height11cInt;
    uint32_t corner10Z3;
    uint32_t height01cInt;
    uint32_t height10cInt;
    uint32_t toColumnInt;
    uint32_t gridToY2;
    uint32_t endRowInt;
    uint32_t deltaY;
    uint32_t deltaX2;
    uint32_t deltaX3;
    uint32_t deltaX4;
    uint32_t markerStartZ;
    uint32_t cellTopY;
    uint32_t cellLeftX;
    uint32_t cellRightX;
    uint32_t cellNextRowY;
    uint32_t bspRayStartY;
    uint32_t bspRayStartY2;
    uint32_t bspRayStartZ;
    uint32_t bspRayStartZ2;
    uint32_t firstHitDeltaZ2;
    uint32_t gridToY;
    uint32_t gridToZ;
    uint32_t secondHitDeltaZ2;
    uint32_t noTerrain;
    uint32_t numParsedNodes2;
    uint32_t cells3;
    uint32_t rowStride3;
    uint32_t cells4;
    uint64_t bspHit;
    uint32_t terrainDrawNormals;
    uint32_t terrainDrawCollisions;
    uint32_t terrainDrawBoxes2;
    uint32_t corner11Ptr3;
    uint32_t hitFlag2;
    uint32_t trianglesHit10;
    uint32_t firstMaterial3;
    uint32_t res6;
    uint32_t res7;
    uint32_t terrainDrawNormals2;
    uint32_t terrainDrawCollisions2;
    uint32_t cellX2;
    uint32_t cellX3;
    uint32_t cellY2;
    uint32_t cellXPlus12;
    uint32_t cellY3;
    uint32_t cellX4;
    uint32_t cellYPlus12;
    uint32_t cellYPlus13;
    uint32_t cellXPlus13;
    uint32_t to4;
    uint32_t collisionContext3;
    uint32_t rightColumn;
    uint32_t rowStride;
    uint32_t nextRow;
    uint32_t cells;
    uint32_t cells2;
    uint32_t rowStride2;
    uint32_t cellColumn;
    uint32_t terrainDrawBoxes;
    uint64_t isBspCell;
    uint64_t splitFlag;
    uint64_t rowDiffers;
    uint32_t pastLastNode;
    uint32_t oneTriangleHit;
    uint32_t cellRow;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kTerrainLineSegIntersect2 = 0x1f40d8, kTerrainLineToBoxIntersect = 0x1f4340, kTerrainIsectLinePoly = 0x1f46e8, kTerrainDrawLine = 0x1f4d60, kTerrainDrawNormal = 0x1f50f0, kTerrainDrawCollisionLines = 0x1f5170, kTerrainDrawGridSpaceLine = 0x1f53e0, kTerrainDrawGridSpaceBox = 0x1f55a0, kTimerGetCurTics = 0x1f6a28, kBspVecTest = 0x201650, kPrintf = 0x21d1c8, kStarted = 0x1f1118, kFromTurned = 0x1f11a8, kToTurned = 0x1f11ec, kDelta = 0x1f1230, kBspTested = 0x1f1504, kBspPoint = 0x1f1524, kBspNormal = 0x1f153c, kResPoint = 0x1f1564, kResNormal = 0x1f1570, kBspFacing = 0x1f157c, kBspBoxDrawn = 0x1f15b0, kNormalScaled = 0x1f15c4, kNormalEnd = 0x1f15d4, kNormalDrawn = 0x1f15f0, kBspMissDrawn = 0x1f162c, kBoxTested = 0x1f1650, kBoxDrawn = 0x1f1674, kTriA1 = 0x1f16a8, kTriA2 = 0x1f16c4, kTriA3 = 0x1f16e0, kTriA4 = 0x1f16f8, kTriA5 = 0x1f1710, kFirstA = 0x1f1750, kSecondA = 0x1f17e8, kTriB1 = 0x1f1878, kTriB2 = 0x1f1894, kTriB3 = 0x1f18b0, kTriB4 = 0x1f18cc, kTriB5 = 0x1f18e8, kFirstB = 0x1f1928, kSecondB = 0x1f19c0, kBothFirst = 0x1f1a74, kBothSecond = 0x1f1a84, kOnlySecond = 0x1f1ae8, kOnlyFirst = 0x1f1b30, kFirstTurned = 0x1f1b88, kFirstPoint = 0x1f1bc8, kFirstNormalized = 0x1f1c00, kFirstNormal = 0x1f1c0c, kSecondTurned = 0x1f1c38, kSecondPoint = 0x1f1c78, kSecondNormalized = 0x1f1cb0, kSecondNormal = 0x1f1cbc, kHitNormalDrawn = 0x1f1ce8, kCollisionDrawn = 0x1f1d08, kMissBoxDrawn = 0x1f1d2c, kCase1EdgeX = 0x1f1dcc, kCase1EdgeY = 0x1f1e00, kCase2EdgeX = 0x1f1e70, kCase2EdgeY = 0x1f1ea0, kLost2 = 0x1f1ec8, kCase3EdgeX = 0x1f1f20, kCase3EdgeY = 0x1f1f54, kLost3 = 0x1f1f78, kCase4EdgeX = 0x1f1fc8, kCase4EdgeY = 0x1f1ff8, kLost = 0x1f201c, kStepped = 0x1f2030, kHitRayDrawn = 0x1f2060, kRayDrawn = 0x1f2078, kEndDrawn = 0x1f20d8, kFinished = 0x1f20f4, kCell = 0x1f12a0, kNode = 0x1f1160
    };
    const RegVar nodeOffset{call, v0}; // v0, role 6
    const RegVar rowStart{call, v0}; // v0, role 15,25
    const RegVar rayEnd{call, v0}; // v0, role 26
    const RegVar boxHit{call, v0}; // v0, role 48
    const RegVar polyHit{call, v0}; // v0, role 58,60,67,69
    const RegVar edgeCrossed{call, v0}; // v0, role 101,104,105,106,110,111,113,115
    const RegVar nodeLimitsBase{call, v1}; // v1, role 2
    const RegVar cellRowBase{call, v1}; // v1, role 7
    const RegVar nextRowBase{call, v1}; // v1, role 11
    const RegVar losResult{call, v1}; // v1, role 49
    const RegVar terrainPage{call, v1}; // v1, role 66
    const RegVar nextRowStart{call, a1}; // a1, role 7
    const RegVar nodeNumber{call, s0}; // s0, role 1,2,15
    const RegVar drawnNormal{call, s0}; // s0, role 3
    const RegVar boxMin{call, s0}; // s0, role 4
    const RegVar corner11{call, s0}; // s0, role 5,6,7,8,14
    const RegVar resultNormal{call, s0}; // s0, role 9
    const RegVar crossT1At{call, s0}; // s0, role 11,12,13
    const RegVar bspResultAt{call, s1}; // s1, role 1
    const RegVar boxMax{call, s1}; // s1, role 2
    const RegVar crossT2At{call, s1}; // s1, role 5,6,7
    const RegVar hitPointAt{call, s2}; // s2, role 1
    const RegVar corner00{call, s2}; // s2, role 2,3,4,5,6,7
    const RegVar corner01{call, s3}; // s3, role 1,2,3,4,5
    const RegVar corner10{call, s5}; // s5, role 1,2,3,4,5
    const RegVar secondNormalAt{call, s6}; // s6, role 1,2
    const RegVar firstHit{call, s7}; // s7, role 1,2,3,4
    const RegVar firstNormalAt{call, fp}; // fp, role 1,2
    const RegVar walkCell{call, s4}; // s4
    uint32_t currentCell = walkCell; // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridOffsetX = f[0]; // f0, role 3
    uint32_t &corner11Height = f[0]; // f0, role 11
    uint32_t &corner01Height = f[0]; // f0, role 13
    uint32_t &facingDot = f[0]; // f0, role 22
    uint32_t &corner10Height = f[1]; // f1, role 8
    uint32_t &tri2DistSq = f[20]; // f20
    uint32_t &tri1DistSq = f[21]; // f21
    uint32_t &tri2RiseY = f[22]; // f22
    uint32_t &tri1RiseX = f[23]; // f23
    uint32_t &tri1RiseY = f[24]; // f24
    uint32_t &tri2RiseX = f[25]; // f25
    switch (call.from)
    {
    case 0:
        break;
    case kStarted:
        goto started;
    case kNode:
        goto node;
    case kFromTurned:
        goto fromTurned;
    case kToTurned:
        goto toTurned;
    case kDelta:
        goto delta;
    case kCell:
        goto cell;
    case kBspTested:
        goto bspTested;
    case kBspPoint:
        goto bspPoint;
    case kBspNormal:
        goto bspNormal;
    case kResPoint:
        goto resPoint;
    case kResNormal:
        goto resNormal;
    case kBspFacing:
        goto bspFacing;
    case kBspBoxDrawn:
        goto bspBoxDrawn;
    case kNormalScaled:
        goto normalScaled;
    case kNormalEnd:
        goto normalEnd;
    case kNormalDrawn:
        goto normalDrawn;
    case kBspMissDrawn:
        goto bspMissDrawn;
    case kBoxTested:
        goto boxTested;
    case kBoxDrawn:
        goto boxDrawn;
    case kTriA1:
        goto triA1;
    case kTriA2:
        goto triA2;
    case kTriA3:
        goto triA3;
    case kTriA4:
        goto triA4;
    case kTriA5:
        goto triA5;
    case kFirstA:
        goto firstA;
    case kSecondA:
        goto secondA;
    case kTriB1:
        goto triB1;
    case kTriB2:
        goto triB2;
    case kTriB3:
        goto triB3;
    case kTriB4:
        goto triB4;
    case kTriB5:
        goto triB5;
    case kFirstB:
        goto firstB;
    case kSecondB:
        goto secondB;
    case kBothFirst:
        goto bothFirst;
    case kBothSecond:
        goto bothSecond;
    case kOnlySecond:
        goto onlySecond;
    case kOnlyFirst:
        goto onlyFirst;
    case kFirstTurned:
        goto firstTurned;
    case kFirstPoint:
        goto firstPoint;
    case kFirstNormalized:
        goto firstNormalized;
    case kFirstNormal:
        goto firstNormal;
    case kSecondTurned:
        goto secondTurned;
    case kSecondPoint:
        goto secondPoint;
    case kSecondNormalized:
        goto secondNormalized;
    case kSecondNormal:
        goto secondNormal;
    case kHitNormalDrawn:
        goto hitNormalDrawn;
    case kCollisionDrawn:
        goto collisionDrawn;
    case kMissBoxDrawn:
        goto missBoxDrawn;
    case kCase1EdgeX:
        goto case1EdgeX;
    case kCase1EdgeY:
        goto case1EdgeY;
    case kCase2EdgeX:
        goto case2EdgeX;
    case kCase2EdgeY:
        goto case2EdgeY;
    case kLost2:
        goto lost2;
    case kCase3EdgeX:
        goto case3EdgeX;
    case kCase3EdgeY:
        goto case3EdgeY;
    case kLost3:
        goto lost3;
    case kCase4EdgeX:
        goto case4EdgeX;
    case kCase4EdgeY:
        goto case4EdgeY;
    case kLost:
        goto lost;
    case kStepped:
        goto stepped;
    case kHitRayDrawn:
        goto hitRayDrawn;
    case kRayDrawn:
        goto rayDrawn;
    case kEndDrawn:
        goto endDrawn;
    case kFinished:
        goto finished;
    default:
        return;
    }
    call.open64(0x2a0, {{ra, 0x260}, {fp, 0x250}, {s7, 0x240}, {s6, 0x230}, {s5, 0x220}, {s4, 0x210}, {s3, 0x200}, {s2, 0x1f0}, {s1, 0x1e0}, {s0, 0x1d0}});
    as<TerrainGetLOSFrame>(call.sp())->savedF25 = f[25];
    as<TerrainGetLOSFrame>(call.sp())->savedF24 = f[24];
    as<TerrainGetLOSFrame>(call.sp())->savedF23 = f[23];
    as<TerrainGetLOSFrame>(call.sp())->savedF22 = f[22];
    as<TerrainGetLOSFrame>(call.sp())->savedF21 = f[21];
    as<TerrainGetLOSFrame>(call.sp())->savedF20 = f[20];
    as<TerrainGetLOSFrame>(call.sp())->from = call.reg(a0);
    as<TerrainGetLOSFrame>(call.sp())->to = call.reg(a1);
    tri2RiseY = 0;
    as<TerrainGetLOSFrame>(call.sp())->res = call.reg(a2);
    if (call.callGuest(8, kTimerGetCurTics, kStarted)) return;
started:
    noTerrain = sdata->noTerrain;
    call.leave(v0, noTerrain);
    as<TerrainGetLOSFrame>(call.sp())->secondMaterial = 0;
    tri2RiseX = tri2RiseY;
    as<TerrainGetLOSFrame>(call.sp())->firstMaterial = 0;
    tri1RiseY = tri2RiseY;
    tri1RiseX = tri2RiseY;
    if (wide(noTerrain) != 0)
    {
        call.leave(v0, 0);
        goto done;
    }
    numParsedNodes2 = sdata->numParsedNodes;
    call.leave(v0, numParsedNodes2);
    nodeNumber = 1;
    as<TerrainGetLOSFrame>(call.sp())->hitFlag = 0;
    if (static_cast<int64_t>(wide(numParsedNodes2)) <= 0)
        goto finish;
    {
        const uint32_t gridToPtr3 = call.sp() + offsetof(TerrainGetLOSFrame, gridToX);
        const uint32_t deltaPtr2 = call.sp() + offsetof(TerrainGetLOSFrame, deltaX);
        as<TerrainGetLOSFrame>(call.sp())->gridToPtr = gridToPtr3;
        as<TerrainGetLOSFrame>(call.sp())->deltaPtr = deltaPtr2;
        call.leave(a0, 0x4d0000);
    }
node:
    call.leave(v0, 0x60);
    nodeLimitsBase = call.reg(a0) - 0x1d70;
    nodeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, nodeNumber, 0x60u));
    {
        const uint32_t res = as<TerrainGetLOSFrame>(call.sp())->res;
        const uint32_t nextNode2 = nodeNumber + 1;
        as<TerrainGetLOSFrame>(call.sp())->nextNode = nextNode2;
        const uint64_t gridFromOut = call.reg64(sp);
        const uint32_t resNormalPtr3 = res + 0x10;
        as<TerrainGetLOSFrame>(call.sp())->walkDone = 0;
        as<TerrainGetLOSFrame>(call.sp())->resNormalPtr = resNormalPtr3;
        const uint32_t terrainNodeLimits = nodeOffset + nodeLimitsBase;
        // type: terrainNodeLimits TerrainNodeLimits
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 0;
        as<TerrainGetLOSFrame>(call.sp())->trianglesHit = 0;
        const uint32_t from = as<TerrainGetLOSFrame>(call.sp())->from;
        const uint32_t context = as<TerrainNodeLimits>(terrainNodeLimits)->context;
        const uint32_t contextPlus64 = context + 0x40;
        sdata->collisionContext = context;
        call.leave(v0, terrainNodeLimits);
        call.leave(a0, contextPlus64);
        call.leave(a1, from);
        call.leave64(a2, gridFromOut);
        call.leave(a3, context);
        nodeNumber = nextNode2;
    }
    if (call.callGuest(8, kMulVec, kFromTurned)) return;
fromTurned:
    {
        const uint32_t collisionContext = sdata->collisionContext;
        gridFromX = as<TerrainGetLOSFrame>(call.sp())->gridFromX;
        gridOffsetX = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->invTransX);
        const uint32_t collisionContextPlus64 = collisionContext + 0x40;
        gridFromY = as<TerrainGetLOSFrame>(call.sp())->gridFromY;
        gridFromX2 = bozo::fadd(ctx, gridFromX, gridOffsetX);
        f[2] = gridFromX2;
        gridFromZ = as<TerrainGetLOSFrame>(call.sp())->gridFromZ;
        const uint32_t to = as<TerrainGetLOSFrame>(call.sp())->to;
        const uint32_t gridToPtr = as<TerrainGetLOSFrame>(call.sp())->gridToPtr;
        {
            as<TerrainGetLOSFrame>(call.sp())->gridFromX = gridFromX2;
            const uint32_t fromTransY = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->invTransY);
            const uint32_t movedFromY = bozo::fadd(ctx, gridFromY, fromTransY);
            as<TerrainGetLOSFrame>(call.sp())->gridFromY = movedFromY;
            const uint32_t fromTransZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext)->invTransZ);
            const uint32_t movedFromZ = bozo::fadd(ctx, gridFromZ, fromTransZ);
            as<TerrainGetLOSFrame>(call.sp())->gridFromZ = movedFromZ;
            f[0] = fromTransZ;
            f[1] = movedFromY;
            f[3] = movedFromZ;
        }
        call.leave(v0, collisionContext);
        if (call.callGuest(8, kMulVec, kToTurned, {argIn(a0, collisionContextPlus64), argIn(a1, to), argIn(a2, gridToPtr)})) return;
    }
toTurned:
    {
        const uint32_t collisionContext2 = sdata->collisionContext;
        const uint64_t rhs = call.reg64(sp);
        {
            const uint32_t gridToX2 = as<TerrainGetLOSFrame>(call.sp())->gridToX;
            const uint32_t toTransX = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext2)->invTransX);
            gridToY = as<TerrainGetLOSFrame>(call.sp())->gridToY;
            const uint32_t movedToX = bozo::fadd(ctx, gridToX2, toTransX);
            gridToZ = as<TerrainGetLOSFrame>(call.sp())->gridToZ;
            f[2] = movedToX;
        }
        const uint32_t deltaPtr = as<TerrainGetLOSFrame>(call.sp())->deltaPtr;
        const uint32_t gridToPtr2 = as<TerrainGetLOSFrame>(call.sp())->gridToPtr;
        {
            as<TerrainGetLOSFrame>(call.sp())->gridToX = f[2];
            const uint32_t toTransY = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext2)->invTransY);
            const uint32_t movedToY = bozo::fadd(ctx, gridToY, toTransY);
            as<TerrainGetLOSFrame>(call.sp())->gridToY = movedToY;
            const uint32_t toTransZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext2)->invTransZ);
            const uint32_t movedToZ = bozo::fadd(ctx, gridToZ, toTransZ);
            as<TerrainGetLOSFrame>(call.sp())->gridToZ = movedToZ;
            f[0] = toTransZ;
            f[1] = movedToY;
            f[3] = movedToZ;
        }
        call.leave(v0, collisionContext2);
        if (call.callGuest(8, kMathfSubVector, kDelta, {argIn(a0, deltaPtr), argIn(a1, gridToPtr2), argIn64(a2, rhs)})) return;
    }
delta:
    {
        const uint32_t bspNormalPtr2 = call.sp() + offsetof(TerrainGetLOSFrame, bspResultNormal);
        const uint32_t corner11Ptr2 = call.sp() + offsetof(TerrainGetLOSFrame, corner11X);
        as<TerrainGetLOSFrame>(call.sp())->bspNormalPtr = bspNormalPtr2;
        const uint32_t corner00Ptr6 = call.sp() + offsetof(TerrainGetLOSFrame, corner00X);
        const uint32_t firstHitPtr = call.sp() + offsetof(TerrainGetLOSFrame, firstHitPoint);
        gridFromX3 = as<TerrainGetLOSFrame>(call.sp())->gridFromX;
        as<TerrainGetLOSFrame>(call.sp())->corner11Ptr = corner11Ptr2;
        const uint32_t corner01Ptr6 = call.sp() + offsetof(TerrainGetLOSFrame, corner01X);
        const uint32_t corner10Ptr7 = call.sp() + offsetof(TerrainGetLOSFrame, corner10X);
        const uint32_t secondHitPtr = call.sp() + offsetof(TerrainGetLOSFrame, secondHitPoint);
        as<TerrainGetLOSFrame>(call.sp())->firstHitPtr = firstHitPtr;
        gridFromY2 = as<TerrainGetLOSFrame>(call.sp())->gridFromY;
        f[0] = gridFromY2;
        cellX6 = bozo::ps2f::toInt(gridFromX3);
        f[2] = cellX6;
        as<TerrainGetLOSFrame>(call.sp())->cellX = cellX6;
        as<TerrainGetLOSFrame>(call.sp())->corner00Ptr = corner00Ptr6;
        as<TerrainGetLOSFrame>(call.sp())->corner01Ptr = corner01Ptr6;
        const uint32_t firstNormalPtr = call.sp() + offsetof(TerrainGetLOSFrame, firstNormalX);
        as<TerrainGetLOSFrame>(call.sp())->corner10Ptr = corner10Ptr7;
        const uint32_t secondNormalPtr = call.sp() + offsetof(TerrainGetLOSFrame, secondNormalX);
        as<TerrainGetLOSFrame>(call.sp())->secondHitPtr = secondHitPtr;
        const uint32_t bspRayStartPtr5 = call.sp() + offsetof(TerrainGetLOSFrame, bspRayStartX);
        cellY5 = bozo::ps2f::toInt(gridFromY2);
        f[1] = cellY5;
        as<TerrainGetLOSFrame>(call.sp())->cellY = cellY5;
        as<TerrainGetLOSFrame>(call.sp())->firstNormalPtr = firstNormalPtr;
        as<TerrainGetLOSFrame>(call.sp())->secondNormalPtr = secondNormalPtr;
        as<TerrainGetLOSFrame>(call.sp())->bspRayStartPtr = bspRayStartPtr5;
        const uint32_t cellX = as<TerrainGetLOSFrame>(call.sp())->cellX;
        call.leave(v0, cellX);
        call.leave(a2, firstNormalPtr);
    }
cell:
    {
        {
            const uint32_t cellY4 = as<TerrainGetLOSFrame>(call.sp())->cellY;
            cellTopY = bozo::ps2f::fromInt(cellY4);
            collisionContext3 = sdata->collisionContext;
            const uint32_t cellX5 = as<TerrainGetLOSFrame>(call.sp())->cellX;
            cellLeftX = bozo::ps2f::fromInt(cellX5);
            f[5] = cellLeftX;
        }
        const uint32_t cellXPlus1 = call.reg(v0) + 1;
        {
            as<TerrainGetLOSFrame>(call.sp())->cellXPlus1 = cellXPlus1;
            const uint32_t cellRowInt = bozo::ps2f::toInt(cellTopY);
            cellRow = cellRowInt;
            rowStride = as<terraincontext>(collisionContext3)->rowStride;
            const uint32_t cellColumnInt = bozo::ps2f::toInt(cellLeftX);
            cellColumn = cellColumnInt;
            const uint32_t cellXPlus14 = as<TerrainGetLOSFrame>(call.sp())->cellXPlus1;
            cellRightX = bozo::ps2f::fromInt(cellXPlus14);
            cells = as<terraincontext>(collisionContext3)->cells;
            as<TerrainGetLOSFrame>(call.sp())->corner10Y = cellTopY;
            f[4] = cellRightX;
        }
        call.leave(v0, rowStride);
        call.leave(v1, cellRow);
        call.leave(a0, rowStride);
        call.leave(a1, cells);
        call.leave(a3, collisionContext3);
        call.leave(t1, cellColumn);
    }
    rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, cellRow, rowStride));
    as<TerrainGetLOSFrame>(call.sp())->boxMinY = cellTopY;
    cellRowBase.setFull(bozo::mult(ctx->hi1, ctx->lo1, cellRow, rowStride));
    {
        rightColumnInt = bozo::ps2f::toInt(cellRightX);
        rightColumn = rightColumnInt;
        as<TerrainGetLOSFrame>(call.sp())->corner00Y = cellTopY;
        as<TerrainGetLOSFrame>(call.sp())->boxMinX = cellLeftX;
        const uint32_t corner00Index = rowStart + cellColumn;
        as<TerrainGetLOSFrame>(call.sp())->corner00X = cellLeftX;
        const uint32_t corner00Offset = corner00Index << 3;
        as<TerrainGetLOSFrame>(call.sp())->corner10X = cellRightX;
        const uint32_t terrainCell = cells + corner00Offset;
        const uint32_t corner10Index = cellRowBase + rightColumn;
        // type: terrainCell TerrainCell
        const uint32_t height = as<TerrainCell>(terrainCell)->height;
        const uint32_t corner10Offset = corner10Index << 3;
        const uint32_t terrainCell5 = cells + corner10Offset;
        corner00Z = bozo::ps2f::fromInt(height);
        f[0] = corner00Z;
        // type: terrainCell5 TerrainCell
        const uint32_t height2 = as<TerrainCell>(terrainCell5)->height;
        corner10Height = bozo::ps2f::fromInt(height2);
        as<TerrainGetLOSFrame>(call.sp())->corner00Z = corner00Z;
        as<TerrainGetLOSFrame>(call.sp())->boxMaxZ = corner00Z;
        as<TerrainGetLOSFrame>(call.sp())->boxMinZ = corner00Z;
        call.leave(v0, corner10Offset);
        call.leave(v1, height2);
        call.leave(a0, height);
        call.leave(t0, rightColumn);
        walkCell = terrainCell5;
        currentCell = walkCell;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner10Height, corner00Z));
    as<TerrainGetLOSFrame>(call.sp())->corner10Z = corner10Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMinZ = corner10Height;
    }
    corner10Z = as<TerrainGetLOSFrame>(call.sp())->corner10Z;
    f[0] = corner10Z;
    boxMaxZ = as<TerrainGetLOSFrame>(call.sp())->boxMaxZ;
    f[1] = boxMaxZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(boxMaxZ, corner10Z));
    call.leave(v0, as<TerrainGetLOSFrame>(call.sp())->cellY);
    if (bozo::fcond(ctx))
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMaxZ = corner10Z;
        f[1] = corner10Z;
        call.leave(v0, as<TerrainGetLOSFrame>(call.sp())->cellY);
    }
    {
        f[3] = as<TerrainGetLOSFrame>(call.sp())->boxMinZ;
        const uint32_t cellYPlus1 = call.reg(v0) + 1;
        {
            const uint32_t cellNextRowInt = cellYPlus1;
            cellNextRowY = bozo::ps2f::fromInt(cellNextRowInt);
            as<TerrainGetLOSFrame>(call.sp())->cellYPlus1 = cellYPlus1;
            rowStride2 = as<terraincontext>(collisionContext3)->rowStride;
            const uint32_t nextRowInt = bozo::ps2f::toInt(cellNextRowY);
            nextRow = nextRowInt;
            cells2 = as<terraincontext>(collisionContext3)->cells;
            as<TerrainGetLOSFrame>(call.sp())->corner11X = cellRightX;
            as<TerrainGetLOSFrame>(call.sp())->boxMaxX = cellRightX;
            f[2] = cellNextRowY;
        }
        call.leave(v0, cellYPlus1);
        call.leave(v1, rowStride2);
        call.leave(a0, cells2);
        call.leave(a2, nextRow);
    }
    nextRowStart.setFull(bozo::mult(ctx->hi, ctx->lo, nextRow, rowStride2));
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMaxY = cellNextRowY;
        as<TerrainGetLOSFrame>(call.sp())->corner11Y = cellNextRowY;
        const uint32_t corner11Index = nextRowStart + rightColumn;
        const uint32_t corner11Offset = corner11Index << 3;
        const uint32_t terrainCell2 = cells2 + corner11Offset;
        // type: terrainCell2 TerrainCell
        const uint32_t height3 = as<TerrainCell>(terrainCell2)->height;
        corner11Height = bozo::ps2f::fromInt(height3);
        call.leave(v0, corner11Offset);
        call.leave(v1, height3);
        walkCell = terrainCell2;
        currentCell = walkCell;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner11Height, f[3]));
    as<TerrainGetLOSFrame>(call.sp())->corner11Z = corner11Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMinZ = corner11Height;
        f[3] = corner11Height;
    }
    corner11Z = as<TerrainGetLOSFrame>(call.sp())->corner11Z;
    f[0] = corner11Z;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], corner11Z));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<terraincontext>(collisionContext3)->rowStride);
    }
    else
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMaxZ = corner11Z;
        f[1] = corner11Z;
        call.leave(v0, as<terraincontext>(collisionContext3)->rowStride);
    }
    cells3 = as<terraincontext>(collisionContext3)->cells;
    call.leave(a0, cells3);
    nextRowBase.setFull(bozo::mult(ctx->hi, ctx->lo, nextRow, call.reg(v0)));
    {
        as<TerrainGetLOSFrame>(call.sp())->corner01X = cellLeftX;
        as<TerrainGetLOSFrame>(call.sp())->corner01Y = cellNextRowY;
        const uint32_t corner01Index = nextRowBase + cellColumn;
        const uint32_t corner01Offset = corner01Index << 3;
        const uint32_t terrainCell3 = cells3 + corner01Offset;
        // type: terrainCell3 TerrainCell
        const uint32_t height4 = as<TerrainCell>(terrainCell3)->height;
        corner01Height = bozo::ps2f::fromInt(height4);
        call.leave(v0, corner01Offset);
        call.leave(v1, height4);
        walkCell = terrainCell3;
        currentCell = walkCell;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(corner01Height, f[3]));
    as<TerrainGetLOSFrame>(call.sp())->corner01Z = corner01Height;
    if (bozo::fcond(ctx))
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMinZ = corner01Height;
    }
    corner01Z = as<TerrainGetLOSFrame>(call.sp())->corner01Z;
    f[0] = corner01Z;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], corner01Z));
    if (bozo::fcond(ctx))
    {
        as<TerrainGetLOSFrame>(call.sp())->boxMaxZ = corner01Z;
    }
    corner00Y = as<TerrainGetLOSFrame>(call.sp())->corner00Y;
    rowStride3 = as<terraincontext>(collisionContext3)->rowStride;
    call.leave(v1, rowStride3);
    corner00RowInt = bozo::ps2f::toInt(corner00Y);
    call.leave(v0, corner00RowInt);
    cells4 = as<terraincontext>(collisionContext3)->cells;
    call.leave(a1, cells4);
    corner00X2 = as<TerrainGetLOSFrame>(call.sp())->corner00X;
    f[1] = corner00X2;
    rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, corner00RowInt, rowStride3));
    {
        corner00ColumnInt = bozo::ps2f::toInt(corner00X2);
        f[0] = corner00ColumnInt;
        const uint32_t cellColumn2 = corner00ColumnInt;
        const uint32_t cellIndex = rowStart + cellColumn2;
        const uint32_t cellOffset = cellIndex << 3;
        const uint32_t terrainCell4 = cells4 + cellOffset;
        // type: terrainCell4 TerrainCell
        const uint32_t cellKind = call.read<uint16_t>((terrainCell4 + 6));
        isBspCell = wide(cellKind) & 0x100ull;
        call.leave(v1, cellOffset);
        call.leave(a0, cellColumn2);
        walkCell = terrainCell4;
        currentCell = walkCell;
    }
    {
        const bool c = isBspCell == 0;
        rayEnd = as<TerrainGetLOSFrame>(call.sp())->to;
        // type: v0 FVector
        if (c)
            goto heightCell;
    }
    {
        const uint32_t bspResultBuf = call.sp() + offsetof(TerrainGetLOSFrame, bspResult);
        const uint32_t fVector = as<TerrainGetLOSFrame>(call.sp())->from;
        // type: fVector FVector
        const uint32_t segment = call.sp() + offsetof(TerrainGetLOSFrame, bspRayStartX);
        bspRayEndX = std::bit_cast<uint32_t>(as<FVector>(rayEnd)->x);
        f[5] = bspRayEndX;
        bspRayEndY = std::bit_cast<uint32_t>(as<FVector>(rayEnd)->y);
        f[4] = bspRayEndY;
        bspRayEndZ = std::bit_cast<uint32_t>(as<FVector>(rayEnd)->z);
        f[3] = bspRayEndZ;
        bspRayStartX4 = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        f[0] = bspRayStartX4;
        bspRayStartY3 = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        f[1] = bspRayStartY3;
        bspRayStartZ3 = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        f[2] = bspRayStartZ3;
        as<TerrainGetLOSFrame>(call.sp())->bspRayEndX = bspRayEndX;
        as<TerrainGetLOSFrame>(call.sp())->bspRayEndY = bspRayEndY;
        as<TerrainGetLOSFrame>(call.sp())->bspRayEndZ = bspRayEndZ;
        as<TerrainGetLOSFrame>(call.sp())->bspRayStartX = bspRayStartX4;
        as<TerrainGetLOSFrame>(call.sp())->bspRayStartY = bspRayStartY3;
        as<TerrainGetLOSFrame>(call.sp())->bspRayStartZ = bspRayStartZ3;
        const uint32_t flags = as<TerrainCell>(currentCell)->flags;
        const uint32_t bspList = as<terraincontext>(call.reg(a3))->bspList;
        const uint32_t hierBspSlot = flags << 2;
        const uint32_t hierBspSlot2 = hierBspSlot + bspList;
        // type: hierBspSlot2 HierBspSlot
        const uint32_t bsp = as<HierBspSlot>(hierBspSlot2)->bsp;
        call.leave(v0, hierBspSlot2);
        call.leave(v1, bspList);
        call.leave(a0, bsp);
        call.leave(a1, segment);
        call.leave(a2, bspResultBuf);
        bspResultAt = bspResultBuf;
    }
    if (call.callGuest(8, kBspVecTest, kBspTested)) return;
bspTested:
    bspHit = static_cast<uint64_t>(static_cast<int16_t>(as<TerrainGetLOSFrame>(call.sp())->bspHit));
    call.leave64(v0, bspHit);
    call.leave(a2, 1);
    if (bspHit != 0)
    {
        hitPointAt = call.sp() + offsetof(TerrainGetLOSFrame, firstHitPoint);
        call.move(a1, s1);
        call.move(a0, s2);
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 1u;
        if (call.callGuest(8, kMathfCopyVector, kBspPoint)) return;
    bspPoint:
        {
            const uint32_t destination = call.sp() + offsetof(TerrainGetLOSFrame, firstNormalX);
            const uint32_t bspNormalPtr = as<TerrainGetLOSFrame>(call.sp())->bspNormalPtr;
            as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
            call.leave(v0, 1);
            call.leave(a0, destination);
            call.leave(a1, bspNormalPtr);
            drawnNormal = destination;
        }
        if (call.callGuest(8, kMathfCopyVector, kBspNormal)) return;
    bspNormal:
        {
            const uint32_t hitFlag = as<TerrainGetLOSFrame>(call.sp())->hitFlag;
            const uint32_t hdResult = as<TerrainGetLOSFrame>(call.sp())->res;
            // type: hdResult HdResult
            const uint32_t bspMaterial = as<TerrainGetLOSFrame>(call.sp())->bspMaterial;
            as<HdResult>(hdResult)->hit = hitFlag;
            as<HdResult>(hdResult)->terrainHit = 2u;
            const uint64_t source = bspResultAt.full();
            const uint32_t res2 = as<TerrainGetLOSFrame>(call.sp())->res;
            as<HdResult>(res2)->volumeKind = bspMaterial;
            call.leave(v0, 2);
            call.leave(v1, bspMaterial);
            if (call.callGuest(8, kMathfCopyVector, kResPoint, {argIn(a0, res2), argIn64(a1, source)})) return;
        }
    resPoint:
        if (call.callGuest(8, kMathfCopyVector, kResNormal, {argIn(a0, as<TerrainGetLOSFrame>(call.sp())->resNormalPtr), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->bspNormalPtr)})) return;
    resNormal:
        if (call.callGuest(8, kMathfDotProduct, kBspFacing, {argIn(a0, as<TerrainGetLOSFrame>(call.sp())->from), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->resNormalPtr)})) return;
    bspFacing:
        {
            bspDistance = as<TerrainGetLOSFrame>(call.sp())->bspDistance;
            f[1] = bspDistance;
            const uint32_t hdResult2 = as<TerrainGetLOSFrame>(call.sp())->res;
            {
                 // type: hdResult2 HdResult
                const uint32_t negDepth = bozo::fsub(ctx, facingDot, bspDistance);
                terrainDrawBoxes = sdata->terrainDrawBoxes;
                const uint32_t depth = negDepth ^ 0x80000000;
                as<HdResult>(hdResult2)->depth = depth;
                f[0] = depth;
            }
            call.leave(v0, terrainDrawBoxes);
            call.leave(a2, hdResult2);
        }
        if (wide(terrainDrawBoxes) != 0)
        {
            {
                const uint32_t collisionContext4 = sdata->collisionContext;
                const uint32_t min = call.sp() + offsetof(TerrainGetLOSFrame, boxMinX);
                const uint32_t max = call.sp() + offsetof(TerrainGetLOSFrame, boxMaxX);
                call.leave(v0, 0x4d0000);
                if (call.callGuest(8, kTerrainDrawGridSpaceBox, kBspBoxDrawn, {argIn(a0, min), argIn(a1, max), argIn(a2, sym::colorRED.address), argIn(a3, collisionContext4)})) return;
            }
        }
    bspBoxDrawn:
        {
            f[12] = 0x41200000u;
            const uint64_t out2 = drawnNormal.full();
            const uint64_t source2 = drawnNormal.full();
            call.leave(at, 0x41200000);
            if (call.callGuest(8, kMathfScaleVector, kNormalScaled, {argIn64(a0, out2), argIn64(a1, source2)})) return;
        }
    normalScaled:
        if (call.callGuest(8, kMathfAddVector, kNormalEnd, {argIn64(a0, drawnNormal.full()), argIn64(a1, drawnNormal.full()), argIn64(a2, hitPointAt.full())})) return;
    normalEnd:
        terrainDrawNormals = sdata->terrainDrawNormals;
        call.leave(v0, terrainDrawNormals);
        call.leave(v1, 0x4d0000);
        if (wide(terrainDrawNormals) != 0)
        {
            if (call.callGuest(8, kTerrainDrawLine, kNormalDrawn, {argIn64(a0, drawnNormal.full()), argIn64(a1, hitPointAt.full()), argIn(a2, 0x4d0000u - 0x5c90)})) return;
        }
    normalDrawn:
        terrainDrawCollisions = sdata->terrainDrawCollisions;
        call.leave(v0, terrainDrawCollisions);
        call.leave(a1, 0x4d0000);
        if (wide(terrainDrawCollisions) == 0)
            goto missBoxDrawn;
        call.leave(v0, 0x4d0000);
        call.leave(a0, as<TerrainGetLOSFrame>(call.sp())->res);
        call.leave(a1, call.reg(a1) - 0x5cd0);
        goto drawCollision;
    }
    terrainDrawBoxes2 = sdata->terrainDrawBoxes;
    call.leave(v0, terrainDrawBoxes2);
    call.leave(v1, 0x4d0000);
    if (wide(terrainDrawBoxes2) == 0)
        goto missBoxDrawn;
    if (call.callGuest(8, kTerrainDrawGridSpaceBox, kBspMissDrawn, {argIn(a3, sdata->collisionContext), argIn(a0, call.sp() + offsetof(TerrainGetLOSFrame, boxMinX)), argIn(a1, call.sp() + offsetof(TerrainGetLOSFrame, boxMaxX)), argIn(a2, call.reg(v1) - 0x5cc0)})) return;
bspMissDrawn:
    f[0] = as<TerrainGetLOSFrame>(call.sp())->gridToX;
    goto checkEnd;
heightCell:
    boxMin = call.sp() + offsetof(TerrainGetLOSFrame, boxMinX);
    boxMax = call.sp() + offsetof(TerrainGetLOSFrame, boxMaxX);
    if (call.callGuest(8, kTerrainLineToBoxIntersect, kBoxTested, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->deltaPtr), argIn64(a0, call.reg64(sp)), argIn64(a2, boxMin.full()), argIn64(a3, boxMax.full())})) return;
boxTested:
    {
        const bool c = boxHit.full() == 0;
        call.leave(v0, sdata->terrainDrawBoxes);
        if (c)
            goto boxMissed;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4d0000);
        if (!c)
        {
            if (call.callGuest(8, kTerrainDrawGridSpaceBox, kBoxDrawn, {argIn(a3, sdata->collisionContext), argIn64(a0, boxMin.full()), argIn64(a1, boxMax.full()), argIn(a2, 0x4d0000u - 0x5ce0)})) return;
        }
    }
boxDrawn:
    // type: s4 TerrainCell
    {
        const uint32_t flags2 = as<TerrainCell>(currentCell)->flags;
        splitFlag = wide(flags2) & 0x8000ull;
    }
    {
        const bool c = splitFlag == 0;
        call.leave(v0, sdata->terrainDrawTris);
        if (c)
            goto splitB;
    }
    corner11Ptr3 = as<TerrainGetLOSFrame>(call.sp())->corner11Ptr;
    corner11 = corner11Ptr3;
    if (call.reg64(v0) != 0)
    {
        {
            // colorCYAN;
            const uint32_t corner00Ptr = as<TerrainGetLOSFrame>(call.sp())->corner00Ptr;
            const uint32_t collisionContext5 = sdata->collisionContext;
            const uint64_t corner11Arg = wide(corner11Ptr3);
            call.leave(a0, corner00Ptr);
            call.leave64(a1, corner11Arg);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext5);
            corner00 = corner00Ptr;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA1)) return;
    triA1:
        {
            const uint32_t corner01Ptr = as<TerrainGetLOSFrame>(call.sp())->corner01Ptr;
            const uint64_t corner11Arg2 = corner11.full();
            const uint32_t collisionContext6 = sdata->collisionContext;
            // colorCYAN;
            call.leave64(a0, corner11Arg2);
            call.leave(a1, corner01Ptr);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext6);
            corner01 = corner01Ptr;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA2)) return;
    triA2:
        {
            const uint32_t collisionContext7 = sdata->collisionContext;
            // colorCYAN;
            const uint32_t corner01Ptr2 = as<TerrainGetLOSFrame>(call.sp())->corner01Ptr;
            const uint32_t corner00Ptr2 = as<TerrainGetLOSFrame>(call.sp())->corner00Ptr;
            const uint32_t corner10Ptr = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            call.leave(a0, corner01Ptr2);
            call.leave(a1, corner00Ptr2);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext7);
            corner10 = corner10Ptr;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA3)) return;
    triA3:
        {
            const uint32_t collisionContext8 = sdata->collisionContext;
            // colorCYAN;
            const uint32_t corner00Ptr3 = as<TerrainGetLOSFrame>(call.sp())->corner00Ptr;
            const uint32_t corner10Ptr2 = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA4, {argIn(a0, corner00Ptr3), argIn(a1, corner10Ptr2), argIn(a2, sym::colorCYAN.address), argIn(a3, collisionContext8)})) return;
        }
    triA4:
        {
            const uint32_t collisionContext9 = sdata->collisionContext;
            const uint64_t corner11Arg3 = corner11.full();
            // colorCYAN;
            const uint32_t corner10Ptr3 = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriA5, {argIn(a0, corner10Ptr3), argIn64(a1, corner11Arg3), argIn(a2, sym::colorCYAN.address), argIn(a3, collisionContext9)})) return;
        }
    triA5:
        firstHit = as<TerrainGetLOSFrame>(call.sp())->firstHitPtr;
    }
    else
    {
        corner00 = call.sp() + offsetof(TerrainGetLOSFrame, corner00X);
        corner11 = call.sp() + offsetof(TerrainGetLOSFrame, corner11X);
        corner01 = call.sp() + offsetof(TerrainGetLOSFrame, corner01X);
        corner10 = call.sp() + offsetof(TerrainGetLOSFrame, corner10X);
        firstHit = as<TerrainGetLOSFrame>(call.sp())->firstHitPtr;
    }
    call.move(t0, s3);
    firstNormalAt = as<TerrainGetLOSFrame>(call.sp())->firstNormalPtr;
    if (call.callGuest(8, kTerrainIsectLinePoly, kFirstA, {argIn64(a0, call.reg64(sp)), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a2, corner00.full()), argIn64(a3, corner11.full()), argIn64(t1, firstHit.full()), argIn64(t2, firstNormalAt.full())})) return;
firstA:
    corner11Z2 = as<TerrainGetLOSFrame>(call.sp())->corner11Z;
    f[2] = corner11Z2;
    if (polyHit.full() != 0)
    {
        as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
        corner01Z2 = as<TerrainGetLOSFrame>(call.sp())->corner01Z;
        height11Int = bozo::ps2f::toInt(corner11Z2);
        f[3] = height11Int;
        const uint32_t height11 = height11Int;
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 1u;
        corner00Z2 = as<TerrainGetLOSFrame>(call.sp())->corner00Z;
        f[1] = corner00Z2;
        height01Int = bozo::ps2f::toInt(corner01Z2);
        f[2] = height01Int;
        const uint32_t height01 = height01Int;
        // type: s4 TerrainCell
        const uint32_t flags3 = as<TerrainCell>(currentCell)->flags;
        height00Int = bozo::ps2f::toInt(corner00Z2);
        f[0] = height00Int;
        const uint32_t height00 = height00Int;
        const uint32_t trianglesHit = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        const uint32_t rise11Minus01 = height11 - height01;
        const uint64_t firstMaterial = wide(flags3) & 0x1full;
        tri1RiseX = bozo::ps2f::fromInt(rise11Minus01);
        const uint32_t rise01Minus00 = height01 - height00;
        const uint64_t trianglesHit6 = wide(trianglesHit) | 0x1ull;
        tri1RiseY = bozo::ps2f::fromInt(rise01Minus00);
        as<TerrainGetLOSFrame>(call.sp())->trianglesHit = static_cast<uint32_t>(trianglesHit6);
        as<TerrainGetLOSFrame>(call.sp())->firstMaterial = static_cast<uint32_t>(firstMaterial);
        call.leave(v0, rise01Minus00);
        call.leave(v1, rise11Minus01);
    }
    call.leave(s1, as<TerrainGetLOSFrame>(call.sp())->secondHitPtr);
    call.move(a2, s2);
    secondNormalAt = as<TerrainGetLOSFrame>(call.sp())->secondNormalPtr;
    if (call.callGuest(8, kTerrainIsectLinePoly, kSecondA, {argIn64(a3, corner10.full()), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(t0, corner11.full()), argIn64(a0, call.reg64(sp)), argIn64(t1, call.reg64(s1)), argIn64(t2, secondNormalAt.full())})) return;
secondA:
    f[2] = as<TerrainGetLOSFrame>(call.sp())->corner10Z;
    if (polyHit.full() == 0)
        goto choose;
    {
        corner00Z3 = as<TerrainGetLOSFrame>(call.sp())->corner00Z;
        height10Int = bozo::ps2f::toInt(f[2]);
        f[3] = height10Int;
        const uint32_t height10 = height10Int;
        as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 1u;
        height00bInt = bozo::ps2f::toInt(corner00Z3);
        f[2] = height00bInt;
        const uint32_t height00b = height00bInt;
        corner11Z3 = as<TerrainGetLOSFrame>(call.sp())->corner11Z;
        f[1] = corner11Z3;
        // type: s4 TerrainCell
        const uint32_t flags4 = as<TerrainCell>(currentCell)->flags;
        height11bInt = bozo::ps2f::toInt(corner11Z3);
        f[0] = height11bInt;
        const uint32_t height11b = height11bInt;
        const uint32_t rise10Minus00 = height10 - height00b;
        const uint32_t trianglesHit2 = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        const uint32_t flagsHigh = flags4 >> 5;
        const uint64_t secondMaterialBits = wide(flagsHigh) & 0x1full;
        tri2RiseX = bozo::ps2f::fromInt(rise10Minus00);
        const uint64_t trianglesHit7 = wide(trianglesHit2) | 0x2ull;
        const uint32_t rise11Minus10 = height11b - height10;
        tri2RiseY = bozo::ps2f::fromInt(rise11Minus10);
        as<TerrainGetLOSFrame>(call.sp())->trianglesHit = static_cast<uint32_t>(trianglesHit7);
        call.leave64(v0, secondMaterialBits);
        call.leave(v1, rise11Minus10);
        call.leave(a0, rise10Minus00);
        call.leave(a1, height10);
        call.leave64(a2, trianglesHit7);
    }
    goto storeSecondMaterial;
splitB:
    call.leave(a3, sdata->collisionContext);
    if (call.reg64(v0) != 0)
    {
        {
            // colorCYAN;
            const uint32_t corner00Ptr4 = as<TerrainGetLOSFrame>(call.sp())->corner00Ptr;
            const uint32_t corner10Ptr4 = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB1, {argIn(a0, corner00Ptr4), argIn(a1, corner10Ptr4), argIn(a2, sym::colorCYAN.address)})) return;
        }
    triB1:
        {
            const uint32_t collisionContext10 = sdata->collisionContext;
            // colorCYAN;
            const uint32_t corner10Ptr5 = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            const uint32_t corner01Ptr3 = as<TerrainGetLOSFrame>(call.sp())->corner01Ptr;
            const uint32_t corner11Ptr = as<TerrainGetLOSFrame>(call.sp())->corner11Ptr;
            call.leave(a0, corner10Ptr5);
            call.leave(a1, corner01Ptr3);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext10);
            corner11 = corner11Ptr;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB2)) return;
    triB2:
        {
            const uint32_t corner00Ptr5 = as<TerrainGetLOSFrame>(call.sp())->corner00Ptr;
            // colorCYAN;
            const uint32_t collisionContext11 = sdata->collisionContext;
            const uint32_t corner01Ptr4 = as<TerrainGetLOSFrame>(call.sp())->corner01Ptr;
            call.leave(a0, corner01Ptr4);
            call.leave(a1, corner00Ptr5);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext11);
            corner00 = corner00Ptr5;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB3)) return;
    triB3:
        {
            const uint32_t corner10Ptr6 = as<TerrainGetLOSFrame>(call.sp())->corner10Ptr;
            const uint64_t corner11Arg4 = corner11.full();
            const uint32_t collisionContext12 = sdata->collisionContext;
            // colorCYAN;
            call.leave(a0, corner10Ptr6);
            call.leave64(a1, corner11Arg4);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext12);
            corner10 = corner10Ptr6;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB4)) return;
    triB4:
        {
            const uint32_t corner01Ptr5 = as<TerrainGetLOSFrame>(call.sp())->corner01Ptr;
            const uint64_t corner11Arg5 = corner11.full();
            const uint32_t collisionContext13 = sdata->collisionContext;
            // colorCYAN;
            call.leave64(a0, corner11Arg5);
            call.leave(a1, corner01Ptr5);
            call.leave(a2, sym::colorCYAN.address);
            call.leave(a3, collisionContext13);
            corner01 = corner01Ptr5;
        }
        if (call.callGuest(8, kTerrainDrawGridSpaceLine, kTriB5)) return;
    triB5:
        firstHit = as<TerrainGetLOSFrame>(call.sp())->firstHitPtr;
    }
    else
    {
        corner00 = call.sp() + offsetof(TerrainGetLOSFrame, corner00X);
        corner11 = call.sp() + offsetof(TerrainGetLOSFrame, corner11X);
        corner01 = call.sp() + offsetof(TerrainGetLOSFrame, corner01X);
        corner10 = call.sp() + offsetof(TerrainGetLOSFrame, corner10X);
        firstHit = as<TerrainGetLOSFrame>(call.sp())->firstHitPtr;
    }
    call.move(a2, s2);
    firstNormalAt = as<TerrainGetLOSFrame>(call.sp())->firstNormalPtr;
    if (call.callGuest(8, kTerrainIsectLinePoly, kFirstB, {argIn64(a0, call.reg64(sp)), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a3, corner10.full()), argIn64(t0, corner01.full()), argIn64(t1, firstHit.full()), argIn64(t2, firstNormalAt.full())})) return;
firstB:
    corner10Z2 = as<TerrainGetLOSFrame>(call.sp())->corner10Z;
    f[2] = corner10Z2;
    if (polyHit.full() != 0)
    {
        corner00Z4 = as<TerrainGetLOSFrame>(call.sp())->corner00Z;
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 1u;
        as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
        height10bInt = bozo::ps2f::toInt(corner10Z2);
        f[3] = height10bInt;
        const uint32_t height10b = height10bInt;
        corner01Z3 = as<TerrainGetLOSFrame>(call.sp())->corner01Z;
        f[1] = corner01Z3;
        height00cInt = bozo::ps2f::toInt(corner00Z4);
        f[2] = height00cInt;
        const uint32_t height00c = height00cInt;
        // type: s4 TerrainCell
        const uint32_t flags5 = as<TerrainCell>(currentCell)->flags;
        height01bInt = bozo::ps2f::toInt(corner01Z3);
        f[0] = height01bInt;
        const uint32_t height01b = height01bInt;
        const uint32_t trianglesHit3 = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        const uint32_t rise10Minus00b = height10b - height00c;
        const uint64_t firstMaterial2 = wide(flags5) & 0x1full;
        tri1RiseX = bozo::ps2f::fromInt(rise10Minus00b);
        const uint32_t rise01Minus00b = height01b - height00c;
        const uint64_t trianglesHit8 = wide(trianglesHit3) | 0x1ull;
        tri1RiseY = bozo::ps2f::fromInt(rise01Minus00b);
        as<TerrainGetLOSFrame>(call.sp())->trianglesHit = static_cast<uint32_t>(trianglesHit8);
        as<TerrainGetLOSFrame>(call.sp())->firstMaterial = static_cast<uint32_t>(firstMaterial2);
        call.leave(v0, rise01Minus00b);
        call.leave(v1, rise10Minus00b);
    }
    call.leave(s1, as<TerrainGetLOSFrame>(call.sp())->secondHitPtr);
    call.move(a2, s5);
    secondNormalAt = as<TerrainGetLOSFrame>(call.sp())->secondNormalPtr;
    if (call.callGuest(8, kTerrainIsectLinePoly, kSecondB, {argIn64(a3, corner11.full()), argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(t0, corner01.full()), argIn64(a0, call.reg64(sp)), argIn64(t1, call.reg64(s1)), argIn64(t2, secondNormalAt.full())})) return;
secondB:
    f[2] = as<TerrainGetLOSFrame>(call.sp())->corner11Z;
    if (polyHit.full() == 0)
        goto choose;
    {
        corner01Z4 = as<TerrainGetLOSFrame>(call.sp())->corner01Z;
        as<TerrainGetLOSFrame>(call.sp())->hitFlag = 1u;
        height11cInt = bozo::ps2f::toInt(f[2]);
        f[3] = height11cInt;
        const uint32_t height11c = height11cInt;
        as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
        corner10Z3 = as<TerrainGetLOSFrame>(call.sp())->corner10Z;
        f[1] = corner10Z3;
        height01cInt = bozo::ps2f::toInt(corner01Z4);
        f[2] = height01cInt;
        const uint32_t height01c = height01cInt;
        // type: s4 TerrainCell
        const uint32_t flags6 = as<TerrainCell>(currentCell)->flags;
        height10cInt = bozo::ps2f::toInt(corner10Z3);
        f[0] = height10cInt;
        const uint32_t height10c = height10cInt;
        const uint32_t trianglesHit4 = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        const uint32_t rise11Minus01b = height11c - height01c;
        const uint32_t flagsHigh2 = flags6 >> 5;
        tri2RiseX = bozo::ps2f::fromInt(rise11Minus01b);
        const uint32_t rise11Minus10b = height11c - height10c;
        const uint64_t trianglesHit9 = wide(trianglesHit4) | 0x2ull;
        const uint64_t secondMaterialBits2 = wide(flagsHigh2) & 0x1full;
        tri2RiseY = bozo::ps2f::fromInt(rise11Minus10b);
        as<TerrainGetLOSFrame>(call.sp())->trianglesHit = static_cast<uint32_t>(trianglesHit9);
        call.leave64(v0, secondMaterialBits2);
        call.leave(a0, rise11Minus01b);
        call.leave(a1, height10c);
        call.leave64(a2, trianglesHit9);
    }
storeSecondMaterial:
    as<TerrainGetLOSFrame>(call.sp())->secondMaterial = call.reg(v0);
choose:
    hitFlag2 = as<TerrainGetLOSFrame>(call.sp())->hitFlag;
    call.leave(v0, hitFlag2);
    losResult = as<TerrainGetLOSFrame>(call.sp())->res;
    // type: v1 HdResult
    if (wide(hitFlag2) == 0)
        goto missBoxDrawn;
    {
        tri2DistSq = 0;
        as<HdResult>(losResult)->terrainHit = 1u;
        tri1DistSq = 0u;
        const uint32_t trianglesHit5 = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        const uint32_t hdResult3 = as<TerrainGetLOSFrame>(call.sp())->res;
        // type: hdResult3 HdResult
        oneTriangleHit = static_cast<int64_t>(wide(trianglesHit5)) < 3;
        as<HdResult>(hdResult3)->hit = 1u;
        call.leave(v0, 1);
        call.leave(v1, oneTriangleHit);
        call.leave(a0, trianglesHit5);
        call.leave(a1, hdResult3);
    }
    if (wide(oneTriangleHit) == 0)
    {
        if (call.callGuest(8, kMathfSubVector, kBothFirst, {argIn(a0, call.sp() + offsetof(TerrainGetLOSFrame, firstHitDeltaX)), argIn64(a1, call.reg64(sp)), argIn64(a2, firstHit.full())})) return;
    bothFirst:
        if (call.callGuest(8, kMathfSubVector, kBothSecond, {argIn(a0, call.sp() + offsetof(TerrainGetLOSFrame, secondHitDeltaX)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(s1))})) return;
    bothSecond:
        {
            const uint32_t firstHitDeltaX2 = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaX;
            const uint32_t firstHitDeltaY = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaY;
            const uint32_t secondHitDeltaX2 = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaX;
            const uint32_t firstDxSq = bozo::fmul(ctx, firstHitDeltaX2, firstHitDeltaX2);
            const uint32_t secondHitDeltaY = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaY;
            const uint32_t firstDySq = bozo::fmul(ctx, firstHitDeltaY, firstHitDeltaY);
            const uint32_t secondDxSq = bozo::fmul(ctx, secondHitDeltaX2, secondHitDeltaX2);
            const uint32_t firstHitDeltaZ = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaZ;
            const uint32_t secondDySq = bozo::fmul(ctx, secondHitDeltaY, secondHitDeltaY);
            const uint32_t secondHitDeltaZ = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaZ;
            const uint32_t firstDxySq = bozo::fadd(ctx, firstDxSq, firstDySq);
            const uint32_t firstDzSq = bozo::fmul(ctx, firstHitDeltaZ, firstHitDeltaZ);
            const uint32_t secondDxySq = bozo::fadd(ctx, secondDxSq, secondDySq);
            const uint32_t secondDzSq = bozo::fmul(ctx, secondHitDeltaZ, secondHitDeltaZ);
            const uint32_t firstDistSqValue = bozo::fadd(ctx, firstDxySq, firstDzSq);
            const uint32_t secondDistSqValue = bozo::fadd(ctx, secondDxySq, secondDzSq);
            f[0] = secondDzSq;
            f[1] = secondDxySq;
            f[2] = firstDzSq;
            f[3] = firstDxySq;
            f[4] = secondDySq;
            f[5] = firstDySq;
            tri2DistSq = secondDistSqValue;
            tri1DistSq = firstDistSqValue;
        }
    }
    else
    {
        trianglesHit10 = as<TerrainGetLOSFrame>(call.sp())->trianglesHit;
        call.leave(a2, trianglesHit10);
        call.leave(v0, 2);
        call.leave(v1, as<TerrainGetLOSFrame>(call.sp())->trianglesHit);
        if (wide(trianglesHit10) == 2ull)
        {
            if (call.callGuest(8, kMathfSubVector, kOnlySecond, {argIn(a0, call.sp() + offsetof(TerrainGetLOSFrame, secondHitDeltaX)), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(s1))})) return;
        onlySecond:
            {
                const uint32_t secondHitDeltaX3 = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaX;
                const uint32_t secondHitDeltaY2 = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaY;
                const uint32_t onlySecondDxSq = bozo::fmul(ctx, secondHitDeltaX3, secondHitDeltaX3);
                secondHitDeltaZ2 = as<TerrainGetLOSFrame>(call.sp())->secondHitDeltaZ;
                const uint32_t onlySecondDySq = bozo::fmul(ctx, secondHitDeltaY2, secondHitDeltaY2);
                f[0] = onlySecondDxSq;
                f[2] = onlySecondDySq;
            }
            call.leave(at, 0x3f800000); // 1.0f
            {
                const uint32_t onlySecondDzSq = bozo::fmul(ctx, secondHitDeltaZ2, secondHitDeltaZ2);
                const uint32_t onlySecondDxySq = bozo::fadd(ctx, f[0], f[2]);
                const uint32_t onlySecondDistSq = bozo::fadd(ctx, onlySecondDxySq, onlySecondDzSq);
                const uint32_t farFirstDistSq = bozo::fadd(ctx, onlySecondDistSq, 0x3f800000u);
                f[0] = onlySecondDxySq;
                f[1] = onlySecondDzSq;
                f[3] = 0x3f800000u;
                tri2DistSq = onlySecondDistSq;
                tri1DistSq = farFirstDistSq;
            }
            goto nearer;
        }
        call.leave(v0, 1);
        call.leave(a0, call.sp() + offsetof(TerrainGetLOSFrame, firstHitDeltaX));
        if (call.reg64(v1) == 1ull)
        {
            if (call.callGuest(8, kMathfSubVector, kOnlyFirst, {argIn64(a1, call.reg64(sp)), argIn64(a2, firstHit.full())})) return;
        onlyFirst:
            {
                const uint32_t firstHitDeltaX3 = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaX;
                const uint32_t firstHitDeltaY2 = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaY;
                const uint32_t onlyFirstDxSq = bozo::fmul(ctx, firstHitDeltaX3, firstHitDeltaX3);
                firstHitDeltaZ2 = as<TerrainGetLOSFrame>(call.sp())->firstHitDeltaZ;
                const uint32_t onlyFirstDySq = bozo::fmul(ctx, firstHitDeltaY2, firstHitDeltaY2);
                f[0] = onlyFirstDxSq;
                f[2] = onlyFirstDySq;
            }
            call.leave(at, 0x3f800000); // 1.0f
            {
                const uint32_t onlyFirstDzSq = bozo::fmul(ctx, firstHitDeltaZ2, firstHitDeltaZ2);
                const uint32_t onlyFirstDxySq = bozo::fadd(ctx, f[0], f[2]);
                const uint32_t onlyFirstDistSq = bozo::fadd(ctx, onlyFirstDxySq, onlyFirstDzSq);
                const uint32_t farSecondDistSq = bozo::fadd(ctx, onlyFirstDistSq, 0x3f800000u);
                f[0] = onlyFirstDxySq;
                f[1] = onlyFirstDzSq;
                f[3] = 0x3f800000u;
                tri2DistSq = farSecondDistSq;
                tri1DistSq = onlyFirstDistSq;
            }
        }
    }
nearer:
    bozo::fcompare(ctx, bozo::ps2f::le(tri1DistSq, tri2DistSq));
    firstMaterial3 = as<TerrainGetLOSFrame>(call.sp())->firstMaterial;
    call.leave(a1, firstMaterial3);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t hdResult4 = as<TerrainGetLOSFrame>(call.sp())->res;
            // type: hdResult4 HdResult
            as<HdResult>(hdResult4)->volumeKind = firstMaterial3;
            const uint64_t out5 = firstHit.full();
            const uint32_t bspRayStartPtr = as<TerrainGetLOSFrame>(call.sp())->bspRayStartPtr;
            const uint32_t collisionContext14 = sdata->collisionContext;
            const uint32_t resNormalPtr = as<TerrainGetLOSFrame>(call.sp())->resNormalPtr;
            call.leave(a0, collisionContext14);
            call.leave64(a1, out5);
            call.leave(a2, bspRayStartPtr);
            resultNormal = resNormalPtr;
        }
        if (call.callGuest(8, kMulVec, kFirstTurned)) return;
    firstTurned:
        {
            const uint32_t collisionContext15 = sdata->collisionContext;
            {
                const uint32_t bspRayStartX2 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartX;
                const uint32_t firstHitTransX = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext15)->transX);
                bspRayStartY = as<TerrainGetLOSFrame>(call.sp())->bspRayStartY;
                const uint32_t firstHitWorldX = bozo::fadd(ctx, bspRayStartX2, firstHitTransX);
                bspRayStartZ = as<TerrainGetLOSFrame>(call.sp())->bspRayStartZ;
                f[1] = firstHitWorldX;
            }
            const uint32_t res3 = as<TerrainGetLOSFrame>(call.sp())->res;
            const uint32_t bspRayStartPtr2 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartPtr;
            {
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartX = f[1];
                const uint32_t firstHitTransY = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext15)->transY);
                const uint32_t firstHitWorldY = bozo::fadd(ctx, bspRayStartY, firstHitTransY);
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartY = firstHitWorldY;
                const uint32_t firstHitTransZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext15)->transZ);
                const uint32_t firstHitWorldZ = bozo::fadd(ctx, bspRayStartZ, firstHitTransZ);
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartZ = firstHitWorldZ;
                f[0] = firstHitTransZ;
                f[2] = firstHitWorldY;
                f[3] = firstHitWorldZ;
            }
            call.leave(v0, collisionContext15);
            if (call.callGuest(8, kMathfCopyVector, kFirstPoint, {argIn(a0, res3), argIn(a1, bspRayStartPtr2)})) return;
        }
    firstPoint:
        {
            const uint32_t collisionContext16 = sdata->collisionContext;
            const uint64_t out = firstNormalAt.full();
            const uint64_t firstNormalArg = firstNormalAt.full();
            {
                const uint32_t firstScaleZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext16)->scaleZ);
                const uint32_t firstNegScaleZ = firstScaleZ ^ 0x80000000;
                const uint32_t firstNormalXValue = bozo::fmul(ctx, firstNegScaleZ, tri1RiseX);
                as<TerrainGetLOSFrame>(call.sp())->firstNormalX = firstNormalXValue;
                const uint32_t firstScaleZ2 = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext16)->scaleZ);
                const uint32_t firstNegScaleZ2 = firstScaleZ2 ^ 0x80000000;
                const uint32_t firstNormalYValue = bozo::fmul(ctx, firstNegScaleZ2, tri1RiseY);
                as<TerrainGetLOSFrame>(call.sp())->firstNormalY = firstNormalYValue;
                const uint32_t firstNormalZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext16)->m00);
                as<TerrainGetLOSFrame>(call.sp())->firstNormalZ = firstNormalZ;
                f[0] = firstNormalZ;
                f[1] = firstNormalYValue;
            }
            call.leave(v0, collisionContext16);
            if (call.callGuest(8, kMathfNormalize, kFirstNormalized, {argIn64(a0, out), argIn64(a1, firstNormalArg)})) return;
        }
    firstNormalized:
        if (call.callGuest(8, kMathfCopyVector, kFirstNormal, {argIn64(a1, firstNormalAt.full()), argIn64(a0, resultNormal.full())})) return;
    firstNormal:
        res6 = as<TerrainGetLOSFrame>(call.sp())->res;
        call.leave(a2, res6);
        // type: a2 HdResult
        as<HdResult>(res6)->depth = tri1DistSq;
    }
    else
    {
        {
            const uint32_t secondMaterial = as<TerrainGetLOSFrame>(call.sp())->secondMaterial;
            const uint64_t out3 = call.reg64(s1);
            const uint32_t hdResult5 = as<TerrainGetLOSFrame>(call.sp())->res;
            // type: hdResult5 HdResult
            as<HdResult>(hdResult5)->volumeKind = secondMaterial;
            const uint32_t bspRayStartPtr3 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartPtr;
            const uint32_t collisionContext17 = sdata->collisionContext;
            const uint32_t resNormalPtr2 = as<TerrainGetLOSFrame>(call.sp())->resNormalPtr;
            call.leave(v0, hdResult5);
            call.leave(v1, secondMaterial);
            call.leave(a0, collisionContext17);
            call.leave64(a1, out3);
            call.leave(a2, bspRayStartPtr3);
            call.leave(s0, resNormalPtr2);
        }
        if (call.callGuest(8, kMulVec, kSecondTurned)) return;
    secondTurned:
        {
            const uint32_t collisionContext18 = sdata->collisionContext;
            {
                const uint32_t bspRayStartX3 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartX;
                const uint32_t secondHitTransX = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext18)->transX);
                bspRayStartY2 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartY;
                const uint32_t secondHitWorldX = bozo::fadd(ctx, bspRayStartX3, secondHitTransX);
                bspRayStartZ2 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartZ;
                f[1] = secondHitWorldX;
            }
            const uint32_t res4 = as<TerrainGetLOSFrame>(call.sp())->res;
            const uint32_t bspRayStartPtr4 = as<TerrainGetLOSFrame>(call.sp())->bspRayStartPtr;
            {
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartX = f[1];
                const uint32_t secondHitTransY = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext18)->transY);
                const uint32_t secondHitWorldY = bozo::fadd(ctx, bspRayStartY2, secondHitTransY);
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartY = secondHitWorldY;
                const uint32_t secondHitTransZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext18)->transZ);
                const uint32_t secondHitWorldZ = bozo::fadd(ctx, bspRayStartZ2, secondHitTransZ);
                as<TerrainGetLOSFrame>(call.sp())->bspRayStartZ = secondHitWorldZ;
                f[0] = secondHitTransZ;
                f[2] = secondHitWorldY;
                f[3] = secondHitWorldZ;
            }
            call.leave(v0, collisionContext18);
            if (call.callGuest(8, kMathfCopyVector, kSecondPoint, {argIn(a0, res4), argIn(a1, bspRayStartPtr4)})) return;
        }
    secondPoint:
        {
            const uint32_t collisionContext19 = sdata->collisionContext;
            const uint64_t out4 = secondNormalAt.full();
            const uint64_t secondNormalArg = secondNormalAt.full();
            {
                const uint32_t secondScaleZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext19)->scaleZ);
                const uint32_t secondNegScaleZ = secondScaleZ ^ 0x80000000;
                const uint32_t secondNormalXValue = bozo::fmul(ctx, secondNegScaleZ, tri2RiseX);
                as<TerrainGetLOSFrame>(call.sp())->secondNormalX = secondNormalXValue;
                const uint32_t secondScaleZ2 = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext19)->scaleZ);
                const uint32_t secondNegScaleZ2 = secondScaleZ2 ^ 0x80000000;
                const uint32_t secondNormalYValue = bozo::fmul(ctx, secondNegScaleZ2, tri2RiseY);
                as<TerrainGetLOSFrame>(call.sp())->secondNormalY = secondNormalYValue;
                const uint32_t secondNormalZ = std::bit_cast<uint32_t>(as<terraincontext>(collisionContext19)->m00);
                as<TerrainGetLOSFrame>(call.sp())->secondNormalZ = secondNormalZ;
                f[0] = secondNormalZ;
                f[1] = secondNormalYValue;
            }
            call.leave(v0, collisionContext19);
            if (call.callGuest(8, kMathfNormalize, kSecondNormalized, {argIn64(a0, out4), argIn64(a1, secondNormalArg)})) return;
        }
    secondNormalized:
        if (call.callGuest(8, kMathfCopyVector, kSecondNormal, {argIn64(a1, secondNormalAt.full()), argIn64(a0, call.reg64(s0))})) return;
    secondNormal:
        res7 = as<TerrainGetLOSFrame>(call.sp())->res;
        call.leave(a0, res7);
        // type: a0 HdResult
        as<HdResult>(res7)->depth = tri2DistSq;
    }
    terrainDrawNormals2 = sdata->terrainDrawNormals;
    {
        const bool c = wide(terrainDrawNormals2) == 0;
        call.leave(v0, 0x4d0000);
        if (!c)
        {
            {
                f[12] = 0x41200000u;
                const uint32_t res5 = as<TerrainGetLOSFrame>(call.sp())->res;
                const uint64_t normal = call.reg64(s0);
                const uint32_t colour = 0x4d0000u - 0x5c90;
                call.leave(at, 0x41200000);
                if (call.callGuest(8, kTerrainDrawNormal, kHitNormalDrawn, {argIn(a0, res5), argIn64(a1, normal), argIn(a2, colour)})) return;
            }
        }
    }
hitNormalDrawn:
    terrainDrawCollisions2 = sdata->terrainDrawCollisions;
    call.leave(v0, terrainDrawCollisions2);
    terrainPage = 0x4d0000;
    if (wide(terrainDrawCollisions2) == 0)
        goto missBoxDrawn;
    call.leave(v0, 0x4d0000);
    call.leave(a0, as<TerrainGetLOSFrame>(call.sp())->res);
    call.leave(a1, terrainPage - 0x5cc0);
drawCollision:
    if (call.callGuest(8, kTerrainDrawCollisionLines, kCollisionDrawn, {argIn(a2, call.reg(v0) - 0x5ce0)})) return;
collisionDrawn:
    f[0] = as<TerrainGetLOSFrame>(call.sp())->gridToX;
    goto checkEnd;
boxMissed:
    call.leave(v1, 0x4d0000);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kTerrainDrawGridSpaceBox, kMissBoxDrawn, {argIn(a3, sdata->collisionContext), argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s1)), argIn(a2, 0x4d0000u - 0x5cc0)})) return;
    }
missBoxDrawn:
    f[0] = as<TerrainGetLOSFrame>(call.sp())->gridToX;
checkEnd:
    cellX2 = as<TerrainGetLOSFrame>(call.sp())->cellX;
    call.leave(v1, cellX2);
    toColumnInt = bozo::ps2f::toInt(f[0]);
    f[1] = toColumnInt;
    call.leave(v0, toColumnInt);
    call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
    if (wide(cellX2) == wide(toColumnInt))
    {
        {
            gridToY2 = as<TerrainGetLOSFrame>(call.sp())->gridToY;
            f[0] = gridToY2;
            const uint32_t walkDone = as<TerrainGetLOSFrame>(call.sp())->walkDone;
            endRowInt = bozo::ps2f::toInt(gridToY2);
            f[1] = endRowInt;
            const uint32_t endRow = endRowInt;
            const uint32_t cellY = as<TerrainGetLOSFrame>(call.sp())->cellY;
            rowDiffers = wide(cellY) ^ wide(endRow);
            call.leave64(v0, rowDiffers);
            call.leave(v1, 1);
            call.leave(a0, cellY);
            call.leave(a1, walkDone);
        }
        if (rowDiffers == 0)
            call.leave64(a1, 1ull);
        as<TerrainGetLOSFrame>(call.sp())->walkDone = call.reg(a1);
        call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
    }
    call.leave(v0, sdata->terrainDrawLines);
    if (call.reg64(a2) != 0)
        goto drawRay;
    deltaY = as<TerrainGetLOSFrame>(call.sp())->deltaY;
    f[2] = deltaY;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(deltaY, 0u));
    deltaX2 = as<TerrainGetLOSFrame>(call.sp())->deltaX;
    f[0] = deltaX2;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(deltaX2, 0u));
        corner00 = call.sp() + offsetof(TerrainGetLOSFrame, corner00X);
        if (bozo::fcond(ctx))
        {
            crossT1At = call.sp() + offsetof(TerrainGetLOSFrame, crossT1);
            crossT2At = call.sp() + offsetof(TerrainGetLOSFrame, crossT2);
            if (call.callGuest(8, kTerrainLineSegIntersect2, kCase1EdgeX, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn(a3, as<TerrainGetLOSFrame>(call.sp())->corner01Ptr), argIn64(a0, call.reg64(sp)), argIn64(a2, corner00.full()), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn(t2, 0)})) return;
        case1EdgeX:
            {
                const bool c = edgeCrossed.full() == 0;
                cellX3 = as<TerrainGetLOSFrame>(call.sp())->cellX;
                call.leave(v0, cellX3);
                if (!c)
                {
                    call.leave(v0, cellX3 - 0x1);
                    as<TerrainGetLOSFrame>(call.sp())->cellX = call.reg(v0);
                    goto stepped;
                }
            }
            if (call.callGuest(8, kTerrainLineSegIntersect2, kCase1EdgeY, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a2, corner00.full()), argIn(a3, as<TerrainGetLOSFrame>(call.sp())->corner10Ptr), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn64(a0, call.reg64(sp)), argIn(t2, 0)})) return;
        case1EdgeY:
            cellY2 = as<TerrainGetLOSFrame>(call.sp())->cellY;
            call.leave(v1, cellY2);
            if (edgeCrossed.full() != 0)
            {
                call.leave(v1, cellY2 - 0x1);
                as<TerrainGetLOSFrame>(call.sp())->cellY = call.reg(v1);
                goto stepped;
            }
            {
                call.leave(a0, 0x4f3470u);
                call.leave(a1, 1);
            }
            goto lostPrint;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    }
    deltaX3 = as<TerrainGetLOSFrame>(call.sp())->deltaX;
    f[0] = deltaX3;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], deltaX3));
        corner10 = call.sp() + offsetof(TerrainGetLOSFrame, corner10X);
        if (!bozo::fcond(ctx))
            goto yPositive;
        crossT1At = call.sp() + offsetof(TerrainGetLOSFrame, crossT1);
        crossT2At = call.sp() + offsetof(TerrainGetLOSFrame, crossT2);
        call.leave(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr);
        call.leave(a3, as<TerrainGetLOSFrame>(call.sp())->corner11Ptr);
        corner00 = call.sp() + offsetof(TerrainGetLOSFrame, corner00X);
        if (call.callGuest(8, kTerrainLineSegIntersect2, kCase2EdgeX, {argIn64(a0, call.reg64(sp)), argIn64(a2, corner10.full()), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn(t2, 0)})) return;
    case2EdgeX:
        cellXPlus12 = as<TerrainGetLOSFrame>(call.sp())->cellXPlus1;
        call.leave(a2, cellXPlus12);
        if (edgeCrossed.full() != 0)
        {
            as<TerrainGetLOSFrame>(call.sp())->cellX = cellXPlus12;
            goto stepped;
        }
        if (call.callGuest(8, kTerrainLineSegIntersect2, kCase2EdgeY, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a2, corner00.full()), argIn64(a3, corner10.full()), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn64(a0, call.reg64(sp)), argIn(t2, 0)})) return;
    case2EdgeY:
        {
            const bool c = edgeCrossed.full() == 0;
            cellY3 = as<TerrainGetLOSFrame>(call.sp())->cellY;
            call.leave(v0, cellY3);
            if (!c)
            {
                call.leave(v0, cellY3 - 0x1);
                as<TerrainGetLOSFrame>(call.sp())->cellY = call.reg(v0);
                goto stepped;
            }
        }
        {
            as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
            call.leave(v1, 1);
            if (call.callGuest(8, kPrintf, kLost2, {argIn(a0, 0x4f3480u)})) return;
        }
    lost2:
        call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
        goto nextCell;
    }
yPositive:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(0u, f[2]));
    deltaX4 = as<TerrainGetLOSFrame>(call.sp())->deltaX;
    f[0] = deltaX4;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(deltaX4, 0u));
        corner01 = call.sp() + offsetof(TerrainGetLOSFrame, corner01X);
        if (bozo::fcond(ctx))
        {
            crossT1At = call.sp() + offsetof(TerrainGetLOSFrame, crossT1);
            crossT2At = call.sp() + offsetof(TerrainGetLOSFrame, crossT2);
            if (call.callGuest(8, kTerrainLineSegIntersect2, kCase3EdgeX, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn(a2, as<TerrainGetLOSFrame>(call.sp())->corner00Ptr), argIn64(a0, call.reg64(sp)), argIn64(a3, corner01.full()), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn(t2, 0)})) return;
        case3EdgeX:
            cellX4 = as<TerrainGetLOSFrame>(call.sp())->cellX;
            call.leave(a0, cellX4);
            if (edgeCrossed.full() != 0)
            {
                call.leave(a0, cellX4 - 0x1);
                as<TerrainGetLOSFrame>(call.sp())->cellX = call.reg(a0);
                goto stepped;
            }
            if (call.callGuest(8, kTerrainLineSegIntersect2, kCase3EdgeY, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a3, corner01.full()), argIn(a2, as<TerrainGetLOSFrame>(call.sp())->corner11Ptr), argIn64(t0, crossT1At.full()), argIn64(t1, crossT2At.full()), argIn64(a0, call.reg64(sp)), argIn(t2, 0)})) return;
        case3EdgeY:
            cellYPlus12 = as<TerrainGetLOSFrame>(call.sp())->cellYPlus1;
            call.leave(a1, cellYPlus12);
            if (edgeCrossed.full() != 0)
            {
                as<TerrainGetLOSFrame>(call.sp())->cellY = cellYPlus12;
                goto stepped;
            }
            {
                as<TerrainGetLOSFrame>(call.sp())->walkDone = 1u;
                if (call.callGuest(8, kPrintf, kLost3, {argIn(a0, 0x4f3490u), argIn(a2, 1)})) return;
            }
        lost3:
            call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
            goto nextCell;
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[2]));
    }
    f[0] = as<TerrainGetLOSFrame>(call.sp())->deltaX;
    if (!bozo::fcond(ctx))
        goto badState;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    corner11 = call.sp() + offsetof(TerrainGetLOSFrame, corner11X);
    if (!bozo::fcond(ctx))
        goto badState;
    call.leave(s1, call.sp() + offsetof(TerrainGetLOSFrame, crossT1));
    call.leave(s2, call.sp() + offsetof(TerrainGetLOSFrame, crossT2));
    if (call.callGuest(8, kTerrainLineSegIntersect2, kCase4EdgeX, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn(a3, as<TerrainGetLOSFrame>(call.sp())->corner01Ptr), argIn64(a0, call.reg64(sp)), argIn64(a2, corner11.full()), argIn64(t0, call.reg64(s1)), argIn64(t1, call.reg64(s2)), argIn(t2, 0)})) return;
case4EdgeX:
    {
        const bool c = edgeCrossed.full() == 0;
        cellYPlus13 = as<TerrainGetLOSFrame>(call.sp())->cellYPlus1;
        call.leave(v0, cellYPlus13);
        if (!c)
        {
            as<TerrainGetLOSFrame>(call.sp())->cellY = cellYPlus13;
            goto stepped;
        }
    }
    if (call.callGuest(8, kTerrainLineSegIntersect2, kCase4EdgeY, {argIn(a1, as<TerrainGetLOSFrame>(call.sp())->gridToPtr), argIn64(a3, corner11.full()), argIn(a2, as<TerrainGetLOSFrame>(call.sp())->corner10Ptr), argIn64(t0, call.reg64(s1)), argIn64(t1, call.reg64(s2)), argIn64(a0, call.reg64(sp)), argIn(t2, 0)})) return;
case4EdgeY:
    cellXPlus13 = as<TerrainGetLOSFrame>(call.sp())->cellXPlus1;
    call.leave(v1, cellXPlus13);
    if (edgeCrossed.full() != 0)
    {
        as<TerrainGetLOSFrame>(call.sp())->cellX = cellXPlus13;
        goto stepped;
    }
    {
        call.leave(a0, 0x4f34a0u);
        call.leave(a1, 1);
    }
lostPrint:
    as<TerrainGetLOSFrame>(call.sp())->walkDone = call.reg(a1);
    if (call.callGuest(8, kPrintf, kLost)) return;
lost:
    call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
    goto nextCell;
badState:
    {
        if (call.callGuest(8, kPrintf, kStepped, {argIn(a0, 0x4f34b0u)})) return;
    }
stepped:
    call.leave(a2, as<TerrainGetLOSFrame>(call.sp())->walkDone);
nextCell:
    call.leave(v0, as<TerrainGetLOSFrame>(call.sp())->cellX);
    if (call.reg64(a2) == 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
    call.leave(v0, sdata->terrainDrawLines);
drawRay:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<TerrainGetLOSFrame>(call.sp())->hitFlag);
        if (c)
            goto rayDrawn;
    }
    call.leave(a0, as<TerrainGetLOSFrame>(call.sp())->from);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t to2 = as<TerrainGetLOSFrame>(call.sp())->to;
            if (call.callGuest(8, kTerrainDrawLine, kHitRayDrawn, {argIn(a1, to2), argIn(a2, sym::colorRED.address)})) return;
        }
    hitRayDrawn:
        call.leave(v0, sdata->terrainDrawEndLines);
        goto drawEnd;
    }
    {
        const uint32_t to3 = as<TerrainGetLOSFrame>(call.sp())->to;
        if (call.callGuest(8, kTerrainDrawLine, kRayDrawn, {argIn(a1, to3), argIn(a2, sym::colorGREEN.address)})) return;
    }
rayDrawn:
    call.leave(v0, sdata->terrainDrawEndLines);
drawEnd:
    to4 = as<TerrainGetLOSFrame>(call.sp())->to;
    call.leave(a0, to4);
    // type: a0 FVector
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t fVector2 = call.sp() + offsetof(TerrainGetLOSFrame, markerStartXY);
            f[2] = 0x41a00000u;
            const uint64_t zw = as<FVector>(to4)->zw;
            // colorMAGENTA;
            const uint64_t xy = as<FVector>(to4)->xy;
            const uint32_t markerEndAt = call.sp() + offsetof(TerrainGetLOSFrame, markerEndXY);
            as<TerrainGetLOSFrame>(call.sp())->markerStartZW = zw;
            as<TerrainGetLOSFrame>(call.sp())->markerEndXY = xy;
            as<TerrainGetLOSFrame>(call.sp())->markerStartXY = xy;
            markerStartZ = as<TerrainGetLOSFrame>(call.sp())->markerStartZ;
            const uint64_t zw2 = as<FVector>(fVector2)->zw;
            {
                const uint32_t loweredMarkerZ = bozo::fsub(ctx, markerStartZ, 0x41a00000u);
                as<TerrainGetLOSFrame>(call.sp())->markerEndZW = zw2;
                const uint32_t markerEndZ = as<TerrainGetLOSFrame>(call.sp())->markerEndZ;
                as<TerrainGetLOSFrame>(call.sp())->markerStartZ = loweredMarkerZ;
                const uint32_t raisedMarkerZ = bozo::fadd(ctx, markerEndZ, 0x41a00000u);
                as<TerrainGetLOSFrame>(call.sp())->markerEndZ = raisedMarkerZ;
                f[0] = raisedMarkerZ;
                f[1] = loweredMarkerZ;
            }
            call.leave(at, 0x41a00000);
            call.leave64(v0, zw2);
            call.leave64(v1, xy);
            if (call.callGuest(8, kTerrainDrawLine, kEndDrawn, {argIn(a0, fVector2), argIn(a1, markerEndAt), argIn(a2, sym::colorMAGENTA.address), argIn(a3, fVector2)})) return;
        }
    }
endDrawn:
    {
        const uint32_t numParsedNodes = sdata->numParsedNodes;
        const uint32_t nextNode = as<TerrainGetLOSFrame>(call.sp())->nextNode;
        pastLastNode = static_cast<int64_t>(wide(numParsedNodes)) < static_cast<int64_t>(wide(nextNode));
        call.leave(v0, pastLastNode);
        call.leave(a0, 0x4d0000);
        nodeNumber = nextNode;
    }
    if (wide(pastLastNode) == 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
finish:
     if (call.callGuest(8, kTimerGetCurTics, kFinished)) return;
finished:
    call.leave(v0, as<TerrainGetLOSFrame>(call.sp())->hitFlag);
done:
    call.leave64(ra, as<TerrainGetLOSFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TerrainGetLOSFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TerrainGetLOSFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TerrainGetLOSFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TerrainGetLOSFrame>(call.sp())->savedS5);
    walkCell.setFull(as<TerrainGetLOSFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TerrainGetLOSFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TerrainGetLOSFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TerrainGetLOSFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TerrainGetLOSFrame>(call.sp())->savedS0);
    f[25] = as<TerrainGetLOSFrame>(call.sp())->savedF25;
    f[24] = as<TerrainGetLOSFrame>(call.sp())->savedF24;
    f[23] = as<TerrainGetLOSFrame>(call.sp())->savedF23;
    f[22] = as<TerrainGetLOSFrame>(call.sp())->savedF22;
    f[21] = as<TerrainGetLOSFrame>(call.sp())->savedF21;
    f[20] = as<TerrainGetLOSFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x2a0);
    return;
}
TMB_RESUMES(0x1f10c0, 0x1f1118u, 0x1f1160u, 0x1f11a8u, 0x1f11ecu, 0x1f1230u, 0x1f12a0u, 0x1f1504u, 0x1f1524u, 0x1f153cu, 0x1f1564u, 0x1f1570u, 0x1f157cu, 0x1f15b0u, 0x1f15c4u, 0x1f15d4u, 0x1f15f0u, 0x1f162cu, 0x1f1650u, 0x1f1674u, 0x1f16a8u, 0x1f16c4u, 0x1f16e0u, 0x1f16f8u, 0x1f1710u, 0x1f1750u, 0x1f17e8u, 0x1f1878u, 0x1f1894u, 0x1f18b0u, 0x1f18ccu, 0x1f18e8u, 0x1f1928u, 0x1f19c0u, 0x1f1a74u, 0x1f1a84u, 0x1f1ae8u, 0x1f1b30u, 0x1f1b88u, 0x1f1bc8u, 0x1f1c00u, 0x1f1c0cu, 0x1f1c38u, 0x1f1c78u, 0x1f1cb0u, 0x1f1cbcu, 0x1f1ce8u, 0x1f1d08u, 0x1f1d2cu, 0x1f1dccu, 0x1f1e00u, 0x1f1e70u, 0x1f1ea0u, 0x1f1ec8u, 0x1f1f20u, 0x1f1f54u, 0x1f1f78u, 0x1f1fc8u, 0x1f1ff8u, 0x1f201cu, 0x1f2030u, 0x1f2060u, 0x1f2078u, 0x1f20d8u, 0x1f20f4u);
TMB_WAITS(0x1f10c0);
