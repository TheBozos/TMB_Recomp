// TMB decompilation: terrain: the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end) and the box tests written by
// hand.
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// terrainTestCollision()
TMB_ROUTINE(0x1ef3b8, "terrainTestCollision__Fv", leaf, none)
{

}

// terrainUpdateDeform(int)
TMB_ROUTINE(0x1f6538, "terrainUpdateDeform__Fi", leaf, none)
{

}

// SignOfFloat(float)
TMB_ROUTINE(0x1ef3a0, "SignOfFloat__Ff", leaf, v0)
{
    call.ret((ps2::bits(call.farg(0)) & 0x80000000u));

    // The registers the original leaves.
    call.leave(3, 0x80000000u); // v1
    call.leave(4, ps2::bits(call.farg(0))); // a0
}

// terrainInitBeforeDbLoad()
TMB_ROUTINE(0x1ef840, "terrainInitBeforeDbLoad__Fv", leaf, none)
{
    call.write<int32_t>(sym::numParsedNodes, 0);
}

// terrainSetContext(_terrainnode *)
TMB_ROUTINE(0x1efa28, "terrainSetContext__FP12_terrainnode", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(sym::currentContext, static_cast<int32_t>(call.arg(0) + 0x10u));

    // The registers the original leaves.
    call.leave(4, arg0 + 0x10u); // a0
}

// terrainUpdateEarthQuake(int)
TMB_ROUTINE(0x1f6530, "terrainUpdateEarthQuake__Fi", leaf, none)
{

}

// terrainUndulate(float, float, int)
TMB_ROUTINE(0x1f5c38, "terrainUndulate__Fffi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x3b0u));
    const float value = call.read<float>(0x4fa814u);
    const float value2 = call.read<float>(0x4fa818u);
    const float value3 = call.read<float>(0x4fa81cu);
    call.write<int32_t>((product + sym::twave.address) + 0x24u, 0);
    call.write<float>((product + sym::twave.address) + 0x20u, call.farg(0));
    const float value4 = call.read<float>((product + sym::twave.address) + 0x24u);
    call.write<float>((product + sym::twave.address) + 0x28u, value2);
    call.write<float>((product + sym::twave.address) + 0x2cu, value);
    call.write<float>((product + sym::twave.address) + 0x40u, call.farg(1));
    call.write<float>((product + sym::twave.address) + 0x48u, value4);
    call.write<float>((product + sym::twave.address) + 0x4cu, value3);
    call.write<int32_t>((product + sym::twave.address) + 0x50u, 0);
    call.write<int32_t>((product + sym::twave.address) + 0x30u, 0);
    call.write<float>((product + sym::twave.address) + 0x34u, value);
    call.write<float>((product + sym::twave.address) + 0x38u, value4);
    call.write<float>((product + sym::twave.address) + 0x3cu, value4);
    call.write<float>((product + sym::twave.address) + 0x44u, value4);
    call.ret(sym::twave.address);
    call.retFloat(value4);

    // The registers the original leaves.
    call.leave(3, 0x3b0u); // v1
    call.leave(4, (product + sym::twave.address)); // a0
    call.leaveF(0, value4);
    call.leaveF(1, value2);
    call.leaveF(2, value3);
    call.leaveF(3, value);
}

