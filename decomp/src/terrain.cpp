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
    if (call.from == kDrawn)
        return call.close64(0x20, {{ra, 0x10}});
    if (call.from != 0)
        return;
    call.open64(0x20, {{ra, 0x10}});
    const uint32_t stack = call.sp(), tag = sym::terrainGifLineTag_96, points = sym::terrainLinePtBuf_97,
                   colours = sym::terrainLineColorBuf_98;
    const uint32_t from = call.arg(0), to = call.arg(1), fromColour = call.arg(2), toColour = call.arg(3);
    call.move(t0, a0);
    call.move(t1, a1);
    call.move(t2, a2);
    call.move(t3, a3);
    call.write<uint64_t>(tag + 8, kRegisters);
    call.write<uint64_t>(tag, kTag);
    f[3] = kOne;
    f[0] = call.read<uint32_t>(from);
    call.write<uint64_t>(stack, kTag);
    call.write<uint32_t>(points, f[0]);
    f[0] = call.read<uint32_t>(from + 4);
    call.write<uint32_t>(points + 4, f[0]);
    f[1] = call.read<uint32_t>(from + 8);
    call.write<uint32_t>(points + 0xc, f[3]);
    call.write<uint32_t>(points + 8, f[1]);
    f[0] = call.read<uint32_t>(to);
    call.write<uint32_t>(points + 0x10, f[0]);
    f[1] = call.read<uint32_t>(to + 4);
    call.write<uint32_t>(points + 0x14, f[1]);
    f[2] = call.read<uint32_t>(to + 8);
    call.write<uint32_t>(points + 0x1c, f[3]);
    call.write<uint32_t>(points + 0x18, f[2]);
    // The colours, word by word through f0 and f1.
    for (uint32_t i = 0; i < 8; i++)
    {
        const uint32_t source = (i < 4 ? fromColour : toColour) + (i & 3) * 4;
        f[i & 1] = call.read<uint32_t>(source);
        call.write<uint32_t>(colours + i * 4, f[i & 1]);
    }
    call.write<uint64_t>(stack + 8, kRegisters);

    // The registers the original leaves.
    call.leave(at, kOne);
    call.leave64(t4, kTag);
    call.leave(t5, 0x750000);
    call.leave(t6, kRegisters);
    call.leave(v0, points);
    call.leave(v1, colours);
    call.leave(a0, 2);
    call.move(a1, sp);
    call.leave(a2, points);
    call.leave(a3, colours);
    if (call.callGuest(8, kDrawLines, kDrawn))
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
    call.move(s1, a1);
    call.move(s3, a2);
    call.move(s0, t0);
    call.move(a1, a0);
    call.move(a0, s0);
    call.move(s4, a3);
    call.move(a2, sp);
    if (call.callGuest(8, kMulVec, kFromTurned))
        return;
fromTurned:
    {
        const uint32_t stack = call.sp(), context = call.reg(s0);
        f[5] = call.read<uint32_t>(context + 0xc);
        f[2] = call.read<uint32_t>(context + 0x1c);
        f[3] = call.read<uint32_t>(context + 0x2c);
        f[4] = call.read<uint32_t>(stack);
        f[1] = call.read<uint32_t>(stack + 4);
        f[0] = call.read<uint32_t>(stack + 8);
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[3]);
        call.write<uint32_t>(stack, f[4]);
        call.write<uint32_t>(stack + 4, f[1]);
        call.write<uint32_t>(stack + 8, f[0]);
        call.leave(s2, stack + 0x10);
        call.move(a0, s0);
        call.move(a1, s1);
        call.move(a2, s2);
        if (call.callGuest(8, kMulVec, kToTurned))
            return;
    }
toTurned:
    {
        const uint32_t stack = call.sp(), context = call.reg(s0);
        f[3] = call.read<uint32_t>(context + 0xc);
        f[4] = call.read<uint32_t>(context + 0x1c);
        f[5] = call.read<uint32_t>(context + 0x2c);
        f[2] = call.read<uint32_t>(stack + 0x10);
        f[1] = call.read<uint32_t>(stack + 0x14);
        f[0] = call.read<uint32_t>(stack + 0x18);
        f[2] = bozo::fadd(ctx, f[2], f[3]);
        f[1] = bozo::fadd(ctx, f[1], f[4]);
        f[0] = bozo::fadd(ctx, f[0], f[5]);
        call.write<uint32_t>(stack + 0x10, f[2]);
        call.write<uint32_t>(stack + 0x14, f[1]);
        call.write<uint32_t>(stack + 0x18, f[0]);
        call.move(a0, sp);
        call.move(a1, s2);
        call.move(a2, s3);
        call.move(a3, s4);
        if (call.callGuest(8, kDrawGSLine, kDrawn))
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14
    };
    enum : uint32_t
    {
        kRow = 0x1f57e8, kCell = 0x1f5800
    };
    constexpr uint32_t kWave = 0x3b0, kColumn = 0x28;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
        call.leave(v1, sym::twave);
        call.leave(t1, 0);
        f[1] = bozo::ps2f::fromInt(0);
        call.leave(v0, call.reg(a0) + sym::twave);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x20);
        f[0] = bozo::fadd(ctx, f[0], f[0]);
        f[3] = f[1];
        if (!less(f[1], f[0]))
            return;
        call.move(t4, a0);
        call.move(t0, v0);
        f[2] = f[0];
        call.leave(t6, sym::twave + 0x64);
        call.leave(t5, kColumn);
    }
row:
    call.leave(a3, 0);
    if (!less(f[3], f[2]))
    {
        call.leave(t2, call.reg(t1) + 1);
        call.move(t1, t2);
        goto next;
    }
    call.leave(t3, call.reg(t1) << 1);
    call.leave(t2, call.reg(t1) + 1);
cell:
    {
        const uint32_t wave = call.reg(t0), column = call.reg(a3), row = call.reg(t1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, column, call.reg(t5)));
        const uint32_t grid = call.read<uint32_t>(wave + 0x60);
        call.leave(a2, grid);
        call.leave(v1, call.read<uint16_t>(grid + 0x90));
        call.leave(a1, call.read<uint32_t>(wave + 0x384) + column);
        f[0] = call.read<uint32_t>(wave + 0x20);
        call.leave(a0, call.reg(v0) + call.reg(t3) + call.reg(t4) + call.reg(t6));
        call.leave(a3, column + 1);
        f[0] = bozo::fadd(ctx, f[0], f[0]);
        f[1] = bozo::ps2f::fromInt(call.reg(a3));
        call.leave(v0, call.read<uint32_t>(wave + 0x388) + row);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
        call.leave(v1, call.read<uint32_t>(grid + 0x80));
        const bool more = less(f[1], f[0]);
        call.leave(v0, (call.reg(v0) + call.reg(a1)) << 3);
        call.leave(a1, call.read<uint16_t>(call.reg(a0)));
        call.leave(v1, call.reg(v1) + call.reg(v0));
        call.write<uint16_t>(call.reg(v1), static_cast<uint16_t>(call.reg(a1)));
        if (more)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
    call.move(t1, t2);
next:
    f[0] = bozo::ps2f::fromInt(call.reg(t1));
    if (less(f[0], f[2]))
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    call.move(s0, a0);
    call.leave(a0, call.sp() + 0x30);
    call.move(s1, a1);
    call.move(a1, a2);
    call.move(s3, a0);
    call.leave(s2, 9);
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    draa_terrainFloat(call, 20, kMinusFive);
    draa_terrainFloat(call, 0, kHundred);
    call.leave(s4, call.sp() + 0x10);
    call.write<uint32_t>(call.sp() + 0x3c, f[0]);
cross:
    draa_terrainFloat(call, 13, kFive);
    f[12] = f[20];
    call.leave(s2, call.reg(s2) - 1);
    if (call.callGuest(8, kRandf, kRandX))
        return;
randX:
    draa_terrainFloat(call, 13, kFive);
    f[12] = f[20];
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    if (call.callGuest(8, kRandf, kRandY))
        return;
randY:
    draa_terrainFloat(call, 13, kFive);
    f[12] = f[20];
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    if (call.callGuest(8, kRandf, kRandZ))
        return;
randZ:
    {
        const uint32_t stack = call.sp(), at = call.reg(s0);
        f[2] = call.read<uint32_t>(at);
        f[4] = call.read<uint32_t>(stack + 0x20);
        f[3] = call.read<uint32_t>(at + 4);
        f[1] = call.read<uint32_t>(at + 8);
        f[6] = bozo::fsub(ctx, f[2], f[4]);
        f[5] = call.read<uint32_t>(stack + 0x24);
        f[2] = bozo::fadd(ctx, f[2], f[4]);
        f[4] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(stack + 0x28, f[0]);
        f[7] = bozo::fsub(ctx, f[3], f[5]);
        call.write<uint32_t>(stack + 0x10, f[6]);
        f[3] = bozo::fadd(ctx, f[3], f[5]);
        call.write<uint32_t>(stack, f[2]);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(stack + 0x18, f[4]);
        call.write<uint32_t>(stack + 0x14, f[7]);
        call.write<uint32_t>(stack + 4, f[3]);
        call.write<uint32_t>(stack + 8, f[1]);
        call.move(a0, s0);
        call.move(a1, sp);
        call.move(a2, s1);
        call.move(a3, s3);
        if (call.callGuest(8, kDrawGSLine, kFirstLine))
            return;
    }
firstLine:
    call.move(a0, s0);
    call.move(a1, s4);
    call.move(a2, s1);
    call.move(a3, s3);
    if (call.callGuest(8, kDrawGSLine, kSecondLine))
        return;
secondLine:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kCross))
            return;
        goto cross;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0xb8);
        f[20] = call.read<uint32_t>(call.sp() + 0xb0);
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
    call.write<uint32_t>(call.sp() + 0xb8, f[21]);
    call.write<uint32_t>(call.sp() + 0xb0, f[20]);
    call.move(s5, a1);
    call.leave(s2, call.sp() + 0x30);
    call.move(s0, a0);
    call.move(s3, a2);
    f[21] = f[12];
    call.move(a1, a3);
    call.move(a0, s2);
    call.leave(s1, 0);
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    draa_terrainFloat(call, 0, kHundred);
    call.write<uint32_t>(call.sp() + 0x3c, f[0]);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        return finish();
    f[20] = f[21] ^ 0x80000000u;
    call.leave(s4, call.sp() + 0x10);
    f[12] = f[20];
cross:
    f[13] = f[21];
    if (call.callGuest(8, kRandf, kRandX))
        return;
randX:
    call.leave(s1, call.reg(s1) + 1);
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kRandf, kRandY))
        return;
randY:
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    f[12] = f[20];
    f[13] = f[21];
    if (call.callGuest(8, kRandf, kRandZ))
        return;
randZ:
    {
        const uint32_t stack = call.sp(), at = call.reg(s0);
        f[2] = call.read<uint32_t>(at);
        f[4] = call.read<uint32_t>(stack + 0x20);
        f[3] = call.read<uint32_t>(at + 4);
        f[1] = call.read<uint32_t>(at + 8);
        f[6] = bozo::fsub(ctx, f[2], f[4]);
        f[5] = call.read<uint32_t>(stack + 0x24);
        f[2] = bozo::fadd(ctx, f[2], f[4]);
        f[4] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(stack + 0x28, f[0]);
        f[7] = bozo::fsub(ctx, f[3], f[5]);
        call.write<uint32_t>(stack + 0x10, f[6]);
        f[3] = bozo::fadd(ctx, f[3], f[5]);
        call.write<uint32_t>(stack, f[2]);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(stack + 0x18, f[4]);
        call.write<uint32_t>(stack + 0x14, f[7]);
        call.write<uint32_t>(stack + 4, f[3]);
        call.write<uint32_t>(stack + 8, f[1]);
        call.move(a0, s0);
        call.move(a1, sp);
        call.move(a2, s3);
        call.move(a3, s2);
        if (call.callGuest(8, kDrawGSLine, kFirstLine))
            return;
    }
