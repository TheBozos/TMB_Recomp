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

// ---- Drafts (drafts/ag): the 128-bit copies and the rest, written by hand from the lifted ones ----
#include "tmb/decomp/lifted.h"

namespace
{
    // The hdStack entries (64 bytes each, sym::hdStack_525480, top index sym::hdStackIdx_4fbeac) and hdCurStack hold:
    // +0x10 a 16-byte vector, +0x20 a hierhead ** cursor, +0x24 a count, +0x28 a halfword, +0x30 a word, and in the
    // doubleword at +0x28 two more fields: bits 16..26 and bits 32..45.
    constexpr uint64_t drag_hd_kHighField = 0xffffc000ffffffffull; // all but bits 32..45
    constexpr uint64_t drag_hd_kMidField = 0xfffffffff800ffffull;  // all but bits 16..26
    // The doubleword `into` with its bits 32..45 from `high` (as a word, sign-extended) and its bits 16..26 from `mid`'s.
    uint64_t drag_hd_withHigh(uint64_t into, uint64_t high) { return (into & drag_hd_kHighField) | ((high & 0x3fff) << 32); }
    uint64_t drag_hd_midOf(uint64_t from) { return (static_cast<uint64_t>(static_cast<int64_t>(from << 16) >> 32) & 0x7ff) << 16; }
}

// void hdPush(_hierhead **cursor, int half, _fvector *vector, unsigned count, _animCharInstance *instance): fills
// hdStack[hdStackIdx]: +0x20 cursor, +0x24 count, +0x28 half, +0x30 instance, +0x10 the vector (a 128-bit copy), and
// the doubleword +0x28's fields at bits 32..45 and 16..26 from hdCurStack's; the index then grows if under 150.
TMB_ROUTINE(0x1cae18, "hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbeac);
    call.leave(t2, index);
    const uint32_t entry = sym::hdStack_525480 + (index << 6);
    call.leave(t1, entry);
    call.write<uint32_t>(entry + 0x20, call.reg(a0));
    call.write<uint32_t>(entry + 0x24, call.reg(a3));
    call.write<uint16_t>(entry + 0x28, static_cast<uint16_t>(call.reg(a1)));
    call.write<uint32_t>(entry + 0x30, call.reg(t0));
    uint8_t vector[16];
    tmb::decomp::lifted::ld128(call, call.reg(a2), vector);
    tmb::decomp::lifted::st128(call, entry + 0x10, vector);
    call.leaveQuad(v0, vector);
    const uint64_t current = call.read<uint64_t>(sym::hdCurStack_527a00 + 0x28);
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(current) >> 32) & 0x3fff;
    const uint64_t mid = drag_hd_midOf(current);
    const uint64_t fields = ((drag_hd_withHigh(call.read<uint64_t>(entry + 0x28), high)) & drag_hd_kMidField) | mid;
    call.write<uint64_t>(entry + 0x28, fields);
    const bool room = static_cast<int32_t>(index) < 150;

    call.leave64(v1, fields);
    call.leave64(a0, high << 32);
    call.leave(a1, room);
    call.leave64(a2, drag_hd_kMidField);
    call.leave64(v0, mid);
    if (room)
    {
        call.write<uint32_t>(sym::hdStackIdx_4fbeac, index + 1);
        call.leave(v0, index + 1);
    }
}
TMB_WAITS(0x1cae18);