// bool terrainIsPointInBox(_fvector *p, _fvector *min, _fvector *max, int dimensions): p within [min, max] on x and
// y, and on z as well when dimensions >= 3. A miss after the first axis passes its checkpoint (the original branches
// back to its return).
TMB_ROUTINE(0x1f4650, "terrainIsPointInBox__FP8_fvectorT0T0i", calls, v0)
{
    constexpr uint32_t kOutside = 0x1f467c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == kOutside)
        return call.ret(0);
    const uint32_t p = call.arg(0), min = call.arg(1), max = call.arg(2);
    // p's coordinate below min's or above max's (f1 p's, f0 the bound last compared).
    const auto below = [&](uint32_t offset) {
        f[0] = call.read<uint32_t>(min + offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        return bozo::fcond(ctx);
    };
    const auto above = [&](uint32_t offset) {
        f[0] = call.read<uint32_t>(max + offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        return bozo::fcond(ctx);
    };
    const auto outside = [&] {
        if (!call.checkpoint(32, kOutside))
            call.ret(0);
    };

    f[1] = call.read<uint32_t>(p);
    if (below(0) || above(0))
        return call.ret(0);
    f[1] = call.read<uint32_t>(p + 4);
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
    f[1] = call.read<uint32_t>(p + 8);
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
        f[3] = call.read<uint32_t>(direction + offset);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
        const bool parallel = bozo::fcond(ctx);
        f[1] = call.read<uint32_t>(origin + offset);
        f[2] = call.read<uint32_t>(min + offset);
        if (parallel && less(f[1], f[2]))
            return false;
        f[0] = call.read<uint32_t>(max + offset);
        if (parallel && less(f[0], f[1]))
            return false;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[1] = bozo::fsub(ctx, f[2], f[1]);
        f[0] = bozo::fdiv(ctx, f[0], f[3]);
        f[1] = bozo::fdiv(ctx, f[1], f[3]);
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
    f[5] = f[1];
    f[4] = f[0];
    if (less(f[4], f[5]))
        return miss(true);
    f[0] = 0;
    if (less(f[4], f[0]))
        return miss(true);
    for (const uint32_t offset : {4u, 8u})
    {
        if (!slab(offset))
            return miss(true);
        if (less(f[5], f[1]))
            f[5] = f[1];
        if (less(f[0], f[4]))
            f[4] = f[0];
        if (less(f[4], f[5]))
            return miss(true);
        f[0] = 0;
        if (offset == 4 && less(f[4], f[0]))
            return miss(true);
    }
    call.ret(less(f[4], f[0]) ? 0 : 1);
}
TMB_RESUMES(0x1f4340, 0x1f4380u);

// float terrainGetHATflat(void): the height of the terrain under the point terrainFindCell left (`there`, the cell's
// corner heights as shorts: +0 here, +8 the next column, the next row dy * 8 bytes on; `xOffs`, `yOffs` the point
// within it), on the cell's triangle that holds it (the diagonal by the flag 0x8000 at +2): gridPos.z minus the
// interpolated height times the collision context's scale (+0x28). The slopes are left in normDZx, normDZy. 0 with no
// terrain or no cell. The original's int registers and f0..f7 are left as it leaves them.
TMB_ROUTINE(0x1f08f0, "terrainGetHATflat__Fv", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kNone = 0x1f08fc, kScale = 0x1f0a24
    };
    constexpr uint32_t kGridZ = sym::gridPos + 8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto toFloat = [](uint32_t i) { return bozo::ps2f::fromInt(i); };
    const auto u16 = [&](uint32_t address) { return static_cast<uint32_t>(call.read<uint16_t>(address)); };
    const auto slopes = [&](uint32_t x, uint32_t y) {
        call.write<uint32_t>(sym::normDZx, x);
        call.write<uint32_t>(sym::normDZy, y);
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

    call.leave(v0, call.read<uint32_t>(sym::noTerrain));
    call.leave(t2, call.read<uint32_t>(sym::there));
    if (call.reg64(v0) != 0)
    {
        f[0] = 0;
        return;
    }
    if (call.reg64(t2) == 0)
    {
        if (!call.checkpoint(32, kNone))
            f[0] = 0;
        return;
    }
    {
        const uint32_t cell = call.reg(t2);
        call.leave(v0, u16(cell + 2) & 0x8000);
        call.write<uint32_t>(sym::isChaikin, 0);
        f[1] = call.read<uint32_t>(sym::xOffs);
        f[7] = call.read<uint32_t>(sym::yOffs);
        if (call.reg64(v0) != 0)
        {
            // The diagonal from (0, 0) to (1, 1).
            bozo::fcompare(ctx, bozo::ps2f::lt(f[7], f[1]));
            const bool upper = bozo::fcond(ctx);
            call.leave(v0, call.read<uint32_t>(sym::dy));
            if (upper)
            {
                call.leave(a0, u16(cell + 8));
                call.leave(a3, 0x4d0000);
                call.leave(v1, call.read<uint32_t>(sym::dy));
                call.leave(a1, u16(cell));
                call.move(a2, a0);
                call.leave(v1, call.reg(v1) << 3);
                f[6] = call.read<uint32_t>(kGridZ);
                call.leave(v1, call.reg(v1) + cell);
                call.leave(a0, call.reg(a0) - call.reg(a1));
                call.leave(v0, u16(call.reg(v1) + 8));
                f[3] = toFloat(call.reg(a0));
                f[0] = toFloat(call.reg(a1));
                call.leave(v1, call.read<uint32_t>(sym::collisionContext));
                call.leave(v0, call.reg(v0) - call.reg(a2));
                f[2] = toFloat(call.reg(v0));
                f[5] = call.read<uint32_t>(call.reg(v1) + 0x28);
                f[4] = bozo::fmul(ctx, f[3], f[1]);
                f[1] = bozo::fmul(ctx, f[2], f[7]);
                slopes(f[3], f[2]);
                f[0] = bozo::fadd(ctx, bozo::fadd(ctx, f[0], f[4]), f[1]);
                f[0] = bozo::fmul(ctx, f[0], f[5]);
                f[0] = bozo::fsub(ctx, f[6], f[0]);
                return;
            }
            call.leave(t0, 0x4d0000);
            call.leave(a3, u16(cell));
            call.leave(v0, call.reg(v0) << 3);
            call.leave(a2, call.read<uint32_t>(sym::collisionContext));
            call.leave(v0, call.reg(v0) + cell);
            call.leave(a1, u16(call.reg(v0)));
            f[0] = toFloat(call.reg(a3));
            call.leave(a0, u16(call.reg(v0) + 8));
            f[6] = call.read<uint32_t>(call.reg(a2) + 0x28);
            call.leave(a0, call.reg(a0) - call.reg(a1));
            call.leave(v1, call.reg(a1) - call.reg(a3));
            f[2] = toFloat(call.reg(a0));
            f[5] = call.read<uint32_t>(kGridZ);
            f[3] = toFloat(call.reg(v1));
            f[4] = bozo::fmul(ctx, f[2], f[1]);
            f[1] = bozo::fmul(ctx, f[3], f[7]);
            slopes(f[2], f[3]);
            f[0] = bozo::fadd(ctx, bozo::fadd(ctx, f[0], f[4]), f[1]);
            goto scale;
        }
        // The diagonal from (1, 0) to (0, 1).
        call.leave(at, 0x3f800000);
        f[3] = 0x3f800000;
        f[0] = bozo::fadd(ctx, f[1], f[7]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
        const bool upper = bozo::fcond(ctx);
        call.leave(v0, call.read<uint32_t>(sym::dy));
        if (upper)
        {
            f[4] = bozo::fsub(ctx, f[3], f[1]);
            call.leave(t1, u16(cell + 8));
            f[3] = bozo::fsub(ctx, f[3], f[7]);
            call.leave(v0, call.reg(v0) << 3);
            call.leave(a3, call.read<uint32_t>(sym::collisionContext));
            call.leave(v0, call.reg(v0) + cell);
            call.leave(t0, 0x4d0000);
            call.leave(v1, u16(call.reg(v0) + 8));
            call.leave(a1, u16(call.reg(v0)));
            call.move(a0, v1);
            f[6] = call.read<uint32_t>(call.reg(a3) + 0x28);
            call.leave(v1, call.reg(v1) - call.reg(a1));
            call.move(a2, a0);
            f[1] = toFloat(call.reg(v1));
            call.leave(a0, call.reg(a0) - call.reg(t1));
            f[2] = toFloat(call.reg(a0));
            f[5] = call.read<uint32_t>(kGridZ);
            f[0] = toFloat(call.reg(a2));
            f[4] = bozo::fmul(ctx, f[1], f[4]);
            f[3] = bozo::fmul(ctx, f[2], f[3]);
            slopes(f[1], f[2]);
            f[0] = bozo::fsub(ctx, bozo::fsub(ctx, f[0], f[4]), f[3]);
            if (call.checkpoint(32, kScale))
                return;
            goto scale;
        }
        call.leave(v1, call.read<uint32_t>(sym::dy));
        call.leave(a3, 0x4d0000);
        call.leave(a1, u16(cell));
        call.leave(a0, u16(cell + 8));
        call.leave(v1, (call.reg(v1) << 3) + cell);
        call.move(a2, a1);
        call.leave(a0, call.reg(a0) - call.reg(a1));
        call.leave(v0, u16(call.reg(v1)));
        f[3] = toFloat(call.reg(a0));
        call.leave(v1, call.read<uint32_t>(sym::collisionContext));
        call.leave(v0, call.reg(v0) - call.reg(a2));
        f[0] = toFloat(call.reg(a1));
        f[2] = toFloat(call.reg(v0));
        f[5] = call.read<uint32_t>(call.reg(v1) + 0x28);
        f[4] = bozo::fmul(ctx, f[3], f[1]);
        f[6] = call.read<uint32_t>(kGridZ);
        f[1] = bozo::fmul(ctx, f[2], f[7]);
        slopes(f[3], f[2]);
        f[0] = bozo::fadd(ctx, bozo::fadd(ctx, f[0], f[4]), f[1]);
        f[0] = bozo::fmul(ctx, f[0], f[5]);
        f[0] = bozo::fsub(ctx, f[6], f[0]);
        return;
    }
scale:
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    f[0] = bozo::fsub(ctx, f[5], f[0]);
}
TMB_RESUMES(0x1f08f0, 0x1f08fcu, 0x1f0a24u);

// float terrainGetQuickHAT(_fvector *p): the height above the terrain at p: a vertical line from p's z plus the
// constant at 0x4fa7f4 to p's z plus the one at 0x4fa7f0 (f20, also the answer with nothing hit) given to
// terrainGetMaterial (the line at sp + 0x10 and sp, the result at sp + 0x20). On the terrain grid (-1 back), p.z less the
// hit's z (sp + 0x28; none if the hit's short at sp + 0x48 is 0); in a cell, terrainGetHATflat + f20. 0 with no
// terrain. The result's kind (2 a hit, 1 the grid) is kept at sp + 0x82, the height at sp + 0x74. s0 p.
TMB_ROUTINE(0x1f02b8, "terrainGetQuickHAT__FP8_fvector", calls, f0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetMaterial = 0x1f0550, kGetHATflat = 0x1f08f0, kMaterial = 0x1f0338, kFlat = 0x1f0384
    };
    constexpr uint32_t kFrame = 0xc0, kF20 = 0xb0, kAbove = 0x4fa7f0, kBelow = 0x4fa7f4;
    constexpr uint32_t kHeight = 0x74, kKind = 0x82;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto leaveFrame = [&] {
        f[20] = call.read<uint32_t>(call.sp() + kF20);
        call.close64(kFrame, {{ra, 0xa0}, {s0, 0x90}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s0, 0x90}, {ra, 0xa0}});
        call.leave(v0, call.read<uint32_t>(sym::noTerrain));
        call.move(s0, a0);
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + kF20, f[20]);
        if (call.reg64(v0) != 0)
        {
            f[0] = 0;
            return leaveFrame();
        }
        const uint32_t p = call.reg(s0);
        const uint64_t zw = call.read<uint64_t>(p + 8), xy = call.read<uint64_t>(p);
        call.leave(t0, sp + 0x10);
        call.move(a0, t0);
        call.write<uint64_t>(sp + 0x18, zw);
        call.leave(a1, sp);
        call.write<uint64_t>(sp, xy);
        call.leave(a2, sp + 0x20);
        call.write<uint64_t>(sp + 0x10, xy);
        call.leave(a3, 0);
        f[2] = call.read<uint32_t>(sp + 0x18);
        call.leave64(v0, zw);
        f[20] = call.read<uint32_t>(kAbove);
        call.write<uint64_t>(sp + 8, zw);
        f[1] = call.read<uint32_t>(kBelow);
        f[0] = call.read<uint32_t>(sp + 8);
        f[2] = bozo::fadd(ctx, f[2], f[1]);
        call.write<uint32_t>(sp + kHeight, f[20]);
        f[0] = bozo::fadd(ctx, f[0], f[20]);
        call.write<uint32_t>(sp + 0x18, f[2]);
        call.write<uint32_t>(sp + 8, f[0]);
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
            f[0] = bozo::fadd(ctx, f[0], f[20]);
            call.write<uint32_t>(sp + kHeight, f[0]);
            break;
        }
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int16_t>(sp + 0x48))));
        const bool hit = call.reg64(v0) != 0;
        call.leave64(v0, call.read<uint64_t>(sp + 0x28));
        if (!hit)
            break;
        call.leave(a0, 2);
        f[0] = call.read<uint32_t>(call.reg(s0) + 8);
        call.write<uint64_t>(sp + 0x58, call.reg64(v0));
        call.leave64(v1, call.read<uint64_t>(sp + 0x20));
        f[1] = call.read<uint32_t>(sp + 0x58);
        call.write<uint8_t>(sp + kKind, 2);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint64_t>(sp + 0x50, call.reg64(v1));
        call.write<uint32_t>(sp + kHeight, f[0]);
        break;
    }
    case kFlat:
        f[0] = bozo::fadd(ctx, f[0], f[20]);
        call.write<uint32_t>(call.sp() + kHeight, f[0]);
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
    if (call.from == 0)
    {
        call.leave(v0, 0x4d0000);
        call.leave(v1, sym::twave);
        call.leave(a0, sym::twave + kWavesSize);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const uint32_t wave = call.reg(v1);
        call.write<uint32_t>(wave, 0);
        call.write<uint32_t>(wave + 4, 0);
        call.leave(v1, wave + kWaveSize);
        const bool more = static_cast<int32_t>(call.reg(v1)) < static_cast<int32_t>(call.reg(a0));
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
    f[0] = call.read<uint32_t>(p);
    if (less(f[0], f[12]) || less(f[14], f[0]))
        return call.leave(v0, 0);
    f[0] = call.read<uint32_t>(p + 4);
    if (less(f[0], f[13]))
        return outside();
    const bool above = less(f[15], f[0]);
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
    if (call.from == kOutside)
        return call.leave(v0, 0);
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto bound = [&](int reg) { return f[0] = bozo::ps2f::fromInt(call.reg(reg)); };
    const auto outside = [&] {
        if (!call.checkpoint(32, kOutside))
            call.leave(v0, 0);
    };
    const uint32_t p = call.reg(a0);
    bound(a1);
    f[1] = call.read<uint32_t>(p);
    if (less(f[1], f[0]))
        return call.leave(v0, 0);
    bound(a3);
    if (less(f[0], f[1]))
        return call.leave(v0, 0);
    f[1] = call.read<uint32_t>(p + 4);
    bound(a2);
    if (less(f[1], f[0]))
        return outside();
    bound(t0);
    const bool above = less(f[0], f[1]);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kSpeed = 0x4fa804, k28 = 0x4fa808, k48 = 0x4fa80c, k2c = 0x4fa810, kWaveSize = 0x3b0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    f[4] = call.read<uint32_t>(kSpeed);
    call.leave(v1, kWaveSize);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(v0, 0x4d0000);
    f[0] = bozo::fdiv(ctx, f[12], f[4]);
    call.leave(v0, sym::twave);
    f[1] = call.read<uint32_t>(k28);
    call.leave(v1, 1);
    f[2] = call.read<uint32_t>(k48);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    f[3] = call.read<uint32_t>(k2c);
    const uint32_t wave = call.reg(a0);
    call.write<uint32_t>(wave + 0x30, 0);
    call.write<uint32_t>(wave + 0x28, f[1]);
    f[5] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[5]);
    call.write<uint32_t>(wave + 0x48, f[2]);
    f[0] = call.read<uint32_t>(wave + 0x30);
    call.write<uint32_t>(wave + 0x2c, f[3]);
    call.leave(v0, call.reg(v0) + 1000);
    call.write<uint32_t>(wave + 0x40, f[13]);
    f[1] = bozo::ps2f::fromInt(call.reg(v0));
    call.write<uint32_t>(wave + 0x4c, f[0]);
    call.write<uint32_t>(wave + 0x50, call.reg(v1));
    call.write<uint32_t>(wave + 0x20, f[12]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.write<uint32_t>(wave + 0x5c, f[2]);
    call.write<uint32_t>(wave + 0x24, f[4]);
    call.write<uint32_t>(wave + 0x34, f[3]);
    call.write<uint32_t>(wave + 0x38, f[0]);
    call.write<uint32_t>(wave + 0x3c, f[0]);
    call.write<uint32_t>(wave + 0x44, f[0]);
}