firstLine:
    call.move(a0, s0);
    call.move(a1, s4);
    call.move(a2, s3);
    call.move(a3, s2);
    if (call.callGuest(8, kDrawGSLine, kSecondLine))
        return;
secondLine:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s5)));
    f[12] = f[20];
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

// interpTerrainColor(): the colour under the point, interpolated in two steps from four terrain colours: `there`
// (bytes +4, +5, +6 of 8-byte entries) and its next one (+8), the entry dy rows on (there + dy * 8) and its next. Each
// channel is top + (bottom - top) * yOffs, with top = there[0] + (there[1] - there[0]) * xOffs and bottom likewise.
// The result in v0: t2 (whatever the caller left there) with its low three bytes the channels +4, +6, +5, as ints.
TMB_ROUTINE(0x1f03a8, "interpTerrainColor__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto fromInt = [](uint32_t i) { return bozo::ps2f::fromInt(i); };
    const uint32_t there = call.read<uint32_t>(sym::there);
    const uint32_t row = (call.read<uint32_t>(sym::dy) << 3) + there, rowNext = row + 8;
    const uint32_t x = call.read<uint32_t>(sym::xOffs), y = call.read<uint32_t>(sym::yOffs);
    const auto byte = [&](uint32_t address) { return static_cast<uint32_t>(call.read<uint8_t>(address)); };
    // Channel +4.
    f[2] = fromInt(byte(there + 4));
    f[3] = fromInt(byte(row + 4));
    f[0] = fromInt(byte(there + 0xc) - byte(there + 4));
    f[1] = fromInt(byte(rowNext + 4) - byte(row + 4));
    f[5] = fromInt(byte(there + 6));
    f[0] = bozo::fmul(ctx, f[0], x);
    f[1] = bozo::fmul(ctx, f[1], x);
    f[8] = bozo::fadd(ctx, f[2], f[0]);
    f[9] = bozo::fadd(ctx, f[3], f[1]);
    // Channel +6.
    f[4] = fromInt(byte(there + 0xe) - byte(there + 6));
    f[0] = fromInt(byte(rowNext + 6) - byte(row + 6));
    f[2] = bozo::fsub(ctx, f[9], f[8]);
    f[4] = bozo::fmul(ctx, f[4], x);
    f[0] = bozo::fmul(ctx, f[0], x);
    f[2] = bozo::fmul(ctx, f[2], y);
    f[1] = fromInt(byte(row + 6));
    f[3] = fromInt(byte(there + 0xd) - byte(there + 5));
    f[2] = bozo::fadd(ctx, f[8], f[2]); // channel +4
    f[8] = bozo::fadd(ctx, f[5], f[4]);
    f[9] = bozo::fadd(ctx, f[1], f[0]);
    // Channel +5.
    f[1] = fromInt(byte(rowNext + 5) - byte(row + 5));
    f[3] = bozo::fmul(ctx, f[3], x);
    f[0] = bozo::fsub(ctx, f[9], f[8]);
    f[1] = bozo::fmul(ctx, f[1], x);
    f[5] = fromInt(byte(there + 5));
    f[0] = bozo::fmul(ctx, f[0], y);
    f[4] = fromInt(byte(row + 5));
    f[6] = bozo::ps2f::toInt(f[2]);
    const uint32_t first = f[6] & 0xff;
    f[0] = bozo::fadd(ctx, f[8], f[0]); // channel +6
    f[9] = bozo::fadd(ctx, f[4], f[1]);
    f[8] = bozo::fadd(ctx, f[5], f[3]);
    f[1] = bozo::ps2f::toInt(f[0]);
    const uint32_t second = f[1] & 0xff;
    f[0] = bozo::fsub(ctx, f[9], f[8]);
    f[0] = bozo::fmul(ctx, f[0], y);
    f[0] = bozo::fadd(ctx, f[8], f[0]); // channel +5
    f[1] = bozo::ps2f::toInt(f[0]);
    const uint32_t third = f[1] & 0xff;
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // The point a wave starts from on the stack: x and y from the constants, z 310.
    const auto point = [&](uint32_t constants) {
        f[2] = call.read<uint32_t>(constants);
        f[1] = call.read<uint32_t>(constants + 4);
        draa_terrainFloat(call, 0, kHeight);
        call.write<uint32_t>(call.sp(), f[2]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        call.write<uint32_t>(call.sp() + 8, f[0]);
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
    call.leave(a0, 0x400);
    if (call.callGuest(8, kGetInput, kAsked400))
        return;
asked400:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, 0x100);
        goto ask100;
    }
    call.leave(a0, 0);
    if (call.callGuest(8, kRestoreGrid, kRestored))
        return;
restored:
    draa_terrainFloat(call, 12, kThree);
    call.move(a0, s0);
    draa_terrainFloat(call, 13, kHundredFifty);
    call.leave(a1, 2);
    call.leave(a2, 0);
    if (call.callGuest(8, kCreateWave, kWave400))
        return;
wave400:
    call.leave(a0, 0x100);
ask100:
    call.leave(a1, 1);
    if (call.callGuest(8, kGetInput, kAsked100))
        return;
asked100:
    call.move(a0, sp);
    if (call.reg64(v0) != 0)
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
    call.leave(a0, 0x40);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetInput, kAsked40))
        return;
asked40:
    call.move(a0, sp);
    if (call.reg64(v0) != 0)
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
    call.leave(a0, 0x80);
    call.leave(a1, 1);
    if (call.callGuest(8, kGetInput, kAsked80))
        return;
asked80:
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetMaterial = 0x1f0550, kGetHATflat = 0x1f08f0, kGetNormal = 0x1f0e60, kMaterial = 0x1efabc,
        kFlat = 0x1efb24, kNormal = 0x1efb50
    };
    constexpr uint32_t kReach = 0x4fa7e4; // 10000
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x90);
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
    call.leave(v0, call.read<uint32_t>(sym::noTerrain));
    call.move(s1, a0);
    call.move(s0, a1);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, 0);
        return finish();
    }
    {
        const uint32_t stack = call.sp(), at = call.reg(s1);
        const uint64_t xy = call.read<uint64_t>(at), zw = call.read<uint64_t>(at + 8);
        call.leave64(v0, zw);
        call.leave(t0, stack + 0x10);
        call.leave64(v1, xy);
        call.move(a3, a2);
        call.write<uint64_t>(stack + 0x18, zw);
        call.write<uint64_t>(stack, xy);
        call.write<uint64_t>(stack + 0x10, xy);
        call.leave(a0, stack + 0x10);
        call.move(a1, sp);
        call.leave(a2, stack + 0x20);
        f[20] = call.read<uint32_t>(kReach);
        call.leave64(v0, call.read<uint64_t>(stack + 0x18));
        f[2] = bozo::fadd(ctx, f[12], f[20]);
        f[1] = call.read<uint32_t>(stack + 0x18);
        call.write<uint64_t>(stack + 8, call.reg64(v0));
        f[1] = bozo::fsub(ctx, f[1], f[20]);
        f[0] = call.read<uint32_t>(stack + 8);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        call.write<uint32_t>(stack + 0x18, f[1]);
        call.write<uint32_t>(stack + 8, f[0]);
        if (call.callGuest(8, kGetMaterial, kMaterial))
            return;
    }
material:
    call.move(s2, v0);
    call.leave(v0, 0xffffffff);
    if (call.reg64(s2) == 0)
    {
        call.move(v0, s2);
        return finish();
    }
    call.write<uint8_t>(call.reg(s0) + 0x31, 0);
    if (call.reg64(s2) == call.reg64(v0))
    {
        const uint32_t stack = call.sp(), result = call.reg(s0);
        call.leave(a3, call.read<uint8_t>(stack + 0x4e));
        call.leave(v1, 2);
        call.leave64(a2, call.read<uint64_t>(stack + 0x20));
        call.leave64(v0, call.read<uint64_t>(stack + 0x28));
        call.leave64(a0, call.read<uint64_t>(stack + 0x30));
        call.leave64(a1, call.read<uint64_t>(stack + 0x38));
        call.write<uint64_t>(result + 8, call.reg64(v0));
        call.write<uint8_t>(result + 0x32, 2);
        call.write<uint8_t>(result + 0x33, static_cast<uint8_t>(call.reg(a3)));
        call.write<uint64_t>(result, call.reg64(a2));
        call.write<uint64_t>(result + 0x10, call.reg64(a0));
        call.write<uint64_t>(result + 0x18, call.reg64(a1));
        f[1] = call.read<uint32_t>(result + 8);
        f[0] = call.read<uint32_t>(call.reg(s1) + 8);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(result + 0x24, f[0]);
        goto normal;
    }
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x33, static_cast<uint8_t>(call.reg(s2)));
    call.write<uint8_t>(call.reg(s0) + 0x32, 1);
    if (call.callGuest(8, kGetHATflat, kFlat))
        return;
flat:
    {
        const uint32_t result = call.reg(s0), at = call.reg(s1);
        f[0] = bozo::fadd(ctx, f[0], f[20]);
        call.leave(a0, result + 0x10);
        call.write<uint32_t>(result + 0x24, f[0]);
        call.leave64(v0, call.read<uint64_t>(at));
        call.write<uint64_t>(result, call.reg64(v0));
        call.leave64(v1, call.read<uint64_t>(at + 8));
        call.write<uint64_t>(result + 8, call.reg64(v1));
        f[1] = call.read<uint32_t>(result + 8);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(result + 8, f[1]);
        if (call.callGuest(8, kGetNormal, kNormal))
            return;
    }