// int hdPop(_hdstack *into, _hierhead **node): with an entry on hdStack (else the index set to -1): the entry below the
// top gives *node (*its cursor +0x20), into's +0x10 vector (a 128-bit copy), into's doubleword +0x28 fields (bits
// 32..45 from the entry's word +0x2c, bits 16..26 from its doubleword +0x28), into's halfword +0x28 and word +0x30;
// its count +0x24 drops: while not 0 its cursor steps on (+4), at 0 the entry is popped. Returns the index.
TMB_ROUTINE(0x1caeb8, "hdPop__FP8_hdstackPP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbeac);
    call.leave(t0, index);
    call.move(t1, a0);
    call.move(t2, a1);
    if (static_cast<int32_t>(index) <= 0)
    {
        call.leave(t0, 0xffffffffu);
        call.write<uint32_t>(sym::hdStackIdx_4fbeac, 0xffffffffu);
        call.move(v0, t0);
        return;
    }
    const uint32_t into = call.reg(t1);
    const uint32_t entry = sym::hdStack_525480 - 0x40 + (index << 6);
    call.leave(a3, entry);
    call.leave(a2, into + 0x10);
    call.leave(a1, entry + 0x10);
    const uint32_t cursor = call.read<uint32_t>(entry + 0x20);
    call.leave(a0, cursor);
    call.leave(v1, call.read<uint32_t>(cursor));
    call.write<uint32_t>(call.reg(t2), call.reg(v1));
    uint8_t vector[16];
    tmb::decomp::lifted::ld128(call, entry + 0x10, vector);
    tmb::decomp::lifted::st128(call, into + 0x10, vector);
    call.leaveQuad(v0, vector);
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.read<uint32_t>(entry + 0x2c)))) & 0x3fff;
    uint64_t fields = drag_hd_withHigh(call.read<uint64_t>(into + 0x28), high);
    call.write<uint64_t>(into + 0x28, fields);
    const uint64_t mid = drag_hd_midOf(call.read<uint64_t>(entry + 0x28));
    fields = (fields & drag_hd_kMidField) | mid;
    call.write<uint64_t>(into + 0x28, fields);
    const uint32_t count = call.read<uint32_t>(entry + 0x24) - 1;
    const uint16_t half = call.read<uint16_t>(entry + 0x28);
    const uint32_t instance = call.read<uint32_t>(entry + 0x30);
    call.write<uint16_t>(into + 0x28, half);
    call.write<uint32_t>(into + 0x30, instance);
    call.write<uint32_t>(entry + 0x24, count);
    call.leave(v1, half);
    call.leave(a0, instance);
    call.leave64(a1, drag_hd_kMidField);
    if (count != 0)
    {
        call.write<uint32_t>(entry + 0x20, call.read<uint32_t>(entry + 0x20) + 4);
        call.move(v0, t0);
        return;
    }
    call.leave(t0, index - 1);
    call.write<uint32_t>(sym::hdStackIdx_4fbeac, index - 1);
    call.move(v0, t0);
}
TMB_WAITS(0x1caeb8);