// float terrainGetHATsmoothBilinear(void) (bound as void, the result in f0): the height of the terrain under the
// point terrainFindCell left, interpolated bilinearly between the cell's four corner heights (`there`: +0 and +8 the
// next column, dy * 8 bytes on the next row; xOffs, yOffs the point in the cell): the slopes left in normDZx (along
// y) and normDZy (along x), isChaikin cleared, the height scaled by the collision context's +0x28 and taken from
// gridPos.z. 0 with no terrain or no cell (the latter after the original's checkpoint: it branches back to that
// return).
TMB_ROUTINE(0x1f0b50, "terrainGetHATsmoothBilinear__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kNone = 0x1f0b5c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == kNone)
    {
        f[0] = 0;
        return;
    }
    call.leave(v0, call.read<uint32_t>(sym::noTerrain));
    call.leave(t1, call.read<uint32_t>(sym::there));
    if (call.reg64(v0) != 0)
    {
        f[0] = 0;
        return;
    }
    call.leave(v0, call.read<uint32_t>(sym::dy));
    if (call.reg64(t1) == 0)
    {
        if (!call.checkpoint(32, kNone))
            f[0] = 0;
        return;
    }
    const uint32_t cell = call.reg(t1);
    const auto height = [&](uint32_t address) { return static_cast<uint32_t>(call.read<uint16_t>(address)); };
    call.leave(t0, 0x4d0000);
    call.leave(a1, height(cell + 8));                  // the next column's
    call.leave(v0, call.reg(v0) << 3);
    call.leave(v1, height(cell));                      // the corner's
    call.leave(v0, call.reg(v0) + cell);               // the next row
    f[8] = call.read<uint32_t>(sym::xOffs);
    call.leave(a3, height(call.reg(v0)));              // the next row's
    call.leave(a0, call.reg(a1) - call.reg(v1));
    call.leave(a2, height(call.reg(v0) + 8));          // the far corner's
    f[4] = bozo::ps2f::fromInt(call.reg(a0));          // along x on the first row
    call.leave(v1, call.reg(a3) - call.reg(v1));
    call.leave(a0, height(cell));
    call.leave(a1, call.reg(a2) - call.reg(a1));
    f[6] = bozo::ps2f::fromInt(call.reg(v1));          // along y on the first column
    f[2] = bozo::ps2f::fromInt(call.reg(a1));          // along y on the next column
    call.leave(a2, call.reg(a2) - call.reg(a3));
    f[1] = bozo::ps2f::fromInt(call.reg(a2));          // along x on the next row
    f[3] = call.read<uint32_t>(sym::yOffs);
    f[5] = bozo::fmul(ctx, f[4], f[8]);
    call.leave(v0, call.read<uint32_t>(sym::collisionContext));
    f[2] = bozo::fsub(ctx, f[2], f[6]);
    f[9] = call.read<uint32_t>(sym::gridPos + 8);
    f[1] = bozo::fsub(ctx, f[1], f[4]);
    f[7] = call.read<uint32_t>(call.reg(v0) + 0x28);
    f[0] = bozo::ps2f::fromInt(call.reg(a0));
    call.write<uint32_t>(sym::isChaikin, 0);
    f[2] = bozo::fmul(ctx, f[2], f[8]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[0] = bozo::fadd(ctx, f[0], f[5]);
    f[2] = bozo::fadd(ctx, f[2], f[6]);
    f[1] = bozo::fadd(ctx, f[1], f[4]);
    f[3] = bozo::fmul(ctx, f[2], f[3]);
    call.write<uint32_t>(sym::normDZy, f[2]);
    call.write<uint32_t>(sym::normDZx, f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[7]);
    f[0] = bozo::fsub(ctx, f[9], f[0]);
}
TMB_RESUMES(0x1f0b50, 0x1f0b5cu);

// void terrainDrawLine(_fvector *from, _fvector *to, _fvector *colour): a debug line: the GIF tag at
// terrainGifLineTag.90 (0x2005400000008002, 0x41; also copied to sp as drawLines' tag argument), the two points with
// w 1 in terrainLinePtBuf.91, the colour twice in terrainLineColorBuf.92, then drawLines(2, tag, points, colours).
TMB_ROUTINE(0x1f4d60, "terrainDrawLine__FP8_fvectorT0T0", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29,
        ra = 31
    };
    constexpr uint32_t kDrawLines = 0x1c1e00, kDrawn = 0x1f4e44, kOne = 0x3f800000;
    constexpr uint64_t kTag = 0x2005400000008002ull;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t tag = sym::terrainGifLineTag_90, points = sym::terrainLinePtBuf_91,
                       colours = sym::terrainLineColorBuf_92;
        call.leave(v1, 0x750000);
        call.leave(v0, tag);
        call.leave(t4, 0x41);
        call.leave64(a3, kTag);
        call.write<uint64_t>(tag + 8, call.reg64(t4));
        call.move(t1, a0);
        call.write<uint64_t>(tag, kTag);
        call.leave(a0, 0x750000);
        call.leave(v0, points);
        call.leave(at, kOne);
        f[3] = kOne;
        const uint32_t from = call.reg(t1);
        f[0] = call.read<uint32_t>(from);
        call.move(t2, a1);
        call.write<uint64_t>(call.sp(), kTag);
        call.move(t0, a2);
        call.write<uint32_t>(points, f[0]);
        call.leave(t3, 0x750000);
        call.leave(v1, colours);
        call.leave(a2, points);
        f[0] = call.read<uint32_t>(from + 4);
        call.leave(a3, colours);
        call.leave(a0, 2);
        call.move(a1, sp);
        call.write<uint32_t>(points + 4, f[0]);
        f[1] = call.read<uint32_t>(from + 8);
        call.write<uint32_t>(points + 0xc, f[3]);
        call.write<uint32_t>(points + 8, f[1]);
        const uint32_t to = call.reg(t2);
        f[0] = call.read<uint32_t>(to);
        call.write<uint32_t>(points + 0x10, f[0]);
        f[1] = call.read<uint32_t>(to + 4);
        call.write<uint32_t>(points + 0x14, f[1]);
        f[2] = call.read<uint32_t>(to + 8);
        call.write<uint32_t>(points + 0x1c, f[3]);
        call.write<uint32_t>(points + 0x18, f[2]);
        // The colour (four words) for each end, through f0 and f1 in turn.
        const uint32_t colour = call.reg(t0);
        for (uint32_t end = 0; end < 2; ++end)
            for (uint32_t i = 0; i < 4; ++i)
            {
                f[i & 1] = call.read<uint32_t>(colour + 4 * i);
                call.write<uint32_t>(colours + 0x10 * end + 4 * i, f[i & 1]);
            }
        call.write<uint64_t>(call.sp() + 8, call.reg64(t4));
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s1, 0x30}, {s2, 0x40}, {s0, 0x20}, {ra, 0x50}});
        call.write<uint32_t>(call.sp() + 0x60, f[20]);
        call.move(s1, a1);
        call.move(a1, a0);
        f[20] = f[12];
        call.move(s2, a2);
        call.move(a0, sp);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave(s0, call.sp() + 0x10);
        f[12] = f[20];
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kScaleVector, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.move(a0, s0);
        call.move(a1, s0);
        call.move(a2, sp);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.move(a1, s0);
        call.move(a2, s2);
        call.move(a0, sp);
        if (call.callGuest(8, kDrawLine, kDrawn))
            return;
        [[fallthrough]];
    case kDrawn:
        f[20] = call.read<uint32_t>(call.sp() + 0x60);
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
        call.move(a1, a0);
        call.move(a0, s0);
        call.move(a2, sp);
        if (call.callGuest(8, kMulVec, firstMoved))
            return;
    }
    const uint32_t context = call.reg(s0), sp0 = call.sp();
    if (stage <= 1)
    {
        f[5] = call.read<uint32_t>(context + 0xc);
        call.leave(s2, sp0 + 0x10);
        f[2] = call.read<uint32_t>(context + 0x1c);
        call.move(a1, s1);
        f[3] = call.read<uint32_t>(context + 0x2c);
        call.move(a0, s0);
        f[4] = call.read<uint32_t>(sp0);
        call.move(a2, s2);
        f[1] = call.read<uint32_t>(sp0 + 4);
        f[0] = call.read<uint32_t>(sp0 + 8);
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        call.write<uint32_t>(sp0, f[4]);
        call.write<uint32_t>(sp0 + 4, f[1]);
        call.write<uint32_t>(sp0 + 8, f[0]);
        if (call.callGuest(8, kMulVec, secondMoved))
            return;
    }
    if (stage <= 2)
    {
        f[5] = call.read<uint32_t>(context + 0x2c);
        call.move(a1, s2);
        f[3] = call.read<uint32_t>(context + 0xc);
        call.move(a2, s3);
        f[4] = call.read<uint32_t>(context + 0x1c);
        call.move(a0, sp);
        f[2] = call.read<uint32_t>(sp0 + 0x10);
        f[1] = call.read<uint32_t>(sp0 + 0x14);
        f[0] = call.read<uint32_t>(sp0 + 0x18);
        f[2] = bozo::fadd(ctx, f[2], f[3]);
        f[1] = bozo::fadd(ctx, f[1], f[4]);
        f[0] = bozo::fadd(ctx, f[0], f[5]);
        call.write<uint32_t>(sp0 + 0x10, f[2]);
        call.write<uint32_t>(sp0 + 0x14, f[1]);
        call.write<uint32_t>(sp0 + 0x18, f[0]);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kGetInput = 0x1d8770, kPlaced = 0x1f56a8, kLowerAsked = 0x1f5720, kRaiseAsked = 0x1f573c
    };
    constexpr uint32_t kLower = 0x200, kRaise = 0x800, kFixed = 0x100;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    // The cell's height moved by `by`.
    const auto nudge = [&](int32_t by) {
        const uint32_t cell = call.reg(s0);
        call.leave(v0, call.read<uint16_t>(cell) + static_cast<uint32_t>(by));
        call.write<uint16_t>(cell, static_cast<uint16_t>(call.reg(v0)));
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
        call.leave(v0, call.read<uint32_t>(sym::noTerrain));
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, 0x4d0000);
        call.move(a1, a0);
        call.leave(v1, call.read<uint32_t>(sym::limits + 0x78));
        call.move(a2, sp);
        call.leave(a0, call.reg(v1) + 0x40);
        call.write<uint32_t>(sym::collisionContext, call.reg(v1));
        if (call.callGuest(8, kMulVec, kPlaced))
            return;
    }
    if (stage <= 1)
    {
        const uint32_t sp0 = call.sp();
        call.leave(v0, call.read<uint32_t>(sym::collisionContext));
        const uint32_t context = call.reg(v0);
        f[1] = call.read<uint32_t>(sp0);
        f[0] = call.read<uint32_t>(context + 0x4c);
        call.leave(a1, call.read<uint16_t>(context + 0x90));
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.leave(a2, call.read<uint32_t>(context + 0x80));
        f[2] = call.read<uint32_t>(sp0 + 4);
        f[3] = call.read<uint32_t>(sp0 + 8);
        call.write<uint32_t>(sp0, f[1]);
        f[0] = bozo::ps2f::toInt(f[1]);
        call.leave(a0, f[0]); // x
        f[0] = call.read<uint32_t>(context + 0x5c);
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        f[0] = bozo::ps2f::toInt(f[2]);
        call.leave(v1, f[0]); // y
        call.write<uint32_t>(sp0 + 4, f[2]);
        f[0] = call.read<uint32_t>(context + 0x6c);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a1)));
        f[3] = bozo::fadd(ctx, f[3], f[0]);
        call.leave(v1, call.reg(v1) + call.reg(a0));
        call.write<uint32_t>(sp0 + 8, f[3]);
        call.leave(v1, call.reg(v1) << 3);
        call.leave(s0, call.reg(a2) + call.reg(v1));
        call.leave(v0, call.read<uint16_t>(call.reg(s0) + 6) & kFixed);
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(a0, kLower);
        call.leave(a1, 1);
        if (call.callGuest(8, kGetInput, kLowerAsked))
            return;
    }
    if (stage <= 2)
    {
        const bool lower = call.reg64(v0) != 0;
        call.leave(a0, kRaise);
        if (lower)
            nudge(-5);
        call.leave(a1, 1);
        if (call.callGuest(8, kGetInput, kRaiseAsked))
            return;
    }
    if (call.reg64(v0) != 0)
        nudge(5);
    finish();
}
TMB_RESUMES(0x1f5678, 0x1f56a8u, 0x1f5720u, 0x1f573cu);