normal:
    {
        const uint32_t result = call.reg(s0);
        f[1] = call.read<uint32_t>(result + 0x24);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 1);
        call.write<uint8_t>(result + 0x30, bozo::fcond(ctx) ? 1 : 0);
        call.move(v0, s2);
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
        call.leave(s2, stack + 0x10);
        call.move(s1, a2);
        call.move(a1, s2);
        const uint64_t highXY = call.read<uint64_t>(high), highZW = call.read<uint64_t>(high + 8);
        const uint64_t lowZW = call.read<uint64_t>(low + 8), lowXY = call.read<uint64_t>(low);
        call.leave64(t2, highXY);
        call.leave64(t0, highZW);
        call.leave64(t1, lowZW);
        call.leave64(a3, lowXY);
        f[4] = call.read<uint32_t>(high + 8);
        f[5] = call.read<uint32_t>(low);
        f[0] = call.read<uint32_t>(high);
        f[1] = call.read<uint32_t>(low + 8);
        f[2] = call.read<uint32_t>(high + 4);
        f[3] = call.read<uint32_t>(low + 4);
        call.write<uint64_t>(stack + 0x48, lowZW);
        call.write<uint64_t>(stack + 0x70, highXY);
        call.write<uint64_t>(stack + 0x10, lowXY);
        call.write<uint64_t>(stack + 0x28, highZW);
        call.write<uint64_t>(stack + 0x30, lowXY);
        call.write<uint64_t>(stack + 0x50, highXY);
        call.write<uint32_t>(stack + 0x10, f[0]); // high x
        call.write<uint32_t>(stack + 0x28, f[1]); // low z
        call.write<uint32_t>(stack + 0x34, f[2]); // high y
        call.write<uint64_t>(stack + 0x40, lowXY);
        call.write<uint32_t>(stack + 0x48, f[4]); // high z
        call.write<uint32_t>(stack + 0x54, f[3]); // low y
        call.write<uint64_t>(stack + 0x78, highZW);
        call.write<uint32_t>(stack + 0x70, f[5]); // low x
        call.write<uint64_t>(stack, lowXY);
        call.write<uint64_t>(stack + 8, lowZW);
        call.write<uint64_t>(stack + 0x18, lowZW);
        call.write<uint64_t>(stack + 0x20, highXY);
        call.write<uint64_t>(stack + 0x38, lowZW);
        call.write<uint64_t>(stack + 0x58, highZW);
        call.write<uint64_t>(stack + 0x60, highXY);
        call.write<uint64_t>(stack + 0x68, highZW);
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
            call.leave(s0, stack + 0x20);
            line(s2, s0);
            break;
        case 2:
            call.leave(s4, stack + 0x30);
            line(s0, s4);
            break;
        case 3:
            line(s4, sp);
            break;
        case 4:
            call.leave(s5, stack + 0x40);
            line(sp, s5);
            break;
        case 5:
            call.leave(s3, stack + 0x50);
            line(s2, s3);
            break;
        case 6:
            call.leave(s2, stack + 0x60);
            line(s0, s2);
            break;
        case 7:
            call.leave(s0, stack + 0x70);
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
        f[11] = call.read<uint32_t>(p1);
        f[13] = call.read<uint32_t>(p2);
        f[12] = call.read<uint32_t>(p2 + 4);
        f[9] = call.read<uint32_t>(p1 + 4);
        f[14] = bozo::fsub(ctx, f[11], f[13]);
        f[8] = call.read<uint32_t>(p3 + 4);
        f[2] = bozo::fmul(ctx, f[11], f[12]);
        f[16] = bozo::fsub(ctx, f[12], f[9]);
        f[6] = call.read<uint32_t>(p3);
        f[0] = bozo::fmul(ctx, f[13], f[9]);
        f[5] = call.read<uint32_t>(p4 + 4);
        f[3] = bozo::fmul(ctx, f[14], f[8]);
        f[4] = call.read<uint32_t>(p4);
        f[1] = bozo::fmul(ctx, f[16], f[6]);
        f[15] = bozo::fsub(ctx, f[0], f[2]);
        f[0] = bozo::fmul(ctx, f[16], f[4]);
        f[1] = bozo::fadd(ctx, f[1], f[3]);
        f[2] = bozo::fmul(ctx, f[14], f[5]);
        f[3] = 0;
        f[1] = bozo::fadd(ctx, f[1], f[15]); // r3: p3 against line 1
    }
    {
        const bool r3Zero = eq(f[1], f[3]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[15]); // r4
        if (!r3Zero && !eq(f[0], f[3]))
        {
            if (lt(f[3], f[1]) && lt(f[3], f[0]))
                return call.leave(v0, 0);
            if (lt(f[1], f[3]) && lt(f[0], f[3]))
                return call.leave(v0, 0);
        }
    }
    f[7] = bozo::fsub(ctx, f[6], f[4]);
    f[10] = bozo::fsub(ctx, f[5], f[8]);
    f[2] = bozo::fmul(ctx, f[6], f[5]);
    f[3] = bozo::fmul(ctx, f[7], f[9]);
    f[4] = bozo::fmul(ctx, f[4], f[8]);
    f[0] = bozo::fmul(ctx, f[10], f[11]);
    f[1] = bozo::fmul(ctx, f[10], f[13]);
    f[6] = bozo::fsub(ctx, f[4], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[2] = bozo::fmul(ctx, f[7], f[12]);
    f[5] = 0;
    f[3] = bozo::fadd(ctx, f[0], f[6]); // r1: p1 against line 2
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    {
        const bool r1Zero = eq(f[3], f[5]);
        f[0] = bozo::fadd(ctx, f[1], f[6]); // r2
        if (!r1Zero && !eq(f[0], f[5]))
        {
            if (lt(f[5], f[3]) && lt(f[5], f[0]))
                return apart();
            if (lt(f[3], f[5]) && lt(f[0], f[5]))
                return apart();
        }
    }
    f[1] = bozo::fmul(ctx, f[16], f[7]);
    f[0] = bozo::fmul(ctx, f[10], f[14]);
    f[2] = 0;
    f[3] = bozo::fsub(ctx, f[1], f[0]); // the denominator
    if (eq(f[3], f[2]))
        return apart();
    if (call.reg64(t2) != 0)
    {
        draa_terrainFloat(call, 0, kHalf);
        if (lt(f[2], f[3])) // as the original has it: a positive denominator gives a negative half
        {
            f[1] = f[3] ^ 0x80000000u;
            f[4] = bozo::fmul(ctx, f[1], f[0]);
        }
        else
            f[4] = bozo::fmul(ctx, f[3], f[0]);
        // Each coordinate: the numerator, moved by the half denominator away from zero, over the denominator.
        const auto coordinate = [&](int a, int b, int c, int d, uint32_t to) {
            f[0] = bozo::fmul(ctx, f[a], f[b]);
            f[1] = bozo::fmul(ctx, f[c], f[d]);
            f[2] = 0;
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            if (lt(f[0], f[2]))
                f[0] = bozo::fsub(ctx, f[0], f[4]);
            else
                f[0] = bozo::fadd(ctx, f[0], f[4]);
            f[0] = bozo::fdiv(ctx, f[0], f[3]);
            call.write<uint32_t>(to, f[0]);
        };
        coordinate(14, 6, 7, 15, call.reg(t0));  // b1 c2 - b2 c1
        coordinate(10, 15, 16, 6, call.reg(t1)); // a2 c1 - a1 c2
    }
    call.leave(v0, 1);
}
TMB_RESUMES(0x1f3ec8, 0x1f3f7cu);

// int terrainLineSegIntersect2(_fvector *p1, _fvector *p2, _fvector *p3, _fvector *p4, float *, float *, int): whether
// the segments p1p2 and p3p4 cross in x, y (the "faster line segment intersection" test: A = p2 - p1, B = p3 - p4,
// C = p1 - p3, kept in a 0x30-byte frame at sp+0 / +0x10 / +0x20; each bounding box in x then y, then the
// numerators B.y C.x - B.x C.y and A.x C.y - A.y C.x against the denominator A.y B.x - A.x B.y). 1 when they cross and
// the denominator is not 0. The other arguments are not used.
TMB_ROUTINE(0x1f40d8, "terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lt = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const uint32_t p1 = call.arg(0), p2 = call.arg(1), p3 = call.arg(2), p4 = call.arg(3);
    call.leave(sp, call.sp() - 0x30);
    const uint32_t stack = call.sp();
    // x: A.x at sp, B.x at sp+0x10; f1 the larger of x1 and x2, f2 the smaller.
    f[3] = call.read<uint32_t>(p2);
    f[9] = call.read<uint32_t>(p1);
    f[8] = call.read<uint32_t>(p3);
    f[0] = bozo::fsub(ctx, f[3], f[9]);
    f[4] = call.read<uint32_t>(p4);
    f[1] = 0;
    f[2] = bozo::fsub(ctx, f[8], f[4]);
    {
        const bool negative = lt(f[0], f[1]);
        call.write<uint32_t>(stack, f[0]);
        call.write<uint32_t>(stack + 0x10, f[2]);
        f[1] = negative ? f[9] : f[3];
        f[2] = negative ? f[3] : f[9];
    }
    f[10] = call.read<uint32_t>(stack + 0x10);
    f[0] = 0;
    if (lt(f[0], f[10]))
    {
        const bool below = lt(f[1], f[4]);
        call.leave(v0, 0);
        if (below || lt(f[8], f[2]))
            goto done;
    }
    else
    {
        const bool below = lt(f[1], f[8]);
        call.leave(v0, 0);
        if (below || lt(f[4], f[2]))
            goto done;
    }
    // y: A.y at sp+4, B.y at sp+0x14.
    f[3] = call.read<uint32_t>(p2 + 4);
    f[7] = call.read<uint32_t>(p1 + 4);
    f[6] = call.read<uint32_t>(p3 + 4);
    f[4] = call.read<uint32_t>(p4 + 4);
    f[0] = bozo::fsub(ctx, f[3], f[7]);
    f[1] = 0;
    f[2] = bozo::fsub(ctx, f[6], f[4]);
    {
        const bool negative = lt(f[0], f[1]);
        call.write<uint32_t>(stack + 4, f[0]);
        call.write<uint32_t>(stack + 0x14, f[2]);
        f[1] = negative ? f[7] : f[3];
        f[2] = negative ? f[3] : f[7];
    }
    f[5] = call.read<uint32_t>(stack + 0x14);
    f[0] = 0;
    if (lt(f[0], f[5]))
    {
        const bool below = lt(f[1], f[4]);
        call.leave(v0, 0);
        if (below || lt(f[6], f[2]))
            goto done;
    }
    else
    {
        const bool below = lt(f[1], f[6]);
        call.leave(v0, 0);
        if (below || lt(f[4], f[2]))
            goto done;
    }
    f[1] = bozo::fsub(ctx, f[9], f[8]); // C.x
    f[11] = call.read<uint32_t>(stack + 4);
    f[8] = call.read<uint32_t>(stack);
    f[0] = bozo::fsub(ctx, f[7], f[6]); // C.y
    f[3] = bozo::fmul(ctx, f[11], f[10]);
    f[2] = bozo::fmul(ctx, f[8], f[5]);
    call.write<uint32_t>(stack + 0x20, f[1]);
    f[4] = 0;
    call.write<uint32_t>(stack + 0x24, f[0]);
    f[1] = bozo::fmul(ctx, f[5], f[1]);
    f[3] = bozo::fsub(ctx, f[3], f[2]); // the denominator
    f[0] = bozo::fmul(ctx, f[10], f[0]);
    // Each numerator in f0 must lie within [0, denominator] (or [denominator, 0]).
    {
        const bool positive = lt(f[4], f[3]);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
        if (positive)
        {
            const bool under = lt(f[0], f[4]);
            call.leave(v0, 0);
            if (under)
                goto done;
            const bool over = lt(f[3], f[0]);
            f[1] = call.read<uint32_t>(stack + 0x24);
            if (over)
                goto done;
        }
        else
        {
            const bool over = lt(f[4], f[0]);
            call.leave(v0, 0);
            if (over || lt(f[0], f[3]))
                goto done;
            f[1] = call.read<uint32_t>(stack + 0x24);
        }
    }
    f[0] = call.read<uint32_t>(stack + 0x20);
    f[4] = 0;
    f[1] = bozo::fmul(ctx, f[8], f[1]);
    f[0] = bozo::fmul(ctx, f[11], f[0]);
    {
        const bool positive = lt(f[4], f[3]);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
        if (positive)
        {
            const bool under = lt(f[0], f[4]);
            call.leave(v0, 0);
            if (under || lt(f[3], f[0]))
                goto done;
        }
        else
        {
            const bool over = lt(f[4], f[0]);
            call.leave(v0, 0);
            if (over || lt(f[0], f[3]))
                goto done;
        }
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    call.leave(v0, bozo::fcond(ctx) ? 0 : 1);
done:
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    call.leave(v0, call.reg64(a0) < kWaves);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    if (call.reg64(v0) == 0)
        return finish();
    call.leave(v0, kWave);
    call.leave(v1, 0x4d0000);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
    call.leave(s3, sym::twave);
    call.leave(s0, call.reg(s1) + sym::twave);
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = call.reg(s0);
        f[20] = 0;
        f[3] = call.read<uint32_t>(wave + 0x28);
        call.leave(v0, call.reg(v0) - call.read<uint32_t>(wave + 0x54));
        f[2] = call.read<uint32_t>(wave + 0x2c);
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[1] = call.read<uint32_t>(wave + 0x30);
        call.leave(s4, call.read<uint32_t>(wave + 0x384));
        f[0] = bozo::fdiv(ctx, f[0], f[3]);
        call.write<uint32_t>(wave + 0x58, call.reg(v0));
        call.leave(v1, call.reg(s4) + call.read<uint32_t>(wave + 0x39c));
        call.leave(v1, less(s4, v1));
        f[2] = bozo::fmul(ctx, f[2], f[0]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        call.write<uint32_t>(wave + 0x38, f[1]);
        if (call.reg64(v1) == 0)
            return finish();
        call.move(s6, s1);
        call.move(s2, s0);
        call.leave(fp, call.reg(s3) + 0x64);
        call.leave(s7, 0x28);
        call.leave(v0, call.read<uint32_t>(sym::terrainForceLineStartsEqual));
    }
column:
    call.leave(s3, call.read<uint32_t>(call.reg(s2) + 0x388));
    if (call.reg64(v0) != 0)
        f[20] = 0;
    call.leave(v0, call.reg(s3) + call.read<uint32_t>(call.reg(s2) + 0x3a0));
    call.leave(v0, less(s3, v0));
    call.leave(s5, call.reg(s4) + 1);
    if (call.reg64(v0) == 0)
        goto nextColumn;
cell:
    {
        const uint32_t wave = call.reg(s2), x = call.reg(s4), y = call.reg(s3);
        const uint32_t grid = call.read<uint32_t>(wave + 0x60);
        call.leave(a1, grid);
        call.leave(a0, call.read<uint16_t>(grid + 0x90));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, x - call.read<uint32_t>(wave + 0x384), call.reg(s7)));
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, y, call.reg(a0)));
        f[12] = call.read<uint32_t>(wave + 0x38);
        f[12] = bozo::fadd(ctx, f[12], f[20]);
        call.leave(s3, y + 1);
        const uint32_t saved = ((y - call.read<uint32_t>(wave + 0x388)) << 1) + call.reg(v1) + call.reg(s6) +
                               call.reg(fp);
        call.leave(v0, saved);
        call.leave(a0, (call.reg(a2) + x) << 3);
        call.leave(s1, call.read<uint32_t>(grid + 0x80) + call.reg(a0));
        call.leave(s0, call.read<uint16_t>(saved));
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    {
        const uint32_t wave = call.reg(s2);
        f[1] = call.read<uint32_t>(wave + 0x40);
        call.leave(v1, call.read<uint32_t>(wave + 0x3a0));
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        f[1] = call.read<uint32_t>(wave + 0x4c);
        call.leave(v0, call.read<uint32_t>(wave + 0x388) + call.reg(v1));
        f[2] = bozo::ps2f::toInt(f[0]);
        call.leave(a0, f[2]);
        call.leave(v0, less(s3, v0));
        f[20] = bozo::fadd(ctx, f[20], f[1]);
        call.leave(s0, call.reg(s0) + call.reg(a0));
        call.write<uint16_t>(call.reg(s1), static_cast<uint16_t>(call.reg(s0)));
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x384));
    call.move(s4, s5);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x39c));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, less(s4, v1));
    call.leave(v0, call.read<uint32_t>(sym::terrainForceLineStartsEqual));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
    finish();
}
TMB_RESUMES(0x1f5ea0, 0x1f5f00u, 0x1f5f60u, 0x1f5f80u, 0x1f5fd4u);

