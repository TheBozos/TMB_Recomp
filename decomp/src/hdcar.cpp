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
// void hdPunt(_fvector *start, _fvector *, float (*mat)[3][3], _hiercollisionvolume *vol): the test point is pushed
// out of the volume. The face used is the volume's byte +7 when that is >= 0, else of its faces 0..+8 the one, among
// those whose bit in the mask +4 (halfword) is clear, with the greatest hdStartPtDot (face 0 to start with). The
// current result (hdResult + hdCsPtIndex * 64) gets +0x30 = 1, and when csTraverse is set +0x31 = 1 and
// +0x20 = hdCsBeingTested; +0x24 = -hdEndPtDot[face]; +0x10 the face's normal (the volume + 0x30 + face * 16) turned
// by mat (the routine at 0x1da298); the point start + normal * -hdEndPtDot[face] goes through mathfSubVector with
// start into sp + 0x10, turned by mat into sp + 0x20, and the result's +0 = hdWsEndPt + that (mathfAddVector). The
// result's +0x2e / +0x2c are the volume word +0's bits 18.. / 7..17 (when bits 18.. are 0: hdCurStack's +0x2c & 0x3fff
// and +0x28's bits 16..26 instead), +0x33 the volume byte +6.
// s2 the volume, s5 start, s6 mat, s0 the face (then its normal), t1 the face count, t0 the mask, a1 the face tested,
// t2 the best face * 4, s1 then hdEndPtDot + face * 4, s3/s4 sp + 0x10 / 0x20, s7 0x520000.
TMB_ROUTINE(0x1cba48, "hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kNormalTurned = 0x1cbbc8, kSubtracted = 0x1cbc1c, kPointTurned = 0x1cbc2c, kAdded = 0x1cbc48, kFace = 0x1cbac0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xc0, {{s6, 0x90}, {s5, 0x80}, {s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFace:
        goto face;
    case kNormalTurned:
        goto normalTurned;
    case kSubtracted:
        goto subtracted;
    case kPointTurned:
        goto pointTurned;
    case kAdded:
        goto added;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x90}, {s5, 0x80}, {s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}});
    call.move(s6, a2);
    call.move(s2, a3);
    call.leave64(s0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s2) + 7))));
    call.move(s5, a0);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
        goto givenFace;
    call.leave(t1, call.read<uint32_t>(call.reg(s2) + 8));
    call.leave(a1, 1);
    call.leave(v0, call.reg64(a1) < call.reg64(t1));
    call.leave(s0, 0);
    if (call.reg64(v0) == 0)
        goto faceZero;
    call.leave(t0, call.read<uint16_t>((call.reg(s2) + 4)));
    call.leave(t2, 0);
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(s1, 0x520000);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(s3, call.sp() + 0x10);
    call.leave(s4, call.sp() + 0x20);
    call.leave(s7, 0x520000);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> (call.reg(a1) & 31u)));
face:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        goto nextFace;
    }
    call.leave(v0, 0x520000);
    call.leave(a0, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + 0x5430);
    // hdStartPtDot;
    call.leave(v1, call.reg(t2) + call.reg(v0));
    call.leave(v0, call.reg(a0) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a1, call.reg(a1) + 1);
        goto nextFace;
    }
    call.move(t2, a0);
    call.move(s0, a1);
    call.leave(a1, call.reg(a1) + 1);
nextFace:
    call.leave(v0, call.reg64(a1) < call.reg64(t1));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> (call.reg(a1) & 31u)));
        if (c)
        {
            if (call.checkpoint(32, kFace)) return;
            goto face;
        }
    }
    call.leave(v0, call.reg(a3) << 6);
    goto markResult;
givenFace:
    call.leave(t2, call.reg(s0) << 2);
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    goto chosen;
faceZero:
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(t2, 0);
chosen:
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(s1, 0x520000);
    call.leave(s3, call.sp() + 0x10);
    call.leave(s4, call.sp() + 0x20);
    call.leave(s7, 0x520000);
    call.leave(v0, call.reg(a3) << 6);
markResult:
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) + call.reg(a2));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(sym::csTraverse_4fb870));
    call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex));
    if (call.reg64(v1) == 0)
        goto notTraversing;
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(v0) << 6);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint8_t>(call.reg(v0) + 0x31, call.reg(a0));
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(a3) << 6);
    call.leave(v1, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave(v0, call.reg(v0) + call.reg(a2));
    call.write<uint32_t>(call.reg(v0) + 0x20, call.reg(v1));
    goto push;
notTraversing:
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
push:
    call.leave(s1, call.reg(s1) + 0x53f0);
    call.leave(s0, call.reg(s0) << 4);
    call.leave(s1, call.reg(t2) + call.reg(s1));
    call.leave(v0, call.reg(a3) << 6);
    f[0] = call.read<uint32_t>(call.reg(s1));
    call.leave(s0, call.reg(s0) + 0x30);
    call.leave(s0, call.reg(s2) + call.reg(s0));
    call.leave(v0, call.reg(v0) + call.reg(a2));
    f[0] = f[0] ^ 0x80000000;
    call.leave(a2, call.reg(v0) + 0x10);
    call.move(a0, s6);
    call.move(a1, s0);
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
    if (call.callGuest(8, kTransform, kNormalTurned)) return;
normalTurned:
    f[1] = call.read<uint32_t>(call.reg(s1));
    call.move(a2, s5);
    f[6] = call.read<uint32_t>(call.reg(s0) + 8);
    call.move(a0, s3);
    f[1] = f[1] ^ 0x80000000;
    f[3] = call.read<uint32_t>(call.reg(s0));
    f[4] = call.read<uint32_t>(call.reg(s0) + 4);
    call.move(a1, sp);
    f[5] = call.read<uint32_t>(call.reg(s5));
    f[6] = bozo::fmul(ctx, f[6], f[1]);
    f[2] = call.read<uint32_t>(call.reg(s5) + 4);
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    f[0] = call.read<uint32_t>(call.reg(s5) + 8);
    f[4] = bozo::fmul(ctx, f[4], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[6]);
    f[5] = bozo::fadd(ctx, f[5], f[3]);
    f[2] = bozo::fadd(ctx, f[2], f[4]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.write<uint32_t>(call.sp(), f[5]);
    call.write<uint32_t>(call.sp() + 4, f[2]);
    if (call.callGuest(8, kMathfSubVector, kSubtracted)) return;
subtracted:
    call.move(a0, s6);
    call.move(a1, s3);
    call.move(a2, s4);
    if (call.callGuest(8, kTransform, kPointTurned)) return;
pointTurned:
    call.leave(a0, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a1, call.reg(s7) + 0x53b0);
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a2, s4);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kMathfAddVector, kAdded)) return;
added:
    call.leave(a0, call.read<uint32_t>(call.reg(s2)));
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    if (call.reg64(v0) == 0)
        goto fromStack;
    call.leave(a0, call.reg(a0) >> 18);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v1, call.reg(a3) << 6);
    call.leave(v1, call.reg(v1) + call.reg(a2));
    call.write<uint16_t>(call.reg(v1) + 0x2e, call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.write<uint16_t>(call.reg(v1) + 0x2c, call.reg(v0));
    goto kind;
fromStack:
    call.leave(a1, 0x520000);
    call.leave(a1, call.reg(a1) + 0x7a00);
    // hdCurStack_527a00;
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, call.read<uint32_t>(call.reg(a1) + 0x2c));
    call.leave(a0, call.reg(a3) << 6);
    call.leave(a0, call.reg(a0) + call.reg(a2));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.write<uint16_t>(call.reg(a0) + 0x2e, call.reg(v1));
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.write<uint16_t>(call.reg(a0) + 0x2c, call.reg(v0));
kind:
    call.leave(v1, call.read<uint8_t>((call.reg(s2) + 6)));
    call.leave(v0, call.reg(a3) << 6);
    call.leave(v0, call.reg(v0) + call.reg(a2));
    call.write<uint8_t>(call.reg(v0) + 0x33, call.reg(v1));
    return finish();
}
TMB_RESUMES(0x1cba48, 0x1cbac0u, 0x1cbbc8u, 0x1cbc1cu, 0x1cbc2cu, 0x1cbc48u);

