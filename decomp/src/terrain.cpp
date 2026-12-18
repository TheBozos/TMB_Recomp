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