// void hdBothOut(_fvector *, _fvector *, int corner, _hierhead *node): with a node of kind 10 (its word's low 6 bits)
// the line from hdRotEndPt to hdRotStartPt is tested against it (hdLineTest, hdCsPtIndex moved up by 6 meanwhile).
// Then the result's corner point (hdResult + corner * 64) and its point +0x180 are taken relative to hdEndPt and
// turned by the routine at 0x1da1e8 with the test points' matrix (*hdCsTestPts +0x20) into sp+0 and sp+0x10; their
// midpoint on one axis is added (hdAddPt): x with flag 0 for corners 4 and 6, y with flag 1 for corner 8, y with flag 0
// otherwise. s3 the corner, s2 the node, s1 corner * 64, s0 a scratch vector.
TMB_ROUTINE(0x1ce588, "hdBothOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, // mathfCopyVector__FP8_fvectorT0
        kLineTest = 0x1cc2b8,   // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8,  // (matrix, vector, out)
        kAddPt = 0x1cebe8,      // hdAddPt__Ffffi
        kEndCopied = 0x1ce5e0, kStartCopied = 0x1ce5f4, kTested = 0x1ce604, kFirstRelative = 0x1ce62c,
        kFirstTurned = 0x1ce644, kSecondRelative = 0x1ce65c, kSecondTurned = 0x1ce674, kAddedX = 0x1ce6b4,
        kAddedY1 = 0x1ce6ec, kAddedY0 = 0x1ce71c,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    constexpr uint32_t kHalf = 0x3f000000; // 0.5f
    // The midpoint of the two turned points on one axis (+0 x, +4 y), the other two from the first point.
    const auto addMidpoint = [&](uint32_t flag, bool y, uint32_t site) {
        const uint32_t sp = call.sp();
        call.leave(a0, flag);
        if (y)
        {
            f[0] = call.read<uint32_t>(sp + 0x14);
            call.leave(at, kHalf);
            f[1] = kHalf;
            f[13] = bozo::fadd(ctx, f[13], f[0]);
            f[12] = call.read<uint32_t>(sp);
            f[14] = call.read<uint32_t>(sp + 8);
            f[13] = bozo::fmul(ctx, f[13], f[1]);
        }
        else
        {
            f[12] = call.read<uint32_t>(sp);
            f[0] = call.read<uint32_t>(sp + 0x10);
            call.leave(at, kHalf);
            f[1] = kHalf;
            f[12] = bozo::fadd(ctx, f[12], f[0]);
            f[13] = call.read<uint32_t>(sp + 4);
            f[14] = call.read<uint32_t>(sp + 8);
            f[12] = bozo::fmul(ctx, f[12], f[1]);
        }
        return call.callGuest(8, kAddPt, site);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s3, 0x80}, {s2, 0x70}, {ra, 0x90}, {s1, 0x60}, {s0, 0x50}});
        call.move(s3, a2);
        call.move(s2, a3);
        if (call.reg64(s2) == 0)
            goto result;
        call.leave(v0, call.read<uint32_t>(call.reg(s2)) & 0x3f);
        call.leave(v1, 10);
        if (call.reg64(v0) != 10)
            goto result;
        call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex) + 6);
        call.leave(s1, call.sp() + 0x40);
        call.move(a0, s1);
        call.leave(a1, sym::hdRotEndPt);
        call.write<uint32_t>(sym::hdCsPtIndex, call.reg(v0));
        if (call.callGuest(8, kCopyVector, kEndCopied))
            return;
    }
        [[fallthrough]];
    case kEndCopied:
        call.leave(s0, call.sp() + 0x30);
        call.leave(a1, sym::hdRotStartPt);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kStartCopied))
            return;
        [[fallthrough]];
    case kStartCopied:
        call.move(a0, s1);
        call.move(a1, s0);
        call.move(a2, s2);
        if (call.callGuest(8, kLineTest, kTested))
            return;
        [[fallthrough]];
    case kTested:
        call.leave(v1, call.read<uint32_t>(sym::hdCsPtIndex) - 6);
        call.write<uint32_t>(sym::hdCsPtIndex, call.reg(v1));
    result:
        call.leave(a1, call.read<uint32_t>(sym::hdResult_4fbe88));
        call.leave(s0, call.sp() + 0x20);
        call.leave(s1, call.reg(s3) << 6);
        call.leave(a2, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
        call.leave(a1, call.reg(a1) + call.reg(s1));
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kFirstRelative))
            return;
        [[fallthrough]];
    case kFirstRelative:
        call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
        call.move(a1, s0);
        call.leave64(a2, call.reg64(29));
        call.leave(a0, call.read<uint32_t>(call.reg(v0)) + 0x20);
        if (call.callGuest(8, kTransform, kFirstTurned))
            return;
        [[fallthrough]];
    case kFirstTurned:
        call.move(a0, s0);
        call.leave(a2, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
        call.leave(a1, call.read<uint32_t>(sym::hdResult_4fbe88) + call.reg(s1) + 0x180);
        if (call.callGuest(8, kSubVector, kSecondRelative))
            return;
        [[fallthrough]];
    case kSecondRelative:
        call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
        call.move(a1, s0);
        call.leave(a2, call.sp() + 0x10);
        call.leave(a0, call.read<uint32_t>(call.reg(v0)) + 0x20);
        if (call.callGuest(8, kTransform, kSecondTurned))
            return;
        [[fallthrough]];
    case kSecondTurned:
    {
        const uint32_t corner = call.reg(s3);
        if (corner == 4 || corner == 6)
        {
            call.leave(v0, 6);
            if (addMidpoint(0, false, kAddedX))
                return;
            break;
        }
        call.leave(v0, 8);
        f[13] = call.read<uint32_t>(call.sp() + 4);
        if (corner == 8)
        {
            if (addMidpoint(1, true, kAddedY1))
                return;
        }
        else if (addMidpoint(0, true, kAddedY0))
            return;
        break;
    }
    case kAddedX:
    case kAddedY1:
    case kAddedY0:
        break;
    default:
        return;
    }
    call.close64(0xa0, {{ra, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1ce588, 0x1ce5e0u, 0x1ce5f4u, 0x1ce604u, 0x1ce62cu, 0x1ce644u, 0x1ce65cu, 0x1ce674u, 0x1ce6b4u, 0x1ce6ecu,
            0x1ce71cu);
TMB_WAITS(0x1ce588);

// void hdLineResult(_hiercollisionvolume *volume, int plane): where the ray (hdRotStartPt along hdRayDir) meets the
// volume's plane (the plane index its signed byte +7, else `plane` when that is negative; planes 16 bytes from +0x30,
// the distance their float +0xc): t = -(start . n - d) / (dir . n) (n turned by the routine at 0x1da298 with
// hdCurStack's matrix, hdMatStack + its halfword +0x28 * 64, into the result's +0x10). The hit point (start + t dir,
// on the stack) is taken relative to hdRotStartPt, turned, added to hdWsStartPt into the result (hdResult +
// hdCsPtIndex * 64); +0x24 the squared distance from the start; +0x2e and +0x2c the volume's word >> 18 and its bits
// 7..17, or when the word has no bit over 17, hdCurStack's fields (its word +0x2c's low 14 bits, its doubleword +0x28's
// bits 16..26). s7 the volume, s4 hdRotStartPt, s2 hdRayDir, fp hdCurStack, s3 hdMatStack, f20 t.
TMB_ROUTINE(0x1cc588, "hdLineResult__FP20_hiercollisionvolumei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDotProduct = 0x1da710, // mathfDotProduct__FP8_fvectorT0
        kTransform = 0x1da298,  // (matrix, vector, out)
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kAddVector = 0x1daef0,  // mathfAddVector__FP8_fvectorT0T0
        kStartDotted = 0x1cc5f0, kNormalTurned = 0x1cc634, kDirDotted = 0x1cc640, kHitRelative = 0x1cc698,
        kHitTurned = 0x1cc6b4, kHitPlaced = 0x1cc6d8, kHitOffset = 0x1cc6f4, kHitDistance = 0x1cc700,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto result = [&] { return call.read<uint32_t>(sym::hdResult_4fbe88) + (call.read<uint32_t>(sym::hdCsPtIndex) << 6); };
    const auto matrix = [&] { return (static_cast<uint32_t>(call.read<uint16_t>(call.reg(fp) + 0x28)) << 6) + call.reg(s3); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xe0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50},
                           {s1, 0x40}, {ra, 0xc0}, {s0, 0x30}});
        call.move(s7, a0);
        call.leave(s6, 0x520000);
        call.leave(s5, 0x520000);
        call.leave(s4, sym::hdRotStartPt);
        call.move(a0, s4);
        call.leave(s2, sym::hdRayDir_5253a0);
        call.write<uint32_t>(call.sp() + 0xd0, f[20]);
        const int8_t own = static_cast<int8_t>(call.read<uint8_t>(call.reg(s7) + 7));
        call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(own)));
        call.leave(v0, own < 0);
        if (own < 0)
            call.move(s0, a1);
        call.leave(s0, call.reg(s0) << 4);
        call.leave(s1, call.reg(s7) + call.reg(s0) + 0x30); // the plane's normal
        call.move(a1, s1);
        if (call.callGuest(8, kDotProduct, kStartDotted))
            return;
    }
        [[fallthrough]];
    case kStartDotted:
        call.leave(v0, 0x520000);
        call.leave(v1, call.read<uint32_t>(sym::hdCsPtIndex) << 6);
        call.leave(fp, sym::hdCurStack_527a00);
        call.leave(s0, call.reg(s7) + call.reg(s0));
        call.leave(a0, static_cast<uint32_t>(call.read<uint16_t>(call.reg(fp) + 0x28)) << 6);
        call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88) + call.reg(v1) + 0x10);
        call.leave(s3, sym::hdMatStack_527a40);
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x3c);
        f[20] = bozo::fsub(ctx, f[0], f[1]);
        call.move(a1, s1);
        call.leave(a0, call.reg(a0) + call.reg(s3));
        if (call.callGuest(8, kTransform, kNormalTurned))
            return;
        [[fallthrough]];
    case kNormalTurned:
        call.move(a0, s1);
        call.move(a1, s2);
        if (call.callGuest(8, kDotProduct, kDirDotted))
            return;
        [[fallthrough]];
    case kDirDotted:
    {
        f[20] = bozo::fdiv(ctx, f[20], f[0]);
        const uint32_t dir = call.reg(s2), start = call.reg(s4);
        f[2] = call.read<uint32_t>(dir + 8);
        f[3] = call.read<uint32_t>(dir + 4);
        call.move(a2, s4);
        f[5] = call.read<uint32_t>(call.reg(s5) + 0x53a0); // hdRayDir's x
        call.leave64(a1, call.reg64(29));
        f[1] = call.read<uint32_t>(start + 4);
        call.leave(s5, call.sp() + 0x10);
        f[0] = call.read<uint32_t>(start + 8);
        call.move(a0, s5);
        f[4] = call.read<uint32_t>(call.reg(s6) + 0x53e0); // hdRotStartPt's x
        f[20] ^= 0x80000000u;
        f[2] = bozo::fmul(ctx, f[2], f[20]);
        f[5] = bozo::fmul(ctx, f[5], f[20]);
        f[3] = bozo::fmul(ctx, f[3], f[20]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        f[1] = bozo::fadd(ctx, f[1], f[3]);
        call.write<uint32_t>(call.sp() + 8, f[0]);
        call.write<uint32_t>(call.sp(), f[4]);
        call.write<uint32_t>(call.sp() + 4, f[1]);
        if (call.callGuest(8, kSubVector, kHitRelative))
            return;
    }
        [[fallthrough]];
    case kHitRelative:
        call.leave(s1, call.sp() + 0x20);
        call.move(a1, s5);
        call.move(a2, s1);
        call.leave(a0, matrix());
        if (call.callGuest(8, kTransform, kHitTurned))
            return;
        [[fallthrough]];
    case kHitTurned:
        call.leave(s0, sym::hdWsStartPt);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        call.move(a2, s1);
        call.leave(a0, result());
        call.move(a1, s0);
        if (call.callGuest(8, kAddVector, kHitPlaced))
            return;
        [[fallthrough]];
    case kHitPlaced:
        call.move(a2, s0);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        call.move(a0, s5);
        call.leave(a1, result());
        if (call.callGuest(8, kSubVector, kHitOffset))
            return;
        [[fallthrough]];
    case kHitOffset:
        call.move(a0, s5);
        call.move(a1, a0);
        if (call.callGuest(8, kDotProduct, kHitDistance))
            return;
        [[fallthrough]];
    case kHitDistance:
    {
        const uint32_t hit = result();
        call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex) << 6);
        call.leave(a0, hit);
        call.write<uint32_t>(hit + 0x24, f[0]);
        const uint32_t word = call.read<uint32_t>(call.reg(s7));
        const uint64_t high = bozo::sx32(word) & 0xfffffffffffc0000ull;
        call.leave(v1, word >> 18);
        if (high != 0)
        {
            call.write<uint16_t>(hit + 0x2e, static_cast<uint16_t>(word >> 18));
            const uint32_t mid = (call.read<uint32_t>(call.reg(s7)) >> 7) & 0x7ff;
            call.leave(v0, mid);
            call.write<uint16_t>(hit + 0x2c, static_cast<uint16_t>(mid));
        }
        else
        {
            const uint32_t stack = call.reg(fp);
            const uint64_t top = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.read<uint32_t>(stack + 0x2c)))) & 0x3fff;
            call.leave64(v0, top);
            call.write<uint16_t>(hit + 0x2e, static_cast<uint16_t>(top));
            const uint64_t mid = drag_hd_midOf(call.read<uint64_t>(stack + 0x28)) >> 16;
            call.leave64(v1, mid);
            call.write<uint16_t>(hit + 0x2c, static_cast<uint16_t>(mid));
        }
        break;
    }
    default:
        return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0xd0);
    call.close64(0xe0, {{ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60},
                        {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1cc588, 0x1cc5f0u, 0x1cc634u, 0x1cc640u, 0x1cc698u, 0x1cc6b4u, 0x1cc6d8u, 0x1cc6f4u, 0x1cc700u);

// void hdStartOut(_fvector *, _fvector *start, int corner): the result's corner point (hdResult + corner * 64) taken
// relative to hdEndPt and turned by the routine at 0x1da1e8 with the test points' matrix (*hdCsTestPts +0x20) into
// sp+0. On one axis (x for corners 4 and 6, else y), when that point is 5 or more from the start, the midpoint of the
// two on it is added (hdAddPt, the other two coordinates the point's); then the start itself is added once per corner
// slot (hdCornerAdded[slot], slot 1 for corners 4 and 5, 2 for 6, else 0). Corner 8 adds with flag 1 and does not mark
// its slot: the midpoint (when far) and then the start. s2 the start, s1 the corner, s3 the slot, s0 the slot's flag.
TMB_ROUTINE(0x1ce738, "hdStartOut__FP8_fvectorT0i", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8, // (matrix, vector, out)
        kAddPt = 0x1cebe8,     // hdAddPt__Ffffi
        kRelative = 0x1ce79c, kTurned = 0x1ce7b4, kStart8Added = 0x1ce870, kMid8Added = 0x1ce8c4,
        kStart8AfterMidAdded = 0x1ce8d8, kMidAdded = 0x1ce900, kStartAdded = 0x1ce934,
        kSlot = 0x1ce904, kDone = 0x1ce940, // (no resumes: the slot check, the end)
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    constexpr uint32_t kFive = 0x40a00000, kHalf = 0x3f000000; // 5.0f, 0.5f
    const auto loadStart = [&] {
        const uint32_t start = call.reg(s2);
        f[14] = call.read<uint32_t>(start + 8);
        f[12] = call.read<uint32_t>(start);
        f[13] = call.read<uint32_t>(start + 4);
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x70, {{s2, 0x40}, {s1, 0x30}, {ra, 0x60}, {s3, 0x50}, {s0, 0x20}});
        call.move(s2, a1);
        call.move(s1, a2);
        const uint32_t corner = call.reg(s1);
        if (corner == 4)
        {
            call.leave(v0, 4);
            call.leave(s3, 1);
        }
        else
        {
            call.leave(v0, 5);
            call.leave(s3, 1);
            if (corner != 5)
            {
                call.leave(s3, 2);
                call.leave64(v0, call.reg64(s1) ^ 6);
                if (call.reg64(v0) != 0)
                    call.leave(s3, 0);
            }
        }
        call.leave(s0, call.sp() + 0x10);
        call.leave(a1, call.read<uint32_t>(sym::hdResult_4fbe88) + (corner << 6));
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        call.leave(a2, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kRelative))
            return;
        from = kRelative;
    }
    if (from == kRelative)
    {
        call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
        call.move(a1, s0);
        call.leave64(a2, call.reg64(29));
        call.leave(a0, call.read<uint32_t>(call.reg(v0)) + 0x20);
        if (call.callGuest(8, kTransform, kTurned))
            return;
        from = kTurned;
    }
    if (from == kTurned)
    {
        const uint32_t corner = call.reg(s1), sp = call.sp(), start = call.reg(s2);
        call.leave(at, kFive);
        if (corner == 4 || corner == 6)
        {
            call.leave(v0, 6);
            f[2] = call.read<uint32_t>(sp);
            f[12] = call.read<uint32_t>(start);
            f[1] = kFive;
            f[0] = bozo::fsub(ctx, f[2], f[12]) & 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 0x520000);
            if (bozo::fcond(ctx))
                from = kSlot;
            else
            {
                f[0] = bozo::fadd(ctx, f[2], f[12]);
                f[13] = call.read<uint32_t>(sp + 4);
                call.leave(at, kHalf);
                f[12] = kHalf;
                call.leave(a0, 0);
                f[14] = call.read<uint32_t>(sp + 8);
                f[12] = bozo::fmul(ctx, f[0], f[12]);
                if (call.callGuest(8, kAddPt, kMidAdded))
                    return;
                from = kMidAdded;
            }
        }
        else
        {
            call.leave(v0, 6);
            f[2] = call.read<uint32_t>(sp + 4);
            f[13] = call.read<uint32_t>(start + 4);
            f[1] = kFive;
            f[0] = bozo::fsub(ctx, f[2], f[13]) & 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 8);
            if (bozo::fcond(ctx))
            {
                call.leave(v0, 0x520000);
                if (corner == 8)
                {
                    f[14] = call.read<uint32_t>(start + 8);
                    call.leave(a0, 1);
                    f[12] = call.read<uint32_t>(start);
                    if (call.callGuest(8, kAddPt, kStart8Added))
                        return;
                    from = kDone;
                }
                else
                    from = kSlot;
            }
            else
            {
                f[0] = bozo::fadd(ctx, f[2], f[13]);
                f[12] = call.read<uint32_t>(sp);
                call.leave(at, kHalf);
                f[13] = kHalf;
                call.leave(a0, corner == 8 ? 1 : 0);
                f[14] = call.read<uint32_t>(sp + 8);
                f[13] = bozo::fmul(ctx, f[0], f[13]);
                from = corner == 8 ? kMid8Added : kMidAdded;
                if (call.callGuest(8, kAddPt, from))
                    return;
            }
        }
    }
    if (from == kMid8Added)
    {
        loadStart();
        call.leave(a0, 1);
        if (call.callGuest(8, kAddPt, kStart8AfterMidAdded))
            return;
        from = kDone;
    }
    if (from == kMidAdded)
    {
        call.leave(v0, 0x520000);
        from = kSlot;
    }
    if (from == kSlot)
    {
        const uint32_t flag = sym::hdCornerAdded + (call.reg(s3) << 2);
        call.leave(a0, call.reg(s3) << 2);
        call.leave(v0, sym::hdCornerAdded);
        call.leave(s0, flag);
        call.leave(v1, call.read<uint32_t>(flag));
        from = kDone;
        if (call.reg64(v1) == 0)
        {
            loadStart();
            call.leave(a0, 0);
            if (call.callGuest(8, kAddPt, kStartAdded))
                return;
            from = kStartAdded;
        }
    }
    if (from == kStartAdded)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0), 1);
        from = kDone;
    }
    if (from != kDone && from != kStart8Added && from != kStart8AfterMidAdded)
        return;
    call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ce738, 0x1ce79cu, 0x1ce7b4u, 0x1ce870u, 0x1ce8c4u, 0x1ce8d8u, 0x1ce900u, 0x1ce934u);