// int hdLineTest(_fvector *start, _fvector *end, _hiercollisionvolume *vol): clips the segment start..end against
// the volume's planes. Without a hit of the bounding sphere (hdLineSphereTest(vol + 0x10, start, end) with f12 the
// radius +0xc) hdBothInCollision = 0 and 0 is returned. Else hdBothInCollision = 1, hdStartPtOut = hdEndPtOut = 0,
// hdRayDir = normalize(start - end) (mathfSubVector / mathfNormalize), and for each face i < +8 (the plane at
// vol + 0x30 + i * 16, distance +0xc): hdStartPtDot[i] = start . n - d, hdEndPtDot[i] = end . n - d. Both >= 0 (out
// of that face): hdBothInCollision = 0, result 0. Otherwise a point in front of the plane (dot >= 0, the other < 0)
// clears hdBothInCollision and is moved onto it along hdRayDir (by -dot / (n . hdRayDir)): the end sets hdEndPtOut,
// the start hdStartPtOut and, for a face whose bit in the mask +4 is clear and whose start dot is the greatest so far
// (f20, from 0), that face is kept at sp + 0. At the end the result (hdResult + hdCsPtIndex * 64) +0x30 = 1,
// hdLineResult(vol, the kept face) and 1 is returned.
// s4 start, s3 end, s6 vol, s7 the face, s1 its plane, s5 / s2 its hdStartPtDot / hdEndPtDot slot, fp 0x520000,
// f20 the greatest start dot.
TMB_ROUTINE(0x1cc2b8, "hdLineTest__FP8_fvectorT0P20_hiercollisionvolume", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdLineSphereTest = 0x1cc158, kHdLineResult = 0x1cc588, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kSphereTested = 0x1cc310, kDirection = 0x1cc340, kNormalized = 0x1cc34c, kStartDot = 0x1cc378, kEndDot = 0x1cc39c, kEndAlong = 0x1cc41c, kStartAlong = 0x1cc48c, kResultSet = 0x1cc544, kFace = 0x1cc360
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSphereTested:
        goto sphereTested;
    case kDirection:
        goto direction;
    case kNormalized:
        goto normalized;
    case kFace:
        goto face;
    case kStartDot:
        goto startDot;
    case kEndDot:
        goto endDot;
    case kEndAlong:
        goto endAlong;
    case kStartAlong:
        goto startAlong;
    case kResultSet:
        goto resultSet;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x70}, {s4, 0x50}, {s3, 0x40}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    call.move(s6, a2);
    call.move(s4, a0);
    call.write<uint32_t>(call.sp() + 0xb0, f[20]);
    call.move(s3, a1);
    call.leave(a0, call.reg(s6) + 0x10);
    call.move(a1, s4);
    call.move(a2, s3);
    f[20] = 0;
    f[12] = call.read<uint32_t>(call.reg(s6) + 0xc);
    call.write<uint32_t>(call.sp(), 0);
    if (call.callGuest(8, kHdLineSphereTest, kSphereTested)) return;
sphereTested:
    call.leave(fp, 0x520000);
    if (call.reg64(v0) == 0)
        goto missed;
    call.leave(v0, 1);
    call.leave(s0, call.reg(fp) + 0x53a0);
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, call.reg(v0));
    call.write<uint32_t>(sym::hdStartPtOut, 0);
    call.move(a0, s0);
    call.write<uint32_t>(sym::hdEndPtOut, 0);
    call.move(a1, s4);
    call.move(a2, s3);
    call.leave(s7, 0);
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 8));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex));
        if (c)
            goto hit;
    }
    call.leave(v0, call.reg(s7) << 4);
face:
    call.move(a1, s4);
    call.leave(v0, call.reg(v0) + 0x30);
    call.leave(s0, call.reg(s7) << 2);
    call.leave(s1, call.reg(s6) + call.reg(v0));
    call.move(a0, s1);
    if (call.callGuest(8, kMathfDotProduct, kStartDot)) return;
startDot:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0xc);
    call.leave(v1, 0x520000);
    call.leave(v0, call.reg(v1) + 0x5430);
    // hdStartPtDot;
    call.move(a0, s1);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(s5, call.reg(s0) + call.reg(v0));
    call.move(a1, s3);
    call.write<uint32_t>(call.reg(s5), f[0]);
    if (call.callGuest(8, kMathfDotProduct, kEndDot)) return;
endDot:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0xc);
    call.leave(v1, 0x520000);
    f[2] = call.read<uint32_t>(call.reg(s5));
    call.leave(v0, call.reg(v1) + 0x53f0);
    // hdEndPtDot;
    f[3] = 0;
    call.leave(s2, call.reg(s0) + call.reg(v0));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::le(f[3], f[2]));
    call.write<uint32_t>(call.reg(s2), f[0]);
    if (!bozo::fcond(ctx))
        goto notBothOut;
    bozo::fcompare(ctx, bozo::ps2f::le(f[3], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
        goto outside;
    }
notBothOut:
    f[1] = f[3];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
        goto startSide;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6) + 8));
        goto nextFaceCounted;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
    if (!bozo::fcond(ctx))
        goto startSide;
    call.leave(s0, call.reg(fp) + 0x53a0);
    call.move(a0, s1);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kEndAlong)) return;
endAlong:
    f[2] = call.read<uint32_t>(call.reg(s2));
    call.leave(v0, 1);
    f[3] = call.read<uint32_t>(call.reg(fp) + 0x53a0);
    f[2] = bozo::fdiv(ctx, f[2], f[0]);
    f[1] = call.read<uint32_t>(call.reg(s3));
    f[4] = call.read<uint32_t>(call.reg(s3) + 4);
    f[5] = call.read<uint32_t>(call.reg(s3) + 8);
    call.write<uint32_t>(sym::hdEndPtOut, call.reg(v0));
    f[6] = f[2] ^ 0x80000000;
    f[3] = bozo::fmul(ctx, f[3], f[6]);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    call.write<uint32_t>(call.reg(s3), f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    f[4] = bozo::fadd(ctx, f[4], f[0]);
    call.write<uint32_t>(call.reg(s3) + 4, f[4]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    call.write<uint32_t>(call.reg(s3) + 8, f[5]);
    goto nextFace;
startSide:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(s0, call.reg(fp) + 0x53a0);
    if (!bozo::fcond(ctx))
        goto nextFace;
    call.move(a0, s1);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kStartAlong)) return;
startAlong:
    f[1] = call.read<uint32_t>(call.reg(s5));
    call.leave(v1, 1);
    f[3] = call.read<uint32_t>(call.reg(fp) + 0x53a0);
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    f[2] = call.read<uint32_t>(call.reg(s4));
    f[4] = call.read<uint32_t>(call.reg(s4) + 4);
    f[5] = call.read<uint32_t>(call.reg(s4) + 8);
    call.leave(v0, call.read<uint16_t>((call.reg(s6) + 4)));
    call.write<uint32_t>(sym::hdStartPtOut, call.reg(v1));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (call.reg(s7) & 31u)));
    f[6] = f[1] ^ 0x80000000;
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    f[3] = bozo::fmul(ctx, f[3], f[6]);
    f[2] = bozo::fadd(ctx, f[2], f[3]);
    call.write<uint32_t>(call.reg(s4), f[2]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    f[4] = bozo::fadd(ctx, f[4], f[0]);
    call.write<uint32_t>(call.reg(s4) + 4, f[4]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 8);
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    call.write<uint32_t>(call.reg(s4) + 8, f[5]);
    if (call.reg64(v0) == 0)
        goto nextFace;
    f[1] = call.read<uint32_t>(call.reg(s5));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6) + 8));
        goto nextFaceCounted;
    }
    call.write<uint32_t>(call.sp(), call.reg(s7));
    f[20] = f[1];
nextFace:
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 8));
nextFaceCounted:
    call.leave(s7, call.reg(s7) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.reg(s7) << 4);
        if (call.checkpoint(32, kFace)) return;
        goto face;
    }
    call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex));
hit:
    call.leave(a2, 1);
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a0, s6);
    call.leave(v0, call.reg(v0) << 6);
    call.leave(a1, call.read<uint32_t>(call.sp()));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(a2));
    if (call.callGuest(8, kHdLineResult, kResultSet)) return;
resultSet:
    call.leave(v0, 1);
    goto done;
