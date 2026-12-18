// TMB decompilation: hdcar. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// int hdLineSphereTest(_fvector *center, float radius2, _fvector *from, _fvector *to): whether the segment from..to
// passes within the sphere (its squared radius given): an end inside it, or the centre beside the segment (ahead of
// from, behind to, the closest approach inside). sp the unit direction, sp + 0x10 center - from, sp + 0x20
// center - to. s0 from, s1 sp + 0x10, s2 center, s3 to; f20 a squared length, f21 radius2, f22 0.
TMB_ROUTINE(0x1cc158, "hdLineSphereTest__FP8_fvectorfT0T0", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kDot = 0x1da710,
        kDirection = 0x1cc19c, kUnit = 0x1cc1a8, kFromEnd = 0x1cc1bc, kAlongFrom = 0x1cc1f8, kToEnd = 0x1cc23c,
        kAlongTo = 0x1cc278
    };
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{21, 0x88}, {20, 0x80}, {22, 0x90}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t sp0 = call.sp();
    bool hit = false;
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s3, 0x60}, {s2, 0x50}, {s0, 0x30}, {s1, 0x40}, {ra, 0x70}});
        sp0 = call.sp();
        call.move(s3, a2);
        call.move(s2, a0);
        call.move(s0, a1);
        call.write<uint32_t>(sp0 + 0x88, f[21]);
        f[21] = f[12];
        call.write<uint32_t>(sp0 + 0x80, f[20]);
        call.leave(a0, sp0);
        call.move(a1, s3);
        call.write<uint32_t>(sp0 + 0x90, f[22]);
        call.move(a2, s0);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        [[fallthrough]];
    case kDirection:
        call.leave(a0, sp0);
        call.leave(a1, sp0);
        if (call.callGuest(8, kNormalize, kUnit))
            return;
        [[fallthrough]];
    case kUnit:
        call.leave(s1, sp0 + 0x10);
        call.move(a2, s0);
        call.move(a0, s1);
        call.move(a1, s2);
        if (call.callGuest(8, kSubVector, kFromEnd))
            return;
        [[fallthrough]];
    case kFromEnd:
        f[1] = call.read<uint32_t>(sp0 + 0x10);
        f[2] = call.read<uint32_t>(sp0 + 0x14);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = call.read<uint32_t>(sp0 + 0x18);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[20] = bozo::fadd(ctx, f[1], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        call.move(a0, s1);
        call.leave(a1, sp0);
        if (call.callGuest(8, kDot, kAlongFrom))
            return;
        [[fallthrough]];
    case kAlongFrom:
        f[22] = 0;
        f[1] = f[0];
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[1]));
        if (!bozo::fcond(ctx))
            break;
        f[0] = bozo::fsub(ctx, f[21], f[20]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
        call.leave(s0, sp0 + 0x20);
        if (!bozo::fcond(ctx))
            break;
        call.move(a1, s2);
        call.move(a2, s3);
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kToEnd))
            return;
        [[fallthrough]];
    case kToEnd:
        f[0] = call.read<uint32_t>(sp0 + 0x20);
        f[2] = call.read<uint32_t>(sp0 + 0x24);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = call.read<uint32_t>(sp0 + 0x28);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[20] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        call.move(a0, s0);
        call.leave(a1, sp0);
        if (call.callGuest(8, kDot, kAlongTo))
            return;
        [[fallthrough]];
    case kAlongTo:
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[0]));
        hit = !bozo::fcond(ctx);
        break;
    default:
        return;
    }
    call.leave(v0, hit ? 1 : 0);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(sp0 + k.offset);
    call.close64(0xa0, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1cc158, 0x1cc19cu, 0x1cc1a8u, 0x1cc1bcu, 0x1cc1f8u, 0x1cc23cu, 0x1cc278u);

// ---- Hand-drafted routines (drafts/n) ---------------------------------------------------------------------------