// void terrainInitialize(void): noTerrain set when no terrain node was parsed (numParsedNodes 0). Otherwise
// TerrainMap (16 x 16 cells of four node slots) cleared, the bounds in limits[0] turned to scales (+4 = 16 / (+4 - +0),
// +0xc = 16 / (+0xc - +8)), and each node i from 1 (limits + i * 0x60: its x range +0, +4 and z range +8, +0xc) put in
// the first free slot (of four; a full cell takes it in a fifth) of every cell it covers: columns from (x0 - minX) *
// scale to (x1 - minX) * scale + 0.99999 and rows likewise (to at most 16). t3 the node, a0 the row, a1 the column, a2
// the slot, t1/t2 the column and row ends, t6 the first column, t5 TerrainMap, s0 limits.
TMB_ROUTINE(0x1ef848, "terrainInitialize__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25
    };
    enum : uint32_t
    {
        kClear = 0x1ef878, kNode = 0x1ef8f0, kRow = 0x1ef970, kColumn = 0x1ef980, kSlot = 0x1ef9a0
    };
    constexpr uint32_t kSixteen = 0x41800000, kRoundUp = 0x4fa7e0, kNodeSize = 0x60, kCells = 16;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
    call.leave(a0, call.read<uint32_t>(sym::numParsedNodes));
    call.open64(0x10, {{s0, 0}});
    call.leave(v0, call.reg64(a0) < 1);
    call.write<uint32_t>(sym::noTerrain, call.reg(v0));
    if (call.reg64(v0) != 0)
        return finish();
    call.leave(a2, 0x4d0000);
    call.leave(a1, 0x3ff);
    call.leave(v0, sym::TerrainMap + 0x3ff);
clear:
    call.write<uint8_t>(call.reg(v0), 0);
    call.leave(a1, call.reg(a1) - 1);
    call.leave(v0, call.reg(v0) - 1);
    if (static_cast<int64_t>(call.reg64(a1)) >= 0)
    {
        if (call.checkpoint(32, kClear))
            return;
        goto clear;
    }
    {
        const uint32_t limits = sym::limits;
        call.leave(v1, limits);
        f[7] = call.read<uint32_t>(limits);
        f[0] = call.read<uint32_t>(limits + 4);
        call.leave(t3, 1);
        f[1] = call.read<uint32_t>(limits + 0xc);
        f[6] = call.read<uint32_t>(limits + 8);
        f[0] = bozo::fsub(ctx, f[0], f[7]);
        draa_terrainFloat(call, 2, kSixteen);
        f[1] = bozo::fsub(ctx, f[1], f[6]);
        f[5] = bozo::fdiv(ctx, f[2], f[0]);
        f[4] = bozo::fdiv(ctx, f[2], f[1]);
        call.write<uint32_t>(limits + 4, f[5]);
        call.write<uint32_t>(limits + 0xc, f[4]);
        if (static_cast<int64_t>(call.reg64(a0)) <= 0)
            return finish();
        call.leave(v0, 0x4d0000);
        f[8] = call.read<uint32_t>(kRoundUp);
        call.leave(t5, sym::TerrainMap);
        call.move(s0, v1);
        call.move(t8, a0);
        call.leave(t9, kNodeSize);
        call.leave(t7, kCells);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t3), kNodeSize));
    }
node:
    {
        const uint32_t bounds = call.reg(v1) + call.reg(s0);
        call.leave(v0, bounds);
        f[0] = call.read<uint32_t>(bounds + 0xc);
        f[1] = call.read<uint32_t>(bounds + 4);
        f[0] = bozo::fsub(ctx, f[0], f[6]);
        f[2] = call.read<uint32_t>(bounds + 8);
        f[1] = bozo::fsub(ctx, f[1], f[7]);
        f[3] = call.read<uint32_t>(bounds);
        f[2] = bozo::fsub(ctx, f[2], f[6]);
        f[0] = bozo::fmul(ctx, f[0], f[4]);
        f[1] = bozo::fmul(ctx, f[1], f[5]);
        f[3] = bozo::fsub(ctx, f[3], f[7]);
        f[0] = bozo::fadd(ctx, f[0], f[8]);
        f[1] = bozo::fadd(ctx, f[1], f[8]);
        f[2] = bozo::fmul(ctx, f[2], f[4]);
        f[9] = bozo::ps2f::toInt(f[0]);
        call.leave(t2, f[9]);
        f[0] = bozo::ps2f::toInt(f[1]);
        call.leave(t1, f[0]);
        f[0] = bozo::ps2f::toInt(f[2]);
        call.leave(a0, f[0]);
        f[3] = bozo::fmul(ctx, f[3], f[5]);
        call.leave(v0, static_cast<int64_t>(call.reg64(t2)) < 17);
        if (call.reg64(v0) == 0)
            call.move(t2, t7);
        call.leave(v1, static_cast<int64_t>(call.reg64(t1)) < 17);
        f[0] = bozo::ps2f::toInt(f[3]);
        call.leave(t6, f[0]);
        call.leave(v0, less(a0, t2));
        if (call.reg64(v1) == 0)
            call.move(t1, t7);
        if (call.reg64(v0) == 0)
        {
            call.leave(t4, call.reg(t3) + 1);
            call.move(t3, t4);
            goto nextNode;
        }
        call.leave(t4, call.reg(t3) + 1);
        call.move(a1, t6);
    }
row:
    call.leave(v0, less(a1, t1));
    call.leave(t0, call.reg(a0) + 1);
    if (call.reg64(v0) == 0)
        goto nextRow;
    call.leave(a3, call.reg(a0) << 6);
column:
    call.leave(a0, call.reg(a1) << 2);
    call.leave(v0, call.reg(a3) + call.reg(a0) + call.reg(t5));
    call.leave(v1, call.read<uint8_t>(call.reg(v0)));
    call.leave(a2, 0);
    call.leave(a1, call.reg(a1) + 1);
    if (call.reg64(v1) != 0)
    {
        call.leave(a2, 1);
    slot:
        call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 4);
        const bool inCell = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a3) + call.reg(a0));
        if (inCell)
        {
            call.leave(v0, call.reg(v0) + call.reg(a2) + call.reg(t5));
            call.leave(v1, call.read<uint8_t>(call.reg(v0)));
            if (call.reg64(v1) != 0)
            {
                call.leave(a2, call.reg(a2) + 1);
                if (call.checkpoint(32, kSlot))
                    return;
                goto slot;
            }
            call.leave(v0, call.reg(a3) + call.reg(a0));
        }
    }
    else
        call.leave(v0, call.reg(a3) + call.reg(a0));
    call.leave(v1, less(a1, t1));
    call.leave(v0, call.reg(v0) + call.reg(a2) + call.reg(t5));
    call.write<uint8_t>(call.reg(v0), static_cast<uint8_t>(call.reg(t3)));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
nextRow:
    call.move(a0, t0);
    call.leave(v0, less(a0, t2));
    call.move(a1, t6);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRow))
            return;
        goto row;
    }
    call.move(t3, t4);
nextNode:
    call.leave(v0, less(t8, t3));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t3), call.reg(t9)));
    if (call.reg64(v0) == 0)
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[22] = call.read<uint32_t>(call.sp() + 0xb0);
        f[21] = call.read<uint32_t>(call.sp() + 0xa8);
        f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    call.leave(v0, call.reg64(a0) < kWaves);
    call.write<uint32_t>(call.sp() + 0xb0, f[22]);
    call.write<uint32_t>(call.sp() + 0xa8, f[21]);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    if (call.reg64(v0) == 0)
        return finish();
    call.leave(v0, kWave);
    call.leave(v1, 0x4d0000);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.arg(0), kWave));
    call.leave(s2, sym::twave);
    call.leave(s0, call.reg(s1) + sym::twave);
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = call.reg(s0);
        f[20] = 0;
        f[3] = call.read<uint32_t>(wave + 0x28);
        f[22] = f[20];
        call.leave(v0, call.reg(v0) - call.read<uint32_t>(wave + 0x54));
        f[2] = call.read<uint32_t>(wave + 0x2c);
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[1] = call.read<uint32_t>(wave + 0x30);
        call.leave(s5, call.read<uint32_t>(wave + 0x384));
        f[0] = bozo::fdiv(ctx, f[0], f[3]);
        call.write<uint32_t>(wave + 0x58, call.reg(v0));
        call.leave(v1, call.reg(s5) + call.read<uint32_t>(wave + 0x39c));
        call.leave(v1, less(s5, v1));
        f[2] = bozo::fmul(ctx, f[2], f[0]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        call.write<uint32_t>(wave + 0x38, f[1]);
        if (call.reg64(v1) == 0)
            return finish();
        call.move(fp, s2);
        call.move(s7, s1);
        call.move(s4, s0);
        f[21] = f[20];
    }