missed:
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
outside:
    call.leave(v0, 0);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0xb0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1cc2b8, 0x1cc310u, 0x1cc340u, 0x1cc34cu, 0x1cc360u, 0x1cc378u, 0x1cc39cu, 0x1cc41cu, 0x1cc48cu, 0x1cc544u);

// void hdTerrainCheckPt(int i): tests test point i against the terrain. Skipped when the point's byte (hdCsTestPts +
// i + 8) is set or its result (hdResult + i * 64) already has +0x30 set. The point (hdCsTestPts + 0x70 + i * 16) is
// turned by the current matrix (hdCsTestPts' +0, + 0x20) and moved by hdEndPt into hdWsEndPt, and turned by hdPrevMat
// and moved by hdStartPt into hdWsStartPt (the routine at 0x1da298, mathfAddVector). When the turned start offset is
// under 1 in every axis, hdWsStartPt is instead hdCurStack + 0x10 (offset all 0) or hdWsEndPt + the offset
// normalized. The result is cleared (sysZeroQBuf(result, 4)); with the point's byte +0x3a set,
// terrainGetHAT(hdWsEndPt, result, 0) with f12 6.5, then a depth +0x24 not below 0 clears +0x30, one below -10 also
// clears it, and below 0 it is negated. Else terrainGetQuickHAT(hdWsStartPt) below 0 starts from hdStartPt raised
// by 10 in +8 (sp + 0x10), and terrainCollision(start, hdWsEndPt, result). With printDebug a depth above 10 is
// printed (the routine at 0x21d1c8, format 0x4f2678, the depth by __fptodp).
// s1 i, s5/s2 i * 64, s0 i * 16 + 0x70 (then the start point / format), s3/s4 0x520000, s6 hdWsStartPt.
TMB_ROUTINE(0x1cce58, "hdTerrainCheckPt__Fi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kSysZeroQBuf = 0x1eeafc, kTerrainGetHAT = 0x1efa38, kTerrainGetQuickHAT = 0x1f02b8, kTerrainCollision = 0x1f2140, kFptodp = 0x219b38, kPrint = 0x21d1c8, kEndTurned = 0x1ccec8, kEndPlaced = 0x1ccee0, kStartTurned = 0x1ccef8, kStartPlaced = 0x1ccf08, kStartAtStack = 0x1ccf94, kNormalized = 0x1ccfa4, kStartNear = 0x1ccfb4, kStartFar = 0x1ccfcc, kCleared = 0x1ccfdc, kHat = 0x1cd008, kHatDepth = 0x1cd090, kHatPrinted = 0x1cd09c, kQuickHat = 0x1cd0b0, kRaised = 0x1cd0d4, kCollided = 0x1cd114, kDepth = 0x1cd148, kPrinted = 0x1cd154
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kEndTurned:
        goto endTurned;
    case kEndPlaced:
        goto endPlaced;
    case kStartTurned:
        goto startTurned;
    case kStartPlaced:
        goto startPlaced;
    case kStartAtStack:
        goto startAtStack;
    case kNormalized:
        goto normalized;
    case kStartNear:
        goto startNear;
    case kStartFar:
        goto startFar;
    case kCleared:
        goto cleared;
    case kHat:
        goto hat;
    case kHatDepth:
        goto hatDepth;
    case kHatPrinted:
        goto hatPrinted;
    case kQuickHat:
        goto quickHat;
    case kRaised:
        goto raised;
    case kCollided:
        goto collided;
    case kDepth:
        goto depth;
    case kPrinted:
        goto printed;
    default:
        return;
    }
    call.open64(0xa0, {{s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(s1, a0);
    call.leave(v0, call.reg(a1) + call.reg(s1));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    if (call.reg64(v1) != 0)
        goto skip;
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(s5, call.reg(s1) << 6);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x30))));
    call.move(s2, s5);
    if (call.reg64(v1) != 0)
        goto skip;
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(s0, call.reg(s1) << 4);
    call.leave(s0, call.reg(s0) + 0x70);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + call.reg(s0));
    if (call.callGuest(8, kTransform, kEndTurned)) return;
endTurned:
    call.leave(s3, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a0, call.reg(s3) + 0x53b0);
    // hdWsEndPt;
    call.move(a2, sp);
    call.leave(s4, 0x520000);
    if (call.callGuest(8, kMathfAddVector, kEndPlaced)) return;
endPlaced:
    call.leave(s6, call.reg(s4) + 0x53c0);
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(sym::hdPrevMat_4fbe84));
    call.leave(a1, call.reg(a1) + call.reg(s0));
    if (call.callGuest(8, kTransform, kStartTurned)) return;
startTurned:
    call.leave(a1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.move(a0, s6);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kStartPlaced)) return;
startPlaced:
    f[4] = call.read<uint32_t>(call.sp());
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[0] = f[4] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[3] = call.read<uint32_t>(call.sp() + 4);
    if (!bozo::fcond(ctx))
        goto far;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[2] = call.read<uint32_t>(call.sp() + 8);
    if (!bozo::fcond(ctx))
        goto far;
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a0, call.reg(s4) + 0x53c0);
    if (!bozo::fcond(ctx))
        goto farStart;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[0]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto normalize;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto normalize;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
    call.leave(a1, 0x520000);
    if (!bozo::fcond(ctx))
        goto normalize;
    call.move(a0, s6);
    call.leave(a1, call.reg(a1) + 0x7a10);
    if (call.callGuest(8, kMathfCopyVector, kStartAtStack)) return;
startAtStack:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    goto clear;
normalize:
    call.move(a1, sp);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.leave(a0, call.reg(s4) + 0x53c0);
    call.leave(a1, call.reg(s3) + 0x53b0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kStartNear)) return;
startNear:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    goto clear;
far:
    call.leave(a0, call.reg(s4) + 0x53c0);
farStart:
    call.leave(a1, call.reg(s3) + 0x53b0);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kStartFar)) return;
startFar:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
clear:
    call.leave(a1, 4);
    call.leave(a0, call.reg(a0) + call.reg(s5));
    if (call.callGuest(8, kSysZeroQBuf, kCleared)) return;
cleared:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v0, call.reg(v0) + call.reg(s1));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x3a))));
    call.leave(a1, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v1) == 0)
        goto quick;
    call.leave(a0, call.reg(s3) + 0x53b0);
    call.leave(at, 0x40d00000); // 6.5f
    f[12] = call.reg(at);
    call.leave(a2, 0);
    call.leave(a1, call.reg(a1) + call.reg(s2));
    if (call.callGuest(8, kTerrainGetHAT, kHat)) return;
hat:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[0] = 0;
    call.leave(v1, call.reg(s2) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.reg(v1) + 0x30, 0);
        goto hatDebug;
    }
    call.leave(at, 0xc1200000); // -10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    if (!bozo::fcond(ctx))
        goto negate;
    call.write<uint8_t>(call.reg(v1) + 0x30, 0);
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(s2) + call.reg(v0));
negate:
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x24);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
hatDebug:
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v1) == 0)
        goto printed;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(s0, 0x4f0000);
    if (!bozo::fcond(ctx))
        goto debug;
    call.leave(s0, call.reg(s0) + 0x2678);
    if (call.callGuest(8, kFptodp, kHatDepth)) return;
hatDepth:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kPrint, kHatPrinted)) return;
hatPrinted:
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    goto debug;
quick:
    call.leave(s0, call.reg(s4) + 0x53c0);
    call.move(a0, s0);
    if (call.callGuest(8, kTerrainGetQuickHAT, kQuickHat)) return;
quickHat:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    if (!bozo::fcond(ctx))
        goto fromStart;
    call.leave(s0, call.sp() + 0x10);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kRaised)) return;
raised:
    f[0] = call.read<uint32_t>(call.sp() + 0x18);
    call.move(a0, s0);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    call.leave(a1, call.reg(s3) + 0x53b0);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.leave(a2, call.reg(a2) + call.reg(s2));
    call.write<uint32_t>(call.sp() + 0x18, f[0]);
    goto collide;
fromStart:
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a0, s0);
    call.leave(a1, call.reg(s3) + 0x53b0);
    call.leave(a2, call.reg(a2) + call.reg(s2));