TMB_WAITS(0x1ce738);

// void hdEndOut(_fvector *end, _fvector *, int corner, _hierhead *node): hdStartOut's work for the end point. First,
// with a node of kind 10 (its word's low 6 bits), the line from hdRotEndPt to hdRotStartPt is tested against it
// (hdLineTest, hdCsPtIndex moved up by 6 meanwhile). Then the result's corner point +0x180 (hdResult + corner * 64 +
// 0x180) relative to hdEndPt, turned by the routine at 0x1da1e8 with *hdCsTestPts +0x20 into sp+0; on one axis (x for
// corners 4 and 6, else y), when 5 or more from the end, their midpoint is added (hdAddPt); then the end itself once
// per corner slot (hdCornerAdded[slot], slot 0 for corner 4, 2 for 5, else 3). Corner 8 adds with flag 1 and does not
// mark its slot. s2 the end, s3 the corner, s4 the node, s1 the slot, s0 the slot's flag.
TMB_ROUTINE(0x1ce958, "hdEndOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, // mathfCopyVector__FP8_fvectorT0
        kLineTest = 0x1cc2b8,   // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8,  // (matrix, vector, out)
        kAddPt = 0x1cebe8,      // hdAddPt__Ffffi
        kEndCopied = 0x1ce9b8, kStartCopied = 0x1ce9cc, kTested = 0x1ce9dc, kRelative = 0x1cea28, kTurned = 0x1cea40,
        kEnd8Added = 0x1ceafc, kMid8Added = 0x1ceb50, kEnd8AfterMidAdded = 0x1ceb64, kMidAdded = 0x1ceb8c,
        kEndAdded = 0x1cebc0,
        kSlot = 0x1ceb90, kDone = 0x1cebcc, kPoint = 0x1ce9ec, // (no resumes: the slot check, the end, the point)
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    constexpr uint32_t kFive = 0x40a00000, kHalf = 0x3f000000; // 5.0f, 0.5f
    const auto loadEnd = [&] {
        const uint32_t end = call.reg(s2);
        f[14] = call.read<uint32_t>(end + 8);
        f[12] = call.read<uint32_t>(end);
        f[13] = call.read<uint32_t>(end + 4);
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0xa0, {{s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {ra, 0x90}, {s1, 0x50}, {s0, 0x40}});
        call.move(s4, a3);
        call.move(s3, a2);
        call.move(s2, a0);
        from = kPoint;
        if (call.reg64(s4) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s4)) & 0x3f);
            call.leave(v1, 10);
            if (call.reg64(v0) == 10)
            {
                call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex) + 6);
                call.leave(s1, call.sp() + 0x30);
                call.move(a0, s1);
                call.leave(a1, sym::hdRotEndPt);
                call.write<uint32_t>(sym::hdCsPtIndex, call.reg(v0));
                if (call.callGuest(8, kCopyVector, kEndCopied))
                    return;
                from = kEndCopied;
            }
        }
    }
    if (from == kEndCopied)
    {
        call.leave(s0, call.sp() + 0x20);
        call.leave(a1, sym::hdRotStartPt);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kStartCopied))
            return;
        from = kStartCopied;
    }
    if (from == kStartCopied)
    {
        call.move(a0, s1);
        call.move(a1, s0);
        call.move(a2, s4);
        if (call.callGuest(8, kLineTest, kTested))
            return;
        from = kTested;
    }
    if (from == kTested)
    {
        call.leave(v1, call.read<uint32_t>(sym::hdCsPtIndex) - 6);
        call.write<uint32_t>(sym::hdCsPtIndex, call.reg(v1));
        from = kPoint;
    }
    if (from == kPoint)
    {
        const uint32_t corner = call.reg(s3);
        call.leave(v0, 4);
        if (corner == 4)
            call.leave(s1, 0);
        else
        {
            call.leave(v0, 5);
            call.leave(s1, corner == 5 ? 2 : 3);
        }
        call.leave(v0, corner << 6);
        call.leave(s0, call.sp() + 0x10);
        call.leave(a2, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
        call.leave(a1, call.read<uint32_t>(sym::hdResult_4fbe88) + call.reg(v0) + 0x180);
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kRelative))
            return;
        from = kRelative;
    }
    if (from == kRelative)
    {
        call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
        call.move(a1, s0);
        call.leave64(a2, call.reg64(29));
        call.leave(a0, call.read<uint32_t>(call.reg(v0)) + 0x20);
        if (call.callGuest(8, kTransform, kTurned))
            return;
        from = kTurned;
    }
    if (from == kTurned)
    {
        const uint32_t corner = call.reg(s3), sp = call.sp(), end = call.reg(s2);
        call.leave(at, kFive);
        f[1] = kFive;
        call.leave(v0, 6);
        if (corner == 4 || corner == 6)
        {
            f[2] = call.read<uint32_t>(sp);
            f[12] = call.read<uint32_t>(end);
            f[0] = bozo::fsub(ctx, f[2], f[12]) & 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 0x520000);
            if (bozo::fcond(ctx))
                from = kSlot;
            else
            {
                f[0] = bozo::fadd(ctx, f[2], f[12]);
                f[13] = call.read<uint32_t>(sp + 4);
                call.leave(at, kHalf);
                f[12] = kHalf;
                call.leave(a0, 0);
                f[14] = call.read<uint32_t>(sp + 8);
                f[12] = bozo::fmul(ctx, f[0], f[12]);
                if (call.callGuest(8, kAddPt, kMidAdded))
                    return;
                from = kMidAdded;
            }
        }
        else
        {
            f[2] = call.read<uint32_t>(sp + 4);
            f[13] = call.read<uint32_t>(end + 4);
            f[0] = bozo::fsub(ctx, f[2], f[13]) & 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 8);
            if (bozo::fcond(ctx))
            {
                call.leave(v0, 0x520000);
                if (corner == 8)
                {
                    f[14] = call.read<uint32_t>(end + 8);
                    call.leave(a0, 1);
                    f[12] = call.read<uint32_t>(end);
                    if (call.callGuest(8, kAddPt, kEnd8Added))
                        return;
                    from = kDone;
                }
                else
                    from = kSlot;
            }
            else
            {
                f[0] = bozo::fadd(ctx, f[2], f[13]);
                f[12] = call.read<uint32_t>(sp);
                call.leave(at, kHalf);
                f[13] = kHalf;
                call.leave(a0, corner == 8 ? 1 : 0);
                f[14] = call.read<uint32_t>(sp + 8);
                f[13] = bozo::fmul(ctx, f[0], f[13]);
                from = corner == 8 ? kMid8Added : kMidAdded;
                if (call.callGuest(8, kAddPt, from))
                    return;
            }
        }
    }
    if (from == kMid8Added)
    {
        loadEnd();
        call.leave(a0, 1);
        if (call.callGuest(8, kAddPt, kEnd8AfterMidAdded))
            return;
        from = kDone;
    }
    if (from == kMidAdded)
    {
        call.leave(v0, 0x520000);
        from = kSlot;
    }
    if (from == kSlot)
    {
        const uint32_t flag = sym::hdCornerAdded + (call.reg(s1) << 2);
        call.leave(a0, call.reg(s1) << 2);
        call.leave(v0, sym::hdCornerAdded);
        call.leave(s0, flag);
        call.leave(v1, call.read<uint32_t>(flag));
        from = kDone;
        if (call.reg64(v1) == 0)
        {
            loadEnd();
            call.leave(a0, 0);
            if (call.callGuest(8, kAddPt, kEndAdded))
                return;
            from = kEndAdded;
        }
    }
    if (from == kEndAdded)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0), 1);
        from = kDone;
    }
    if (from != kDone && from != kEnd8Added && from != kEnd8AfterMidAdded)
        return;
    call.close64(0xa0, {{ra, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1ce958, 0x1ce9b8u, 0x1ce9ccu, 0x1ce9dcu, 0x1cea28u, 0x1cea40u, 0x1ceafcu, 0x1ceb50u, 0x1ceb64u, 0x1ceb8cu,
            0x1cebc0u);
TMB_WAITS(0x1ce958);