// void hdInitCar(void): dummyGroup's first word made 0x40001 | its bit 6 (bits 0..17 kept from bit 6 up to 17 only
// through the mask: the word & ~0x3f | 1, & 0x3ffff, | 0x40000, & 0xfffc007f), its floats +0xc 100 and +0x1c 10,
// the words +0x4, +0x10, +0x14, +0x18 and the halves +0x8, +0xa zeroed.
TMB_ROUTINE(0x1c8d40, "hdInitCar__Fv", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kHundred = 0x42c80000, kTen = 0x41200000;
    const uint32_t group = sym::dummyGroup_53a640;
    uint32_t *f = call.ctx->fu;
    call.leave(a1, 0x540000);
    call.leave(a2, 0xffffffc0u);
    uint32_t word = call.read<uint32_t>(group);
    call.leave(v0, 0x3ffff);
    call.leave(a3, 0x40000);
    call.leave(a0, 0xfffc007fu);
    word = ((((word & 0xffffffc0u) | 1) & 0x3ffff) | 0x40000) & 0xfffc007fu;
    call.leave(v1, word);
    call.leave(at, kTen);
    f[1] = kHundred;
    f[0] = kTen;
    call.leave(v0, group);
    call.write<uint32_t>(group, word);
    call.write<uint32_t>(group + 0x1c, kTen);
    call.write<uint32_t>(group + 0xc, kHundred);
    call.write<uint32_t>(group + 0x4, 0);
    call.write<uint16_t>(group + 0x8, 0);
    call.write<uint16_t>(group + 0xa, 0);
    call.write<uint32_t>(group + 0x10, 0);
    call.write<uint32_t>(group + 0x14, 0);
    call.write<uint32_t>(group + 0x18, 0);
}
TMB_WAITS(0x1c8d40);

// void hdLodNode(_hierlod *lod, _hierhead **out): the level of detail for the distance from the lod's centre (+0x10)
// to hdCurStack's position (+0x10): the squared distance (mathfSubVector into sp, mathfDotProduct) against each
// level's squared range (the floats at +0x24, 0x10 bytes apart, the count the half +0x4); at the first one it is
// under, *out becomes the level's node (+0x28), and hdCurStack's doubleword +0x28 takes the current node's bits 18 up
// in its bits 32..45 (when its bits 18 up are set) and the bits 7..17 of the node's first word in its bits 16..26
// (when set). v0 1 when a level was found, else 0. s0 the level, s1 the lod, s2 out.
TMB_ROUTINE(0x1cafa0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kDot = 0x1da710;
    constexpr uint32_t kDifference = 0x1cafd4, kSquared = 0x1cafe0, kLoop = 0x1caff8;
    const uint32_t stack = sym::hdCurStack_527a00;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    bool found = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        call.move(s2, a1);
        call.move(s1, a0);
        call.leave(a2, call.reg(s1) + 0x10);
        call.leave(a1, stack + 0x10);
        call.leave(a0, call.sp());
        call.leave(s0, 0);
        if (call.callGuest(8, kSubVector, kDifference))
            return;
        [[fallthrough]];
    case kDifference:
        call.leave(a0, call.sp());
        call.leave(a1, call.sp());
        if (call.callGuest(8, kDot, kSquared))
            return;
        [[fallthrough]];
    case kSquared:
    {
        const uint32_t count = call.read<uint16_t>(call.reg(s1) + 0x4);
        call.leave(a0, count);
        f[1] = f[0];
        if (count == 0)
            break;
        call.leave(v1, call.reg(s1) + 0x24);
        call.leave(a2, call.reg(s0) << 4);
        [[fallthrough]];
    }
    case kLoop:
        // v1 the ranges, a2 the level's offset, a0 the count, f1 the squared distance.
        for (;;)
        {
            call.leave(v0, call.reg(v1) + call.reg(a2));
            f[0] = call.read<uint32_t>(call.reg(v0));
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (bozo::fcond(ctx))
            {
                found = true;
                break;
            }
            call.leave(s0, call.reg(s0) + 1);
            const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a0));
            call.leave(v0, more);
            call.leave(a2, call.reg(s0) << 4);
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
        break;
    default:
        return;
    }
    if (found)
    {
        uint32_t node = call.read<uint32_t>(call.reg(s2));
        call.leave(v1, node);
        uint32_t word = call.read<uint32_t>(node);
        call.leave(a1, word);
        call.leave(v0, word & 0xfffc0000u);
        call.leave(a0, 0x520000);
        if (call.reg64(v0) != 0)
        {
            call.leave(v1, word >> 18);
            call.leave(a0, stack);
            call.leave64(a1, 0xffffc000ffffffffull);
            const uint64_t bits = (call.read<uint64_t>(stack + 0x28) & 0xffffc000ffffffffull) |
                                  (static_cast<uint64_t>(word >> 18) << 32);
            call.leave64(v0, bits);
            call.leave64(v1, static_cast<uint64_t>(word >> 18) << 32);
            call.write<uint64_t>(stack + 0x28, bits);
            node = call.read<uint32_t>(call.reg(s2));
            call.leave(v1, node);
        }
        word = call.read<uint32_t>(node);
        call.leave(v1, word);
        call.leave(v0, word & 0x3ff80);
        call.leave(a1, 0x520000);
        if (call.reg64(v0) != 0)
        {
            const uint64_t field = static_cast<uint64_t>((word >> 7) & 0x7ff) << 16;
            call.leave(a1, stack);
            call.leave64(a0, 0xfffffffff800ffffull);
            const uint64_t bits = (call.read<uint64_t>(stack + 0x28) & 0xfffffffff800ffffull) | field;
            call.leave64(v1, field);
            call.leave64(v0, bits);
            call.write<uint64_t>(stack + 0x28, bits);
        }
        const uint32_t level = call.reg(s1) + call.reg(a2);
        call.leave(a0, level);
        call.leave(v0, 1);
        call.leave(v1, call.read<uint32_t>(level + 0x28));
        call.write<uint32_t>(call.reg(s2), call.reg(v1));
    }
    else
        call.leave(v0, 0);
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1cafa0, 0x1cafd4u, 0x1cafe0u, 0x1caff8u);
TMB_WAITS(0x1cafa0);