collide:
     if (call.callGuest(8, kTerrainCollision, kCollided)) return;
collided:
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
debug:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v1) == 0)
        goto printed;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(s0, 0x4f0000);
    if (!bozo::fcond(ctx))
        goto printed;
    call.leave(s0, call.reg(s0) + 0x2678);
    if (call.callGuest(8, kFptodp, kDepth)) return;
depth:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kPrint, kPrinted)) return;
printed:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
skip:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1cce58, 0x1ccec8u, 0x1ccee0u, 0x1ccef8u, 0x1ccf08u, 0x1ccf94u, 0x1ccfa4u, 0x1ccfb4u, 0x1ccfccu, 0x1ccfdcu, 0x1cd008u, 0x1cd090u, 0x1cd09cu, 0x1cd0b0u, 0x1cd0d4u, 0x1cd114u, 0x1cd148u, 0x1cd154u);
TMB_WAITS(0x1cce58);

// int hdAnimTransNode(_animtransform *node, _hierhead **out): an animated transform during the hit test. Its channels
// are those of hdCurStack's animation (+0x30; s0 = that + 4, 0 without one), animationCheckDirty(animation, node).
// The weight (channel +0x10 of the channel list, 1 when +0x10 is -1) at 0 returns 0, as does a missing animation.
// With the flags +0xc0 (halfword) set: the angles +0x20/+0x24/+0x28 and the offsets +0x30/+0x34/+0x38 are taken from
// the channels named by +0x12..+0x1c (when >= 0), the negated angles (sp + 0x10) make a matrix
// (mathfRotMatrixPRH) in the animation's matrix list (+0xc + node +0xc4 * 64), which by the flag bits 0x10000 /
// 0x20000 of +0xc0 is multiplied by the matrices +0x40 before and/or +0x80 after (mathfMulMatrix, mathfCopyMatrix,
// through sp + 0x20), and its position +0x30 moved by +0x30 (mathfAddVector). Then animationClearDirty, hdCurStack +
// 0x10 -= the position, copied to sp and turned by the matrix (the routine at 0x1da1e8) back into +0x10; under 1200
// stacked matrices hdMatIdx counts up and hdMatStack[hdMatIdx] = the previous one times the matrix
// (mathfMulMatrix3x3). hdCurStack +0x28 (halfword) = hdMatIdx; unless tracingGrid: *out = node +0xcc, and the
// node's word +0's bits 18.. / 7..17 go into hdCurStack +0x2c / +0x2a's bits; with a child count (+4) above 1,
// hdPush(node + 0xd0, hdMatIdx, hdCurStack + 0x10, .., hdCurStack +0x30). Returns 1.
// s1 node, s5 out, s0 the channels (then the matrix product / position), s2 the matrix, s3 hdCurStack, s4 its + 0x10.
TMB_ROUTINE(0x1cd180, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1cae18, kTransform = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kChecked = 0x1cd1cc, kRotated = 0x1cd30c, kBeforeBoth = 0x1cd33c, kAfterBoth = 0x1cd34c, kBeforeOnly = 0x1cd364, kBeforeCopied = 0x1cd370, kAfterCopied = 0x1cd390, kAfterOnly = 0x1cd3a0, kMoved = 0x1cd3b4, kCleared = 0x1cd3d4, kRelative = 0x1cd3e4, kCopied = 0x1cd3f0, kTurned = 0x1cd400, kStacked = 0x1cd434, kPushed = 0x1cd504
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xd0, {{s3, 0x90}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s2, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kChecked:
        goto checked;
    case kRotated:
        goto rotated;
    case kBeforeBoth:
        goto beforeBoth;
    case kAfterBoth:
        goto afterBoth;
    case kBeforeOnly:
        goto beforeOnly;
    case kBeforeCopied:
        goto beforeCopied;
    case kAfterCopied:
        goto afterCopied;
    case kAfterOnly:
        goto afterOnly;
    case kMoved:
        goto moved;
    case kCleared:
        goto cleared;
    case kRelative:
        goto relative;
    case kCopied:
        goto copied;
    case kTurned:
        goto turned;
    case kStacked:
        goto stacked;
    case kPushed:
        goto pushed;
    default:
        return;
    }
    call.open64(0xd0, {{s3, 0x90}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s2, 0x80}});
    call.leave(s3, 0x520000);
    call.leave(v1, call.reg(s3) + 0x7a00);
    // hdCurStack_527a00;
    call.move(s1, a0);
    call.move(s5, a1);
    call.leave(s0, 0);
    call.move(a1, s1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x30));
    call.leave(v1, call.reg(v0) + 4);
    call.move(a0, v0);
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(v1));
    if (call.callGuest(8, kAnimationCheckDirty, kChecked)) return;
checked:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x10))));
    call.leave(v0, 0xffffffff);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        goto channelWeight;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
     goto weighed;
channelWeight:
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(v0));
weighed:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, call.reg(s3) + 0x7a00);
    if (call.reg64(s0) == 0)
        goto none;
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0xc4));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x30));
    call.leave(v1, call.reg(v1) << 6);
    call.leave(a1, call.read<uint16_t>((call.reg(s1) + 0xc0)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xc));
    call.leave(s2, call.reg(v0) + call.reg(v1));
    if (call.reg64(a1) == 0)
        goto fixed;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x12))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto pitchSet;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x20, f[0]);
pitchSet:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x20);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x14))));
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto rollSet;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x24, f[0]);
rollSet:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x24);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x16))));
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x14, f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto headingSet;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x28, f[0]);
headingSet:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x28);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x18))));
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x18, f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto xSet;
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x30, f[0]);
xSet:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x1a))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto ySet;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x34, f[0]);
ySet:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s1) + 0x1c))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto rotate;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x38, f[0]);
rotate:
    call.move(a0, s2);
    call.leave(a1, call.sp() + 0x10);
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated)) return;
rotated:
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 0xc0));
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto afterMaybe;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + 0x20);
    if (call.reg64(v0) == 0)
        goto noAfter;
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulMatrix, kBeforeBoth)) return;
beforeBoth:
    call.move(a1, s0);
    call.move(a0, s2);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kAfterBoth)) return;
afterBoth:
    call.leave(s0, call.reg(s2) + 0x30);
    goto move;
noAfter:
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulMatrix, kBeforeOnly)) return;
beforeOnly:
    call.move(a1, s0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfCopyMatrix, kBeforeCopied)) return;
beforeCopied:
    call.leave(s0, call.reg(s2) + 0x30);
    goto move;
afterMaybe:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + 0x20);
    if (call.reg64(v0) == 0)
        goto afterOnly;
    call.move(a1, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyMatrix, kAfterCopied)) return;
afterCopied:
    call.move(a1, s0);
    call.move(a0, s2);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kAfterOnly)) return;
afterOnly:
    call.leave(s0, call.reg(s2) + 0x30);
move:
    call.leave(a2, call.reg(s1) + 0x30);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kMoved)) return;
moved:
    call.leave(s3, call.reg(s3) + 0x7a00);
    goto clearDirty;
fixed:
    call.leave(s0, call.reg(s2) + 0x30);
    call.leave(s3, call.reg(s3) + 0x7a00);
clearDirty:
    call.move(a1, s1);
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x30));
    call.leave(s4, call.reg(s3) + 0x10);
    if (call.callGuest(8, kAnimationClearDirty, kCleared)) return;
cleared:
    call.move(a2, s0);
    call.move(a0, s4);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfSubVector, kRelative)) return;
relative:
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyVector, kCopied)) return;
copied:
    call.move(a0, s2);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kTransform, kTurned)) return;
turned:
    call.leave(v1, call.read<uint32_t>(sym::hdMatIdx));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(a0, 0x520000);
    if (call.reg64(v0) == 0)
        goto stacked;
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(a0) + 0x7a40);
    call.leave(v0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a0) - 0x40);
    call.move(a2, s2);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a1, call.reg(v0) + call.reg(a1));
    call.write<uint32_t>(sym::hdMatIdx, call.reg(v1));
    if (call.callGuest(8, kMathfMulMatrix3x3, kStacked)) return;
stacked:
    call.leave(v0, call.read<uint32_t>(sym::tracingGrid_4fbeb0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx));
        if (c)
            goto output;
    }
    call.write<uint16_t>(call.reg(s3) + 0x28, call.reg(v0));
    goto pushed;
output:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xcc));
    call.leave64(v1, 0 | 0xfffcull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 4));
    call.write<uint32_t>(call.reg(s5), call.reg(v0));
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave(v0, call.read<uint16_t>(sym::hdMatIdx));
    call.write<uint16_t>(call.reg(s3) + 0x28, call.reg(v0));
    call.leave64(a0, call.read<uint64_t>(call.reg(s1)));
    call.leave64(v1, call.reg64(a0) & call.reg64(v1));
    if (call.reg64(v1) == 0)
        goto lowBits;
    call.leave64(v0, call.reg64(a0) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v1, call.read<uint64_t>(call.reg(s3) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s3) + 0x28, call.reg64(v1));
    call.leave64(a0, call.read<uint64_t>(call.reg(s1)));
lowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto push;
    call.leave64(v0, call.reg64(a0) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v1, call.read<uint64_t>(call.reg(s3) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s3) + 0x28, call.reg64(v1));
push:
    call.leave(a0, call.reg(s1) + 0xd0);
    if (call.reg64(a3) == 0)
        goto pushed;
    call.leave(t0, call.read<uint32_t>(call.reg(s3) + 0x30));
    call.leave(a1, call.read<uint32_t>(sym::hdMatIdx));
    call.move(a2, s4);
    if (call.callGuest(8, kHdPush, kPushed)) return;
pushed:
    call.leave(v0, 1);
    goto done;
none:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1cd180, 0x1cd1ccu, 0x1cd30cu, 0x1cd33cu, 0x1cd34cu, 0x1cd364u, 0x1cd370u, 0x1cd390u, 0x1cd3a0u, 0x1cd3b4u, 0x1cd3d4u, 0x1cd3e4u, 0x1cd3f0u, 0x1cd400u, 0x1cd434u, 0x1cd504u);
TMB_WAITS(0x1cd180);

// void hdHier(void): the hierarchy hit test for the current car. The 50 results (hdResult, 64 bytes each) are
// cleared (sysZeroQBuf(result, 4)); test points 25..49 get their byte +8 = 1 and +0x3a = 0 (hdCsTestPts + i). Then
// timerGetCurTics, hdColGrid, timerGetCurTics, hdTerrain, and csTraverse = 1. Without enableCsGrid, every cs of
// hierCsGetList (linked by +0x90) that is active (bytes +0xc and +0xd) with a model (+0) whose word +0's bits 7..17
// are not hdIgnoreInteractive is traversed; with it, the cells round hdEndPt (hdGetSphereGridCells(hdEndPt, sp +
// 0x10, sp + 0x20) with f12 the radius: the model's +0x1c for kinds 1 and 2 (word & 0x3f of the first test point's
// model), else 30) are walked, cell -1 being g_largeCsList and cell k colGrid +0x1c [sp + 0x10[k]], each list entry
// (+4 the cs, +0 the next) tested the same way once per hdTraceId (counted up; the cs's +0x98 keeps it).
// Traversing a cs: hdMatStack[0] = its matrix (+0x20, mathfCopyMatrix), hdStack + 0x10 = hdEndPt - its position
// (+0x10) turned by the matrix (the routine at 0x1da1e8), hdStack's +0x28 doubleword gets bits 32..45 = 1 and bits
// 16..26 = 0, hdMatIdx = hdStackIdx = 0, hdPush(cs, 0, hdStack + 0x10, 1, 0), tracingGrid = 0 and hdTraverse(cs).
// s0 the index (then the cell), s1 the list entry, s4 the cells (sp + 0x10), s2 hdStack + 0x10, s3 hdStack,
// s5 0x520000.
TMB_ROUTINE(0x1c9858, "hdHier__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdGetSphereGridCells = 0x1c87a0, kHdColGrid = 0x1c9bf8, kHdTraverse = 0x1ca798, kHdPush = 0x1cae18, kHdTerrain = 0x1cc7a0, kHierCsGetList = 0x1d4f20, kTransform = 0x1da1e8, kMathfSubVector = 0x1daf28, kMathfCopyMatrix = 0x1daff8, kSysZeroQBuf = 0x1eeafc, kTimerGetCurTics = 0x1f6a28, kResultCleared = 0x1c9894, kGridTimed = 0x1c98d4, kGridDone = 0x1c98dc, kTerrainTimed = 0x1c98e4, kTerrainDone = 0x1c98ec, kListed = 0x1c9904, kListMatrix = 0x1c9954, kListRelative = 0x1c9968, kListTurned = 0x1c9984, kListPushed = 0x1c99e0, kListTraversed = 0x1c99ec, kCells = 0x1c9a4c, kCellMatrix = 0x1c9b14, kCellRelative = 0x1c9b28, kCellTurned = 0x1c9b3c, kCellPushed = 0x1c9b94, kCellNext = 0x1c9ba0, kClearResult = 0x1c9880, kTestPoint = 0x1c98a8, kListCs = 0x1c9910, kCellCs = 0x1c9ac0, kCell = 0x1c9a78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearResult:
        goto clearResult;
    case kResultCleared:
        goto resultCleared;
    case kTestPoint:
        goto testPoint;
    case kGridTimed:
        goto gridTimed;
    case kGridDone:
        goto gridDone;
    case kTerrainTimed:
        goto terrainTimed;
    case kTerrainDone:
        goto terrainDone;
    case kListed:
        goto listed;
    case kListCs:
        goto listCs;
    case kListMatrix:
        goto listMatrix;
    case kListRelative:
        goto listRelative;
    case kListTurned:
        goto listTurned;
    case kListPushed:
        goto listPushed;
    case kListTraversed:
        goto listTraversed;
    case kCells:
        goto cells;
    case kCell:
        goto cell;
    case kCellCs:
        goto cellCs;
    case kCellMatrix:
        goto cellMatrix;
    case kCellRelative:
        goto cellRelative;
    case kCellTurned:
        goto cellTurned;
    case kCellPushed:
        goto cellPushed;
    case kCellNext:
        goto cellNext;
    default:
        return;
    }
    call.open64(0xa0, {{s0, 0x30}, {ra, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}});
    call.leave(s0, 0);
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
clearResult:
    call.leave(a0, call.reg(s0) << 6);
    call.leave(a1, 4);
    call.leave(s0, call.reg(s0) + 1);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kSysZeroQBuf, kResultCleared)) return;
resultCleared:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 50);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
        {
            if (call.checkpoint(32, kClearResult)) return;
            goto clearResult;
        }
    }
    call.leave(s0, 0x19);
    call.leave(a0, 1);
testPoint:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.write<uint8_t>(call.reg(v0) + 8, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v1, call.reg(v1) + call.reg(s0));
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 50);
    call.write<uint8_t>(call.reg(v1) + 0x3a, 0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTestPoint)) return;
        goto testPoint;
    }
     if (call.callGuest(8, kTimerGetCurTics, kGridTimed)) return;
gridTimed:
     if (call.callGuest(8, kHdColGrid, kGridDone)) return;
gridDone:
     if (call.callGuest(8, kTimerGetCurTics, kTerrainTimed)) return;
terrainTimed:
     if (call.callGuest(8, kHdTerrain, kTerrainDone)) return;
terrainDone:
    call.leave(a1, 1);
    call.leave(v0, call.read<uint32_t>(sym::enableCsGrid));
    call.write<uint32_t>(sym::csTraverse_4fb870, call.reg(a1));
    if (call.reg64(v0) != 0)
        goto grid;
     if (call.callGuest(8, kHierCsGetList, kListed)) return;
listed:
    call.move(a1, v0);
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe8c, call.reg(a1));
    if (call.reg64(a1) == 0)
        goto done;
listCs:
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0xc)));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
        goto listAdvance;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0xd)));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
        goto listAdvance;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.read<uint32_t>(sym::hdIgnoreInteractive_4fbe90));
    if (call.reg64(v0) == 0)
        goto listNext;
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0x520000);
    if (call.reg64(v0) == call.reg64(v1))
        goto listNext;
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(a0, call.reg(a0) + 0x7a40);
    if (call.callGuest(8, kMathfCopyMatrix, kListMatrix)) return;
listMatrix:
    call.leave(a2, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kListRelative)) return;