column:
    call.leave(s3, call.read<uint32_t>(call.reg(s4) + 0x388));
    call.leave(v0, call.reg(s3) + call.read<uint32_t>(call.reg(s4) + 0x3a0));
    call.leave(v0, less(s3, v0));
    call.leave(s6, call.reg(s5) + 1);
    if (call.reg64(v0) == 0)
        goto nextColumn;
    call.leave(s2, call.reg(s7) + call.reg(fp));
cell:
    {
        const uint32_t wave = call.reg(s2), x = call.reg(s5), y = call.reg(s3);
        const uint32_t grid = call.read<uint32_t>(wave + 0x60);
        call.leave(a1, grid);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, x - call.read<uint32_t>(wave + 0x384), kColumnSize));
        f[12] = call.read<uint32_t>(wave + 0x38);
        call.leave(v1, call.read<uint16_t>(grid + 0x90));
        call.leave(s1, call.read<uint32_t>(grid + 0x80));
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, y, call.reg(v1)));
        f[12] = bozo::fadd(ctx, f[12], f[20]);
        const uint32_t saved = ((y - call.read<uint32_t>(wave + 0x388)) << 1) + call.reg(a0) + call.reg(s7) +
                               sym::twave + 0x64;
        call.leave(v0, saved);
        call.leave(a0, sym::twave + 0x64);
        call.leave(v1, (call.reg(a2) + x) << 3);
        call.leave(s0, call.read<uint16_t>(saved));
        call.leave(s1, call.reg(s1) + call.reg(v1));
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    {
        f[1] = call.read<uint32_t>(call.reg(s2) + 0x40);
        const bool wasZero = equal(f[20], f[21]);
        f[20] = 0;
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        f[1] = bozo::ps2f::toInt(f[0]);
        call.leave(v0, f[1]);
        call.leave(s0, call.reg(s0) + call.reg(v0));
        call.write<uint16_t>(call.reg(s1), static_cast<uint16_t>(call.reg(s0)));
        if (wasZero)
            f[20] = call.read<uint32_t>(call.reg(s2) + 0x4c);
        call.leave(s3, call.reg(s3) + 1);
        call.leave(v1, call.read<uint32_t>(call.reg(s4) + 0x3a0));
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x388) + call.reg(v1));
        call.leave(v0, less(s3, v0));
        call.leave(s2, call.reg(s7) + call.reg(fp));
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    // The column's start flips when the rows came back to where they started.
    if (equal(f[20], f[22]))
    {
        const bool wasZero = equal(f[20], f[21]);
        f[20] = 0;
        if (wasZero)
            f[20] = call.read<uint32_t>(call.reg(s4) + 0x4c);
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x384));
    call.move(s5, s6);
    call.leave(v1, call.read<uint32_t>(call.reg(s4) + 0x39c));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(v0, less(s5, v0));
    f[22] = f[20];
    if (call.reg64(v0) != 0)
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0x98);
        f[20] = call.read<uint32_t>(call.sp() + 0x90);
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
    call.leave(v0, call.reg64(a0) < kWaves);
    call.write<uint32_t>(call.sp() + 0x98, f[21]);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    if (call.reg64(v0) == 0)
        return finish();
    call.move(s6, a0);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), kWave));
    call.leave(s7, 0x4d0000);
    call.leave(v1, sym::twave);
    call.leave(s0, call.reg(v0) + sym::twave);
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(a0) == 0)
        return finish();
    if (call.callGuest(8, kCurTics, kTimed))
        return;
timed:
    {
        const uint32_t wave = call.reg(s0);
        call.move(v1, v0);
        f[3] = call.read<uint32_t>(wave + 0x28);
        call.leave(v0, call.reg(v1) - call.read<uint32_t>(wave + 0x54));
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
        call.write<uint32_t>(wave + 0x58, call.reg(v0));
        if (bozo::fcond(ctx)) // past the period: start over
        {
            call.write<uint32_t>(wave + 0x54, call.reg(v1));
            call.write<uint32_t>(wave + 0x58, 0);
        }
        f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(wave + 0x58));
        f[1] = call.read<uint32_t>(wave + 0x2c);
        f[2] = call.read<uint32_t>(wave + 0x30);
        call.leave(s4, call.read<uint32_t>(wave + 0x384));
        f[0] = bozo::fdiv(ctx, f[0], f[3]);
        f[21] = 0;
        call.leave(v0, call.reg(s4) + call.read<uint32_t>(wave + 0x39c));
        call.leave(v0, less(s4, v0));
        f[1] = bozo::fmul(ctx, f[1], f[0]);
        f[2] = bozo::fadd(ctx, f[2], f[1]);
        call.write<uint32_t>(wave + 0x38, f[2]);
        if (call.reg64(v0) == 0)
            goto done;
        call.move(s2, s0);
        call.leave(v0, call.read<uint32_t>(sym::terrainForceLineStartsEqual));
    }
column:
    call.leave(s3, call.read<uint32_t>(call.reg(s2) + 0x388));
    if (call.reg64(v0) != 0)
        f[21] = 0;
    call.leave(v0, call.reg(s3) + call.read<uint32_t>(call.reg(s2) + 0x3a0));
    call.leave(v0, less(s3, v0));
    call.leave(s5, call.reg(s4) + 1);
    if (call.reg64(v0) == 0)
        goto nextColumn;
cell:
    {
        const uint32_t wave = call.reg(s2), grid = call.read<uint32_t>(wave + 0x60);
        f[12] = call.read<uint32_t>(wave + 0x38);
        call.leave(v0, call.read<uint16_t>(grid + 0x90));
        f[12] = bozo::fadd(ctx, f[12], f[21]);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v0)));
        call.leave(s3, call.reg(s3) + 1);
        call.leave(v0, (call.reg(v1) + call.reg(s4)) << 3);
        call.leave(s1, call.read<uint32_t>(grid + 0x80) + call.reg(v0));
        call.leave(s0, call.read<uint16_t>(call.reg(s1)));
        if (call.callGuest(8, kSinf, kNewSine))
            return;
    }
newSine:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x3c);
    f[20] = f[0];
    f[12] = bozo::fadd(ctx, f[12], f[21]);
    if (call.callGuest(8, kSinf, kOldSine))
        return;
oldSine:
    {
        const uint32_t wave = call.reg(s2);
        f[1] = call.read<uint32_t>(wave + 0x40);
        call.leave(v0, call.read<uint32_t>(wave + 0x3a0));
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        f[20] = bozo::fmul(ctx, f[20], f[1]);
        f[2] = call.read<uint32_t>(wave + 0x4c);
        call.leave(v1, call.read<uint32_t>(wave + 0x388) + call.reg(v0));
        f[21] = bozo::fadd(ctx, f[21], f[2]);
        call.leave(v1, less(s3, v1));
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        f[0] = bozo::ps2f::toInt(f[20]);
        call.leave(v0, f[0]);
        call.leave(s0, call.reg(s0) + call.reg(v0));
        call.write<uint16_t>(call.reg(s1), static_cast<uint16_t>(call.reg(s0)));
        if (call.reg64(v1) != 0)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
nextColumn:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x384));
    call.move(s4, s5);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x39c));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v1, less(s4, v1));
    call.leave(v0, call.read<uint32_t>(sym::terrainForceLineStartsEqual));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kColumn))
            return;
        goto column;
    }
done:
    // The phase kept for the next frame's change.
    call.leave(v1, sym::twave);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), kWave));
    call.leave(v0, call.reg(v0) + sym::twave);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x38);
    call.write<uint32_t>(call.reg(v0) + 0x3c, f[0]);
    finish();
}
TMB_RESUMES(0x1f6060, 0x1f60c4u, 0x1f6138u, 0x1f6158u, 0x1f6188u, 0x1f6198u);