// void hdBothIn(_fvector *a, _fvector *b, int side): both ends added as test points. Side 8: each added with flag 1
// (hdAddPt; the second jumped to). Sides 4, 5 and 6 (any other as 6 with the second corner 0): the corners
// (hdCornerAdded, a word each) for a (0, 2, 3, 3) and b (1, 1, 2, 0), each end added with flag 0 unless its corner is
// already, the corner then marked 1. a3 a, s0 the corner's word, s1 b, s2 b's corner, s3 hdCornerAdded.
TMB_ROUTINE(0x1ce458, "hdBothIn__FP8_fvectorT0i", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kAddPt = 0x1cebe8;
    constexpr uint32_t kFirstAdded = 0x1ce494, kCornerAAdded = 0x1ce530, kCornerBAdded = 0x1ce560;
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] {
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto point = [&](uint32_t v) {
        f[14] = call.read<uint32_t>(v + 0x8);
        f[12] = call.read<uint32_t>(v);
        f[13] = call.read<uint32_t>(v + 0x4);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
        call.move(a3, a0);
        call.leave(v0, 8);
        call.move(s1, a1);
        const uint64_t side = call.reg64(a2);
        if (side == 8)
        {
            call.leave(a0, 1);
            point(call.reg(a3));
            if (call.callGuest(8, kAddPt, kFirstAdded))
                return;
            goto second;
        }
        uint32_t cornerA = 3;
        call.leave(v0, 4);
        if (side == 4)
            cornerA = 0, call.leave(s2, 1);
        else
        {
            call.leave(v0, 5);
            if (side == 5)
                cornerA = 2, call.leave(s2, 1);
            else
            {
                call.leave(v0, 6);
                call.leave(s2, side == 6 ? 2 : 0);
            }
        }
        call.leave(v1, cornerA);
        call.leave(v0, 0x520000);
        call.leave(v1, cornerA << 2);
        call.leave(s3, sym::hdCornerAdded);
        call.leave(s0, call.reg(v1) + call.reg(s3));
        call.leave(v0, call.read<uint32_t>(call.reg(s0)));
        const bool added = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 2);
        if (added)
            goto cornerB;
        point(call.reg(a3));
        call.leave(a0, 0);
        if (call.callGuest(8, kAddPt, kCornerAAdded))
            return;
        goto cornerAAdded;
    }
    case kFirstAdded:
    second:
        point(call.reg(s1));
        call.leave(a0, 1);
        finish();
        call.jumpGuest(kAddPt);
        return;
    case kCornerAAdded:
    cornerAAdded:
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0), 1);
        call.leave(v0, call.reg(s2) << 2);
    cornerB:
        call.leave(s0, call.reg(v0) + call.reg(s3));
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        if (call.reg64(v1) != 0)
            return finish();
        point(call.reg(s1));
        call.leave(a0, 0);
        if (call.callGuest(8, kAddPt, kCornerBAdded))
            return;
        [[fallthrough]];
    case kCornerBAdded:
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0), 1);
        finish();
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1ce458, 0x1ce494u, 0x1ce530u, 0x1ce560u);
TMB_WAITS(0x1ce458);