listRelative:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave(s0, 0x520000);
    call.leave(s0, call.reg(s0) + 0x5490);
    // hdStack_525480+0x10;
    call.move(a1, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kListTurned)) return;
listTurned:
    call.leave(t0, call.reg(s0) - 0x10);
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.read<uint64_t>(call.reg(t0) + 0x28));
    call.leave64(a1, 0 | 0x8000ull);
    call.leave64(a1, call.reg64(a1) << 17);
    call.leave(a3, 0xf8000000);
    call.leave64(a3, call.reg64(a3) | 0xffffull);
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.write<uint32_t>(sym::hdMatIdx, 0);
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    call.write<uint32_t>(sym::hdStackIdx_4fbeac, 0);
    call.leave64(v0, call.reg64(v0) & call.reg64(a3));
    call.move(a2, s0);
    call.write<uint64_t>(call.reg(t0) + 0x28, call.reg64(v0));
    call.leave(a1, 0);
    call.leave(a3, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kHdPush, kListPushed)) return;
listPushed:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.write<uint32_t>(sym::tracingGrid_4fbeb0, 0);
    if (call.callGuest(8, kHdTraverse, kListTraversed)) return;
listTraversed:
    call.leave(a1, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
listNext:
    call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
listAdvance:
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe8c, call.reg(a1));
    if (call.reg64(a1) != 0)
    {
        if (call.checkpoint(32, kListCs)) return;
        goto listCs;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    goto restore;
grid:
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, 2);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave64(v1, call.reg64(v1) & 0x3full);
    if (call.reg64(v1) == call.reg64(a0))
    {
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x1c);
        goto modelRadius;
    }
    call.leave(at, 0x41f00000); // 30.0f
    f[12] = call.reg(at);
    call.leave(s4, call.sp() + 0x10);
    if (call.reg64(v1) != call.reg64(a1))
        goto getCells;
    f[12] = call.read<uint32_t>(call.reg(v0) + 0x1c);
modelRadius:
    call.leave(s4, call.sp() + 0x10);
getCells:
    call.leave(a0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a1, s4);
    call.leave(a2, call.sp() + 0x20);
    if (call.callGuest(8, kHdGetSphereGridCells, kCells)) return;
cells:
    call.leave(s0, 0xffffffff);
    call.leave(v0, call.read<uint32_t>(sym::hdTraceId_4fb86c));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3)));
    call.write<uint32_t>(sym::hdTraceId_4fb86c, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(v0, 0x520000);
    call.leave(s5, 0x520000);
    call.leave(s2, call.reg(v0) + 0x5490);
    // hdStack_525480+0x10;
    call.leave(s3, call.reg(s2) - 0x10);
cell:
    call.leave(v1, call.reg(s0) << 2);
    if (static_cast<int64_t>(call.reg64(s0)) >= 0)
        goto gridCell;
    call.leave(s1, call.read<uint32_t>(sym::g_largeCsList));
    goto cellList;
gridCell:
    call.leave(a1, call.read<uint32_t>(sym::colGrid));
    call.leave(v1, call.reg(s4) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x1c));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(s1, call.read<uint32_t>(call.reg(v0)));
cellList:
    if (call.reg64(s1) == 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto nextCell;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 4));
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe8c, call.reg(a1));
    if (call.reg64(a1) == 0)
        goto emptyCell;
    call.leave(s0, call.reg(s0) + 1);
cellCs:
    call.leave(a1, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0xc)));
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, call.read<uint32_t>(call.reg(s1)));
        goto cellAdvance;
    }
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0xd)));
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, call.read<uint32_t>(call.reg(s1)));
        goto cellAdvance;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.read<uint32_t>(sym::hdIgnoreInteractive_4fbe90));
    if (call.reg64(v0) == 0)
        goto cellNext;
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v1, call.read<uint32_t>(sym::hdTraceId_4fb86c));
        if (c)
            goto cellNext;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x98));
    call.leave(a0, call.reg(s5) + 0x7a40);
    if (call.reg64(v0) == call.reg64(v1))
        goto cellNext;
    call.write<uint32_t>(call.reg(a1) + 0x98, call.reg(v1));
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.callGuest(8, kMathfCopyMatrix, kCellMatrix)) return;
cellMatrix:
    call.leave(a2, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kCellRelative)) return;
cellRelative:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.move(a1, sp);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransform, kCellTurned)) return;
cellTurned:
    call.leave64(v0, call.read<uint64_t>(call.reg(s3) + 0x28));
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a1, 0 | 0x8000ull);
    call.leave64(a1, call.reg64(a1) << 17);
    call.leave(a2, 0xf8000000);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    call.write<uint32_t>(sym::hdMatIdx, 0);
    call.leave64(v0, call.reg64(v0) & call.reg64(a2));
    call.write<uint32_t>(sym::hdStackIdx_4fbeac, 0);
    call.write<uint64_t>(call.reg(s3) + 0x28, call.reg64(v0));
    call.leave(a1, 0);
    call.move(a2, s2);
    call.leave(a3, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kHdPush, kCellPushed)) return;
cellPushed:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.write<uint32_t>(sym::tracingGrid_4fbeb0, 0);
    if (call.callGuest(8, kHdTraverse, kCellNext)) return;
cellNext:
    call.leave(s1, call.read<uint32_t>(call.reg(s1)));
cellAdvance:
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
    if (call.reg64(s1) == 0)
        goto nextCell;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 4));
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe8c, call.reg(v0));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCellCs)) return;
        goto cellCs;
    }
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
    goto nextCell;
emptyCell:
    call.leave(s0, call.reg(s0) + 1);
nextCell:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
restore:
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1c9858, 0x1c9880u, 0x1c9894u, 0x1c98a8u, 0x1c98d4u, 0x1c98dcu, 0x1c98e4u, 0x1c98ecu, 0x1c9904u, 0x1c9910u, 0x1c9954u, 0x1c9968u, 0x1c9984u, 0x1c99e0u, 0x1c99ecu, 0x1c9a4cu, 0x1c9a78u, 0x1c9ac0u, 0x1c9b14u, 0x1c9b28u, 0x1c9b3cu, 0x1c9b94u, 0x1c9ba0u);
TMB_WAITS(0x1c9858);