// void terrainUpdate(void): each of the 10 terrain waves (twave, 0x3b0 bytes) with +0 set: inputGetInput(16, 1)
// non-zero restores the grid first (terrainRestoreGrid(i)); then by its type (+4, through the table at 0x4f34f0):
// 0 terrainUpdateLinearWave, 1 terrainUpdateSimpleSine, 2 terrainUpdateLinearAdaptiveWave, 3 terrainUpdateShockWave,
// 4 terrainUpdateEarthQuake, 5 terrainUpdateDeform; past 5 the linear wave. s1 the wave, s0 its record.
TMB_ROUTINE(0x1f6540, "terrainUpdate__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetInput = 0x1d8770, kRestoreGrid = 0x1f5798, kTable = 0x4f34f0,
        kLoop = 0x1f6568, kInput = 0x1f658c, kRestored = 0x1f659c
    };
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
        call.leave(s1, 0);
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
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
            call.leave(s0, call.reg(v0) + sym::twave);
            call.leave(v1, call.read<uint32_t>(call.reg(s0)));
            if (call.reg64(v1) == 0)
                next = true;
            else
            {
                call.leave(a0, 0x10);
                call.leave(a1, 1);
                if (call.callGuest(8, kGetInput, kInput))
                    return;
                from = kInput;
            }
        }
        if (from == kInput)
        {
            if (call.reg64(v0) != 0)
            {
                call.move(a0, s1);
                if (call.callGuest(8, kRestoreGrid, kRestored))
                    return;
                from = kRestored;
            }
            else
            {
                call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
                from = kRestored + 4;
            }
        }
        if (from == kRestored)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
            from = kRestored + 4;
        }
        if (from == kRestored + 4)
        {
            // The type through the table (past 5: the linear wave).
            const bool inTable = call.reg64(v1) < 6;
            call.leave(v0, call.reg(v1) << 2);
            uint32_t target = kUpdates[0].target;
            if (inTable)
            {
                call.leave(v1, kTable);
                call.leave(v0, call.reg(v0) + kTable);
                target = call.read<uint32_t>(call.reg(v0));
                call.leave(a0, target);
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
        call.leave(s1, call.reg(s1) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 10);
        if (call.reg64(v0) == 0)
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29
    };
    enum : uint32_t
    {
        kRow = 0x1f0cb0, kHalf = 0x3f000000, kQuarter = 0x3e800000, kOne = 0x3f800000, kEight = 0x41000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto toFloat = [&](uint32_t v) { return bozo::ps2f::fromInt(v); };
    if (call.from == 0)
    {
        const int32_t none = call.read<int32_t>(sym::noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.leave(sp, call.sp() - 0x10);
        bool flat = none != 0;
        if (!flat)
        {
            call.leave(a1, call.read<uint32_t>(sym::there));
            call.leave64(v0, call.read<uint64_t>(sym::dy));
            flat = call.reg64(a1) == 0;
        }
        if (flat)
        {
            f[0] = 0;
            call.leave(sp, call.sp() + 0x10);
            return;
        }
        call.leave(a0, 1);
        f[3] = call.read<uint32_t>(sym::xOffs);
        call.leave(t4, 0x4d0000);
        call.leave64(v0, ~call.reg64(v0));
        call.leave(v1, call.read<uint32_t>(sym::dy));
        call.leave64(v0, bozo::sx32(call.reg(v0)));
        call.write<uint32_t>(sym::isChaikin, 1);
        call.leave(v0, call.reg(v0) << 3);
        f[10] = call.read<uint32_t>(sym::yOffs);
        call.leave(t3, call.read<uint32_t>(sym::collisionContext));
        f[9] = f[3];
        f[4] = kHalf;
        call.leave(t2, call.reg(v1) << 3);
        f[8] = kQuarter;
        call.leave(a3, call.reg(v0) + call.reg(a1));
        call.leave(at, kOne);
        f[11] = kOne;
        call.move(t0, sp);
        call.leave(t1, 3);
    }
    else if (call.from != kRow)
        return;
    // The rows: a3 the row's first height, t0 the result's slot, t1 the rows left.
    for (;;)
    {
        const uint32_t row = call.reg(a3);
        call.leave(a2, call.read<uint16_t>(row + 0x10));
        bozo::fcompare(ctx, bozo::ps2f::le(f[9], f[4]));
        call.leave(a1, call.read<uint16_t>(row + 8));
        call.leave(v0, call.read<uint16_t>(row));
        call.leave(v1, call.reg(a2) - call.reg(a1));
        call.leave(a0, call.read<uint16_t>(row + 0x18));
        call.leave(v0, call.reg(a2) - call.reg(v0));
        call.leave(v1, call.reg(v1) << 3);
        f[5] = toFloat(call.reg(v0));
        call.leave(a0, call.reg(a0) - call.reg(a1));
        f[0] = toFloat(call.reg(v1));
        f[7] = toFloat(call.reg(a0));
        f[0] = bozo::fsub(ctx, f[0], f[5]);
        const bool left = bozo::fcond(ctx);
        f[6] = bozo::fsub(ctx, f[0], f[7]);
        if (left)
        {
            f[5] = bozo::fmul(ctx, f[5], f[4]);
            f[6] = bozo::fmul(ctx, f[6], f[8]);
            f[1] = toFloat(call.reg(a1));
            f[0] = bozo::fsub(ctx, f[6], f[5]);
            f[0] = bozo::fmul(ctx, f[0], f[3]);
            f[0] = bozo::fadd(ctx, f[0], f[5]);
            f[0] = bozo::fmul(ctx, f[3], f[0]);
            f[1] = bozo::fadd(ctx, f[1], f[0]);
            call.write<uint32_t>(call.reg(t0), f[1]);
        }
        else
        {
            f[7] = bozo::fmul(ctx, f[7], f[4]);
            f[6] = bozo::fmul(ctx, f[6], f[8]);
            f[0] = bozo::fsub(ctx, f[11], f[3]);
            f[2] = toFloat(call.reg(a2));
            f[1] = bozo::fsub(ctx, f[6], f[7]);
            f[1] = bozo::fmul(ctx, f[1], f[0]);
            f[1] = bozo::fadd(ctx, f[1], f[7]);
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            f[2] = bozo::fsub(ctx, f[2], f[0]);
            call.write<uint32_t>(call.reg(t0), f[2]);
        }
        call.leave(a3, row + call.reg(t2));
        call.leave(t1, call.reg(t1) - 1);
        call.leave(t0, call.reg(t0) + 4);
        if (static_cast<int64_t>(call.reg64(t1)) < 0)
            break;
        if (call.checkpoint(32, kRow))
            return;
    }
    // The four along y.
    const uint32_t s = call.sp();
    f[9] = call.read<uint32_t>(s + 8);
    f[8] = call.read<uint32_t>(s + 4);
    f[1] = call.read<uint32_t>(s);
    f[0] = bozo::fsub(ctx, f[9], f[8]);
    f[3] = kEight;
    f[5] = bozo::fsub(ctx, f[9], f[1]);
    f[2] = call.read<uint32_t>(s + 0xc);
    f[4] = kHalf;
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[7] = bozo::fsub(ctx, f[2], f[8]);
    bozo::fcompare(ctx, bozo::ps2f::le(f[10], f[4]));
    f[0] = bozo::fsub(ctx, f[0], f[5]);
    const bool near = bozo::fcond(ctx);
    f[6] = bozo::fsub(ctx, f[0], f[7]);
    const uint32_t context = call.reg(t3);
    call.leave(v0, sym::gridPos);
    if (near)
    {
        call.leave(at, kQuarter);
        f[0] = kQuarter;
        f[5] = bozo::fmul(ctx, f[5], f[4]);
        f[2] = bozo::fadd(ctx, f[10], f[10]);
        f[4] = call.read<uint32_t>(context + 0x28);
        f[6] = bozo::fmul(ctx, f[6], f[0]);
        f[3] = call.read<uint32_t>(sym::gridPos + 8);
        f[1] = bozo::fsub(ctx, f[6], f[5]);
        f[0] = bozo::fmul(ctx, f[1], f[10]);
        f[1] = bozo::fmul(ctx, f[1], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[5]);
        f[1] = bozo::fadd(ctx, f[1], f[5]);
        f[0] = bozo::fmul(ctx, f[10], f[0]);
        call.write<uint32_t>(sym::normDZy, f[1]);
        f[0] = bozo::fadd(ctx, f[8], f[0]);
        f[0] = bozo::fmul(ctx, f[0], f[4]);
        f[0] = bozo::fsub(ctx, f[3], f[0]);
    }
    else
    {
        f[1] = kQuarter;
        f[7] = bozo::fmul(ctx, f[7], f[4]);
        call.leave(at, kOne);
        f[0] = kOne;
        f[6] = bozo::fmul(ctx, f[6], f[1]);
        f[5] = call.read<uint32_t>(context + 0x28);
        f[0] = bozo::fsub(ctx, f[0], f[10]);
        f[4] = call.read<uint32_t>(sym::gridPos + 8);
        f[1] = bozo::fsub(ctx, f[6], f[7]);
        f[3] = bozo::fadd(ctx, f[0], f[0]);
        f[2] = bozo::fmul(ctx, f[1], f[0]);
        f[1] = bozo::fmul(ctx, f[1], f[3]);
        f[2] = bozo::fadd(ctx, f[2], f[7]);
        f[1] = bozo::fadd(ctx, f[1], f[7]);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.write<uint32_t>(sym::normDZy, f[1]);
        f[0] = bozo::fsub(ctx, f[9], f[0]);
        f[0] = bozo::fmul(ctx, f[0], f[5]);
        f[0] = bozo::fsub(ctx, f[4], f[0]);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}}); };
    const auto toFloat = [&](uint32_t v) { return bozo::ps2f::fromInt(v); };
    bool chaikin = false;
    if (call.from == kNormalized)
        return finish();
    if (call.from == 0)
    {
        call.open64(0x20, {});
        const int32_t none = call.read<int32_t>(sym::noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.write<uint64_t>(call.sp() + 0x10, call.reg64(ra));
        call.move(t4, a0);
        if (none != 0)
            return finish();
        call.leave(v1, call.read<uint32_t>(sym::there));
        call.leave(v0, call.read<uint32_t>(sym::isChaikin));
        if (call.reg64(v1) == 0)
            return finish();
        const bool smooth = call.reg64(v0) != 0;
        call.leave64(v0, call.read<uint64_t>(sym::dy));
        if (!smooth)
        {
            call.leave(t3, call.read<uint32_t>(sym::collisionContext));
            f[0] = call.read<uint32_t>(sym::normDZx);
        }
        else
        {
            call.move(t1, v1);
            f[5] = call.read<uint32_t>(sym::yOffs);
            call.leave(t0, 0xffffffff);
            f[8] = call.read<uint32_t>(sym::xOffs);
            call.leave64(t5, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0) << 33) >> 32));
            call.leave(t3, call.read<uint32_t>(sym::collisionContext));
            f[10] = f[5];
            call.leave(t2, call.read<uint32_t>(sym::dy));
            f[7] = kHalf;
            f[9] = kQuarter;
            call.leave(at, kOne);
            f[11] = kOne;
            call.leave(v0, call.reg(t0) + call.reg(t2));
            chaikin = true;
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
            const uint32_t grid = call.reg(t1), column = call.reg(t0);
            call.leave(a0, column - call.reg(t2));
            call.leave(v0, (call.reg(v0) << 3) + grid);
            call.leave(v1, (column << 3) + grid);
            call.leave(a0, (call.reg(a0) << 3) + grid);
            call.leave(a3, call.read<uint16_t>(call.reg(v0)));
            call.leave(a2, call.read<uint16_t>(call.reg(v1)));
            call.leave(a1, call.read<uint16_t>(call.reg(a0)));
            call.leave(v1, ((column + call.reg(t5)) << 3) + grid);
            call.leave(a0, call.reg(a3) - call.reg(a2));
            call.leave(a1, call.reg(a3) - call.reg(a1));
            call.leave(a0, call.reg(a0) << 3);
            f[6] = toFloat(call.reg(a1));
            call.leave(v0, call.read<uint16_t>(call.reg(v1)));
            f[0] = toFloat(call.reg(a0));
            bozo::fcompare(ctx, bozo::ps2f::le(f[10], f[7]));
            call.leave(v0, call.reg(v0) - call.reg(a2));
            f[3] = toFloat(call.reg(v0));
            f[0] = bozo::fsub(ctx, f[0], f[6]);
            const bool near = bozo::fcond(ctx);
            f[4] = bozo::fsub(ctx, f[0], f[3]);
            if (near)
            {
                f[6] = bozo::fmul(ctx, f[6], f[7]);
                call.leave(a0, column + 1);
                f[4] = bozo::fmul(ctx, f[4], f[9]);
                call.leave(v0, call.reg(a0) << 2);
                f[1] = toFloat(call.reg(a2));
                call.leave(v1, call.sp() + call.reg(v0));
                f[0] = bozo::fsub(ctx, f[4], f[6]);
                f[0] = bozo::fmul(ctx, f[0], f[5]);
                f[0] = bozo::fadd(ctx, f[0], f[6]);
                f[0] = bozo::fmul(ctx, f[5], f[0]);
                f[1] = bozo::fadd(ctx, f[1], f[0]);
                call.write<uint32_t>(call.reg(v1), f[1]);
            }
            else
            {
                f[3] = bozo::fmul(ctx, f[3], f[7]);
                call.leave(a0, column + 1);
                f[4] = bozo::fmul(ctx, f[4], f[9]);
                call.leave(v0, call.reg(a0) << 2);
                f[1] = bozo::fsub(ctx, f[11], f[5]);
                call.leave(v1, call.sp() + call.reg(v0));
                f[2] = toFloat(call.reg(a3));
                f[0] = bozo::fsub(ctx, f[4], f[3]);
                f[0] = bozo::fmul(ctx, f[0], f[1]);
                f[0] = bozo::fadd(ctx, f[0], f[3]);
                f[1] = bozo::fmul(ctx, f[1], f[0]);
                f[2] = bozo::fsub(ctx, f[2], f[1]);
                call.write<uint32_t>(call.reg(v1), f[2]);
            }
            call.move(t0, a0);
            const bool more = static_cast<int64_t>(call.reg64(t0)) < 3;
            call.leave(v0, call.reg(t0) + call.reg(t2));
            if (!more)
                break;
            if (call.checkpoint(32, kColumn))
                return;
        }
        // The four along x: normDZx.
        const uint32_t s = call.sp();
        f[3] = call.read<uint32_t>(s + 8);
        f[5] = call.read<uint32_t>(s + 4);
        call.leave(at, kEight);
        f[4] = kEight;
        f[0] = bozo::fsub(ctx, f[3], f[5]);
        f[1] = call.read<uint32_t>(s);
        f[2] = call.read<uint32_t>(s + 0xc);
        f[6] = bozo::fsub(ctx, f[3], f[1]);
        call.leave(at, kHalf);
        f[7] = kHalf;
        f[0] = bozo::fmul(ctx, f[0], f[4]);
        f[3] = bozo::fsub(ctx, f[2], f[5]);
        bozo::fcompare(ctx, bozo::ps2f::le(f[8], f[7]));
        f[0] = bozo::fsub(ctx, f[0], f[6]);
        const bool near = bozo::fcond(ctx);
        f[4] = bozo::fsub(ctx, f[0], f[3]);
        call.leave(at, kQuarter);
        if (near)
        {
            f[0] = kQuarter;
            f[6] = bozo::fmul(ctx, f[6], f[7]);
            f[2] = bozo::fadd(ctx, f[8], f[8]);
            f[4] = bozo::fmul(ctx, f[4], f[0]);
            f[1] = bozo::fsub(ctx, f[4], f[6]);
            f[1] = bozo::fmul(ctx, f[1], f[2]);
            f[0] = bozo::fadd(ctx, f[1], f[6]);
        }
        else
        {
            f[0] = kQuarter;
            f[3] = bozo::fmul(ctx, f[3], f[7]);
            call.leave(at, kOne);
            f[1] = kOne;
            f[4] = bozo::fmul(ctx, f[4], f[0]);
            f[1] = bozo::fsub(ctx, f[1], f[8]);
            f[0] = bozo::fsub(ctx, f[4], f[3]);
            f[1] = bozo::fadd(ctx, f[1], f[1]);
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            f[0] = bozo::fadd(ctx, f[0], f[3]);
        }
        call.write<uint32_t>(sym::normDZx, f[0]);
    }
    const uint32_t context = call.reg(t3), normal = call.reg(t4);
    f[1] = call.read<uint32_t>(context + 0x28);
    call.move(a0, t4);
    f[2] = call.read<uint32_t>(sym::normDZy);
    call.move(a1, a0);
    f[1] ^= 0x80000000u;
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(normal, f[1]);
    f[0] = call.read<uint32_t>(context + 0x28) ^ 0x80000000u;
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.write<uint32_t>(normal + 4, f[0]);
    f[1] = call.read<uint32_t>(context);
    call.write<uint32_t>(normal + 8, f[1]);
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
        kFar = 0x4fa7f8 // 1e8f (gp - 0x4678)
    };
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
        const int32_t none = call.read<int32_t>(sym::noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.open64(0xe0, {{fp, 0xc0}, {s7, 0xb0}, {s1, 0x50}, {ra, 0xd0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80},
                           {s3, 0x70}, {s2, 0x60}, {s0, 0x40}});
        call.move(fp, a0);
        call.move(s7, a1);
        call.move(s1, a2);
        if (none != 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        call.leave(v1, call.read<uint32_t>(sym::numParsedNodes));
        call.leave(s5, 1);
        if (static_cast<int64_t>(call.reg64(v1)) <= 0)
            from = kHitLoop - 1; // the nearest hit
        else
        {
            call.leave(s4, call.sp() + 0x10);
            call.leave(s3, call.sp() + 0x20);
            call.leave(s2, call.sp() + 0x30);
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
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s5), call.reg(v0)));
            call.leave(a0, sym::limits + 0x20);
            call.leave(a1, 0);
            call.leave(a2, 0x40);
            call.leave(s0, call.reg(v0) + sym::limits);
            call.leave(s6, call.reg(v0) + sym::limits + 0x20);
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x18));
            call.move(a0, s6);
            call.write<uint32_t>(sym::collisionContext, call.reg(v1));
            if (call.callGuest(8, kClear, kCleared))
                return;
            from = kCleared;
        }
        if (from == kCleared)
        {
            call.move(a0, sp);
            call.move(a1, fp);
            if (call.callGuest(8, kCopyVector, kFromCopied))
                return;
            from = kFromCopied;
        }
        if (from == kFromCopied)
        {
            call.move(a0, s4);
            call.move(a1, s7);
            if (call.callGuest(8, kCopyVector, kToCopied))
                return;
            from = kToCopied;
        }
        if (from == kToCopied)
        {
            const uint32_t box = call.reg(s0), s = call.sp();
            f[5] = call.read<uint32_t>(box + 0x14);
            call.move(a0, fp);
            f[4] = call.read<uint32_t>(box);
            call.move(a1, s3);
            f[3] = call.read<uint32_t>(box + 8);
            call.move(a2, s2);
            f[2] = call.read<uint32_t>(box + 0x10);
            call.leave(a3, 2);
            f[0] = call.read<uint32_t>(box + 4);
            f[1] = call.read<uint32_t>(box + 0xc);
            call.write<uint32_t>(s + 0x20, f[4]);
            call.write<uint32_t>(s + 0x24, f[3]);
            call.write<uint32_t>(s + 0x28, f[2]);
            call.write<uint32_t>(s + 0x30, f[0]);
            call.write<uint32_t>(s + 0x34, f[1]);
            call.write<uint32_t>(s + 0x38, f[5]);
            if (call.callGuest(8, kInBox, kFromIn))
                return;
            from = kFromIn;
        }
        bool cast = false;
        if (from == kFromIn)
        {
            const bool in = call.reg64(v0) != 0;
            call.move(a0, s7);
            if (in)
            {
                call.move(a1, s3);
                call.move(a2, s2);
                call.leave(a3, 2);
                if (call.callGuest(8, kInBox, kToIn))
                    return;
                from = kToIn;
            }
        }
        if (from == kToIn)
        {
            cast = call.reg64(v0) != 0;
            call.leave(a3, call.read<uint32_t>(sym::collisionContext));
        }
        if (from == kFromIn || from == kToIn)
        {
            if (cast)
            {
                call.move(a2, s6);
                call.move(a0, sp);
                call.move(a1, s4);
                if (call.callGuest(8, kRayTest, kCast))
                    return;
                from = kCast;
            }
            else
            {
                call.move(a0, sp);
                call.move(a1, s4);
                call.move(a2, s3);
                call.move(a3, s2);
                if (call.callGuest(8, kClip, kClipped))
                    return;
                from = kClipped;
            }
        }
        if (from != kClipped && from != kCast)
            return;
        call.leave(v1, call.read<uint32_t>(sym::numParsedNodes));
        call.leave(s5, call.reg(s5) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s5)));
        if (call.reg64(v0) != 0)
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
        f[1] = call.read<uint32_t>(kFar);
        call.leave(a3, 0);
        call.leave(s5, 1);
        if (static_cast<int64_t>(call.reg64(v1)) <= 0)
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
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(s5), 0x60));
        const uint32_t node = call.reg(a1) + sym::limits;
        call.leave(a2, node);
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(node + 0x50))));
        if (call.reg64(v0) != 0)
        {
            f[0] = call.read<uint32_t>(node + 0x44);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(a3, 1);
            if (bozo::fcond(ctx))
            {
                const uint32_t source = node + 0x20, result = call.reg(s1);
                call.leave(a0, source);
                for (uint32_t o = 0; o < 0x40; o += 8)
                {
                    const int r = (o & 8) ? v1 : v0;
                    call.leave64(r, call.read<uint64_t>(source + o));
                    call.write<uint64_t>(result + o, call.reg64(r));
                }
                f[1] = call.read<uint32_t>(node + 0x44);
                call.leave(v1, call.read<uint32_t>(sym::numParsedNodes));
            }
        }
        call.leave(s5, call.reg(s5) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s5)));
        call.leave(a1, 0x4d0000);
        if (call.reg64(v0) != 0)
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
        kReach = 0x4fa7e8, // 10000.0f (gp - 0x4688)
        kTen = 0x41200000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        call.close64(0xd0, {{ra, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60},
                            {s1, 0x50}, {s0, 0x40}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        const int32_t none = call.read<int32_t>(sym::noTerrain);
        call.leave(v0, static_cast<uint32_t>(none));
        call.open64(0xd0, {{s2, 0x60}, {s0, 0x40}, {ra, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80},
                           {s3, 0x70}, {s1, 0x50}});
        call.move(s2, a0);
        call.move(s0, a1);
        if (none != 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        call.leave(v0, call.read<uint32_t>(sym::numParsedNodes));
        call.leave(s6, 0);
        call.leave(s1, 1);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            from = kNodeLoop - 1; // the drawing
        else
        {
            call.leave(s7, 0x4d0000);
            call.leave(s5, call.sp() + 0x10);
            call.leave(s4, call.sp() + 0x20);
            call.leave(s3, call.sp() + 0x30);
            call.leave64(a0, call.read<uint64_t>(call.reg(s2)));
            from = kNodeLoop;
        }
    }
    while (from >= kNodeLoop && from <= kTested)
    {
        const uint32_t s = call.sp();
        if (from == kNodeLoop)
        {
            call.leave(v1, 0x60);
            call.leave64(v0, call.read<uint64_t>(call.reg(s2) + 8));
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x60));
            call.write<uint64_t>(s, call.reg64(a0));
            call.leave(a3, sym::limits);
            call.write<uint64_t>(s + 0x18, call.reg64(v0));
            call.move(a1, s5);
            call.write<uint64_t>(s + 0x10, call.reg64(a0));
            call.move(a2, s4);
            f[1] = call.read<uint32_t>(s + 0x18);
            call.leave(v1, call.reg(v1) + sym::limits);
            call.leave64(v0, call.read<uint64_t>(call.reg(s5) + 8));
            f[2] = call.read<uint32_t>(kReach);
            call.write<uint64_t>(s + 8, call.reg64(v0));
            f[1] = bozo::fadd(ctx, f[1], f[2]);
            call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x18));
            f[0] = call.read<uint32_t>(s + 8);
            call.leave(a0, call.reg(v0) + 0x40);
            call.write<uint32_t>(sym::collisionContext, call.reg(v0));
            f[0] = bozo::fsub(ctx, f[0], f[2]);
            call.write<uint32_t>(s + 0x18, f[1]);
            call.write<uint32_t>(s + 8, f[0]);
            if (call.callGuest(8, kToGrid, kLowered))
                return;
            from = kLowered;
        }
        if (from == kLowered)
        {
            const uint32_t context = call.read<uint32_t>(sym::collisionContext);
            call.leave(v0, context);
            call.move(a1, sp);
            f[2] = call.read<uint32_t>(s + 0x20);
            call.move(a2, s3);
            f[0] = call.read<uint32_t>(context + 0x4c);
            call.leave(a0, context + 0x40);
            f[1] = call.read<uint32_t>(s + 0x24);
            f[2] = bozo::fadd(ctx, f[2], f[0]);
            f[3] = call.read<uint32_t>(s + 0x28);
            call.write<uint32_t>(s + 0x20, f[2]);
            f[0] = call.read<uint32_t>(context + 0x5c);
            f[1] = bozo::fadd(ctx, f[1], f[0]);
            call.write<uint32_t>(s + 0x24, f[1]);
            f[0] = call.read<uint32_t>(context + 0x6c);
            f[3] = bozo::fadd(ctx, f[3], f[0]);
            call.write<uint32_t>(s + 0x28, f[3]);
            if (call.callGuest(8, kToGrid, kRaised))
                return;
            from = kRaised;
        }
        if (from == kRaised)
        {
            const uint32_t context = call.read<uint32_t>(sym::collisionContext);
            call.leave(v0, context);
            call.move(a0, s4);
            f[2] = call.read<uint32_t>(s + 0x30);
            call.move(a1, s3);
            f[0] = call.read<uint32_t>(context + 0x4c);
            call.move(a3, v0);
            f[1] = call.read<uint32_t>(s + 0x24);
            call.move(a2, s0);
            f[2] = bozo::fadd(ctx, f[2], f[0]);
            f[3] = call.read<uint32_t>(s + 0x34);
            f[0] = call.read<uint32_t>(s + 0x20);
            f[4] = call.read<uint32_t>(s + 0x38);
            call.write<uint32_t>(s + 0x30, f[2]);
            f[2] = bozo::ps2f::toInt(f[0]);
            call.leave(t0, f[2]);
            f[0] = bozo::ps2f::toInt(f[1]);
            call.leave(t1, f[0]);
            f[0] = call.read<uint32_t>(context + 0x5c);
            f[3] = bozo::fadd(ctx, f[3], f[0]);
            call.write<uint32_t>(s + 0x34, f[3]);
            f[0] = call.read<uint32_t>(context + 0x6c);
            f[4] = bozo::fadd(ctx, f[4], f[0]);
            call.write<uint32_t>(s + 0x38, f[4]);
            if (call.callGuest(8, kTestCell, kTested))
                return;
            from = kTested;
        }
        // The result: its height over the ground and whether it is below.
        const uint32_t result = call.reg(s0);
        call.move(s6, v0);
        if (call.reg64(s6) != 0)
        {
            f[0] = call.read<uint32_t>(call.reg(s2) + 8);
            f[1] = call.read<uint32_t>(result + 8);
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            call.write<uint32_t>(result + 0x24, f[0]);
        }
        f[1] = call.read<uint32_t>(result + 0x24);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 1);
        call.write<uint8_t>(result + 0x30, bozo::fcond(ctx) ? 1 : 0);
        call.leave(v0, call.read<uint32_t>(sym::numParsedNodes));
        call.leave(s1, call.reg(s1) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s1)));
        if (call.reg64(v0) != 0)
        {
            from = kNodeLoop - 1;
            break;
        }
        call.leave64(a0, call.read<uint64_t>(call.reg(s2)));
        if (call.checkpoint(32, kNodeLoop))
            return;
        from = kNodeLoop;
    }
    // The debug drawing.
    if (from == kNodeLoop - 1)
    {
        const bool hit = call.reg64(s6) != 0;
        call.leave(v0, call.read<uint32_t>(sym::terrainDrawNormals));
        if (!hit)
        {
            call.leave(v0, call.read<uint32_t>(sym::terrainDrawLines));
            call.leave(a2, 0x4d0000);
            if (call.reg64(v0) != 0)
            {
                call.leave(a0, call.sp() + 0x10);
                call.leave(a2, sym::colorGREEN);
                call.move(a1, sp);
                if (call.callGuest(8, kDrawLine, kMissDrawn))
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
                call.leave(a2, sym::colorYELLOW);
                call.move(a0, s0);
                call.leave(a1, call.reg(s0) + 0x10);
                if (call.callGuest(8, kDrawNormal, kNormalDrawn))
                    return;
            }
            from = kNormalDrawn;
        }
    }
    if (from == kNormalDrawn)
    {
        call.leave(v0, call.read<uint32_t>(sym::terrainDrawCollisions));
        call.leave(a1, 0x4d0000);
        if (call.reg64(v0) != 0)
        {
            call.leave(a2, 0x4d0000);
            call.move(a0, s0);
            call.leave(a1, sym::colorYELLOW);
            call.leave(a2, sym::colorMAGENTA);
            if (call.callGuest(8, kDrawCollisionLines, kLinesDrawn))
                return;
        }
        from = kLinesDrawn;
    }
    if (from == kLinesDrawn)
    {
        call.leave(v0, call.read<uint32_t>(sym::terrainDrawLines));
        call.leave(a2, 0x4d0000);
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, call.sp() + 0x10);
            call.leave(a2, sym::colorRED);
            call.move(a1, sp);
            if (call.callGuest(8, kDrawLine, kHitDrawn))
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        f[22] = call.read<uint32_t>(call.sp() + 0xc0);
        f[21] = call.read<uint32_t>(call.sp() + 0xb8);
        f[20] = call.read<uint32_t>(call.sp() + 0xb0);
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
        call.write<uint32_t>(call.sp() + 0xc0, f[22]);
        call.write<uint32_t>(call.sp() + 0xb8, f[21]);
        call.write<uint32_t>(call.sp() + 0xb0, f[20]);
        call.leave(v0, call.reg64(a0) < 11);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, kWave);
        call.move(s6, a0);
        call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), kWave));
        call.leave(s8, 0x4d0000);
        call.leave(s3, sym::twave);
        call.leave(s0, call.reg(s1) + sym::twave);
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        if (call.reg64(v0) == 0)
            return finish();
        if (call.callGuest(8, kTics, kStarted))
            return;
        label = kStarted;
    }
    if (label == kStarted)
    {
        const uint32_t wave = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(wave + 0x54));
        f[3] = call.read<uint32_t>(wave + 0x28);
        call.leave(v0, call.reg(v0) - call.reg(v1));
        f[1] = call.read<uint32_t>(wave + 0x2c);
        f[4] = bozo::ps2f::fromInt(call.reg(v0));
        f[0] = call.read<uint32_t>(wave + 0x30);
        call.leave(s2, call.read<uint32_t>(wave + 0x384));
        call.leave(v1, call.read<uint32_t>(wave + 0x39c));
        f[3] = bozo::fdiv(ctx, f[4], f[3]);
        call.leave(at, kFields);
        f[2] = kFields;
        call.leave(v1, call.reg(s2) + call.reg(v1));
        call.write<uint32_t>(wave + 0x58, call.reg(v0));
        f[21] = bozo::fdiv(ctx, f[4], f[2]);
        call.leave(v1, static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(v1)));
        f[1] = bozo::fmul(ctx, f[1], f[3]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(wave + 0x38, f[0]);
        if (call.reg64(v1) == 0)
        {
            label = kDone;
        }
        else
        {
            call.move(s7, s1);
            call.move(s4, s0);
            call.leave(s1, call.read<uint32_t>(call.reg(s4) + 0x388));
            label = kRowTest;
        }
    }
    for (;;)
    {
        const uint32_t waves = call.reg(s4);
        if (label == kRow)
            label = kRowTest;
        if (label == kRowTest)
        {
            call.leave(v0, call.read<uint32_t>(waves + 0x3a0));
            call.leave(v0, call.reg(s1) + call.reg(v0));
            call.leave(v0, static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(call.reg(v0)));
            call.leave(s5, call.reg(s2) + 1);
            if (call.reg64(v0) == 0)
            {
                call.leave(v1, call.read<uint32_t>(waves + 0x384));
                label = kNextRow;
            }
            else
            {
                f[22] = bozo::ps2f::fromInt(call.reg(s2));
                call.leave(v0, 0x4d0000);
                label = kCell;
            }
        }
        if (label == kCell)
        {
            f[2] = bozo::ps2f::fromInt(call.reg(s1));
            call.leave(v0, call.reg(v0) - 0x1770);
            call.leave(s0, call.reg(s7) + call.reg(v0));
            const uint32_t wave = call.reg(s0);
            f[0] = call.read<uint32_t>(wave + 0x10);
            f[1] = call.read<uint32_t>(wave + 0x14);
            f[0] = bozo::fsub(ctx, f[0], f[22]);
            call.leave(v1, call.read<uint32_t>(wave + 0x60));
            f[1] = bozo::fsub(ctx, f[1], f[2]);
            call.leave(v0, call.read<uint16_t>(call.reg(v1) + 0x90));
            f[3] = bozo::fmul(ctx, f[0], f[0]);
            call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x80));
            f[2] = bozo::fmul(ctx, f[1], f[1]);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
            call.write<uint32_t>(call.sp(), f[0]);
            call.write<uint32_t>(call.sp() + 4, f[1]);
            f[12] = bozo::fadd(ctx, f[3], f[2]);
            call.leave(v0, call.reg(v1) + call.reg(s2));
            call.leave(v0, call.reg(v0) << 3);
            f[4] = bozo::fsqrt(ctx, f[12]);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[4]));
            call.leave(s3, call.reg(a0) + call.reg(v0));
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
            f[4] = f[0];
            label = kDistance;
        }
        if (label == kDistance)
        {
            f[2] = call.read<uint32_t>(call.reg(s0) + 0x20);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[4]));
            const bool outside = bozo::fcond(ctx);
            call.leave(v0, kWave);
            if (outside)
            {
                f[20] = 0;
            }
            else
            {
                f[0] = bozo::fsub(ctx, f[2], f[4]);
                f[1] = call.read<uint32_t>(call.reg(s0) + 0x40);
                f[0] = bozo::fdiv(ctx, f[0], f[2]);
                f[20] = bozo::fmul(ctx, f[1], f[0]);
            }
            call.leave(a3, sym::twave);
            call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), kWave));
            call.leave(a1, call.reg(a2) + call.reg(a3));
            const uint32_t wave = call.reg(a1);
            f[0] = call.read<uint32_t>(wave + 0x24);
            f[0] = bozo::fdiv(ctx, f[4], f[0]);
            bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[21]));
            label = kNextCell;
            if (!bozo::fcond(ctx))
            {
                call.leave(v0, call.read<uint32_t>(waves + 0x388));
            }
            else
            {
                f[2] = bozo::fsub(ctx, f[21], f[0]);
                f[1] = call.read<uint32_t>(wave + 0x28);
                call.leave(at, kFields);
                f[0] = kFields;
                f[0] = bozo::fdiv(ctx, f[1], f[0]);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
                call.leave(a0, 0x28);
                if (bozo::fcond(ctx))
                {
                    f[1] = bozo::fdiv(ctx, f[2], f[0]);
                    call.leave(v1, call.read<uint32_t>(wave + 0x384));
                    call.leave(v0, call.read<uint32_t>(wave + 0x388));
                    call.leave(v1, call.reg(s2) - call.reg(v1));
                    f[12] = call.read<uint32_t>(wave + 0x2c);
                    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x28));
                    call.leave(v0, call.reg(s1) - call.reg(v0));
                    call.leave(v0, call.reg(v0) << 1);
                    f[0] = call.read<uint32_t>(wave + 0x30);
                    f[12] = bozo::fmul(ctx, f[12], f[1]);
                    call.leave(v0, call.reg(v0) + call.reg(v1));
                    call.leave(v0, call.reg(v0) + call.reg(a2));
                    f[12] = bozo::fadd(ctx, f[0], f[12]);
                    call.leave(v0, call.reg(a3) + call.reg(v0));
                    call.leave(s0, call.read<uint16_t>(call.reg(v0) + 0x64));
                    if (call.callGuest(8, kSin, kSine))
                        return;
                    label = kSine;
                }
                else
                {
                    call.leave(v0, call.read<uint32_t>(waves + 0x388));
                }
            }
        }
        if (label == kSine)
        {
            f[0] = bozo::fmul(ctx, f[0], f[20]);
            f[1] = bozo::ps2f::toInt(f[0]);
            call.leave(v0, f[1]);
            call.leave(s0, call.reg(s0) + call.reg(v0));
            call.write<uint16_t>(call.reg(s3), static_cast<uint16_t>(call.reg(s0)));
            call.leave(v0, call.read<uint8_t>(sym::colorVal));
            call.write<uint8_t>(call.reg(s3) + 5, static_cast<uint8_t>(call.reg(v0)));
            call.leave(v0, call.read<uint32_t>(waves + 0x388));
            label = kNextCell;
        }
        if (label == kNextCell)
        {
            call.leave(s1, call.reg(s1) + 1);
            call.leave(v1, call.read<uint32_t>(waves + 0x3a0));
            call.leave(v0, call.reg(v0) + call.reg(v1));
            const bool more = static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(call.reg(v0));
            call.leave(v0, 0x4d0000);
            if (more)
            {
                if (call.checkpoint(32, kCell))
                    return;
                label = kCell;
                continue;
            }
            call.leave(v1, call.read<uint32_t>(waves + 0x384));
            label = kNextRow;
        }
        if (label == kNextRow)
        {
            call.move(s2, s5);
            call.leave(v0, call.read<uint32_t>(waves + 0x39c));
            call.leave(v1, call.reg(v1) + call.reg(v0));
            call.leave(v1, static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(v1)));
            if (call.reg64(v1) != 0)
            {
                call.leave(s1, call.read<uint32_t>(waves + 0x388));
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
    call.leave(v1, sym::twave);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s6), kWave));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(call.reg(v0) + 0x5c));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(v0), 0);
    finish();
}
TMB_RESUMES(0x1f6248, 0x1f62b4u, 0x1f6318u, 0x1f6340u, 0x1f63acu, 0x1f646cu);
TMB_WAITS(0x1f6248);