// void hdAddPt(float x, float y, float z, int flag): the next test point (hdCsTestPts + 0x70 + hdPtIndex * 0x10) set
// to x, y, z (mathfSetFVector); its byte at hdCsTestPts + 0x3a + index set to 1 when flagged, the one at + 0x8 +
// index cleared; hdPtIndex counted up, and back down when it reaches 50 (reported first when printDebug is set: the
// message at 0x4f2728, "HD point generation overflow...", with the bits 18 up of the cs's node). s0 the flag.
TMB_ROUTINE(0x1cebe8, "hdAddPt__Ffffi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kSetVector = 0x1dc008, kPrintf = 0x21d1c8, kSet = 0x1cec10, kReported = 0x1cec74;
    constexpr uint32_t kOverflow = 0x4f2728;
    const uint32_t points = sym::hdCsTestPts_4fbe78, index = sym::hdPtIndex;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t offset = (call.read<uint32_t>(index) << 4) + 0x70;
        call.move(s0, a0);
        call.leave(v0, offset);
        call.leave(a0, call.read<uint32_t>(points) + offset);
        if (call.callGuest(8, kSetVector, kSet))
            return;
        [[fallthrough]];
    }
    case kSet:
    {
        call.leave(v0, call.read<uint32_t>(points));
        if (call.reg64(s0) != 0)
        {
            call.leave(a0, 1);
            call.leave(v1, call.read<uint32_t>(index));
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.write<uint8_t>(call.reg(v0) + 0x3a, 1);
        }
        call.leave(v0, call.read<uint32_t>(index));
        call.leave(v1, call.read<uint32_t>(points) + call.reg(v0));
        call.write<uint8_t>(call.reg(v1) + 0x8, 0);
        const uint32_t next = call.read<uint32_t>(index) + 1;
        call.leave(v1, next);
        const bool room = static_cast<int32_t>(next) < 50;
        call.leave(v0, room);
        call.write<uint32_t>(index, next);
        if (room)
            return finish();
        call.leave(v0, call.read<uint32_t>(sym::printDebug));
        call.leave(a0, 0x4f0000);
        if (call.reg64(v0) == 0)
            break;
        call.leave(a1, call.read<uint32_t>(points));
        call.leave(a0, kOverflow);
        call.leave(v0, call.read<uint32_t>(call.reg(a1)));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.leave(a1, call.read<uint32_t>(call.reg(v1)) >> 18);
        if (call.callGuest(8, kPrintf, kReported))
            return;
        [[fallthrough]];
    }
    case kReported:
        call.leave(v1, call.read<uint32_t>(index));
        break;
    default:
        return;
    }
    call.leave(v1, call.reg(v1) - 1);
    call.write<uint32_t>(index, call.reg(v1));
    finish();
}
TMB_RESUMES(0x1cebe8, 0x1cec10u, 0x1cec74u);
TMB_WAITS(0x1cebe8);