// void hdBspNodeCheckPt(int i, _hierbspnode *node): tests test point i (hdCsPtIndex = i) against a BSP node (its
// tree at +0xc). Skipped when the point's byte (hdCsTestPts + i + 8) or its result's +0x30 (hdResult + i * 64) is set.
// The point (hdCsTestPts + 0x70 + i * 16) turned by the current matrix (+0, + 0x20; the routine at 0x1da298) plus
// hdEndPt is hdWsEndPt, and in the node's space (hdMatStack[hdCurStack +0x28] by the routine at 0x1da1e8, plus
// hdCurStack + 0x10) the end sp + 0x70. With the point's byte +0x3a set the start is that end 6.5 higher in +8
// (mathfSetFVector into sp + 0x80); else hdWsStartPt (hdPrevMat, hdStartPt) brought into the node's space as an
// offset sp + 0x30, the start sp + 0x80 is the end plus that offset (normalized when under 1 in every axis, the
// end itself when it is 0). bspVecTest(tree, the segment at sp + 0 (start, end), sp + 0x40 cleared by
// sysZeroQBuf(.., 3)). No hit (sp + 0x68 halfword 0) with a kind (+0x6e) other than 0x200: the result's +0x34 = 1,
// printed with printDebug (format 0x4f26d8), and the test is made again from the point mirrored in x and y (+0x34 = 2,
// format 0x4f26f0). On a hit of a kind other than 0x200: +0x30 = 1, the depth +0x24 = -(end . the plane at sp + 0x50 -
// its distance +0x60) (printed above 10 with format 0x4f2708), a negative depth clears +0x30; +0x10 = the plane turned
// by the stacked matrix, +0 = hdWsEndPt + (the hit sp + 0x40 - the end) turned; +0x2e/+0x2c the node word +0's bits
// 18.. / 7..17 (or hdCurStack's +0x2c / +0x28 bits when bits 18.. are 0); +0x33 the kind's low byte.
// s0 i, s5/fp i * 64, s4 i * 16 + 0x70 (then sp + 0x40), s3 sp + 0x20, s2 sp + 0x30, s7 sp + 0x70, s1 hdCurStack
// (then sp + 0x80), s6 hdMatStack (then 0x200, then sp + 0x50); sp + 0x90 the node, sp + 0x94 i * 16.
TMB_ROUTINE(0x1cdeb8, "hdBspNodeCheckPt__FiP12_hierbspnode", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kToNode = 0x1da1e8, kTransform = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201650, kFptodp = 0x219b38, kPrint = 0x21d1c8, kEndTurned = 0x1cdf40, kEndPlaced = 0x1cdf5c, kEndInNode = 0x1cdf80, kEndOffset = 0x1cdf98, kStartAbove = 0x1cdfcc, kStartTurned = 0x1cdfe4, kStartPlaced = 0x1cdffc, kOffset = 0x1ce010, kOffsetInNode = 0x1ce028, kStartAtEnd = 0x1ce0b8, kNormalized = 0x1ce0cc, kStartNear = 0x1ce0e0, kStartFar = 0x1ce0fc, kHitCleared = 0x1ce13c, kTested = 0x1ce150, kMissPrinted = 0x1ce190, kMirrorTurned = 0x1ce1cc, kMirrorPlaced = 0x1ce1e4, kMirrorOffset = 0x1ce1f8, kMirrorInNode = 0x1ce220, kMirrorStart = 0x1ce230, kMirrorCleared = 0x1ce254, kMirrorTested = 0x1ce268, kMirrorMissPrinted = 0x1ce2a4, kDot = 0x1ce2dc, kDepth = 0x1ce320, kDepthPrinted = 0x1ce32c, kPlaneTurned = 0x1ce37c, kHitOffset = 0x1ce38c, kHitTurned = 0x1ce3a4, kHitPlaced = 0x1ce3bc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kEndTurned:
        goto endTurned;
    case kEndPlaced:
        goto endPlaced;
    case kEndInNode:
        goto endInNode;
    case kEndOffset:
        goto endOffset;
    case kStartAbove:
        goto startAbove;
    case kStartTurned:
        goto startTurned;
    case kStartPlaced:
        goto startPlaced;
    case kOffset:
        goto offset;
    case kOffsetInNode:
        goto offsetInNode;
    case kStartAtEnd:
        goto startAtEnd;
    case kNormalized:
        goto normalized;
    case kStartNear:
        goto startNear;
    case kStartFar:
        goto startFar;
    case kHitCleared:
        goto hitCleared;
    case kTested:
        goto tested;
    case kMissPrinted:
        goto missPrinted;
    case kMirrorTurned:
        goto mirrorTurned;
    case kMirrorPlaced:
        goto mirrorPlaced;
    case kMirrorOffset:
        goto mirrorOffset;
    case kMirrorInNode:
        goto mirrorInNode;
    case kMirrorStart:
        goto mirrorStart;
    case kMirrorCleared:
        goto mirrorCleared;
    case kMirrorTested:
        goto mirrorTested;
    case kMirrorMissPrinted:
        goto mirrorMissPrinted;
    case kDot:
        goto dot;
    case kDepth:
        goto depth;
    case kDepthPrinted:
        goto depthPrinted;
    case kPlaneTurned:
        goto planeTurned;
    case kHitOffset:
        goto hitOffset;
    case kHitTurned:
        goto hitTurned;
    case kHitPlaced:
        goto hitPlaced;
    default:
        return;
    }
    call.open64(0x140, {{s0, 0xa0}, {ra, 0x130}, {fp, 0x120}, {s7, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s2, 0xc0}, {s1, 0xb0}});
    call.leave(a2, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(s0, a0);
    call.leave(v0, call.reg(a2) + call.reg(s0));
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(s0));
    call.write<uint32_t>(call.sp() + 0x90, call.reg(a1));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
    if (call.reg64(v1) != 0)
        goto skip;
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(s5, call.reg(s0) << 6);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x30))));
    call.move(fp, s5);
    if (call.reg64(v1) != 0)
        goto skip;
    call.leave(v0, call.reg(s0) << 4);
    call.leave(a0, call.read<uint32_t>(call.reg(a2)));
    call.leave(s4, call.reg(v0) + 0x70);
    call.leave(s3, call.sp() + 0x20);
    call.leave(a1, call.reg(a2) + call.reg(s4));
    call.write<uint32_t>(call.sp() + 0x94, call.reg(v0));
    call.leave(a0, call.reg(a0) + 0x20);
    call.move(a2, s3);
    if (call.callGuest(8, kTransform, kEndTurned)) return;
endTurned:
    call.leave(v1, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(s1, call.reg(v1) + 0x7a00);
    // hdCurStack_527a00;
    call.leave(a0, 0x520000);
    call.leave(a0, call.reg(a0) + 0x53b0);
    // hdWsEndPt;
    call.move(a2, s3);
    if (call.callGuest(8, kMathfAddVector, kEndPlaced)) return;
endPlaced:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.leave(v0, 0x520000);
    call.leave(s2, call.sp() + 0x30);
    call.leave(s6, call.reg(v0) + 0x7a40);
    // hdMatStack_527a40;
    call.leave(a0, call.reg(a0) << 6);
    call.move(a1, s3);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kToNode, kEndInNode)) return;
endInNode:
    call.leave(s7, call.sp() + 0x70);
    call.leave(a1, 0x520000);
    call.leave(a1, call.reg(a1) + 0x7a10);
    // hdCurStack_527a00+0x10;
    call.move(a0, s7);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kEndOffset)) return;
endOffset:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v0, call.reg(a1) + call.reg(s0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x3a))));
    f[0] = call.read<uint32_t>(call.sp() + 0x78);
    if (call.reg64(v1) == 0)
        goto fromStart;
    call.leave(s1, call.sp() + 0x80);
    call.leave(at, 0x40d00000); // 6.5f
    f[14] = call.reg(at);
    call.move(a0, s1);
    f[12] = call.read<uint32_t>(call.sp() + 0x70);
    f[14] = bozo::fadd(ctx, f[0], f[14]);
    f[13] = call.read<uint32_t>(call.sp() + 0x74);
    if (call.callGuest(8, kMathfSetFVector, kStartAbove)) return;
startAbove:
    f[5] = call.read<uint32_t>(call.sp() + 0x80);
    goto test;
fromStart:
    call.leave(a0, call.read<uint32_t>(sym::hdPrevMat_4fbe84));
    call.leave(a1, call.reg(a1) + call.reg(s4));
    call.move(a2, s3);
    if (call.callGuest(8, kTransform, kStartTurned)) return;
startTurned:
    call.leave(s0, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.leave(s0, call.reg(s0) + 0x53c0);
    // hdWsStartPt;
    call.move(a2, s3);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kStartPlaced)) return;
startPlaced:
    call.move(a1, s0);
    call.leave(a2, 0x520000);
    call.leave(a2, call.reg(a2) + 0x53b0);
    // hdWsEndPt;
    call.move(a0, s3);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.move(a1, s3);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kToNode, kOffsetInNode)) return;
offsetInNode:
    f[4] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[0] = f[4] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[3] = call.read<uint32_t>(call.sp() + 0x34);
    if (!bozo::fcond(ctx))
        goto far;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[2] = call.read<uint32_t>(call.sp() + 0x38);
    if (!bozo::fcond(ctx))
        goto far;
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s1, call.sp() + 0x80);
        goto farStart;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s2);
        goto normalize;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s2);
        goto normalize;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
    call.leave(s1, call.sp() + 0x80);
    if (!bozo::fcond(ctx))
        goto normalizeZ;
    call.leave(a1, 0x520000);
    call.leave(a1, call.reg(a1) + 0x7a10);
    // hdCurStack_527a00+0x10;
    call.move(a0, s1);
    if (call.callGuest(8, kMathfCopyVector, kStartAtEnd)) return;
startAtEnd:
    f[5] = call.read<uint32_t>(call.sp() + 0x80);
    goto test;
normalizeZ:
    call.move(a0, s2);
normalize:
    call.move(a1, s2);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.leave(s1, call.sp() + 0x80);
    call.move(a1, s7);
    call.move(a0, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kStartNear)) return;
startNear:
    f[5] = call.read<uint32_t>(call.sp() + 0x80);
    goto test;
far:
    call.leave(s1, call.sp() + 0x80);
farStart:
    call.move(a1, s7);
    call.move(a0, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kStartFar)) return;
startFar:
    f[5] = call.read<uint32_t>(call.sp() + 0x80);
test:
    call.leave(s4, call.sp() + 0x40);
    f[4] = call.read<uint32_t>(call.sp() + 0x84);
    call.move(a0, s4);
    f[3] = call.read<uint32_t>(call.sp() + 0x88);
    call.leave(a1, 3);
    f[0] = call.read<uint32_t>(call.sp() + 0x70);
    f[1] = call.read<uint32_t>(call.sp() + 0x74);
    f[2] = call.read<uint32_t>(call.sp() + 0x78);
    call.write<uint32_t>(call.sp(), f[5]);
    call.write<uint32_t>(call.sp() + 4, f[4]);
    call.write<uint32_t>(call.sp() + 8, f[3]);
    call.write<uint32_t>(call.sp() + 0x10, f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    call.write<uint32_t>(call.sp() + 0x18, f[2]);
    if (call.callGuest(8, kSysZeroQBuf, kHitCleared)) return;
hitCleared:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x90));
    call.move(a1, sp);
    call.move(a2, s4);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0xc));
    if (call.callGuest(8, kBspVecTest, kTested)) return;
tested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0x68))));
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x68)));
    if (call.reg64(v0) != 0)
        goto hit;
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x6e)));
    call.leave(s6, 0x200);
    {
        const bool c = call.reg64(v0) == call.reg64(s6);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto judgeHit;
    }
    call.leave(a0, 1);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x34, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    if (call.reg64(v1) == 0)
        goto mirror;
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x26d8);
    if (call.callGuest(8, kPrint, kMissPrinted)) return;
missPrinted:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
mirror:
    call.move(a1, s3);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x94));
    call.move(a2, s2);
    call.leave(a0, call.read<uint32_t>(sym::hdPrevMat_4fbe84));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x70);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x74);
    f[1] = f[1] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x24, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x78);
    call.write<uint32_t>(call.sp() + 0x28, f[0]);
    if (call.callGuest(8, kTransform, kMirrorTurned)) return;
mirrorTurned:
    call.leave(s0, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.leave(s0, call.reg(s0) + 0x53c0);
    // hdWsStartPt;
    call.move(a2, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kMirrorPlaced)) return;
mirrorPlaced:
    call.leave(v0, 0x520000);
    call.move(a1, s0);
    call.move(a0, s3);
    call.leave(a2, call.reg(v0) + 0x53b0);
    if (call.callGuest(8, kMathfSubVector, kMirrorOffset)) return;
mirrorOffset:
    call.leave(v1, 0x520000);
    call.leave(a0, 0x520000);
    call.leave(v0, call.reg(v1) + 0x7a00);
    // hdCurStack_527a00;
    call.move(a1, s3);
    call.leave(v1, call.reg(a0) + 0x7a40);
    // hdMatStack_527a40;
    call.move(a2, s2);
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kToNode, kMirrorInNode)) return;
mirrorInNode:
    call.move(a0, s1);
    call.move(a1, s7);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kMirrorStart)) return;
mirrorStart:
    f[2] = call.read<uint32_t>(call.sp() + 0x80);
    call.move(a0, s4);
    f[1] = call.read<uint32_t>(call.sp() + 0x84);
    call.leave(a1, 3);
    f[0] = call.read<uint32_t>(call.sp() + 0x88);
    call.write<uint32_t>(call.sp(), f[2]);
    call.write<uint32_t>(call.sp() + 4, f[1]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kSysZeroQBuf, kMirrorCleared)) return;
mirrorCleared:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x90));
    call.move(a1, sp);
    call.move(a2, s4);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xc));
    if (call.callGuest(8, kBspVecTest, kMirrorTested)) return;
mirrorTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0x68))));
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x68)));
    if (call.reg64(v0) != 0)
        goto hit;
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x6e)));
    {
        const bool c = call.reg64(v0) == call.reg64(s6);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto judgeHit;
    }
    call.leave(a0, 2);
    call.leave(v0, call.reg(fp) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x34, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    {
        const bool c = call.reg64(v1) == 0;
        call.leave(v1, call.read<uint16_t>((call.sp() + 0x68)));
        if (c)
            goto judgeHit;
    }
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x26f0);
    if (call.callGuest(8, kPrint, kMirrorMissPrinted)) return;
mirrorMissPrinted:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x68)));
judgeHit:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
    if (call.reg64(v1) == 0)
        goto skip;
hit:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x6e)));
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto done;
    }
    call.leave(s6, call.sp() + 0x50);
    call.leave(v1, 1);
    call.move(a0, s7);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.move(a1, s6);
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(v1));
    if (call.callGuest(8, kMathfDotProduct, kDot)) return;
dot:
    f[1] = call.read<uint32_t>(call.sp() + 0x60);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    call.leave(v0, call.reg(s5) + call.reg(a2));
    f[12] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(v0) + 0x24, f[12]);
    if (call.reg64(v1) == 0)
        goto depthKept;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(s0, 0x4f0000);
    if (!bozo::fcond(ctx))
        goto depthKept;
    call.leave(s0, call.reg(s0) + 0x2708);
    if (call.callGuest(8, kFptodp, kDepth)) return;
depth:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kPrint, kDepthPrinted)) return;
depthPrinted:
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(s5) + call.reg(a2));
depthKept:
    f[1] = 0;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v1, 0x520000);
    if (!bozo::fcond(ctx))
        goto hitPlane;
    call.write<uint8_t>(call.reg(v0) + 0x30, 0);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
hitPlane:
    call.leave(a0, 0x520000);
    call.leave(s1, call.reg(v1) + 0x7a00);
    call.leave(s0, call.reg(a0) + 0x7a40);
    // hdMatStack_527a40;
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.leave(a2, call.reg(a2) + call.reg(fp));
    call.move(a1, s6);
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kTransform, kPlaneTurned)) return;
planeTurned:
    call.move(a1, s4);
    call.move(a2, s7);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
hitOffset:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.move(a1, s3);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kTransform, kHitTurned)) return;
hitTurned:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, 0x520000);
    call.move(a1, s2);
    call.leave(a2, call.reg(v0) + 0x53b0);
    // hdWsEndPt;
    call.leave(a0, call.reg(a0) + call.reg(fp));
    if (call.callGuest(8, kMathfAddVector, kHitPlaced)) return;
hitPlaced:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x90));
    call.leave(v0, 0xfffc0000);
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v0) == 0)
        goto fromStack;
    call.leave(v0, call.reg(v1) >> 18);
    call.leave(a0, call.reg(fp) + call.reg(a2));
    call.write<uint16_t>(call.reg(a0) + 0x2e, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x90));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) >> 7);
    goto lowBits;
fromStack:
    call.leave64(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave(a0, call.reg(fp) + call.reg(a2));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.write<uint16_t>(call.reg(a0) + 0x2e, call.reg(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 0x28));
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
lowBits:
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    call.write<uint16_t>(call.reg(a0) + 0x2c, call.reg(v1));
    call.leave(v1, call.read<uint8_t>((call.sp() + 0x6e)));
    call.leave(v0, call.reg(s5) + call.reg(a2));
    call.write<uint8_t>(call.reg(v0) + 0x33, call.reg(v1));
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
skip:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x120));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x110));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1cdeb8, 0x1cdf40u, 0x1cdf5cu, 0x1cdf80u, 0x1cdf98u, 0x1cdfccu, 0x1cdfe4u, 0x1cdffcu, 0x1ce010u, 0x1ce028u, 0x1ce0b8u, 0x1ce0ccu, 0x1ce0e0u, 0x1ce0fcu, 0x1ce13cu, 0x1ce150u, 0x1ce190u, 0x1ce1ccu, 0x1ce1e4u, 0x1ce1f8u, 0x1ce220u, 0x1ce230u, 0x1ce254u, 0x1ce268u, 0x1ce2a4u, 0x1ce2dcu, 0x1ce320u, 0x1ce32cu, 0x1ce37cu, 0x1ce38cu, 0x1ce3a4u, 0x1ce3bcu);
TMB_WAITS(0x1cdeb8);
