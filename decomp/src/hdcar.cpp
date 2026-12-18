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
// int hdSphereTest(_fvector *center, float radius, _fvector *p): 1 when |p - center|^2 < (radius + csRadiusAdj)^2,
// else 0. The difference is made on VU0 (vf11 = *p, vf12 = *center, vf13 = vf11 - vf12, each through the native-
// instruction hook) and stored in a 16-byte frame, the sum of squares on the FPU.
TMB_ROUTINE(0x1cadb8, "hdSphereTest__FP8_fvectorfT0", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, sp = 29
    };
    enum : uint32_t
    {
        kEnd = 0x1cae0c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kEnd:
        goto end;
    default:
        return;
    }
    f[3] = call.read<uint32_t>(sym::csRadiusAdj);
    call.open64(0x10, {});
    f[3] = bozo::fadd(ctx, f[3], f[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadc4))
        tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadc8))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadcc))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadd0))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    f[0] = call.read<uint32_t>(call.sp());
    f[2] = call.read<uint32_t>(call.sp() + 4);
    f[3] = bozo::fmul(ctx, f[3], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = call.read<uint32_t>(call.sp() + 8);
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(v0, 0);
    if (!bozo::fcond(ctx))
        goto end;
    call.leave(v0, 1);
end:
    call.close64(0x10, {});
}
TMB_RESUMES(0x1cadb8, 0x1cae0cu);

// void hdColNodeCheckPt(int pt, _hiercollisionvolume *vol): tests test point `pt` of the car (hdCsTestPts_4fbe78:
// word 0 the car's record, whose +0x20 is its matrix; +8 + pt a skip byte, +0x3a + pt a "probe upward" byte, +0x70 +
// 16 pt the point) against a collision volume. hdCsPtIndex = pt. Skipped when its skip byte or its result's done byte
// (hdResult_4fbe88 + 64 pt + 0x30) is set. End point: hdWsEndPt = hdEndPt_4fbe7c + matrix * point (VU0 vmulax/
// vmadday/vmaddz then vadd, each through the native-instruction hook); in the node's space (mathfMulVec with
// hdMatStack_527a40[hdCurStack_527a00 +0x28]) plus hdCurStack +0x10: sp +0x20. Start point (sp +0x30): with the probe
// byte the end point raised 6.5 in z (mathfSetFVector); else hdWsStartPt = hdStartPt_4fbe80 + hdPrevMat_4fbe84 * point,
// the move (start - end) brought into the node's space (sp +0x10): under 1 on every axis it is normalized (zero: the
// start is hdCurStack +0x10 itself), and start = end + it. Then each plane of the volume (vol +8 of them at vol +0x30 +
// 16 i: normal, distance at +0xc): hdEndPtDot[i] = n.end - d (0 or more: the end is outside: nothing more), and
// hdStartPtDot[i] = n.start - d (0 or more: hdBothInCollision = 0). An end inside every plane: hdPunt(end, start,
// matrix, vol) when the start is inside too, else hdRayTest(end, start, matrix, vol). s1 = pt then the plane index,
// vol vol, endPt the end (sp +0x20), startPt the start (sp +0x30), s5 "end inside" (and hdMatStack before), s0 sp +0x10 then
// the plane, s2 4 i, s7 the page 0x520000 (hdWsEndPt), fp the page of hdCurStack; f20 = 0 (saved in the frame).
TMB_ROUTINE(0x1cb690, "hdColNodeCheckPt__FiP20_hiercollisionvolume", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, startPt = 19, endPt = 20, s5 = 21, vol = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdPunt = 0x1cba48, kHdRayTest = 0x1cbd00, kMathfMulVec = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSetFVector = 0x1dc008, kAfterEndToNode = 0x1cb770, kAfterProbeUp = 0x1cb7c0, kAfterMoveToNode = 0x1cb834, kAfterMathfNormalize = 0x1cb8d8, kAfterEndDot = 0x1cb944, kAfterStartDot = 0x1cb978, kAfterHdPunt = 0x1cb9e8, kAfterHdRayTest = 0x1cba14, kNextPlane = 0x1cb928, kStartPoint = 0x1cb7c8, kNormalizeMove = 0x1cb8cc, kNormalize = 0x1cb8d0, kLongMove = 0x1cb8f4, kAddMove = 0x1cb8f8, kPlanes = 0x1cb90c, kStartTest = 0x1cb968, kPlaneDone = 0x1cb9a0, kDecide = 0x1cb9b4, kRayTest = 0x1cb9f0, kRestore = 0x1cba18
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterEndToNode:
        goto afterEndToNode;
    case kAfterProbeUp:
        goto afterProbeUp;
    case kStartPoint:
        goto startPoint;
    case kAfterMoveToNode:
        goto afterMoveToNode;
    case kNormalizeMove:
        goto normalizeMove;
    case kNormalize:
        goto normalize;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kLongMove:
        goto longMove;
    case kAddMove:
        goto addMove;
    case kPlanes:
        goto planes;
    case kNextPlane:
        goto nextPlane;
    case kAfterEndDot:
        goto afterEndDot;
    case kStartTest:
        goto startTest;
    case kAfterStartDot:
        goto afterStartDot;
    case kPlaneDone:
        goto planeDone;
    case kDecide:
        goto decide;
    case kAfterHdPunt:
        goto afterHdPunt;
    case kRayTest:
        goto rayTest;
    case kAfterHdRayTest:
        goto afterHdRayTest;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xf0, {{s1, 0x50}, {vol, 0xa0}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s5, 0x90}, {endPt, 0x80}, {startPt, 0x70}, {s2, 0x60}, {s0, 0x40}});
    call.leave(a2, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(s1, a0);
    call.leave(v0, call.reg(a2) + call.reg(s1));
    call.write<uint32_t>(call.sp() + 0xe0, f[20]);
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(s1));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    call.move(vol, a1);
    if (call.reg64(v1) != 0)
        goto afterHdRayTest;
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v1, call.reg(s1) << 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    if (call.reg64(a0) != 0)
        goto restore;
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.reg(s1) << 4);
    call.leave(startPt, call.reg(v0) + 0x70);
    call.leave(v1, call.reg(v1) + 0x20);
    call.leave(v0, call.reg(a2) + call.reg(startPt));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb708))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb70c))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb710))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb714))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb718))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb71c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb720))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb724))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    call.leave(a0, 0x520000);
    call.leave(v0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(s7, call.reg(a0) + 0x53b0); // hdWsEndPt
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb734))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb738))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb73c))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb740))
        tmb::decomp::lifted::st128(call, call.reg(s7), &vf[13]);
    call.leave(fp, 0x520000);
    call.leave(v0, 0x520000);
    call.leave(s2, call.reg(fp) + 0x7a00); // hdCurStack_527a00
    call.leave(s0, call.sp() + 0x10);
    call.leave(a0, call.read<uint16_t>((call.reg(s2) + 0x28)));
    call.leave(s5, call.reg(v0) + 0x7a40); // hdMatStack_527a40
    call.move(a2, s0);
    call.move(a1, sp);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s5));
    if (call.callGuest(8, kMathfMulVec, kAfterEndToNode)) return;
afterEndToNode:
    call.leave(v1, 0x520000);
    call.leave(endPt, call.sp() + 0x20);
    call.leave(v1, call.reg(v1) + 0x7a10); // hdCurStack_527a00+0x10
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb77c))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb780))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb784))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb788))
        tmb::decomp::lifted::st128(call, call.reg(endPt), &vf[13]);
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v0, call.reg(a0) + call.reg(s1));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x3a))));
    f[0] = call.read<uint32_t>(call.sp() + 0x28);
    if (call.reg64(v1) == 0)
        goto startPoint;
    call.leave(startPt, call.sp() + 0x30);
    call.leave(at, 0x40d00000); // 6.5f
    f[14] = call.reg(at);
    call.move(a0, startPt);
    f[12] = call.read<uint32_t>(call.sp() + 0x20);
    f[14] = bozo::fadd(ctx, f[0], f[14]);
    f[13] = call.read<uint32_t>(call.sp() + 0x24);
    if (call.callGuest(8, kMathfSetFVector, kAfterProbeUp)) return;
afterProbeUp:
    call.leave(s5, 1);
    goto planes;
startPoint:
    call.leave(a0, call.reg(a0) + call.reg(startPt));
    call.leave(v1, call.read<uint32_t>(sym::hdPrevMat_4fbe84));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d0))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d4))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d8))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7dc))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e0))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e4))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e8))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7ec))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    call.leave(v0, 0x520000);
    call.leave(v1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.leave(v0, call.reg(v0) + 0x53c0); // hdWsStartPt
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7fc))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb800))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb804))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb808))
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb80c))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb810))
        tmb::decomp::lifted::ld128(call, call.reg(s7), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb814))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb818))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    call.leave(a0, call.read<uint16_t>((call.reg(s2) + 0x28)));
    call.move(a1, sp);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s5));
    if (call.callGuest(8, kMathfMulVec, kAfterMoveToNode)) return;
afterMoveToNode:
    f[4] = call.read<uint32_t>(call.sp() + 0x10);
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    f[0] = f[4] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[3] = call.read<uint32_t>(call.sp() + 0x14);
    if (!bozo::fcond(ctx))
        goto longMove;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[2] = call.read<uint32_t>(call.sp() + 0x18);
    if (!bozo::fcond(ctx))
        goto longMove;
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(startPt, call.sp() + 0x30);
        goto addMove;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[0]));
    call.move(a0, s0);
    if (!bozo::fcond(ctx))
        goto normalize;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto normalize;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
    call.leave(a0, 0x520000);
    if (!bozo::fcond(ctx))
        goto normalizeMove;
    call.leave(startPt, call.sp() + 0x30);
    call.leave(a0, call.reg(a0) + 0x7a10);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(startPt), &call.ctx->r[v0]);
    call.leave(s5, 1);
    goto planes;
normalizeMove:
    call.move(a0, s0);
normalize:
    call.move(a1, s0);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize)) return;
afterMathfNormalize:
    call.leave(startPt, call.sp() + 0x30);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8dc))
        tmb::decomp::lifted::ld128(call, call.reg(endPt), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e0))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e8))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    call.leave(s5, 1);
    goto planes;
longMove:
    call.leave(startPt, call.sp() + 0x30);
addMove:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8f8))
        tmb::decomp::lifted::ld128(call, call.reg(endPt), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8fc))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb900))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb904))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    call.leave(s5, 1);
planes:
    call.leave(v0, call.read<uint32_t>(call.reg(vol) + 8));
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, call.reg(s5));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto decide;
    call.leave(s7, 0x520000);
    call.leave(v0, call.reg(s1) << 4);
nextPlane:
    call.move(a1, endPt);
    call.leave(v0, call.reg(v0) + 0x30);
    f[20] = 0;
    call.leave(s0, call.reg(vol) + call.reg(v0));
    call.leave(s2, call.reg(s1) << 2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfDotProduct, kAfterEndDot)) return;
afterEndDot:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0xc);
    call.leave(v0, call.reg(s7) + 0x53f0); // hdEndPtDot
    call.leave(v0, call.reg(s2) + call.reg(v0));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (!bozo::fcond(ctx))
        goto startTest;
    call.leave(s5, 0);
startTest:
    call.move(a0, s0);
    if (call.reg64(s5) == 0)
        goto planeDone;
    call.move(a1, startPt);
    if (call.callGuest(8, kMathfDotProduct, kAfterStartDot)) return;
afterStartDot:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0xc);
    call.leave(v0, 0x520000);
    call.leave(v0, call.reg(v0) + 0x5430); // hdStartPtDot
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (!bozo::fcond(ctx))
        goto planeDone;
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
planeDone:
    call.leave(v0, call.read<uint32_t>(call.reg(vol) + 8));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 4);
        if (c)
        {
            if (call.checkpoint(32, kNextPlane)) return;
            goto nextPlane;
        }
    }
decide:
    call.leave(v0, call.read<uint32_t>(sym::hdBothInCollision_4fbe98));
    if (call.reg64(s5) == 0)
        goto afterHdRayTest;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(fp) + 0x7a00);
        if (c)
            goto rayTest;
    }
    call.leave(a0, 0x520000);
    call.leave(a2, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(v1, call.reg(a0) + 0x7a40); // hdMatStack_527a40
    call.move(a0, endPt);
    call.move(a1, startPt);
    call.leave(a2, call.reg(a2) << 6);
    call.move(a3, vol);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    if (call.callGuest(8, kHdPunt, kAfterHdPunt)) return;
afterHdPunt:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    goto restore;
rayTest:
    call.leave(a0, 0x520000);
    call.leave(a2, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(v1, call.reg(a0) + 0x7a40); // hdMatStack_527a40
    call.move(a0, endPt);
    call.move(a1, startPt);
    call.leave(a2, call.reg(a2) << 6);
    call.move(a3, vol);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    if (call.callGuest(8, kHdRayTest, kAfterHdRayTest)) return;
afterHdRayTest:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
restore:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(vol, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(endPt, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(startPt, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x40));
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1cb690, 0x1cb770u, 0x1cb7c0u, 0x1cb7c8u, 0x1cb834u, 0x1cb8ccu, 0x1cb8d0u, 0x1cb8d8u, 0x1cb8f4u, 0x1cb8f8u, 0x1cb90cu, 0x1cb928u, 0x1cb944u, 0x1cb968u, 0x1cb978u, 0x1cb9a0u, 0x1cb9b4u, 0x1cb9e8u, 0x1cb9f0u, 0x1cba14u, 0x1cba18u);

// void hdRayTest(_fvector *end, _fvector *start, float (*m)[3][3], _hiercollisionvolume *vol): the test point moved
// from start to end into a volume: finds the plane it went through and records the hit in hdResult_4fbe88 + 64
// hdCsPtIndex. dir (sp) = normalize(end - start) (VU0 sub). The plane: the volume's own (vol +7, when not negative),
// its hit point end - n * hdEndPtDot[plane] (planes at vol +0x30 + 16 i); else of the vol +8 planes not masked out by
// vol +4 (u16, a bit each) the one whose crossing start + dir * t (t = -hdStartPtDot[i] / n.dir, not negative) lies
// within the segment (|crossing - start|^2 not above |end - start|^2) and nearest to end (starting from 2^28). Hit
// points at sp +0x30 + 16 i. The result: +0x30 = 1; with csTraverse_4fb870 +0x31 = 1 and +0x20 = hdCsBeingTested;
// +0x24 the depth (-hdEndPtDot[plane]; printed when printDebug and above 10); +0x10 = m * the plane's normal; +0 =
// hdWsEndPt + m * (hit - end) (the VU0 products as vmulax/vmadday/vmaddz, through sp +0x20 and sp +0x130); +0x2e and
// +0x2c the surface's two ids (vol word 0 bits 18-31 and 7-17 when the first is set, else hdCurStack_527a00's +0x2c
// and +0x28 bits 16-26); +0x33 = vol +6. end end, start start, vol vol, plane the plane, index the plane index, f22 the best
// distance, fp sp +0x30, s2 sp +0x130; m kept at sp +0x140, sp +0x20 at sp +0x144; f20-f22 saved in the frame.
TMB_ROUTINE(0x1cbd00, "hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, start = 19, vol = 20, plane = 21, index = 22, end = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kAfterMathfNormalize = 0x1cbd64, kAfterNormalDotDir = 0x1cbe3c, kAfterSegmentLength = 0x1cbedc, kAfterCrossingLength = 0x1cbeec, kAfterDistanceToEnd = 0x1cbf0c, kAfterFptodp = 0x1cc00c, kAfterPrintf = 0x1cc018, kNextPlane = 0x1cbe18, kSearch = 0x1cbde8, kPlaneDone = 0x1cbf34, kLoopTest = 0x1cbf38, kNoPlanes = 0x1cbf50, kRecord = 0x1cbf68, kNoTraverse = 0x1cbfb8, kDepth = 0x1cbfc0, kTransform = 0x1cc020, kStackIds = 0x1cc0d8, kVolumeByte = 0x1cc108
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kSearch:
        goto search;
    case kNextPlane:
        goto nextPlane;
    case kAfterNormalDotDir:
        goto afterNormalDotDir;
    case kAfterSegmentLength:
        goto afterSegmentLength;
    case kAfterCrossingLength:
        goto afterCrossingLength;
    case kAfterDistanceToEnd:
        goto afterDistanceToEnd;
    case kPlaneDone:
        goto planeDone;
    case kLoopTest:
        goto loopTest;
    case kNoPlanes:
        goto noPlanes;
    case kRecord:
        goto record;
    case kNoTraverse:
        goto noTraverse;
    case kDepth:
        goto depth;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterPrintf:
        goto afterPrintf;
    case kTransform:
        goto transform;
    case kStackIds:
        goto stackIds;
    case kVolumeByte:
        goto volumeByte;
    default:
        return;
    }
    call.open64(0x210, {{end, 0x1c0}, {vol, 0x190}, {start, 0x180}, {ra, 0x1e0}, {fp, 0x1d0}, {index, 0x1b0}, {plane, 0x1a0}, {s2, 0x170}, {s1, 0x160}, {s0, 0x150}});
    call.move(end, a0);
    call.move(vol, a3);
    call.move(start, a1);
    call.write<uint32_t>(call.sp() + 0x200, f[22]);
    call.write<uint32_t>(call.sp() + 0x1f8, f[21]);
    call.write<uint32_t>(call.sp() + 0x1f0, f[20]);
    call.write<uint32_t>(call.sp() + 0x140, call.reg(a2));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd48))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd4c))
        tmb::decomp::lifted::ld128(call, call.reg(start), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd50))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd54))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    call.move(a0, sp);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize)) return;
afterMathfNormalize:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(vol) + 7))));
    call.move(plane, v0);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto search;
    call.leave(v1, 0x520000);
    call.leave(v0, call.reg(v1) + 0x53f0); // hdEndPtDot
    call.leave(a0, call.reg(plane) << 2);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(s1, call.reg(plane) << 4);
    f[2] = call.read<uint32_t>(call.reg(v0));
    call.leave(v1, call.reg(s1) + 0x30);
    call.leave(v1, call.reg(vol) + call.reg(v1));
    f[1] = call.read<uint32_t>(call.reg(end));
    f[2] = f[2] ^ 0x80000000;
    f[0] = call.read<uint32_t>(call.reg(v1));
    call.leave(fp, call.sp() + 0x30);
    call.leave(a1, call.sp() + 0x20);
    call.write<uint32_t>(call.sp() + 0x144, call.reg(a1));
    call.leave(v0, call.reg(fp) + call.reg(s1));
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(s2, call.sp() + 0x130);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0), f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 4);
    f[1] = call.read<uint32_t>(call.reg(end) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 4, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 8);
    f[1] = call.read<uint32_t>(call.reg(end) + 8);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 8, f[1]);
    goto record;
search:
    call.leave(v1, call.read<uint32_t>(call.reg(vol) + 8));
    call.leave(index, 0);
    call.leave(at, 0x4d800000); // 2.68435e+08f
    f[22] = call.reg(at);
    call.leave(plane, 0);
    if (call.reg64(v1) == 0)
        goto noPlanes;
    call.leave(v0, call.sp() + 0x20);
    call.leave(fp, call.sp() + 0x30);
    call.write<uint32_t>(call.sp() + 0x144, call.reg(v0));
    call.leave(s2, call.sp() + 0x130);
    call.leave(v0, call.read<uint16_t>((call.reg(vol) + 4)));
nextPlane:
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (call.reg(index) & 31u)));
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(index, call.reg(index) + 1);
        goto loopTest;
    }
    call.leave(s0, call.reg(index) << 4);
    call.move(a1, sp);
    call.leave(a0, call.reg(s0) + 0x30);
    call.leave(a0, call.reg(vol) + call.reg(a0));
    if (call.callGuest(8, kMathfDotProduct, kAfterNormalDotDir)) return;
afterNormalDotDir:
    call.leave(v0, 0x520000);
    call.leave(v1, call.reg(index) << 2);
    call.leave(v0, call.reg(v0) + 0x5430); // hdStartPtDot
    f[2] = 0;
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v1));
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    f[3] = f[1] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(vol) + 8));
        goto planeDone;
    }
    f[0] = call.read<uint32_t>(call.sp());
    call.leave(s0, call.reg(fp) + call.reg(s0));
    f[1] = call.read<uint32_t>(call.reg(start));
    call.leave(s1, call.sp() + 0x10);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0), f[1]);
    f[0] = call.read<uint32_t>(call.sp() + 4);
    f[1] = call.read<uint32_t>(call.reg(start) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 4, f[1]);
    f[0] = call.read<uint32_t>(call.sp() + 8);
    f[1] = call.read<uint32_t>(call.reg(start) + 8);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 8, f[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb0))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb4))
        tmb::decomp::lifted::ld128(call, call.reg(start), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb8))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbebc))
        tmb::decomp::lifted::st128(call, call.reg(s1), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec0))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec4))
        tmb::decomp::lifted::ld128(call, call.reg(start), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec8))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbecc))
        tmb::decomp::lifted::st128(call, call.reg(s2), &vf[13]);
    call.move(a0, s2);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kAfterSegmentLength)) return;
afterSegmentLength:
    call.move(a0, s1);
    f[21] = f[0];
    call.move(a1, a0);
    if (call.callGuest(8, kMathfDotProduct, kAfterCrossingLength)) return;
afterCrossingLength:
    f[20] = f[0];
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef0))
        tmb::decomp::lifted::ld128(call, call.reg(s0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef4))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef8))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbefc))
        tmb::decomp::lifted::st128(call, call.reg(s2), &vf[13]);
    call.move(a0, s2);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kAfterDistanceToEnd)) return;
afterDistanceToEnd:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    call.leave(v1, call.read<uint32_t>(call.reg(vol) + 8));
    if (bozo::fcond(ctx))
        goto planeDone;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
    if (!bozo::fcond(ctx))
        goto planeDone;
    f[22] = f[0];
    call.move(plane, index);
planeDone:
    call.leave(index, call.reg(index) + 1);
loopTest:
    call.leave(v0, call.reg64(index) < call.reg64(v1));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint16_t>((call.reg(vol) + 4)));
        if (call.checkpoint(32, kNextPlane)) return;
        goto nextPlane;
    }
    call.leave(a0, call.reg(plane) << 2);
    call.leave(s1, call.reg(plane) << 4);
    goto record;
noPlanes:
    call.leave(v1, call.sp() + 0x20);
    call.leave(s1, 0);
    call.write<uint32_t>(call.sp() + 0x144, call.reg(v1));
    call.leave(fp, call.sp() + 0x30);
    call.leave(a0, 0);
    call.leave(s2, call.sp() + 0x130);
record:
    call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a1, 1);
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(v0) << 6);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(a1));
    call.leave(v1, call.read<uint32_t>(sym::csTraverse_4fb870));
    call.leave(v0, call.read<uint32_t>(sym::hdCsPtIndex));
    if (call.reg64(v1) == 0)
        goto noTraverse;
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(v0) << 6);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint8_t>(call.reg(v0) + 0x31, call.reg(a1));
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(a3) << 6);
    call.leave(v1, call.read<uint32_t>(sym::hdCsBeingTested_4fbe8c));
    call.leave(v0, call.reg(v0) + call.reg(a2));
    call.write<uint32_t>(call.reg(v0) + 0x20, call.reg(v1));
    goto depth;
noTraverse:
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
depth:
    call.leave(a1, 0x520000);
    call.leave(v1, call.reg(a3) << 6);
    call.leave(v0, call.reg(a1) + 0x53f0); // hdEndPtDot
    call.leave(v1, call.reg(v1) + call.reg(a2));
    call.leave(v0, call.reg(a0) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v0));
    call.leave(a0, call.read<uint32_t>(sym::printDebug));
    f[12] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(v1) + 0x24, f[12]);
    if (call.reg64(a0) == 0)
        goto transform;
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(s0, 0x4f0000);
    if (!bozo::fcond(ctx))
        goto transform;
    call.leave(s0, call.reg(s0) + 0x2638);
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
afterPrintf:
    call.leave(a3, call.read<uint32_t>(sym::hdCsPtIndex));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
transform:
    call.leave(v1, call.reg(a3) << 6);
    call.leave(v0, call.reg(s1) + 0x30);
    call.leave(a1, call.reg(a2) + call.reg(v1));
    call.leave(v0, call.reg(vol) + call.reg(v0));
    call.leave(v1, call.reg(a1) + 0x10);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x140));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc038))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc03c))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc040))
        tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc044))
        tmb::decomp::lifted::ld128(call, (call.reg(a0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc048))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc04c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc050))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc054))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[16]);
    call.leave(a0, call.reg(fp) + call.reg(s1));
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x144));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc060))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc064))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc068))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc06c))
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x140));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc074))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc078))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc07c))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc080))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc084))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc088))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc08c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc090))
        tmb::decomp::lifted::st128(call, call.reg(s2), &vf[16]);
    call.leave(a0, 0x520000);
    call.leave(v0, call.reg(a0) + 0x53b0); // hdWsEndPt
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc09c))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a0))
        tmb::decomp::lifted::ld128(call, call.reg(s2), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a8))
        tmb::decomp::lifted::st128(call, call.reg(a1), &vf[13]);
    call.leave(v1, call.read<uint32_t>(call.reg(vol)));
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(v1, call.reg(v1) >> 18);
    if (call.reg64(v0) == 0)
        goto stackIds;
    call.write<uint16_t>(call.reg(a1) + 0x2e, call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(vol)));
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.write<uint16_t>(call.reg(a1) + 0x2c, call.reg(v0));
    goto volumeByte;
stackIds:
    call.leave(v0, 0x520000);
    call.leave(v0, call.reg(v0) + 0x7a00); // hdCurStack_527a00
    call.leave64(v1, call.read<uint32_t>(call.reg(v0) + 0x2c));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.write<uint16_t>(call.reg(a1) + 0x2e, call.reg(v1));
    call.leave64(a0, call.read<uint64_t>(call.reg(v0) + 0x28));
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.leave64(a0, call.reg64(a0) & 0x7ffull);
    call.write<uint16_t>(call.reg(a1) + 0x2c, call.reg(a0));
volumeByte:
    call.leave(v1, call.read<uint8_t>((call.reg(vol) + 6)));
    call.leave(v0, call.reg(a3) << 6);
    call.leave(v0, call.reg(v0) + call.reg(a2));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x1e0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x1d0));
    call.leave64(end, call.read<uint64_t>(call.sp() + 0x1c0));
    call.leave64(index, call.read<uint64_t>(call.sp() + 0x1b0));
    call.leave64(plane, call.read<uint64_t>(call.sp() + 0x1a0));
    call.leave64(vol, call.read<uint64_t>(call.sp() + 0x190));
    call.leave64(start, call.read<uint64_t>(call.sp() + 0x180));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x170));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x160));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x150));
    f[22] = call.read<uint32_t>(call.sp() + 0x200);
    f[21] = call.read<uint32_t>(call.sp() + 0x1f8);
    f[20] = call.read<uint32_t>(call.sp() + 0x1f0);
    call.write<uint8_t>(call.reg(v0) + 0x33, call.reg(v1));
    call.leave(sp, call.sp() + 0x210);
    return;
}
TMB_RESUMES(0x1cbd00, 0x1cbd64u, 0x1cbde8u, 0x1cbe18u, 0x1cbe3cu, 0x1cbedcu, 0x1cbeecu, 0x1cbf0cu, 0x1cbf34u, 0x1cbf38u, 0x1cbf50u, 0x1cbf68u, 0x1cbfb8u, 0x1cbfc0u, 0x1cc00cu, 0x1cc018u, 0x1cc020u, 0x1cc0d8u, 0x1cc108u);

// void hdColNode(_hiercollisionvolume *vol): the car's collision test against one volume of the hierarchy. Volumes of
// kind 0x380000 (word 0 & 0xfffc0000) are skipped, and so is a volume whose bounding sphere (+0x10, radius +0x1c) does
// not hold the node's position (hdSphereTest with hdCurStack_527a00 +0x10). Test points (hdCsTestPts_4fbe78: word 0
// the car's record with its matrix at +0x20, points at +0x70 + 16 i) and results (hdResult_4fbe88 + 64 i, +0x30 the
// done byte); hdCsPtIndex is set to the point under test. Points 0-3 (not yet done): the point by the car's matrix
// (mathfMulTransVec) plus hdEndPt_4fbe7c into hdWsEndPt (VU0 add through the native-instruction hooks), into the
// node's space (mathfMulVec with hdMatStack_527a40[hdCurStack +0x28]) plus hdCurStack +0x10 (the end, sp +0x40), the
// start 6.5 above it (sp +0x50, mathfSetFVector); each plane's hdEndPtDot / hdStartPtDot as hdColNodeCheckPt makes
// them; an end inside every plane: hdPunt when the start is inside too (hdBothInCollision), else hdRayTest. Lines 4-8:
// an edge of the car (jump table 0x4f2620 by line - 4: points +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0,
// +0xf0/+0x100 of the test-point record, copied to sp and sp +0x10), each end by the car's matrix plus hdEndPt into
// hdWsEndPt / hdWsStartPt (VU0, hooked) and into the node's space (hdRotEndPt, hdRotStartPt); hdLineTest(start, end,
// vol); when that marked the line done: hdBothIn(sp, sp +0x10, line) with hdBothInCollision, else by hdStartPtOut /
// hdEndPtOut: hdBothOut, hdStartOut or hdEndOut. Then points 15-24 and the points added since (hdPtIndex as it was
// before the lines up to its value now, which also goes to the test points' +4) by hdColNodeCheckPt(i, vol).
// vol vol, point the point or line, fp "end inside" then the first added point, s2 the plane (then hdMatStack), endPt the end
// (sp +0x40), startPt the start (sp +0x50), s4 sp +0x10; sp +0x60 / +0x64 hold sp +0x20 / +0x30; f20 = 0 (saved).
TMB_ROUTINE(0x1cb0d8, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, point = 19, s4 = 20, vol = 21, startPt = 22, endPt = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1cadb8, kHdColNodeCheckPt = 0x1cb690, kHdPunt = 0x1cba48, kHdRayTest = 0x1cbd00, kHdLineTest = 0x1cc2b8, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kMathfMulVec = 0x1da1e8, kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfSetFVector = 0x1dc008, kAfterHdSphereTest = 0x1cb138, kAfterCarPoint = 0x1cb19c, kAfterPointToNode = 0x1cb1e4, kAfterRaise = 0x1cb228, kAfterEndDot = 0x1cb25c, kAfterStartDot = 0x1cb28c, kAfterHdPunt = 0x1cb314, kAfterHdRayTest = 0x1cb348, kAfterEndToNode = 0x1cb4a4, kAfterStartToNode = 0x1cb530, kAfterHdLineTest = 0x1cb564, kAfterHdBothIn = 0x1cb590, kAfterHdBothOut = 0x1cb5bc, kAfterHdStartOut = 0x1cb5d0, kAfterHdEndOut = 0x1cb5f0, kAfterCheckFixedPoint = 0x1cb610, kAfterCheckAddedPoint = 0x1cb648, kNextPlane = 0x1cb240, kNextCorner = 0x1cb168, kNextLine = 0x1cb368, kNextFixedPoint = 0x1cb608, kNextAddedPoint = 0x1cb640, kPlaneDone = 0x1cb2b4, kEndOutside = 0x1cb2d0, kNoPlanes = 0x1cb2d8, kCornerDecide = 0x1cb2dc, kCornerRay = 0x1cb31c, kCornerOut = 0x1cb350, kCornerDone = 0x1cb354, kEdge0 = 0x1cb394, kEdge1 = 0x1cb3b4, kEdge2 = 0x1cb3d4, kEdge3 = 0x1cb3f4, kEdge4 = 0x1cb414, kEdgeOther = 0x1cb42c, kEdgeEnds = 0x1cb430, kNotBothIn = 0x1cb598, kStartOut = 0x1cb5c4, kEndOutTest = 0x1cb5d8, kLineDone = 0x1cb5f4, kRestore = 0x1cb65c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHdSphereTest:
        goto afterHdSphereTest;
    case kNextCorner:
        goto nextCorner;
    case kAfterCarPoint:
        goto afterCarPoint;
    case kAfterPointToNode:
        goto afterPointToNode;
    case kAfterRaise:
        goto afterRaise;
    case kNextPlane:
        goto nextPlane;
    case kAfterEndDot:
        goto afterEndDot;
    case kAfterStartDot:
        goto afterStartDot;
    case kPlaneDone:
        goto planeDone;
    case kEndOutside:
        goto endOutside;
    case kNoPlanes:
        goto noPlanes;
    case kCornerDecide:
       goto cornerDecide;
    case kAfterHdPunt:
        goto afterHdPunt;
    case kCornerRay:
        goto cornerRay;
    case kAfterHdRayTest:
        goto afterHdRayTest;
    case kCornerOut:
        goto cornerOut;
    case kCornerDone:
        goto cornerDone;
    case kNextLine:
        goto nextLine;
    case kEdge0:
        goto edge0;
    case kEdge1:
        goto edge1;
    case kEdge2:
        goto edge2;
    case kEdge3:
        goto edge3;
    case kEdge4:
        goto edge4;
    case kEdgeOther:
        goto edgeOther;
    case kEdgeEnds:
        goto edgeEnds;
    case kAfterEndToNode:
        goto afterEndToNode;
    case kAfterStartToNode:
        goto afterStartToNode;
    case kAfterHdLineTest:
        goto afterHdLineTest;
    case kAfterHdBothIn:
        goto afterHdBothIn;
    case kNotBothIn:
        goto notBothIn;
    case kAfterHdBothOut:
        goto afterHdBothOut;
    case kStartOut:
        goto startOut;
    case kAfterHdStartOut:
        goto afterHdStartOut;
    case kEndOutTest:
        goto endOutTest;
    case kAfterHdEndOut:
        goto afterHdEndOut;
    case kLineDone:
        goto lineDone;
    case kNextFixedPoint:
        goto nextFixedPoint;
    case kAfterCheckFixedPoint:
        goto afterCheckFixedPoint;
    case kNextAddedPoint:
        goto nextAddedPoint;
    case kAfterCheckAddedPoint:
        goto afterCheckAddedPoint;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x120, {{vol, 0xc0}, {ra, 0x100}, {fp, 0xf0}, {endPt, 0xe0}, {startPt, 0xd0}, {s4, 0xb0}, {point, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    call.leave(v0, 0xfffc0000);
    call.move(vol, a0);
    call.leave(a0, 0x380000);
    call.write<uint32_t>(call.sp() + 0x110, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(vol)));
    call.leave64(v1, call.reg64(v1) & call.reg64(v0));
    call.leave(v0, 0x520000);
    if (call.reg64(v1) == call.reg64(a0))
        goto restore;
    f[12] = call.read<uint32_t>(call.reg(vol) + 0x1c);
    call.leave(s0, call.reg(v0) + 0x7a10);
    call.leave(a0, call.reg(vol) + 0x10);
    call.move(a1, s0);
    if (call.callGuest(8, kHdSphereTest, kAfterHdSphereTest)) return;
afterHdSphereTest:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.sp() + 0x20);
        if (c)
            goto restore;
    }
    call.leave(v1, call.sp() + 0x30);
    call.write<uint32_t>(call.sp() + 0x60, call.reg(v0));
    call.leave(point, 0);
    call.write<uint32_t>(call.sp() + 0x64, call.reg(v1));
    call.leave(endPt, call.sp() + 0x40);
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(startPt, call.sp() + 0x50);
    call.leave(s4, call.sp() + 0x10);
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
nextCorner:
    call.leave(v1, call.reg(point) << 6);
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(point));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    if (call.reg64(a0) != 0)
    {
        call.leave(point, call.reg(point) + 1);
        goto cornerDone;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a3)));
    call.leave(a1, call.reg(point) << 4);
    call.leave(a1, call.reg(a1) + 0x70);
    call.leave(a2, call.sp() + 0x20);
    call.leave(a1, call.reg(a3) + call.reg(a1));
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfMulTransVec, kAfterCarPoint)) return;
afterCarPoint:
    call.leave(a0, 0x520000);
    call.leave(v0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a0, call.reg(a0) + 0x53b0); // hdWsEndPt
    call.leave(v1, call.sp() + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1ac))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b0))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b8))
        tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
    call.leave(v0, 0x520000);
    call.move(a1, v1);
    call.leave(v0, call.reg(v0) + 0x7a00); // hdCurStack_527a00
    call.leave(v1, 0x520000);
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(v1, call.reg(v1) + 0x7a40); // hdMatStack_527a40
    call.leave(a2, call.sp() + 0x30);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kMathfMulVec, kAfterPointToNode)) return;
afterPointToNode:
    call.leave(a0, 0x520000);
    call.leave(v0, call.sp() + 0x30);
    call.leave(a0, call.reg(a0) + 0x7a10); // hdCurStack_527a00+0x10
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f0))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f4))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f8))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1fc))
        tmb::decomp::lifted::st128(call, call.reg(endPt), &vf[13]);
    f[0] = call.read<uint32_t>(call.sp() + 0x48);
    call.move(a0, startPt);
    call.leave(at, 0x40d00000); // 6.5f
    f[14] = call.reg(at);
    call.leave(fp, 1);
    f[12] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(s2, 0);
    f[14] = bozo::fadd(ctx, f[0], f[14]);
    f[13] = call.read<uint32_t>(call.sp() + 0x44);
    if (call.callGuest(8, kMathfSetFVector, kAfterRaise)) return;
afterRaise:
    call.leave(v0, call.read<uint32_t>(call.reg(vol) + 8));
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, call.reg(fp));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noPlanes;
    call.leave(point, call.reg(point) + 1);
    call.leave(v0, call.reg(s2) << 4);
nextPlane:
    call.move(a1, endPt);
    call.leave(v0, call.reg(v0) + 0x30);
    f[20] = 0;
    call.leave(s0, call.reg(vol) + call.reg(v0));
    call.leave(s1, call.reg(s2) << 2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfDotProduct, kAfterEndDot)) return;
afterEndDot:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0xc);
    call.leave(v1, 0x520000);
    call.leave(v1, call.reg(v1) + 0x53f0); // hdEndPtDot
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(v1));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (bozo::fcond(ctx))
        goto endOutside;
    call.move(a0, s0);
    call.move(a1, startPt);
    if (call.callGuest(8, kMathfDotProduct, kAfterStartDot)) return;
afterStartDot:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0xc);
    call.leave(a0, 0x520000);
    call.leave(a0, call.reg(a0) + 0x5430); // hdStartPtDot
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(a0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (!bozo::fcond(ctx))
        goto planeDone;
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
planeDone:
    call.leave(v0, call.read<uint32_t>(call.reg(vol) + 8));
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 4);
        if (c)
        {
            if (call.checkpoint(32, kNextPlane)) return;
            goto nextPlane;
        }
    }
    goto cornerDecide;
endOutside:
    call.leave(fp, 0);
    goto cornerDecide;
noPlanes:
    call.leave(point, call.reg(point) + 1);
cornerDecide:
    call.leave(v0, call.read<uint32_t>(sym::hdBothInCollision_4fbe98));
    if (call.reg64(fp) == 0)
        goto cornerOut;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x520000);
        if (c)
            goto cornerRay;
    }
    call.leave(v1, 0x520000);
    call.leave(v0, call.reg(v0) + 0x7a00); // hdCurStack_527a00
    call.leave(v1, call.reg(v1) + 0x7a40); // hdMatStack_527a40
    call.leave(a2, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.move(a0, endPt);
    call.move(a1, startPt);
    call.move(a3, vol);
    call.leave(a2, call.reg(a2) << 6);
    call.leave(a2, call.reg(a2) + call.reg(v1));
    if (call.callGuest(8, kHdPunt, kAfterHdPunt)) return;
afterHdPunt:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto cornerDone;
cornerRay:
    call.leave(a0, 0x520000);
    call.leave(v0, 0x520000);
    call.leave(a0, call.reg(a0) + 0x7a00); // hdCurStack_527a00
    call.leave(v0, call.reg(v0) + 0x7a40); // hdMatStack_527a40
    call.leave(a2, call.read<uint16_t>((call.reg(a0) + 0x28)));
    call.move(a1, startPt);
    call.move(a0, endPt);
    call.move(a3, vol);
    call.leave(a2, call.reg(a2) << 6);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kHdRayTest, kAfterHdRayTest)) return;
afterHdRayTest:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto cornerDone;
cornerOut:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
cornerDone:
    call.leave(v0, static_cast<int64_t>(call.reg64(point)) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
        {
            if (call.checkpoint(32, kNextCorner)) return;
            goto nextCorner;
        }
    }
    call.leave(fp, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(point, 4);
nextLine:
    call.leave(v1, call.reg(point) - 0x4);
    call.leave(v0, call.reg64(v1) < 0x5ull);
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(point));
    if (call.reg64(v0) == 0)
        goto edgeOther;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x2620); // the lines' jump table (0x4f2620)
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1cb394: goto edge0; case 0x1cb3b4: goto edge1; case 0x1cb3d4: goto edge2; case 0x1cb3f4: goto edge3; case 0x1cb414: goto edge4; default: break; }
        call.jumpGuest(target);
        return;
    }
edge0:
    call.leave(v1, call.reg(a3) + 0xb0);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a0, call.reg(a3) + 0xc0);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s4), &call.ctx->r[v0]);
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    goto edgeEnds;
edge1:
    call.leave(v1, call.reg(a3) + 0xd0);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a0, call.reg(a3) + 0xc0);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s4), &call.ctx->r[v0]);
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    goto edgeEnds;
edge2:
    call.leave(v1, call.reg(a3) + 0xe0);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a0, call.reg(a3) + 0xd0);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s4), &call.ctx->r[v0]);
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    goto edgeEnds;
edge3:
    call.leave(v1, call.reg(a3) + 0xe0);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a0, call.reg(a3) + 0xb0);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s4), &call.ctx->r[v0]);
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
    goto edgeEnds;
edge4:
    call.leave(v1, call.reg(a3) + 0xf0);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a0, call.reg(a3) + 0x100);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s4), &call.ctx->r[v0]);
edgeOther:
    call.leave(v0, call.read<uint32_t>(call.reg(a3)));
edgeEnds:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x60));
    call.leave(v0, call.reg(v0) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb438))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb43c))
        tmb::decomp::lifted::ld128(call, call.reg(s4), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb440))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb444))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb448))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb44c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb450))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb454))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[16]);
    call.leave(a0, 0x520000);
    call.leave(v0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v1, call.reg(a0) + 0x53b0); // hdWsEndPt
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x60));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb468))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb46c))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb470))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb474))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[13]);
    call.leave(v0, 0x520000);
    call.leave(v1, 0x520000);
    call.leave(s0, call.reg(v0) + 0x7a00); // hdCurStack_527a00
    call.leave(s2, call.reg(v1) + 0x7a40); // hdMatStack_527a40
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(s1, call.reg(s0) + 0x10);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x60));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x64));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kMathfMulVec, kAfterEndToNode)) return;
afterEndToNode:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x64));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4a8))
        tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4ac))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4b0))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4b4))
        tmb::decomp::lifted::st128(call, call.reg(endPt), &vf[13]);
    call.leave(v0, 0x520000);
    call.leave(v1, call.reg(v0) + 0x53d0); // hdRotEndPt
    tmb::decomp::lifted::ld128(call, call.reg(endPt), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x60));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v0, call.reg(v0) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4d8))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4dc))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e0))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e4))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e8))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4ec))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4f0))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4f4))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[16]);
    call.leave(a0, 0x520000);
    call.leave(v0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v1, call.reg(a0) + 0x53c0); // hdWsStartPt
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x60));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb508))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb50c))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb510))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb514))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[13]);
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x60));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x64));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kMathfMulVec, kAfterStartToNode)) return;
afterStartToNode:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x64));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb534))
        tmb::decomp::lifted::ld128(call, call.reg(s1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb538))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb53c))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb540))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    call.leave(a0, 0x520000);
    call.leave(v1, call.reg(a0) + 0x53e0); // hdRotStartPt
    tmb::decomp::lifted::ld128(call, call.reg(startPt), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.move(a0, startPt);
    call.move(a1, endPt);
    call.move(a2, vol);
    if (call.callGuest(8, kHdLineTest, kAfterHdLineTest)) return;
afterHdLineTest:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(point) << 6);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x30))));
    call.leave(v0, call.read<uint32_t>(sym::hdBothInCollision_4fbe98));
    if (call.reg64(v1) == 0)
        goto afterHdEndOut;
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto notBothIn;
    call.move(a1, s4);
    call.move(a2, point);
    if (call.callGuest(8, kHdBothIn, kAfterHdBothIn)) return;
afterHdBothIn:
    call.leave(point, call.reg(point) + 1);
    goto lineDone;
notBothIn:
    call.leave(v0, call.read<uint32_t>(sym::hdStartPtOut));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdEndPtOut));
        if (c)
            goto endOutTest;
    }
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto startOut;
    call.move(a1, s4);
    call.move(a2, point);
    call.move(a3, vol);
    if (call.callGuest(8, kHdBothOut, kAfterHdBothOut)) return;
afterHdBothOut:
    call.leave(point, call.reg(point) + 1);
    goto lineDone;
startOut:
    call.move(a1, s4);
    call.move(a2, point);
    if (call.callGuest(8, kHdStartOut, kAfterHdStartOut)) return;
afterHdStartOut:
    call.leave(point, call.reg(point) + 1);
    goto lineDone;
endOutTest:
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto afterHdEndOut;
    call.move(a1, s4);
    call.move(a2, point);
    call.move(a3, vol);
    if (call.callGuest(8, kHdEndOut, kAfterHdEndOut)) return;
afterHdEndOut:
    call.leave(point, call.reg(point) + 1);
lineDone:
    call.leave(v0, static_cast<int64_t>(call.reg64(point)) < 9);
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextLine)) return;
        goto nextLine;
    }
    call.leave(point, 0xf);
    call.move(a0, point);
nextFixedPoint:
    call.move(a1, vol);
    if (call.callGuest(8, kHdColNodeCheckPt, kAfterCheckFixedPoint)) return;
afterCheckFixedPoint:
    call.leave(point, call.reg(point) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(point)) < 25);
    call.move(a0, point);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextFixedPoint)) return;
        goto nextFixedPoint;
    }
    call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
    call.move(point, fp);
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, static_cast<int64_t>(call.reg64(point)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(v0));
    if (call.reg64(a0) == 0)
        goto restore;
    call.move(a0, point);
nextAddedPoint:
    call.move(a1, vol);
    if (call.callGuest(8, kHdColNodeCheckPt, kAfterCheckAddedPoint)) return;
afterCheckAddedPoint:
    call.leave(point, call.reg(point) + 1);
    call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(v0, static_cast<int64_t>(call.reg64(point)) < static_cast<int64_t>(call.reg64(v0)));
    call.move(a0, point);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextAddedPoint)) return;
        goto nextAddedPoint;
    }
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(endPt, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(startPt, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(vol, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(point, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x70));
    f[20] = call.read<uint32_t>(call.sp() + 0x110);
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1cb0d8, 0x1cb138u, 0x1cb168u, 0x1cb19cu, 0x1cb1e4u, 0x1cb228u, 0x1cb240u, 0x1cb25cu, 0x1cb28cu, 0x1cb2b4u, 0x1cb2d0u, 0x1cb2d8u, 0x1cb2dcu, 0x1cb314u, 0x1cb31cu, 0x1cb348u, 0x1cb350u, 0x1cb354u, 0x1cb368u, 0x1cb394u, 0x1cb3b4u, 0x1cb3d4u, 0x1cb3f4u, 0x1cb414u, 0x1cb42cu, 0x1cb430u, 0x1cb4a4u, 0x1cb530u, 0x1cb564u, 0x1cb590u, 0x1cb598u, 0x1cb5bcu, 0x1cb5c4u, 0x1cb5d0u, 0x1cb5d8u, 0x1cb5f0u, 0x1cb5f4u, 0x1cb608u, 0x1cb610u, 0x1cb640u, 0x1cb648u, 0x1cb65cu);
TMB_WAITS(0x1cb0d8);
// void hdBspNode(_hierbspnode *node): tests the car's collision points against a BSP node of the world hierarchy
// (nothing for a node whose word +0 has the kind bits (& 0xfffc0000) 0x380000). The node's matrix is
// hdMatStack_527a40 + 64 * hdCurStack_527a00 +0x28, its origin hdCurStack_527a00 + 0x10.
// The 4 tire points (hdCsPtIndex = i, result r = hdResult_4fbe88 + 0x40 * i, skipped when byte r +0x30 is set): the
// point hdCsTestPts_4fbe78 + 0x70 + 16 i turned by the car's matrix (*hdCsTestPts + 0x20, 0x1da298) gives
// hdWsEndPt = hdEndPt_4fbe7c + it; in node space (0x1da1e8) plus the origin it is the segment end sp + 0xf0, and the
// start sp + 0x100 is 6.5 above it; bspVecTest(node +0xc, sp + 0x20 (the segment), sp + 0x60 (the result, cleared
// by sysZeroQBuf(sp + 0x60, 3))). No hit (halfword sp + 0x88 == 0) and no 0x200 surface (sp + 0x8e): r +0x34 = 1
// ("Tire BSP punt.\n" printed with printDebug) and the test runs again from hdWsStartPt = hdStartPt_4fbe80 +
// (0, 0, 10); failing again r +0x34 = 2 ("Tire BSP Punt fa..."). A hit not on surface 0x200 sets r +0x30 = 1, the
// depth r +0x24 = d (sp + 0x80) - dot(end, normal sp + 0x70) (cleared when below 0), the normal r +0x10 back in
// world space (0x1da298), r = hdWsEndPt + (hit sp + 0x60 - end) turned back, the surface code r +0x2e (node word
// >> 18, or the stack entry's +0x2c & 0x3fff), r +0x2c the material ((word >> 7) or the entry's +0x2a) & 0x7ff and
// byte r +0x33 = byte sp + 0x8e.
// The body segments 4..8 (hdCsPtIndex = i): by i - 4 (jump table 0x4f26c0) the ends sp + 0 / sp + 0x10 are
// hdCsTestPts +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0, +0xf0/+0x100; both turned into world space
// (hdWsEndPt, hdWsStartPt) and node space (sp + 0xf0, sp + 0x100; copies at 0x5253d0 / 0x5253e0); bspVecTest
// forwards (result sp + 0x90) and, when that hits, backwards (sp + 0xc0; else its hit halfword sp + 0xe8 = 0). The
// flags hdBothInCollision_4fbe98 (no forward hit, its +0x2e not 0x200), hdStartPtOut (+0x2c == 0x200 and +0x2e not)
// and hdEndPtOut (the backward one likewise) are set, each also setting result i's byte +0x30. Both hits not on
// 0x200 surfaces get their depth (into result i +0x24 and result i + 6's) and their point (into result i, i + 6).
// A live result then goes to hdBothIn(sp, sp + 0x10, i), hdBothOut(sp, sp + 0x10, i, node), hdStartOut or
// hdEndOut(sp, sp + 0x10, i, node) by the flags.
// Finally hdBspNodeCheckPt(i, node) for the points 15..24, hdCsTestPts +4 = hdPtIndex, and hdBspNodeCheckPt for the
// points added since entry (from the saved hdPtIndex up to the current one).
// s2 / s4 the result offset (0x40 * i), s5 hdWsEndPt, s0 hdCurStack (later the hit), s6 hdMatStack, s3 sp + 0x60,
// s7 sp + 0x40, fp sp + 0x50 (in the hit loop: fp the count, s0/s1 the hit and its normal, s6 0x180 * k, s7 the
// end, s4 sp + 0x40, s3 sp + 0x50), f20 6.5; sp + 0x110 node, sp + 0x114 i, sp + 0x118 the entry hdPtIndex,
// sp + 0x11c..0x138 the pointers sp + 0xf0, sp + 0x100, sp + 0x10, sp + 0x20, sp + 0x40, sp + 0x50, sp + 0x90.
TMB_ROUTINE(0x1cd538, "hdBspNode__FP12_hierbspnode", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdBspNodeCheckPt = 0x1cdeb8, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kTransform = 0x1da1e8, kTransformPoint = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201650, kPrint = 0x21d1c8, kTirePointTurned = 0x1cd618, kTireEndPoint = 0x1cd638, kTireInNode = 0x1cd658, kTireEnd = 0x1cd668, kTireStart = 0x1cd680, kTireResultCleared = 0x1cd6c0, kTireTested = 0x1cd6d4, kPuntPrinted = 0x1cd714, kRetryStart = 0x1cd73c, kRetryOffset = 0x1cd750, kRetryInNode = 0x1cd768, kRetryEnd = 0x1cd778, kRetryResultCleared = 0x1cd7a0, kRetryTested = 0x1cd7b4, kPuntFailPrinted = 0x1cd7f0, kTireDepth = 0x1cd828, kTireNormal = 0x1cd884, kTireHitOffset = 0x1cd894, kTireHitTurned = 0x1cd8b4, kTireHitPoint = 0x1cd8cc, kSegment4 = 0x1cd9a8, kSegment5 = 0x1cd9c4, kSegment6 = 0x1cd9e0, kSegment7 = 0x1cd9fc, kSegment8 = 0x1cda18, kSegmentEnds = 0x1cda2c, kEndTurned = 0x1cda54, kEndWorld = 0x1cda6c, kEndInNode = 0x1cda84, kEndNode = 0x1cda94, kEndKept = 0x1cdaa4, kStartTurned = 0x1cdabc, kStartWorld = 0x1cdad0, kStartInNode = 0x1cdae8, kStartNode = 0x1cdaf8, kStartKept = 0x1cdb08, kForwardCleared = 0x1cdb44, kForwardTested = 0x1cdb58, kBackwardCleared = 0x1cdba4, kBackwardTested = 0x1cdbb8, kHitDepth = 0x1cdce8, kHitOffset = 0x1cdd14, kHitTurned = 0x1cdd3c, kHitPoint = 0x1cdd58, kBothIn = 0x1cdd98, kBothOut = 0x1cddc4, kStartOut = 0x1cddd8, kEndOut = 0x1cddf8, kFixedPointChecked = 0x1cde1c, kAddedPointChecked = 0x1cde60, kTire = 0x1cd5d0, kHit = 0x1cdcb8, kSegment = 0x1cd968, kFixedPoint = 0x1cde10, kAddedPoint = 0x1cde58, kCheckTireHit = 0x1cd7f4, kTireHit = 0x1cd7fc, kTireHitNormal = 0x1cd858, kCodeFromStack = 0x1cd900, kMaterial = 0x1cd924, kTireDone = 0x1cd938, kNextTireReload = 0x1cd93c, kNextTire = 0x1cd940, kSegmentPoints = 0x1cd96c, kEnds4 = 0x1cd99c, kEnds5 = 0x1cd9b8, kEnds6 = 0x1cd9d4, kEnds7 = 0x1cd9f0, kEnds8 = 0x1cda0c, kSecondEnd = 0x1cda24, kSegmentTurn = 0x1cda30, kNoBackward = 0x1cdbc0, kFlags = 0x1cdbc4, kForwardSurface = 0x1cdc04, kCheckStart = 0x1cdc0c, kForwardHit = 0x1cdc1c, kStartOutFlag = 0x1cdc2c, kCheckBackward = 0x1cdc50, kBackward = 0x1cdc54, kHitsReload = 0x1cdc84, kHits = 0x1cdc88, kNextHit = 0x1cdd5c, kCheckStartOut = 0x1cdda0, kStartOutOnly = 0x1cddcc, kCheckEndOut = 0x1cdde0, kNextSegment = 0x1cddfc, kRestore = 0x1cde80
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kTirePointTurned:
        goto tirePointTurned;
    case kTireEndPoint:
        goto tireEndPoint;
    case kTireInNode:
        goto tireInNode;
    case kTireEnd:
        goto tireEnd;
    case kTireStart:
        goto tireStart;
    case kTireResultCleared:
        goto tireResultCleared;
    case kTireTested:
        goto tireTested;
    case kPuntPrinted:
        goto puntPrinted;
    case kRetryStart:
        goto retryStart;
    case kRetryOffset:
        goto retryOffset;
    case kRetryInNode:
        goto retryInNode;
    case kRetryEnd:
        goto retryEnd;
    case kRetryResultCleared:
        goto retryResultCleared;
    case kRetryTested:
        goto retryTested;
    case kPuntFailPrinted:
        goto puntFailPrinted;
    case kCheckTireHit:
        goto checkTireHit;
    case kTireHit:
        goto tireHit;
    case kTireDepth:
        goto tireDepth;
    case kTireHitNormal:
        goto tireHitNormal;
    case kTireNormal:
        goto tireNormal;
    case kTireHitOffset:
        goto tireHitOffset;
    case kTireHitTurned:
        goto tireHitTurned;
    case kTireHitPoint:
        goto tireHitPoint;
    case kCodeFromStack:
        goto codeFromStack;
    case kMaterial:
        goto material;
    case kTireDone:
        goto tireDone;
    case kNextTireReload:
        goto nextTireReload;
    case kNextTire:
        goto nextTire;
    case kSegment:
        goto segment;
    case kSegmentPoints:
        goto segmentPoints;
    case kEnds4:
        goto ends4;
    case kSegment4:
        goto segment4;
    case kEnds5:
        goto ends5;
    case kSegment5:
        goto segment5;
    case kEnds6:
        goto ends6;
    case kSegment6:
        goto segment6;
    case kEnds7:
        goto ends7;
    case kSegment7:
        goto segment7;
    case kEnds8:
        goto ends8;
    case kSegment8:
        goto segment8;
    case kSecondEnd:
        goto secondEnd;
    case kSegmentEnds:
        goto segmentEnds;
    case kSegmentTurn:
        goto segmentTurn;
    case kEndTurned:
        goto endTurned;
    case kEndWorld:
        goto endWorld;
    case kEndInNode:
        goto endInNode;
    case kEndNode:
        goto endNode;
    case kEndKept:
        goto endKept;
    case kStartTurned:
        goto startTurned;
    case kStartWorld:
        goto startWorld;
    case kStartInNode:
        goto startInNode;
    case kStartNode:
        goto startNode;
    case kStartKept:
        goto startKept;
    case kForwardCleared:
        goto forwardCleared;
    case kForwardTested:
        goto forwardTested;
    case kBackwardCleared:
        goto backwardCleared;
    case kBackwardTested:
        goto backwardTested;
    case kNoBackward:
        goto noBackward;
    case kFlags:
        goto flags;
    case kForwardSurface:
        goto forwardSurface;
    case kCheckStart:
        goto checkStart;
    case kForwardHit:
        goto forwardHit;
    case kStartOutFlag:
        goto startOutFlag;
    case kCheckBackward:
        goto checkBackward;
    case kBackward:
        goto backward;
    case kHitsReload:
        goto hitsReload;
    case kHits:
        goto hits;
    case kHit:
        goto hit;
    case kHitDepth:
        goto hitDepth;
    case kHitOffset:
        goto hitOffset;
    case kHitTurned:
        goto hitTurned;
    case kHitPoint:
        goto hitPoint;
    case kNextHit:
        goto nextHit;
    case kBothIn:
        goto bothIn;
    case kCheckStartOut:
        goto checkStartOut;
    case kBothOut:
        goto bothOut;
    case kStartOutOnly:
        goto startOutOnly;
    case kStartOut:
        goto startOut;
    case kCheckEndOut:
        goto checkEndOut;
    case kEndOut:
        goto endOut;
    case kNextSegment:
        goto nextSegment;
    case kFixedPoint:
        goto fixedPoint;
    case kFixedPointChecked:
        goto fixedPointChecked;
    case kAddedPoint:
        goto addedPoint;
    case kAddedPointChecked:
        goto addedPointChecked;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x1f0, {{ra, 0x1d0}, {fp, 0x1c0}, {s7, 0x1b0}, {s6, 0x1a0}, {s5, 0x190}, {s4, 0x180}, {s3, 0x170}, {s2, 0x160}, {s1, 0x150}, {s0, 0x140}});
    call.leave(v0, 0xfffc0000);
    call.write<uint32_t>(call.sp() + 0x110, call.reg(a0));
    call.write<uint32_t>(call.sp() + 0x1e0, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.leave(a0, 0x380000);
    call.leave64(v1, call.reg64(v1) & call.reg64(v0));
    call.leave(v0, call.sp() + 0x40);
    if (call.reg64(v1) == call.reg64(a0))
        goto restore;
    call.leave(v1, call.sp() + 0x50);
    call.leave(a0, call.sp() + 0xf0);
    call.write<uint32_t>(call.sp() + 0x12c, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x130, call.reg(v1));
    call.move(s7, v0);
    call.move(fp, v1);
    call.write<uint32_t>(call.sp() + 0x11c, call.reg(a0));
    call.leave(a1, call.sp() + 0x100);
    call.leave(v0, call.sp() + 0x20);
    call.leave(v1, call.sp() + 0x10);
    call.leave(a0, call.sp() + 0x90);
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(s4, 0);
    call.write<uint32_t>(call.sp() + 0x114, 0);
    call.write<uint32_t>(call.sp() + 0x120, call.reg(a1));
    call.write<uint32_t>(call.sp() + 0x128, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x124, call.reg(v1));
    call.write<uint32_t>(call.sp() + 0x138, call.reg(a0));
tire:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x114));
    call.move(s2, s4);
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(a1));
    call.leave(v1, call.reg(s2) + call.reg(v1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x114));
        if (c)
            goto nextTire;
    }
    call.move(v0, a1);
    call.leave(a0, call.read<uint32_t>(call.reg(a3)));
    call.leave(a1, call.reg(v0) << 4);
    call.move(a2, s7);
    call.leave(a1, call.reg(a1) + 0x70);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(at, 0x40d00000); // 6.5f
    f[20] = call.reg(at);
    call.leave(a1, call.reg(a3) + call.reg(a1));
    if (call.callGuest(8, kTransformPoint, kTirePointTurned)) return;
tirePointTurned:
    call.leave(v1, 0x520000);
    call.leave(v0, 0x520000);
    call.leave(s5, call.reg(v1) + 0x53b0);
    // hdWsEndPt;
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(s0, call.reg(v0) + 0x7a00);
    // hdCurStack_527a00;
    call.move(a0, s5);
    call.move(a2, s7);
    if (call.callGuest(8, kMathfAddVector, kTireEndPoint)) return;
tireEndPoint:
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(v1, 0x520000);
    call.leave(s6, call.reg(v1) + 0x7a40);
    // hdMatStack_527a40;
    call.move(a1, s7);
    call.leave(a0, call.reg(a0) << 6);
    call.move(a2, fp);
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kTransform, kTireInNode)) return;
tireInNode:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x11c));
    call.leave(a1, call.reg(s0) + 0x10);
    call.move(a2, fp);
    if (call.callGuest(8, kMathfAddVector, kTireEnd)) return;
tireEnd:
    f[14] = call.read<uint32_t>(call.sp() + 0xf8);
    f[12] = call.read<uint32_t>(call.sp() + 0xf0);
    f[14] = bozo::fadd(ctx, f[14], f[20]);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x120));
    f[13] = call.read<uint32_t>(call.sp() + 0xf4);
    if (call.callGuest(8, kMathfSetFVector, kTireStart)) return;
tireStart:
    f[4] = call.read<uint32_t>(call.sp() + 0x100);
    call.leave(s3, call.sp() + 0x60);
    f[5] = call.read<uint32_t>(call.sp() + 0x104);
    call.move(a0, s3);
    f[3] = call.read<uint32_t>(call.sp() + 0x108);
    call.leave(a1, 3);
    f[0] = call.read<uint32_t>(call.sp() + 0xf0);
    f[1] = call.read<uint32_t>(call.sp() + 0xf4);
    f[2] = call.read<uint32_t>(call.sp() + 0xf8);
    call.write<uint32_t>(call.sp() + 0x20, f[4]);
    call.write<uint32_t>(call.sp() + 0x24, f[5]);
    call.write<uint32_t>(call.sp() + 0x28, f[3]);
    call.write<uint32_t>(call.sp() + 0x30, f[0]);
    call.write<uint32_t>(call.sp() + 0x34, f[1]);
    call.write<uint32_t>(call.sp() + 0x38, f[2]);
    if (call.callGuest(8, kSysZeroQBuf, kTireResultCleared)) return;
tireResultCleared:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    call.move(a2, s3);
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0xc));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x128));
    if (call.callGuest(8, kBspVecTest, kTireTested)) return;
tireTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0x88))));
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x88)));
    if (call.reg64(v0) != 0)
        goto tireHit;
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x8e)));
    call.leave(s1, 0x200);
    {
        const bool c = call.reg64(v0) == call.reg64(s1);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto checkTireHit;
    }
    call.leave(v1, 1);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x34, call.reg(v1));
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    if (call.reg64(v1) == 0)
        goto puntPrinted;
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x2698);
    if (call.callGuest(8, kPrint, kPuntPrinted)) return;
puntPrinted:
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    call.leave(a0, 0x520000);
    call.leave(a0, call.reg(a0) + 0x53c0);
    // hdWsStartPt;
    call.leave(a1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x12c));
    call.write<uint32_t>(call.sp() + 0x48, f[0]);
    call.write<uint32_t>(call.sp() + 0x40, 0);
    call.write<uint32_t>(call.sp() + 0x44, 0);
    if (call.callGuest(8, kMathfAddVector, kRetryStart)) return;
retryStart:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a1, 0x520000);
    call.leave(a1, call.reg(a1) + 0x53c0);
    // hdWsStartPt;
    call.move(a2, s5);
    if (call.callGuest(8, kMathfSubVector, kRetryOffset)) return;
retryOffset:
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kTransform, kRetryInNode)) return;
retryInNode:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x120));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x11c));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    if (call.callGuest(8, kMathfAddVector, kRetryEnd)) return;
retryEnd:
    f[1] = call.read<uint32_t>(call.sp() + 0x108);
    call.move(a0, s3);
    f[2] = call.read<uint32_t>(call.sp() + 0x100);
    call.leave(a1, 3);
    f[1] = bozo::fadd(ctx, f[1], f[20]);
    f[0] = call.read<uint32_t>(call.sp() + 0x104);
    call.write<uint32_t>(call.sp() + 0x20, f[2]);
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
    call.write<uint32_t>(call.sp() + 0x28, f[1]);
    if (call.callGuest(8, kSysZeroQBuf, kRetryResultCleared)) return;
retryResultCleared:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    call.move(a2, s3);
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0xc));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x128));
    if (call.callGuest(8, kBspVecTest, kRetryTested)) return;
retryTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0x88))));
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x88)));
    if (call.reg64(v0) != 0)
        goto tireHit;
    call.leave(v0, call.read<uint16_t>((call.sp() + 0x8e)));
    {
        const bool c = call.reg64(v0) == call.reg64(s1);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto checkTireHit;
    }
    call.leave(a0, 2);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x34, call.reg(a0));
    call.leave(v1, call.read<uint32_t>(sym::printDebug));
    {
        const bool c = call.reg64(v1) == 0;
        call.leave(v1, call.read<uint16_t>((call.sp() + 0x88)));
        if (c)
            goto checkTireHit;
    }
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x26a8);
    if (call.callGuest(8, kPrint, kPuntFailPrinted)) return;
puntFailPrinted:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x88)));
checkTireHit:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    if (call.reg64(v1) == 0)
        goto nextTireReload;
tireHit:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0x8e)));
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto tireDone;
    }
    call.leave(s0, call.sp() + 0x70);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x11c));
    call.leave(v1, 1);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    call.move(a1, s0);
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(v1));
    if (call.callGuest(8, kMathfDotProduct, kTireDepth)) return;
tireDepth:
    f[1] = call.read<uint32_t>(call.sp() + 0x80);
    f[2] = 0;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(s4) + call.reg(a2));
    f[0] = f[0] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
    if (!bozo::fcond(ctx))
        goto tireHitNormal;
    call.write<uint8_t>(call.reg(v0) + 0x30, 0);
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
tireHitNormal:
    call.leave(a0, 0x520000);
    call.leave(v0, 0x520000);
    call.leave(s1, call.reg(a0) + 0x7a00);
    // hdCurStack_527a00;
    call.leave(a2, call.reg(a2) + call.reg(s2));
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.leave(v0, call.reg(v0) + 0x7a40);
    // hdMatStack_527a40;
    call.move(a1, s0);
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kTransformPoint, kTireNormal)) return;
tireNormal:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x11c));
    call.move(a1, s3);
    call.move(a0, s7);
    if (call.callGuest(8, kMathfSubVector, kTireHitOffset)) return;
tireHitOffset:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.leave(v1, 0x520000);
    call.leave(v1, call.reg(v1) + 0x7a40);
    // hdMatStack_527a40;
    call.move(a1, s7);
    call.leave(a0, call.reg(a0) << 6);
    call.move(a2, fp);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kTransformPoint, kTireHitTurned)) return;
tireHitTurned:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, 0x520000);
    call.move(a1, fp);
    call.leave(a2, call.reg(v0) + 0x53b0);
    // hdWsEndPt;
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kMathfAddVector, kTireHitPoint)) return;
tireHitPoint:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x110));
    call.leave(v0, 0xfffc0000);
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v0) == 0)
        goto codeFromStack;
    call.leave(v0, call.reg(v1) >> 18);
    call.leave(a0, call.reg(s2) + call.reg(a2));
    call.write<uint16_t>(call.reg(a0) + 0x2e, call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    call.leave(v1, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.reg(v1) >> 7);
    goto material;
codeFromStack:
    call.leave64(v0, call.read<uint32_t>(call.reg(s1) + 0x2c));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave(a0, call.reg(s2) + call.reg(a2));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.write<uint16_t>(call.reg(a0) + 0x2e, call.reg(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1) + 0x28));
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
material:
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    call.write<uint16_t>(call.reg(a0) + 0x2c, call.reg(v1));
    call.leave(v1, call.read<uint8_t>((call.sp() + 0x8e)));
    call.leave(v0, call.reg(s4) + call.reg(a2));
    call.write<uint8_t>(call.reg(v0) + 0x33, call.reg(v1));
tireDone:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
nextTireReload:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x114));
nextTire:
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
    call.leave(s4, call.reg(s4) + 0x40);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(v1, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(a0, 4);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(a0));
    call.write<uint32_t>(call.sp() + 0x118, call.reg(v1));
    goto segmentPoints;
segment:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segmentPoints:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(v1, call.reg(a1) - 0x4);
    call.leave(v0, call.reg64(v1) < 0x5ull);
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(a1));
    if (call.reg64(v0) == 0)
        goto segmentTurn;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x26c0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1cd99c: goto ends4; case 0x1cd9b8: goto ends5; case 0x1cd9d4: goto ends6; case 0x1cd9f0: goto ends7; case 0x1cda0c: goto ends8; default: break; }
        call.jumpGuest(target);
        return;
    }
ends4:
    call.leave(a1, call.reg(a3) + 0xb0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kSegment4)) return;
segment4:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a1, call.reg(a1) + 0xc0);
    goto secondEnd;
ends5:
    call.leave(a1, call.reg(a3) + 0xd0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kSegment5)) return;
segment5:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a1, call.reg(a1) + 0xc0);
    goto secondEnd;
ends6:
    call.leave(a1, call.reg(a3) + 0xe0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kSegment6)) return;
segment6:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a1, call.reg(a1) + 0xd0);
    goto secondEnd;
ends7:
    call.leave(a1, call.reg(a3) + 0xe0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kSegment7)) return;
segment7:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a1, call.reg(a1) + 0xb0);
    goto secondEnd;
ends8:
    call.leave(a1, call.reg(a3) + 0xf0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kSegment8)) return;
segment8:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a1, call.reg(a1) + 0x100);
secondEnd:
     if (call.callGuest(8, kMathfCopyVector, kSegmentEnds)) return;
segmentEnds:
    call.leave(a3, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segmentTurn:
    call.leave(a0, call.read<uint32_t>(call.reg(a3)));
    call.leave(v0, 0x520000);
    call.leave(v1, 0x520000);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(s0, call.reg(v0) + 0x7a00);
    // hdCurStack_527a00;
    call.leave(s1, call.reg(v1) + 0x7a40);
    // hdMatStack_527a40;
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kEndTurned)) return;
endTurned:
    call.leave(s2, call.reg(s0) + 0x10);
    call.leave(v0, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.reg(v0) + 0x53b0);
    if (call.callGuest(8, kMathfAddVector, kEndWorld)) return;
endWorld:
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kTransform, kEndInNode)) return;
endInNode:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x11c));
    call.move(a1, s2);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    if (call.callGuest(8, kMathfAddVector, kEndNode)) return;
endNode:
    call.leave(v1, 0x520000);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x11c));
    call.leave(a0, call.reg(v1) + 0x53d0);
    if (call.callGuest(8, kMathfCopyVector, kEndKept)) return;
endKept:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kStartTurned)) return;
startTurned:
    call.leave(v0, 0x520000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.reg(v0) + 0x53c0);
    if (call.callGuest(8, kMathfAddVector, kStartWorld)) return;
startWorld:
    call.leave(a0, call.read<uint16_t>((call.reg(s0) + 0x28)));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x12c));
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kTransform, kStartInNode)) return;
startInNode:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x120));
    call.move(a1, s2);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x130));
    if (call.callGuest(8, kMathfAddVector, kStartNode)) return;
startNode:
    call.leave(v1, 0x520000);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x120));
    call.leave(a0, call.reg(v1) + 0x53e0);
    if (call.callGuest(8, kMathfCopyVector, kStartKept)) return;
startKept:
    f[5] = call.read<uint32_t>(call.sp() + 0x100);
    call.leave(a1, 3);
    f[4] = call.read<uint32_t>(call.sp() + 0x104);
    f[0] = call.read<uint32_t>(call.sp() + 0x108);
    f[1] = call.read<uint32_t>(call.sp() + 0xf0);
    f[2] = call.read<uint32_t>(call.sp() + 0xf4);
    f[3] = call.read<uint32_t>(call.sp() + 0xf8);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x138));
    call.write<uint32_t>(call.sp() + 0x20, f[5]);
    call.write<uint32_t>(call.sp() + 0x24, f[4]);
    call.write<uint32_t>(call.sp() + 0x28, f[0]);
    call.write<uint32_t>(call.sp() + 0x30, f[1]);
    call.write<uint32_t>(call.sp() + 0x34, f[2]);
    call.write<uint32_t>(call.sp() + 0x38, f[3]);
    if (call.callGuest(8, kSysZeroQBuf, kForwardCleared)) return;
forwardCleared:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x138));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0xc));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x128));
    if (call.callGuest(8, kBspVecTest, kForwardTested)) return;
forwardTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0xb8))));
    call.leave(a0, call.read<uint16_t>((call.sp() + 0xb8)));
    if (call.reg64(v0) == 0)
        goto noBackward;
    f[5] = call.read<uint32_t>(call.sp() + 0xf0);
    call.leave(s0, call.sp() + 0xc0);
    f[4] = call.read<uint32_t>(call.sp() + 0xf4);
    call.move(a0, s0);
    f[3] = call.read<uint32_t>(call.sp() + 0xf8);
    call.leave(a1, 3);
    f[0] = call.read<uint32_t>(call.sp() + 0x100);
    f[1] = call.read<uint32_t>(call.sp() + 0x104);
    f[2] = call.read<uint32_t>(call.sp() + 0x108);
    call.write<uint32_t>(call.sp() + 0x20, f[5]);
    call.write<uint32_t>(call.sp() + 0x24, f[4]);
    call.write<uint32_t>(call.sp() + 0x28, f[3]);
    call.write<uint32_t>(call.sp() + 0x30, f[0]);
    call.write<uint32_t>(call.sp() + 0x34, f[1]);
    call.write<uint32_t>(call.sp() + 0x38, f[2]);
    if (call.callGuest(8, kSysZeroQBuf, kBackwardCleared)) return;
backwardCleared:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x110));
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x128));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xc));
    if (call.callGuest(8, kBspVecTest, kBackwardTested)) return;
backwardTested:
    call.leave(a0, call.read<uint16_t>((call.sp() + 0xb8)));
    goto flags;
noBackward:
    call.write<uint16_t>(call.sp() + 0xe8, 0);
flags:
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
    call.write<uint32_t>(sym::hdStartPtOut, 0);
    call.write<uint32_t>(sym::hdEndPtOut, 0);
    if (call.reg64(a0) != 0)
        goto forwardHit;
    call.leave(v1, call.read<uint16_t>((call.sp() + 0xbe)));
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v1, 1);
        if (c)
            goto forwardSurface;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(s2, call.reg(a0) << 6);
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, call.reg(v1));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(v1));
    call.leave(a0, call.read<uint16_t>((call.sp() + 0xb8)));
    goto checkStart;
forwardSurface:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(s2, call.reg(a1) << 6);
checkStart:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0xbc)));
    if (call.reg64(a0) == 0)
        goto checkBackward;
    call.leave(v0, 0x200);
    goto startOutFlag;
forwardHit:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(s2, call.reg(v0) << 6);
    call.leave(v1, call.read<uint16_t>((call.sp() + 0xbc)));
    call.leave(v0, 0x200);
startOutFlag:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0xe8))));
        if (c)
            goto backward;
    }
    call.leave(v0, call.read<uint16_t>((call.sp() + 0xbe)));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto checkBackward;
    }
    call.leave(v1, 1);
    call.write<uint32_t>(sym::hdStartPtOut, call.reg(v1));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(v1));
checkBackward:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.sp() + 0xe8))));
backward:
    call.leave(v1, call.read<uint16_t>((call.sp() + 0xec)));
    if (call.reg64(v0) == 0)
        goto hitsReload;
    call.leave(v0, 0x200);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.sp() + 0x114));
        goto hits;
    }
    call.leave(v0, call.read<uint16_t>((call.sp() + 0xee)));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto hitsReload;
    }
    call.leave(v1, 1);
    call.write<uint32_t>(sym::hdEndPtOut, call.reg(v1));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.write<uint8_t>(call.reg(v0) + 0x30, call.reg(v1));
hitsReload:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x114));
hits:
    call.leave(fp, 0);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x138));
    call.move(s5, s2);
    call.leave(v1, call.reg(v1) + 1);
    call.leave(s7, call.read<uint32_t>(call.sp() + 0x11c));
    call.write<uint32_t>(call.sp() + 0x134, call.reg(v1));
    call.leave(s1, call.reg(a0) + 0x10);
    call.leave(s4, call.read<uint32_t>(call.sp() + 0x12c));
    call.move(s0, a0);
    call.leave(s3, call.read<uint32_t>(call.sp() + 0x130));
    call.leave(s6, 0);
hit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 0x28))));
    call.leave(a1, 0x200);
    if (call.reg64(v0) == 0)
        goto hitPoint;
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0x2c)));
    if (call.reg64(v1) != call.reg64(a1))
    {
        call.leave(fp, call.reg(fp) + 1);
        goto nextHit;
    }
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x2e)));
    if (call.reg64(v0) == call.reg64(v1))
    {
        call.leave(fp, call.reg(fp) + 1);
        goto nextHit;
    }
    call.move(a0, s7);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfDotProduct, kHitDepth)) return;
hitDepth:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x10);
    call.move(a0, s4);
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a1, s0);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.move(a2, s7);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(v0, call.reg(s6) + call.reg(v0));
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
    if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
hitOffset:
    call.leave(v0, 0x520000);
    call.leave(v1, 0x520000);
    call.leave(v0, call.reg(v0) + 0x7a00);
    // hdCurStack_527a00;
    call.leave(v1, call.reg(v1) + 0x7a40);
    // hdMatStack_527a40;
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.move(a1, s4);
    call.move(a2, s3);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kTransformPoint, kHitTurned)) return;
hitTurned:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, 0x520000);
    call.move(a1, s3);
    call.leave(a2, call.reg(v0) + 0x53b0);
    // hdWsEndPt;
    call.leave(a0, call.reg(a0) + call.reg(s5));
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kMathfAddVector, kHitPoint)) return;
hitPoint:
    call.leave(fp, call.reg(fp) + 1);
nextHit:
    call.leave(s1, call.reg(s1) + 0x30);
    call.leave(s0, call.reg(s0) + 0x30);
    call.leave(v0, static_cast<int64_t>(call.reg64(fp)) < 2);
    call.leave(s6, call.reg(s6) + 0x180);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kHit)) return;
        goto hit;
    }
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x30))));
    call.leave(v0, call.read<uint32_t>(sym::hdBothInCollision_4fbe98));
    if (call.reg64(v1) == 0)
        goto endOut;
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x114));
    if (call.reg64(v0) == 0)
        goto checkStartOut;
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x124));
    if (call.callGuest(8, kHdBothIn, kBothIn)) return;
bothIn:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x134));
    goto nextSegment;
checkStartOut:
    call.leave(v0, call.read<uint32_t>(sym::hdStartPtOut));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdEndPtOut));
        if (c)
            goto checkEndOut;
    }
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x114));
    if (call.reg64(v0) == 0)
        goto startOutOnly;
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x110));
    if (call.callGuest(8, kHdBothOut, kBothOut)) return;
bothOut:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x134));
    goto nextSegment;
startOutOnly:
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x124));
    if (call.callGuest(8, kHdStartOut, kStartOut)) return;
startOut:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x134));
    goto nextSegment;
checkEndOut:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x114));
    if (call.reg64(v0) == 0)
        goto endOut;
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x124));
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x110));
    if (call.callGuest(8, kHdEndOut, kEndOut)) return;
endOut:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x134));
nextSegment:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 9);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(v1));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kSegment)) return;
        goto segment;
    }
    call.leave(a0, 0xf);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(a0));
fixedPoint:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    if (call.callGuest(8, kHdBspNodeCheckPt, kFixedPointChecked)) return;
fixedPointChecked:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(a1, call.reg(a1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 25);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(a1));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFixedPoint)) return;
        goto fixedPoint;
    }
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x118));
    call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
    call.write<uint32_t>(call.sp() + 0x114, call.reg(v1));
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(a0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(v0));
    if (call.reg64(a0) == 0)
        goto restore;
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x114));
addedPoint:
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x110));
    if (call.callGuest(8, kHdBspNodeCheckPt, kAddedPointChecked)) return;
addedPointChecked:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.sp() + 0x114, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x114));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x114));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAddedPoint)) return;
        goto addedPoint;
    }
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x1d0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x1c0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x1b0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x1a0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x190));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x180));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x170));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x160));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x150));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x140));
    f[20] = call.read<uint32_t>(call.sp() + 0x1e0);
    call.leave(sp, call.sp() + 0x1f0);
    return;
}
TMB_RESUMES(0x1cd538, 0x1cd5d0u, 0x1cd618u, 0x1cd638u, 0x1cd658u, 0x1cd668u, 0x1cd680u, 0x1cd6c0u, 0x1cd6d4u, 0x1cd714u, 0x1cd73cu, 0x1cd750u, 0x1cd768u, 0x1cd778u, 0x1cd7a0u, 0x1cd7b4u, 0x1cd7f0u, 0x1cd7f4u, 0x1cd7fcu, 0x1cd828u, 0x1cd858u, 0x1cd884u, 0x1cd894u, 0x1cd8b4u, 0x1cd8ccu, 0x1cd900u, 0x1cd924u, 0x1cd938u, 0x1cd93cu, 0x1cd940u, 0x1cd968u, 0x1cd96cu, 0x1cd99cu, 0x1cd9a8u, 0x1cd9b8u, 0x1cd9c4u, 0x1cd9d4u, 0x1cd9e0u, 0x1cd9f0u, 0x1cd9fcu, 0x1cda0cu, 0x1cda18u, 0x1cda24u, 0x1cda2cu, 0x1cda30u, 0x1cda54u, 0x1cda6cu, 0x1cda84u, 0x1cda94u, 0x1cdaa4u, 0x1cdabcu, 0x1cdad0u, 0x1cdae8u, 0x1cdaf8u, 0x1cdb08u, 0x1cdb44u, 0x1cdb58u, 0x1cdba4u, 0x1cdbb8u, 0x1cdbc0u, 0x1cdbc4u, 0x1cdc04u, 0x1cdc0cu, 0x1cdc1cu, 0x1cdc2cu, 0x1cdc50u, 0x1cdc54u, 0x1cdc84u, 0x1cdc88u, 0x1cdcb8u, 0x1cdce8u, 0x1cdd14u, 0x1cdd3cu, 0x1cdd58u, 0x1cdd5cu, 0x1cdd98u, 0x1cdda0u, 0x1cddc4u, 0x1cddccu, 0x1cddd8u, 0x1cdde0u, 0x1cddf8u, 0x1cddfcu, 0x1cde10u, 0x1cde1cu, 0x1cde58u, 0x1cde60u, 0x1cde80u);
TMB_WAITS(0x1cd538);

// void hdTraverse(_hierhead **list): walks the world hierarchy for the car collision test with an explicit stack
// (hdPush / hdPop on hdCurStack_527a00, the next node in sp + 0x10; the argument is not read). Each node's kind is
// its word +0 & 0x3f; kinds 0..31 dispatch by the jump table 0x4f25a0 (the lifted checkpoint + bozo_jump), larger
// ones pop. Many kinds first copy the node's surface code (word >> 18, when the bits & 0xfffc0000 are set) into
// bits 32..45 of the stack entry's doubleword +0x28 and its material ((word >> 7) & 0x7ff, when & 0x3ff80) into
// bits 16..26.
//   1 (a bounded group): with a child count (+8) and flag bit 2 of +0xa: bit 4 skips the bounds test, a BSP word
//     (kind bits 0x380000) fails it, else hdSphereTest(node + 0x10, radius +0x1c, hdCurStack + 0x10); passing, the
//     codes are copied, the next node is +0x20 and the rest of the children (+0x24, count - 1) are pushed;
//   2 (a level of detail): hdLodNode(node, sp + 0x10) picks the child, or pops;
//   3 (a translation): hdCurStack + 0x10 -= node + 0x10, codes copied, next +0x1c, the rest (+0x20) pushed;
//   4 (a transform): the position +0x10 -= node +0x40..+0x48 and is turned by node + 0x10 (0x1da1e8); a new matrix
//     (hdMatIdx + 1, at most 1200, hdMatStack_527a40 + 64 * index) = the node's 3x3 times the current one
//     (mathfMulMatrix3x3) becomes the entry's +0x28; codes copied from the 64-bit word; next +0x50, rest +0x54;
//   6: codes copied, next = the child +0xc + 4 * byte +8;
//   31: codes copied, next = +0xc + 20 * byte +8;
//   8: codes copied, next +4, the node +8 pushed as one child;
//   10: hdColNode(node), then pop;  17: hdAnimTransNode(node, sp + 0x10), pop when it returns 0;
//   18: hdBspNode(node), then pop;  25: a +0x28 count of children from +0x2c pushed (with t0 the node);
//   all others pop.
// hdPop(hdCurStack, sp + 0x10) returns below 0 when the stack is empty.
// s1 / s0 the node, s5 / s7 / fp 0x520000 (hdCurStack_527a00, its +0x10, hdMatStack_527a40), s6 sp + 0x10, s2 the
// stack entry, s3 the node + 0x10, s4 the entry's +0x10, a3 the remaining child count; sp + 0 a scratch vector.
TMB_ROUTINE(0x1ca798, "hdTraverse__FPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1cadb8, kHdPush = 0x1cae18, kHdPop = 0x1caeb8, kHdLodNode = 0x1cafa0, kHdColNode = 0x1cb0d8, kHdAnimTransNode = 0x1cd180, kHdBspNode = 0x1cd538, kTransform = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kBoundsTested = 0x1ca85c, kLodPicked = 0x1ca914, kTranslated = 0x1ca940, kTranslationPushed = 0x1ca9e8, kPositionCopied = 0x1caa38, kPositionTurned = 0x1caa48, kMatrixPushed = 0x1caa7c, kChildrenPushed = 0x1cab3c, kKind8Pushed = 0x1cad10, kColTested = 0x1cad20, kAnimTransDone = 0x1cad34, kBspTested = 0x1cad4c, kPop = 0x1cad74, kPopped = 0x1cad80, kNextNode = 0x1ca7d8, kNode = 0x1ca7dc, kKind1Group = 0x1ca80c, kBoundsTest = 0x1ca850, kGroupMaterial = 0x1ca8b8, kGroupChildren = 0x1ca8f0, kKind2Lod = 0x1ca908, kKind3Translation = 0x1ca924, kTranslationMaterial = 0x1ca994, kTranslationChildren = 0x1ca9cc, kKind4Transform = 0x1ca9f0, kTransformMaterial = 0x1caae0, kTransformChildren = 0x1cab1c, kPushChildren = 0x1cab2c, kKind6Select = 0x1cab44, kKind6Material = 0x1cab88, kKind6Child = 0x1cabc0, kKind31Select = 0x1cabd8, kKind31Material = 0x1cac1c, kKind31Child = 0x1cac54, kKind8Single = 0x1cac70, kKind8Material = 0x1cacbc, kKind8Push = 0x1cacf4, kKind10Col = 0x1cad18, kKind17AnimTrans = 0x1cad28, kKind18Bsp = 0x1cad44, kKind25List = 0x1cad54, kPopNode = 0x1cad78
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kNextNode:
        goto nextNode;
    case kNode:
        goto node;
    case kKind1Group:
        goto kind1Group;
    case kBoundsTest:
        goto boundsTest;
    case kBoundsTested:
        goto boundsTested;
    case kGroupMaterial:
        goto groupMaterial;
    case kGroupChildren:
        goto groupChildren;
    case kKind2Lod:
        goto kind2Lod;
    case kLodPicked:
        goto lodPicked;
    case kKind3Translation:
        goto kind3Translation;
    case kTranslated:
        goto translated;
    case kTranslationMaterial:
        goto translationMaterial;
    case kTranslationChildren:
        goto translationChildren;
    case kTranslationPushed:
        goto translationPushed;
    case kKind4Transform:
        goto kind4Transform;
    case kPositionCopied:
        goto positionCopied;
    case kPositionTurned:
        goto positionTurned;
    case kMatrixPushed:
        goto matrixPushed;
    case kTransformMaterial:
        goto transformMaterial;
    case kTransformChildren:
        goto transformChildren;
    case kPushChildren:
        goto pushChildren;
    case kChildrenPushed:
        goto childrenPushed;
    case kKind6Select:
        goto kind6Select;
    case kKind6Material:
        goto kind6Material;
    case kKind6Child:
        goto kind6Child;
    case kKind31Select:
        goto kind31Select;
    case kKind31Material:
        goto kind31Material;
    case kKind31Child:
        goto kind31Child;
    case kKind8Single:
        goto kind8Single;
    case kKind8Material:
        goto kind8Material;
    case kKind8Push:
        goto kind8Push;
    case kKind8Pushed:
        goto kind8Pushed;
    case kKind10Col:
        goto kind10Col;
    case kColTested:
        goto colTested;
    case kKind17AnimTrans:
        goto kind17AnimTrans;
    case kAnimTransDone:
        goto animTransDone;
    case kKind18Bsp:
        goto kind18Bsp;
    case kBspTested:
        goto bspTested;
    case kKind25List:
        goto kind25List;
    case kPop:
        goto pop;
    case kPopNode:
        goto popNode;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {ra, 0xb0}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    call.leave(fp, 0x520000);
    call.leave(s7, 0x520000);
    call.leave(s6, call.sp() + 0x10);
    call.leave(s5, 0x520000);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s0));
    goto pop;
nextNode:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
node:
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(v1, call.reg64(v0) < 0x20ull);
    call.move(s0, s1);
    if (call.reg64(v1) == 0)
        goto pop;
    call.leave(a0, 0x4f0000);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(a0) + 0x25a0);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    {
        const uint32_t target = call.reg(a0);
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(rdram, ctx, rt, target)) return;
        switch (target) { case 0x1cad74: goto pop; case 0x1ca80c: goto kind1Group; case 0x1ca908: goto kind2Lod; case 0x1ca924: goto kind3Translation; case 0x1ca9f0: goto kind4Transform; case 0x1cab44: goto kind6Select; case 0x1cac70: goto kind8Single; case 0x1cad18: goto kind10Col; case 0x1cad28: goto kind17AnimTrans; case 0x1cad44: goto kind18Bsp; case 0x1cad54: goto kind25List; case 0x1cabd8: goto kind31Select; default: break; }
        call.jumpGuest(target);
        return;
    }
kind1Group:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 8)));
    call.leave(a0, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto popNode;
    call.leave(v1, call.read<uint16_t>((call.reg(s1) + 0xa)));
    call.leave64(v0, call.reg64(v1) & 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x4ull);
        if (c)
            goto popNode;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto boundsTested;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
    call.leave(v1, 0xfffc0000);
    call.leave(a0, 0x380000);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != call.reg64(a0))
    {
        f[12] = call.read<uint32_t>(call.reg(s1) + 0x1c);
        goto boundsTest;
    }
    call.leave(v0, 0);
    goto boundsTested;
boundsTest:
    call.leave(a0, call.reg(s1) + 0x10);
    call.leave(a1, call.reg(s7) + 0x7a10);
    if (call.callGuest(8, kHdSphereTest, kBoundsTested)) return;
boundsTested:
    call.leave(a0, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto popNode;
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 8)));
    call.leave(v1, 0xfffc0000);
    call.leave(a2, call.read<uint32_t>(call.reg(s1)));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20));
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave64(v1, call.reg64(a2) & call.reg64(v1));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto groupMaterial;
    call.leave(a1, call.reg(s5) + 0x7a00);
    call.leave(v1, call.reg(a2) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(a2, call.read<uint32_t>(call.reg(s1)));
groupMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto groupChildren;
    call.leave(v0, call.reg(a2) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
groupChildren:
    call.leave(a2, call.reg(s5) + 0x7a00);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, call.reg(s1) + 0x24);
    call.leave(t0, call.read<uint32_t>(call.reg(a2) + 0x30));
    call.leave(a1, call.read<uint16_t>((call.reg(a2) + 0x28)));
    goto pushChildren;
kind2Lod:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdLodNode, kLodPicked)) return;
lodPicked:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s5) + 0x7a00);
    goto popNode;
kind3Translation:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 8)));
    call.leave(s0, call.reg(s7) + 0x7a10);
    if (call.reg64(v0) == 0)
        goto pop;
    call.leave(a2, call.reg(s1) + 0x10);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfSubVector, kTranslated)) return;
translated:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1c));
    call.leave(v1, 0xfffc0000);
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 8)));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
    call.leave64(v1, call.reg64(a0) & call.reg64(v1));
    call.leave(a1, call.reg(s0) - 0x10);
    if (call.reg64(v1) == 0)
        goto translationMaterial;
    call.leave(v1, call.reg(a0) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(s1)));
translationMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    call.leave(a1, call.reg(s0) - 0x10);
    if (call.reg64(v0) == 0)
        goto translationChildren;
    call.leave(v0, call.reg(a0) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
translationChildren:
    call.leave(v0, call.reg(s0) - 0x10);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, call.reg(s1) + 0x20);
    call.leave(t0, call.read<uint32_t>(call.reg(v0) + 0x30));
    call.move(a2, s0);
    call.leave(a1, call.read<uint16_t>((call.reg(v0) + 0x28)));
    if (call.callGuest(8, kHdPush, kTranslationPushed)) return;
translationPushed:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind4Transform:
    call.leave(s2, call.reg(s5) + 0x7a00);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x40);
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x10);
    call.leave(s4, call.reg(s2) + 0x10);
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x14);
    call.move(a0, sp);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = call.read<uint32_t>(call.reg(s2) + 0x18);
    call.move(a1, s4);
    call.leave(s3, call.reg(s0) + 0x10);
    call.write<uint32_t>(call.reg(s2) + 0x10, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x44);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x14, f[2]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x48);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(s2) + 0x18, f[3]);
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kTransform, kPositionTurned)) return;
positionTurned:
    call.leave(v1, call.read<uint32_t>(sym::hdMatIdx));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto matrixPushed;
    call.leave(a1, call.read<uint16_t>((call.reg(s2) + 0x28)));
    call.leave(v0, call.reg(fp) + 0x7a40);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a1) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.move(a2, s3);
    call.write<uint32_t>(sym::hdMatIdx, call.reg(v1));
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
matrixPushed:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x50));
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 8)));
    call.leave(v1, call.read<uint16_t>(sym::hdMatIdx));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(a1));
    call.write<uint16_t>(call.reg(s2) + 0x28, call.reg(v1));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a3, call.reg(a0) - 0x1);
    if (call.reg64(v0) == 0)
        goto transformMaterial;
    call.leave64(v0, call.reg64(v1) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, call.read<uint64_t>(call.reg(s2) + 0x28));
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s2) + 0x28, call.reg64(a0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s1)));
transformMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto transformChildren;
    call.leave64(v0, call.reg64(v1) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, call.read<uint64_t>(call.reg(s2) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v1, 0xf8000000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s2) + 0x28, call.reg64(a0));
transformChildren:
    call.leave(a0, call.reg(s1) + 0x54);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, call.read<uint32_t>(call.reg(s2) + 0x30));
    call.leave(a1, call.read<uint32_t>(sym::hdMatIdx));
pushChildren:
    call.leave(a2, 0x520000);
    call.leave(a2, call.reg(a2) + 0x7a10);
    // hdCurStack_527a00+0x10;
     if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
childrenPushed:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind6Select:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind6Material;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
kind6Material:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind6Child;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
kind6Child:
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 8)));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v1));
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
kind31Select:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind31Material;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
kind31Material:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind31Child;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
kind31Child:
    call.leave(v0, call.read<uint8_t>((call.reg(s1) + 8)));
    call.leave(v1, 0x14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(a0));
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
kind8Single:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 4));
    call.leave(v0, 0xfffc0000);
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v1));
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind8Material;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s1)));
kind8Material:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind8Push;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
kind8Push:
    call.leave(v0, call.reg(s5) + 0x7a00);
    call.leave(a0, call.reg(s1) + 8);
    call.leave(t0, call.read<uint32_t>(call.reg(v0) + 0x30));
    call.leave(a2, call.reg(v0) + 0x10);
    call.leave(a1, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(a3, 1);
    if (call.callGuest(8, kHdPush, kKind8Pushed)) return;
kind8Pushed:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind10Col:
    call.move(a0, s0);
    if (call.callGuest(8, kHdColNode, kColTested)) return;
colTested:
    call.leave(a0, call.reg(s5) + 0x7a00);
    goto popNode;
kind17AnimTrans:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s5) + 0x7a00);
    goto popNode;
kind18Bsp:
    call.move(a0, s0);
    if (call.callGuest(8, kHdBspNode, kBspTested)) return;
bspTested:
    call.leave(a0, call.reg(s5) + 0x7a00);
    goto popNode;
kind25List:
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x28));
    call.leave(a2, call.reg(s5) + 0x7a00);
    if (call.reg64(a3) == 0)
        goto pop;
    call.move(t0, s1);
    call.leave(a1, call.read<uint16_t>((call.reg(a2) + 0x28)));
    call.leave(a0, call.reg(s1) + 0x2c);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kHdPush, kPop)) return;
pop:
    call.leave(a0, call.reg(s5) + 0x7a00);
popNode:
    call.move(a1, s6);
    if (call.callGuest(8, kHdPop, kPopped)) return;
popped:
    call.leave(s1, call.read<uint32_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1ca798, 0x1ca7d8u, 0x1ca7dcu, 0x1ca80cu, 0x1ca850u, 0x1ca85cu, 0x1ca8b8u, 0x1ca8f0u, 0x1ca908u, 0x1ca914u, 0x1ca924u, 0x1ca940u, 0x1ca994u, 0x1ca9ccu, 0x1ca9e8u, 0x1ca9f0u, 0x1caa38u, 0x1caa48u, 0x1caa7cu, 0x1caae0u, 0x1cab1cu, 0x1cab2cu, 0x1cab3cu, 0x1cab44u, 0x1cab88u, 0x1cabc0u, 0x1cabd8u, 0x1cac1cu, 0x1cac54u, 0x1cac70u, 0x1cacbcu, 0x1cacf4u, 0x1cad10u, 0x1cad18u, 0x1cad20u, 0x1cad28u, 0x1cad34u, 0x1cad44u, 0x1cad4cu, 0x1cad54u, 0x1cad74u, 0x1cad78u, 0x1cad80u);
TMB_WAITS(0x1ca798);

// void hdColGrid(void): collides the car with the world through the collision grid colGrid. hdTraceId_4fb86c += 1;
// four cell slots sp + 0..0xc start at -1 (copied from 0x4f2510 with ldl/ldr/sdl/sdr), their count sp + 0x30 = 0.
// The reach r (f21) is the car root node's radius +0x1c for a node of kind 1 or 2 (**hdCsTestPts_4fbe78), else 30.
// The four corners (-r, r), (r, r), (r, -r), (-r, -r) around the car's position (*hdCsTestPts + 0x10) that lie in the
// grid (x over +0xc and under +0x14, y over +0x10 and under +0x18) give the cell floor((y - +0x10) / +8) * width
// (halfword +4) + floor((x - +0xc) / +8) (floorf, 1 / +8 in f22), added when not already listed.
// For each listed cell, each entry of its chain (colGrid + 0x20 + 4 * cell, linked by word +0) whose group (+4) was
// not seen this frame (group +0 != hdTraceId, then set to it): the stack is reset (hdMatIdx = 0, hdStackIdx_4fbeac =
// 0, hdCurStack_527a00 +0x28 with its code bits 32..45 = 1 and material cleared, halfword +0x28 = 0, +0x30 = 0,
// vu0UnitMatrix(hdMatStack_527a40), the position +0x10 = *hdEndPt_4fbe7c (a 128-bit copy), tracingGrid_4fbeb0 =
// 1); the group's nodes before the last (count +4, nodes at +8) are applied inline by kind (jump table 0x4f2520):
//   1: the bounds test (bit 4 of +0xa skips it, a BSP word fails it, else hdSphereTest(node + 0x10, radius +0x1c,
//      hdCurStack + 0x10)), codes copied (as hdTraverse: word >> 18 to bits 32..45 and (word >> 7) & 0x7ff to bits
//      16..26 of the entry's +0x28); 3: codes, the position -= node + 0x10 (with children); 4: the position -= node
//      +0x40.. and turned by node + 0x10 (0x1da1e8), a new matrix (hdMatIdx + 1, under 1200) = node * the previous
//      one (mathfMulMatrix3x3), codes from the 64-bit word; 6 / 31: codes, and the child picked by byte +8 (+0xc +
//      4 * b, or 20 * b) has to be the group's next node; 17: hdAnimTransNode(node, the next slot) has to return
//      nonzero; 25: hdCurStack +0x30 = node; 9 and a node without children (+8) stop it (fp = 1); others go on.
// When nothing stopped it, the codes are copied to hdStack_525480 +0x28, the last node is pushed (hdPush(group + 8
// + 4 * k, hdMatIdx, hdCurStack + 0x10, 1, hdCurStack +0x30)), csTraverse_4fb870 = tracingGrid = 0 and
// hdTraverse(that slot) walks it.
// s6 the chain entry, s3 the node index, s0 the next index / hdCurStack, fp 1 when stopped, s7 0x520000, s2 / s4 /
// s5 / s1 the node, hdCurStack, node + 0x10 and sp + 0x20 for kind 4; f20 a floor, f21 / f23 +-r, f22 1 / cell;
// sp + 0x10 a corner, sp + 0x34 the cell index.
TMB_ROUTINE(0x1c9bf8, "hdColGrid__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1ca798, kHdSphereTest = 0x1cadb8, kHdPush = 0x1cae18, kHdAnimTransNode = 0x1cd180, kTransform = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kVu0UnitMatrix = 0x1dcd20, kFloorf = 0x2139b8, kCorner1 = 0x1c9cbc, kCorner1Placed = 0x1c9cd4, kCorner1Row = 0x1c9d4c, kCorner1Column = 0x1c9d68, kCorner2 = 0x1c9da0, kCorner2Placed = 0x1c9db8, kCorner2Row = 0x1c9e1c, kCorner2Column = 0x1c9e38, kCorner3 = 0x1c9e98, kCorner3Placed = 0x1c9eb0, kCorner3Row = 0x1c9f14, kCorner3Column = 0x1c9f30, kCorner4 = 0x1c9f98, kCorner4Placed = 0x1c9fb0, kCorner4Row = 0x1ca018, kCorner4Column = 0x1ca034, kStackReset = 0x1ca12c, kBoundsTested = 0x1ca1f0, kTranslated = 0x1ca33c, kPositionCopied = 0x1ca3a8, kPositionTurned = 0x1ca3b8, kMatrixPushed = 0x1ca3ec, kAnimTransDone = 0x1ca624, kLastPushed = 0x1ca710, kTraversed = 0x1ca724, kNode = 0x1ca170, kEntry = 0x1ca0d8, kCell = 0x1ca0a8, kRootRadius = 0x1c9c9c, kCorners = 0x1c9ca4, kSecondCorner = 0x1c9d8c, kThirdCorner = 0x1c9e84, kFourthCornerReload = 0x1c9f84, kFourthCorner = 0x1c9f88, kCellsReload = 0x1ca090, kCells = 0x1ca094, kCellChain = 0x1ca0ac, kKind1Group = 0x1ca1a8, kBoundsTest = 0x1ca1e0, kGroupMaterial = 0x1ca23c, kGroupChildren = 0x1ca274, kGroupMissed = 0x1ca290, kKind3Translation = 0x1ca29c, kTranslationMaterial = 0x1ca2e8, kTranslationChildren = 0x1ca320, kTranslationEmpty = 0x1ca344, kKind4Transform = 0x1ca354, kTransformMaterial = 0x1ca43c, kTransformChildren = 0x1ca47c, kKind6Select = 0x1ca494, kKind6Material = 0x1ca4e0, kKind6Child = 0x1ca518, kKind31Select = 0x1ca550, kKind31Material = 0x1ca59c, kKind31Child = 0x1ca5d4, kKind17AnimTrans = 0x1ca610, kKind25List = 0x1ca638, kKind9Stop = 0x1ca650, kNextNodeReload = 0x1ca65c, kNextNode = 0x1ca664, kNextNodeCount = 0x1ca668, kCheckNode = 0x1ca66c, kTraverse = 0x1ca680, kNextEntry = 0x1ca728, kEmptyCell = 0x1ca738, kCheckCell = 0x1ca744, kRestore = 0x1ca754
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRootRadius:
        goto rootRadius;
    case kCorners:
        goto corners;
    case kCorner1:
        goto corner1;
    case kCorner1Placed:
        goto corner1Placed;
    case kCorner1Row:
        goto corner1Row;
    case kCorner1Column:
        goto corner1Column;
    case kSecondCorner:
        goto secondCorner;
    case kCorner2:
        goto corner2;
    case kCorner2Placed:
        goto corner2Placed;
    case kCorner2Row:
        goto corner2Row;
    case kCorner2Column:
        goto corner2Column;
    case kThirdCorner:
        goto thirdCorner;
    case kCorner3:
        goto corner3;
    case kCorner3Placed:
        goto corner3Placed;
    case kCorner3Row:
        goto corner3Row;
    case kCorner3Column:
        goto corner3Column;
    case kFourthCornerReload:
        goto fourthCornerReload;
    case kFourthCorner:
        goto fourthCorner;
    case kCorner4:
        goto corner4;
    case kCorner4Placed:
        goto corner4Placed;
    case kCorner4Row:
        goto corner4Row;
    case kCorner4Column:
        goto corner4Column;
    case kCellsReload:
        goto cellsReload;
    case kCells:
        goto cells;
    case kCell:
        goto cell;
    case kCellChain:
        goto cellChain;
    case kEntry:
        goto entry;
    case kStackReset:
        goto stackReset;
    case kNode:
        goto node;
    case kKind1Group:
        goto kind1Group;
    case kBoundsTest:
        goto boundsTest;
    case kBoundsTested:
        goto boundsTested;
    case kGroupMaterial:
        goto groupMaterial;
    case kGroupChildren:
        goto groupChildren;
    case kGroupMissed:
        goto groupMissed;
    case kKind3Translation:
        goto kind3Translation;
    case kTranslationMaterial:
        goto translationMaterial;
    case kTranslationChildren:
        goto translationChildren;
    case kTranslated:
        goto translated;
    case kTranslationEmpty:
        goto translationEmpty;
    case kKind4Transform:
        goto kind4Transform;
    case kPositionCopied:
        goto positionCopied;
    case kPositionTurned:
        goto positionTurned;
    case kMatrixPushed:
        goto matrixPushed;
    case kTransformMaterial:
        goto transformMaterial;
    case kTransformChildren:
        goto transformChildren;
    case kKind6Select:
        goto kind6Select;
    case kKind6Material:
        goto kind6Material;
    case kKind6Child:
        goto kind6Child;
    case kKind31Select:
        goto kind31Select;
    case kKind31Material:
        goto kind31Material;
    case kKind31Child:
        goto kind31Child;
    case kKind17AnimTrans:
        goto kind17AnimTrans;
    case kAnimTransDone:
        goto animTransDone;
    case kKind25List:
        goto kind25List;
    case kKind9Stop:
        goto kind9Stop;
    case kNextNodeReload:
        goto nextNodeReload;
    case kNextNode:
        goto nextNode;
    case kNextNodeCount:
        goto nextNodeCount;
    case kCheckNode:
        goto checkNode;
    case kTraverse:
        goto traverse;
    case kLastPushed:
        goto lastPushed;
    case kTraversed:
        goto traversed;
    case kNextEntry:
        goto nextEntry;
    case kEmptyCell:
        goto emptyCell;
    case kCheckCell:
        goto checkCell;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x100, {{ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    call.leave(v0, 0x4f0000);
    call.write<uint32_t>(call.sp() + 0xf8, f[23]);
    call.write<uint32_t>(call.sp() + 0xf0, f[22]);
    call.write<uint32_t>(call.sp() + 0xe8, f[21]);
    call.write<uint32_t>(call.sp() + 0xe0, f[20]);
    call.leave(a3, call.reg(v0) + 0x2510);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(v1)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(a1)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.sp() + 8), call.reg64(a1));
    call.write<uint32_t>(call.sp() + 0x30, 0);
    call.leave(a1, 2);
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v1, call.read<uint32_t>(sym::hdTraceId_4fb86c));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.write<uint32_t>(sym::hdTraceId_4fb86c, call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v1, call.reg64(v0) & 0x3full);
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(a1))
        goto rootRadius;
    call.leave(at, 0x41f00000); // 30.0f
    f[21] = call.reg(at);
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[23] = f[21] ^ 0x80000000;
        goto corners;
    }
rootRadius:
    f[21] = call.read<uint32_t>(call.reg(a0) + 0x1c);
    f[23] = f[21] ^ 0x80000000;
corners:
    call.leave(s0, call.sp() + 0x10);
    f[14] = 0;
    call.move(a0, s0);
    f[13] = f[21];
    f[12] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kCorner1)) return;
corner1:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner1Placed)) return;
corner1Placed:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[3] = call.read<uint32_t>(call.sp() + 0x10);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0xc);
    f[2] = call.read<uint32_t>(call.reg(v0) + 8);
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
    f[22] = bozo::fdiv(ctx, f[0], f[2]);
    if (!bozo::fcond(ctx))
        goto secondCorner;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    f[12] = call.read<uint32_t>(call.sp() + 0x14);
    if (!bozo::fcond(ctx))
        goto secondCorner;
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[12]));
    if (!bozo::fcond(ctx))
        goto secondCorner;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto secondCorner;
    f[12] = bozo::fsub(ctx, f[12], f[1]);
    call.write<uint32_t>(call.sp() + 0x30, call.reg(v0));
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner1Row)) return;
corner1Row:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[20] = f[0];
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner1Column)) return;
corner1Column:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(v0) + 4))));
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.write<uint32_t>(call.sp(), f[0]);
secondCorner:
    f[14] = 0;
    call.move(a0, s0);
    f[12] = f[21];
    f[13] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kCorner2)) return;
corner2:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner2Placed)) return;
corner2Placed:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto thirdCorner;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[12] = call.read<uint32_t>(call.sp() + 0x14);
    if (!bozo::fcond(ctx))
        goto thirdCorner;
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[12]));
    if (!bozo::fcond(ctx))
        goto thirdCorner;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
        goto thirdCorner;
    f[12] = bozo::fsub(ctx, f[12], f[1]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner2Row)) return;
corner2Row:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[20] = f[0];
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner2Column)) return;
corner2Column:
    call.leave(v1, call.read<uint32_t>(sym::colGrid));
    call.leave(a0, call.read<uint32_t>(call.sp()));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(v1) + 4))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x30));
    if (call.reg64(a1) == call.reg64(a0))
        goto thirdCorner;
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x30, call.reg(a2));
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
thirdCorner:
    f[14] = 0;
    f[12] = f[21];
    call.move(a0, s0);
    f[13] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kCorner3)) return;
corner3:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner3Placed)) return;
corner3Placed:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = f[23];
    if (!bozo::fcond(ctx))
        goto fourthCorner;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[12] = call.read<uint32_t>(call.sp() + 0x14);
    if (!bozo::fcond(ctx))
        goto fourthCornerReload;
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[12]));
    if (!bozo::fcond(ctx))
    {
        f[12] = f[23];
        goto fourthCorner;
    }
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[12] = f[23];
        goto fourthCorner;
    }
    f[12] = bozo::fsub(ctx, f[12], f[1]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner3Row)) return;
corner3Row:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[20] = f[0];
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner3Column)) return;
corner3Column:
    call.leave(v1, call.read<uint32_t>(sym::colGrid));
    call.leave(a0, call.read<uint32_t>(call.sp()));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(v1) + 4))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v0, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a1) == call.reg64(a0))
        goto fourthCornerReload;
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x30));
    if (call.reg64(a1) == call.reg64(v0))
        goto fourthCornerReload;
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x30, call.reg(a2));
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
fourthCornerReload:
    f[12] = f[23];
fourthCorner:
    f[14] = 0;
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCorner4)) return;
corner4:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, s0);
    call.move(a2, a0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner4Placed)) return;
corner4Placed:
    call.leave(a2, call.read<uint32_t>(sym::colGrid));
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(a2) + 0xc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x30));
    if (!bozo::fcond(ctx))
        goto cells;
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x14);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto cells;
    f[12] = call.read<uint32_t>(call.sp() + 0x14);
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[12]));
    if (!bozo::fcond(ctx))
        goto cells;
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x18);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    if (!bozo::fcond(ctx))
        goto cells;
    f[12] = bozo::fsub(ctx, f[12], f[1]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner4Row)) return;
corner4Row:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    f[20] = f[0];
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xc);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    if (call.callGuest(8, kFloorf, kCorner4Column)) return;
corner4Column:
    call.leave(a2, call.read<uint32_t>(sym::colGrid));
    call.leave(v1, call.read<uint32_t>(call.sp()));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(a2) + 4))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v0, call.read<uint32_t>(call.sp() + 4));
    if (call.reg64(a1) == call.reg64(v1))
        goto cellsReload;
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(call.sp() + 8));
        if (c)
            goto cellsReload;
    }
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x30));
    if (call.reg64(a1) == call.reg64(v0))
        goto cellsReload;
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x30, call.reg(a3));
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
cellsReload:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x30));
cells:
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restore;
    call.leave(v0, call.reg(a0) << 2);
    goto cellChain;
cell:
    call.leave(v0, call.reg(a0) << 2);
cellChain:
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(a1) << 2);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(s6, call.read<uint32_t>(call.reg(v0) + 0x20));
    call.leave(s7, 0x520000);
    if (call.reg64(s6) == 0)
        goto emptyCell;
    call.leave(a0, call.reg(a0) + 1);
    call.write<uint32_t>(call.sp() + 0x34, call.reg(a0));
    call.leave(s0, call.reg(s7) + 0x7a00);
entry:
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x28));
    call.leave64(a1, 0 | 0x8000ull);
    call.leave64(a1, call.reg64(a1) << 17);
    call.leave(a2, 0xf8000000);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.write<uint32_t>(sym::hdMatIdx, 0);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.write<uint32_t>(sym::hdStackIdx_4fbeac, 0);
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    call.leave(v1, 0x520000);
    call.leave64(v0, call.reg64(v0) & call.reg64(a2));
    call.write<uint32_t>(call.reg(s0) + 0x30, 0);
    call.write<uint64_t>(call.reg(s0) + 0x28, call.reg64(v0));
    call.leave(a0, call.reg(v1) + 0x7a40);
    // hdMatStack_527a40;
    call.write<uint16_t>(call.reg(s0) + 0x28, 0);
    if (call.callGuest(8, kVu0UnitMatrix, kStackReset)) return;
stackReset:
    call.leave(s0, call.reg(s0) + 0x10);
    call.leave(v1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    tmb::decomp::lifted::ld128(call, call.reg(v1), &ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(s0), &ctx->r[v0]);
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(v1, 1);
    call.leave(a0, call.read<uint32_t>(sym::hdTraceId_4fb86c));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint32_t>(sym::tracingGrid_4fbeb0, call.reg(v1));
    if (call.reg64(v0) == call.reg64(a0))
        goto traversed;
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(fp, 0);
    call.write<uint32_t>(call.reg(a2), call.reg(a0));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto traverse;
    call.leave(a1, call.reg(s3) << 2);
node:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(a0, call.reg(v0) - 0x1);
    call.leave(v1, call.reg64(a0) < 0x1full);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto nextNode;
    call.leave(a0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x2520);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    {
        const uint32_t target = call.reg(v1);
        switch (target) { case 0x1ca1a8: goto kind1Group; case 0x1ca664: goto nextNode; case 0x1ca29c: goto kind3Translation; case 0x1ca354: goto kind4Transform; case 0x1ca494: goto kind6Select; case 0x1ca650: goto kind9Stop; case 0x1ca610: goto kind17AnimTrans; case 0x1ca638: goto kind25List; case 0x1ca550: goto kind31Select; default: break; }
        call.jumpGuest(target);
        return;
    }
kind1Group:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(s0, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0xa)));
    call.leave64(v0, call.reg64(v0) & 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto boundsTested;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.leave(v1, 0xfffc0000);
    call.leave(a0, 0x380000);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(a1, 0x520000);
    if (call.reg64(v0) != call.reg64(a0))
        goto boundsTest;
    call.leave(v0, 0);
    goto boundsTested;
boundsTest:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x1c);
    call.leave(a1, call.reg(a1) + 0x7a10);
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kHdSphereTest, kBoundsTested)) return;
boundsTested:
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
        goto groupMissed;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto groupMaterial;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
groupMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto groupChildren;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
groupChildren:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 8)));
    call.leave(s0, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
        goto nextNodeReload;
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(fp, 1);
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    goto nextNode;
groupMissed:
    call.leave(fp, 1);
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    goto nextNode;
kind3Translation:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a2, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto translationMaterial;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
translationMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto translationChildren;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
translationChildren:
    call.leave(v0, call.read<uint16_t>((call.reg(a2) + 8)));
    call.leave(a0, 0x520000);
    if (call.reg64(v0) == 0)
        goto translationEmpty;
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a0, call.reg(a0) + 0x7a10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfSubVector, kTranslated)) return;
translated:
    call.leave(s0, call.reg(s3) + 1);
    goto nextNodeReload;
translationEmpty:
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(fp, 1);
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    goto nextNode;
kind4Transform:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(s4, call.reg(s7) + 0x7a00);
    call.leave(s2, call.read<uint32_t>(call.reg(v0) + 8));
    call.leave(s1, call.sp() + 0x20);
    f[3] = call.read<uint32_t>(call.reg(s4) + 0x10);
    call.leave(s0, call.reg(s4) + 0x10);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x40);
    call.move(a0, s1);
    f[1] = call.read<uint32_t>(call.reg(s4) + 0x14);
    call.move(a1, s0);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    f[2] = call.read<uint32_t>(call.reg(s4) + 0x18);
    call.leave(s5, call.reg(s2) + 0x10);
    call.write<uint32_t>(call.reg(s4) + 0x10, f[3]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x44);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s4) + 0x14, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x48);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s4) + 0x18, f[2]);
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    call.move(a1, s1);
    call.move(a2, s0);
    call.move(a0, s5);
    if (call.callGuest(8, kTransform, kPositionTurned)) return;
positionTurned:
    call.leave(v1, call.read<uint32_t>(sym::hdMatIdx));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(a1, 0x520000);
    if (call.reg64(v0) == 0)
        goto matrixPushed;
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(a1) + 0x7a40);
    call.leave(v0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a0) - 0x40);
    call.move(a2, s5);
    call.leave(a1, call.reg(v0) + call.reg(a1));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.write<uint32_t>(sym::hdMatIdx, call.reg(v1));
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
matrixPushed:
    call.leave64(v1, call.read<uint64_t>(call.reg(s2)));
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto transformMaterial;
    call.leave64(v0, call.reg64(v1) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, call.read<uint64_t>(call.reg(s4) + 0x28));
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s4) + 0x28, call.reg64(a0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s2)));
transformMaterial:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint16_t>((call.reg(s2) + 8)));
        goto transformChildren;
    }
    call.leave64(v0, call.reg64(v1) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, call.read<uint64_t>(call.reg(s4) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v1, 0xf8000000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.write<uint64_t>(call.reg(s4) + 0x28, call.reg64(a0));
    call.leave(v0, call.read<uint16_t>((call.reg(s2) + 8)));
transformChildren:
    call.leave(s0, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
        goto nextNodeReload;
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(fp, 1);
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    goto nextNode;
kind6Select:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a3, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind6Material;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
kind6Material:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind6Child;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
kind6Child:
    call.leave(v1, call.read<uint8_t>((call.reg(a3) + 8)));
    call.leave(s0, call.reg(s3) + 1);
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(a0, call.reg(s0) << 2);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0xc));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a2) + 4));
        goto checkNode;
    }
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(fp, 1);
    goto nextNode;
kind31Select:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a3, call.read<uint32_t>(call.reg(v1) + 8));
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind31Material;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a3)));
kind31Material:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x7a00);
    if (call.reg64(v0) == 0)
        goto kind31Child;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
kind31Child:
    call.leave(a1, call.read<uint8_t>((call.reg(a3) + 8)));
    call.leave(v1, 0x14);
    call.leave(s0, call.reg(s3) + 1);
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v1)));
    call.leave(a1, call.reg(v0) + call.reg(a3));
    call.leave(v0, call.reg(s0) << 2);
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0xc));
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a2) + 4));
        goto checkNode;
    }
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(fp, 1);
    goto nextNode;
kind17AnimTrans:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a1, call.reg(a1) + 8);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
    call.leave(a1, call.reg(a2) + call.reg(a1));
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    if (call.reg64(v0) != 0)
        goto nextNode;
    call.leave(fp, 1);
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    goto nextNode;
kind25List:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a0, call.reg(s7) + 0x7a00);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 8));
    call.leave(s0, call.reg(s3) + 1);
    call.write<uint32_t>(call.reg(a0) + 0x30, call.reg(v1));
    goto nextNodeCount;
kind9Stop:
    call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(fp, 1);
    goto nextNode;
nextNodeReload:
    call.leave(a2, call.read<uint32_t>(call.reg(s6) + 4));
    goto nextNodeCount;
nextNode:
    call.leave(s0, call.reg(s3) + 1);
nextNodeCount:
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 4));
checkNode:
    call.move(s3, s0);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a1, call.reg(s3) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
traverse:
    if (call.reg64(fp) != 0)
    {
        call.leave(s6, call.read<uint32_t>(call.reg(s6)));
        goto nextEntry;
    }
    call.leave(a2, call.reg(s7) + 0x7a00);
    call.leave(a1, 0x520000);
    call.leave64(a0, call.read<uint64_t>(call.reg(a2) + 0x28));
    call.leave(a1, call.reg(a1) + 0x5480);
    // hdStack_525480;
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave(a3, 0xffffc000);
    call.leave64(a3, call.reg64(a3) << 16);
    call.leave64(a3, call.reg64(a3) | 0xffffull);
    call.leave64(a3, call.reg64(a3) << 16);
    call.leave64(a3, call.reg64(a3) | 0xffffull);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.leave(t1, 0xf8000000);
    call.leave64(t1, call.reg64(t1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a3));
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(a0, call.reg64(a0) & 0x7ffull);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(t1));
    call.leave(t0, call.read<uint32_t>(call.reg(a2) + 0x30));
    call.leave64(v1, call.reg64(v1) | call.reg64(a0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
    call.leave(s0, call.reg(s3) << 2);
    call.leave(s0, call.reg(s0) + 8);
    call.leave(a1, call.read<uint32_t>(sym::hdMatIdx));
    call.leave(a0, call.read<uint32_t>(call.reg(s6) + 4));
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a3, 1);
    call.write<uint32_t>(sym::hdStackIdx_4fbeac, 0);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kHdPush, kLastPushed)) return;
lastPushed:
    call.leave(a0, call.read<uint32_t>(call.reg(s6) + 4));
    call.write<uint32_t>(sym::csTraverse_4fb870, 0);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    call.write<uint32_t>(sym::tracingGrid_4fbeb0, 0);
    if (call.callGuest(8, kHdTraverse, kTraversed)) return;
traversed:
    call.leave(s6, call.read<uint32_t>(call.reg(s6)));
nextEntry:
    call.leave(s0, call.reg(s7) + 0x7a00);
    if (call.reg64(s6) != 0)
    {
        if (call.checkpoint(32, kEntry)) return;
        goto entry;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x34));
    goto checkCell;
emptyCell:
    call.leave(a0, call.reg(a0) + 1);
    call.write<uint32_t>(call.sp() + 0x34, call.reg(a0));
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x34));
checkCell:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x30));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(a2, call.read<uint32_t>(sym::colGrid));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x40));
    f[23] = call.read<uint32_t>(call.sp() + 0xf8);
    f[22] = call.read<uint32_t>(call.sp() + 0xf0);
    f[21] = call.read<uint32_t>(call.sp() + 0xe8);
    f[20] = call.read<uint32_t>(call.sp() + 0xe0);
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1c9bf8, 0x1c9c9cu, 0x1c9ca4u, 0x1c9cbcu, 0x1c9cd4u, 0x1c9d4cu, 0x1c9d68u, 0x1c9d8cu, 0x1c9da0u, 0x1c9db8u, 0x1c9e1cu, 0x1c9e38u, 0x1c9e84u, 0x1c9e98u, 0x1c9eb0u, 0x1c9f14u, 0x1c9f30u, 0x1c9f84u, 0x1c9f88u, 0x1c9f98u, 0x1c9fb0u, 0x1ca018u, 0x1ca034u, 0x1ca090u, 0x1ca094u, 0x1ca0a8u, 0x1ca0acu, 0x1ca0d8u, 0x1ca12cu, 0x1ca170u, 0x1ca1a8u, 0x1ca1e0u, 0x1ca1f0u, 0x1ca23cu, 0x1ca274u, 0x1ca290u, 0x1ca29cu, 0x1ca2e8u, 0x1ca320u, 0x1ca33cu, 0x1ca344u, 0x1ca354u, 0x1ca3a8u, 0x1ca3b8u, 0x1ca3ecu, 0x1ca43cu, 0x1ca47cu, 0x1ca494u, 0x1ca4e0u, 0x1ca518u, 0x1ca550u, 0x1ca59cu, 0x1ca5d4u, 0x1ca610u, 0x1ca624u, 0x1ca638u, 0x1ca650u, 0x1ca65cu, 0x1ca664u, 0x1ca668u, 0x1ca66cu, 0x1ca680u, 0x1ca710u, 0x1ca724u, 0x1ca728u, 0x1ca738u, 0x1ca744u, 0x1ca754u);
TMB_WAITS(0x1c9bf8);

// void hdCarTest(_hdCsTestPts *pts, _fvector *start, float (*mat)[3][3], _hdResult *res): runs the car's collision
// test against the world. The root slot *pts (a _hierhead **) gets dummyGroup_53a640 (csEpNodeNull_4fb874 = 1) when
// empty; csRadiusAdj = the root's radius +0x1c for a node of kind 1 or 2, else 30; hdCornerAdded's four words are
// cleared; hdPtIndex = 25; hdPrevMat_4fbe84 = mat, hdResult_4fbe88 = res, hdCsTestPts_4fbe78 = pts,
// hdIgnoreInteractive_4fbe90 = the root's material ((word >> 7) & 0x7ff), hdEndPt_4fbe7c = *pts + 0x10,
// hdStartPt_4fbe80 = start; hdRayDir_5253a0 = end - start; then hdHier().
// With wireFrame set and a root of kind bits 0x800000: byte root +0xc = 0, drawInit(), and debug lines
// (terrainDrawLine(a, b, colour)): the body segments pts +0xb0-+0xc0, +0xc0-+0xd0, +0xd0-+0xe0, +0xe0-+0xb0 and
// +0xf0-+0x100 (turned by the car's matrix *pts + 0x20 (0x1da298) plus the end point) in red (0x4f2440) when
// result 4..8's byte +0x30 is set, else green (0x4f2450); with printDebug the start and end are printed
// ("Start %.3f,%.3f,%.3f \nEnd ...", the floats as doubles by __fptodp). Each tire result 0..3 that hit (+0x30) gets
// a yellow (0x4f2490) line from its point along twice its normal and a red one jittered by mathfRandf(-1, 1), and
// with printDebug "Pnt %d Hit %d Vert %d Dist %.2f Norm ..." (the point's byte +0x3a, the depth +0x24, the normal).
// The points 15 up to pts +4 without byte pts +8 + k: a line from the end point to the point turned into the world,
// the jittered red line, a white (0x4f24e0) line along 4 times the normal, a miss also a line to the point raised
// by 4, and the print; then "*****...". Without wireFrame a root of kind bits 0x800000 gets byte +0xc = 1.
// Finally a dummy root is taken out again (csEpNodeNull = 0, *pts slot = 0).
// t0 *pts, s7 the point index, s5 its result offset (0x40 * k), s6 sp + 0x10 / the colour pointer, fp sp + 0x10,
// s0..s4 the printed doubles, f20/f21/f22 the constants 1 or 4, -1, 1, f23 255; sp + 0 / sp + 0x10 the line ends,
// sp + 0x20 / 0x30 colours, sp + 0x40 pts, sp + 0x70 sp + 0x20, sp + 0x74 the point's offset in pts.
TMB_ROUTINE(0x1c8db0, "hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDrawInit = 0x1c1b20, kHdHier = 0x1c9858, kTransformPoint = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRandf = 0x1dc1d0, kTerrainDrawLine = 0x1f4d60, kFloatToDouble = 0x219b38, kPrint = 0x21d1c8, kRayDir = 0x1c8ebc, kTested = 0x1c8ec4, kDrawReady = 0x1c8ef8, kSegment1A = 0x1c8f10, kSegment1AWorld = 0x1c8f20, kSegment1B = 0x1c8f3c, kSegment1BWorld = 0x1c8f4c, kSegment1Hit = 0x1c8f88, kSegment1Clear = 0x1c8fc0, kSegment2A = 0x1c8fd8, kSegment2AWorld = 0x1c8fe8, kSegment2B = 0x1c9000, kSegment2BWorld = 0x1c9010, kSegment2Hit = 0x1c9044, kSegment2Clear = 0x1c9074, kSegment3A = 0x1c908c, kSegment3AWorld = 0x1c909c, kSegment3B = 0x1c90b4, kSegment3BWorld = 0x1c90c4, kSegment3Hit = 0x1c90f8, kSegment3Clear = 0x1c9128, kSegment4A = 0x1c9140, kSegment4AWorld = 0x1c9150, kSegment4B = 0x1c9168, kSegment4BWorld = 0x1c9178, kSegment4Hit = 0x1c91ac, kSegment4Clear = 0x1c91dc, kSegment5A = 0x1c91f4, kSegment5AWorld = 0x1c9204, kSegment5B = 0x1c921c, kSegment5BWorld = 0x1c922c, kSegment5Hit = 0x1c9260, kSegment5Clear = 0x1c9290, kStartX = 0x1c92ac, kStartY = 0x1c92bc, kStartZ = 0x1c92cc, kEndX = 0x1c92dc, kEndY = 0x1c92ec, kEndZ = 0x1c92fc, kRayPrinted = 0x1c931c, kTireNormalDrawn = 0x1c93c4, kTireJitterX = 0x1c93e4, kTireJitterY = 0x1c9404, kTireJitterZ = 0x1c9424, kTireJitterDrawn = 0x1c9444, kTireDepth = 0x1c946c, kTireNormalX = 0x1c9480, kTireNormalY = 0x1c9494, kTireNormalZ = 0x1c94a8, kTirePrinted = 0x1c94d0, kPointFrom = 0x1c9580, kPointTurned = 0x1c959c, kPointWorld = 0x1c95ac, kPointDrawn = 0x1c95bc, kPointJitterX = 0x1c95c8, kPointJitterY = 0x1c95e8, kPointJitterZ = 0x1c9608, kPointJitterDrawn = 0x1c9628, kPointNormalDrawn = 0x1c9688, kMissFrom = 0x1c96c0, kMissTurned = 0x1c96e8, kMissWorld = 0x1c96f8, kMissDrawn = 0x1c9708, kPointDepth = 0x1c9730, kPointNormalX = 0x1c9744, kPointNormalY = 0x1c9758, kPointNormalZ = 0x1c976c, kPointPrinted = 0x1c9794, kStarsPrinted = 0x1c97cc, kTire = 0x1c9350, kPoint = 0x1c9540, kRootSet = 0x1c8e18, kNotKind2 = 0x1c8e38, kDefaultRadius = 0x1c8e48, kRadius = 0x1c8e54, kSegment1Green = 0x1c8f90, kSegment2 = 0x1c8fc4, kSegment2Green = 0x1c904c, kSegment3 = 0x1c9078, kSegment3Green = 0x1c9100, kSegment4 = 0x1c912c, kSegment4Green = 0x1c91b4, kSegment5 = 0x1c91e0, kSegment5Green = 0x1c9268, kPrintRay = 0x1c9294, kPrintPoint = 0x1c970c, kNextPoint = 0x1c979c, kStars = 0x1c97b8, kNoWireFrame = 0x1c97d4, kCheckDummy = 0x1c97fc, kDummy = 0x1c9800, kRestore = 0x1c981c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRootSet:
        goto rootSet;
    case kNotKind2:
        goto notKind2;
    case kDefaultRadius:
        goto defaultRadius;
    case kRadius:
        goto radius;
    case kRayDir:
        goto rayDir;
    case kTested:
        goto tested;
    case kDrawReady:
        goto drawReady;
    case kSegment1A:
        goto segment1A;
    case kSegment1AWorld:
        goto segment1AWorld;
    case kSegment1B:
        goto segment1B;
    case kSegment1BWorld:
        goto segment1BWorld;
    case kSegment1Hit:
        goto segment1Hit;
    case kSegment1Green:
        goto segment1Green;
    case kSegment1Clear:
        goto segment1Clear;
    case kSegment2:
        goto segment2;
    case kSegment2A:
        goto segment2A;
    case kSegment2AWorld:
        goto segment2AWorld;
    case kSegment2B:
        goto segment2B;
    case kSegment2BWorld:
        goto segment2BWorld;
    case kSegment2Hit:
        goto segment2Hit;
    case kSegment2Green:
        goto segment2Green;
    case kSegment2Clear:
        goto segment2Clear;
    case kSegment3:
        goto segment3;
    case kSegment3A:
        goto segment3A;
    case kSegment3AWorld:
        goto segment3AWorld;
    case kSegment3B:
        goto segment3B;
    case kSegment3BWorld:
        goto segment3BWorld;
    case kSegment3Hit:
        goto segment3Hit;
    case kSegment3Green:
        goto segment3Green;
    case kSegment3Clear:
        goto segment3Clear;
    case kSegment4:
        goto segment4;
    case kSegment4A:
        goto segment4A;
    case kSegment4AWorld:
        goto segment4AWorld;
    case kSegment4B:
        goto segment4B;
    case kSegment4BWorld:
        goto segment4BWorld;
    case kSegment4Hit:
        goto segment4Hit;
    case kSegment4Green:
        goto segment4Green;
    case kSegment4Clear:
        goto segment4Clear;
    case kSegment5:
        goto segment5;
    case kSegment5A:
        goto segment5A;
    case kSegment5AWorld:
        goto segment5AWorld;
    case kSegment5B:
        goto segment5B;
    case kSegment5BWorld:
        goto segment5BWorld;
    case kSegment5Hit:
        goto segment5Hit;
    case kSegment5Green:
        goto segment5Green;
    case kSegment5Clear:
        goto segment5Clear;
    case kPrintRay:
        goto printRay;
    case kStartX:
        goto startX;
    case kStartY:
        goto startY;
    case kStartZ:
        goto startZ;
    case kEndX:
        goto endX;
    case kEndY:
        goto endY;
    case kEndZ:
        goto endZ;
    case kRayPrinted:
        goto rayPrinted;
    case kTire:
        goto tire;
    case kTireNormalDrawn:
        goto tireNormalDrawn;
    case kTireJitterX:
        goto tireJitterX;
    case kTireJitterY:
        goto tireJitterY;
    case kTireJitterZ:
        goto tireJitterZ;
    case kTireJitterDrawn:
        goto tireJitterDrawn;
    case kTireDepth:
        goto tireDepth;
    case kTireNormalX:
        goto tireNormalX;
    case kTireNormalY:
        goto tireNormalY;
    case kTireNormalZ:
        goto tireNormalZ;
    case kTirePrinted:
        goto tirePrinted;
    case kPoint:
        goto point;
    case kPointFrom:
        goto pointFrom;
    case kPointTurned:
        goto pointTurned;
    case kPointWorld:
        goto pointWorld;
    case kPointDrawn:
        goto pointDrawn;
    case kPointJitterX:
        goto pointJitterX;
    case kPointJitterY:
        goto pointJitterY;
    case kPointJitterZ:
        goto pointJitterZ;
    case kPointJitterDrawn:
        goto pointJitterDrawn;
    case kPointNormalDrawn:
        goto pointNormalDrawn;
    case kMissFrom:
        goto missFrom;
    case kMissTurned:
        goto missTurned;
    case kMissWorld:
        goto missWorld;
    case kMissDrawn:
        goto missDrawn;
    case kPrintPoint:
        goto printPoint;
    case kPointDepth:
        goto pointDepth;
    case kPointNormalX:
        goto pointNormalX;
    case kPointNormalY:
        goto pointNormalY;
    case kPointNormalZ:
        goto pointNormalZ;
    case kPointPrinted:
        goto pointPrinted;
    case kNextPoint:
        goto nextPoint;
    case kStars:
        goto stars;
    case kStarsPrinted:
        goto starsPrinted;
    case kNoWireFrame:
        goto noWireFrame;
    case kCheckDummy:
        goto checkDummy;
    case kDummy:
        goto dummy;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x140, {{ra, 0x110}, {fp, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
    call.move(t1, a1);
    call.write<uint32_t>(call.sp() + 0x138, f[23]);
    call.write<uint32_t>(call.sp() + 0x130, f[22]);
    call.write<uint32_t>(call.sp() + 0x128, f[21]);
    call.write<uint32_t>(call.sp() + 0x120, f[20]);
    call.write<uint32_t>(call.sp() + 0x40, call.reg(a0));
    call.leave(t0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v0, call.read<uint32_t>(call.reg(t0)));
    call.move(t2, a3);
    if (call.reg64(v0) != 0)
        goto rootSet;
    call.leave(v0, 0x540000);
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) - 0x59c0);
    // dummyGroup_53a640;
    call.write<uint32_t>(sym::csEpNodeNull_4fb874, call.reg(v1));
    call.write<uint32_t>(call.reg(t0), call.reg(v0));
rootSet:
    call.leave(a0, call.read<uint32_t>(call.reg(t0)));
    call.leave(v1, 2);
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave64(a1, call.reg64(v0) & 0x3full);
    call.leave(v0, 1);
    if (call.reg64(a1) != call.reg64(v1))
        goto notKind2;
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x1c);
    goto radius;
notKind2:
    if (call.reg64(a1) != call.reg64(v0))
        goto defaultRadius;
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x1c);
    goto radius;
defaultRadius:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = call.reg(at);
radius:
    call.write<uint32_t>(sym::csRadiusAdj, f[0]);
    call.leave(v1, 0x520000);
    call.leave(a1, call.read<uint32_t>(call.reg(t0)));
    call.leave(v0, call.reg(v1) + 0x5470);
    // hdCornerAdded;
    call.write<uint32_t>(call.reg(v1) + 0x5470, 0);
    // hdCornerAdded;
    call.write<uint32_t>(call.reg(v0) + 0xc, 0);
    call.leave(v1, 0x19);
    call.write<uint32_t>(call.reg(v0) + 4, 0);
    call.leave(a3, call.reg(t0) + 0x10);
    call.write<uint32_t>(call.reg(v0) + 8, 0);
    call.leave(a0, 0x520000);
    call.write<uint32_t>(sym::hdPtIndex, call.reg(v1));
    call.leave(a0, call.reg(a0) + 0x53a0);
    // hdRayDir_5253a0;
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x40));
    call.move(a1, a3);
    call.leave(v0, call.reg(v0) >> 7);
    call.write<uint32_t>(sym::hdPrevMat_4fbe84, call.reg(a2));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.move(a2, t1);
    call.write<uint32_t>(sym::hdResult_4fbe88, call.reg(t2));
    call.write<uint32_t>(sym::hdCsTestPts_4fbe78, call.reg(v1));
    call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe90, call.reg(v0));
    call.write<uint32_t>(sym::hdEndPt_4fbe7c, call.reg(a3));
    call.write<uint32_t>(sym::hdStartPt_4fbe80, call.reg(t1));
    if (call.callGuest(8, kMathfSubVector, kRayDir)) return;
rayDir:
     if (call.callGuest(8, kHdHier, kTested)) return;
tested:
    call.leave(v0, call.read<uint32_t>(sym::wireFrame));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
        if (c)
            goto noWireFrame;
    }
    call.leave(a0, 0xfffc0000);
    call.leave(a1, 0x800000);
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb874));
    if (call.reg64(v0) != call.reg64(a1))
        goto dummy;
    call.write<uint8_t>(call.reg(a2) + 0xc, 0);
    if (call.callGuest(8, kDrawInit, kDrawReady)) return;
drawReady:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xb0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment1A)) return;
segment1A:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSegment1AWorld)) return;
segment1AWorld:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(fp, call.sp() + 0x10);
    call.move(a2, fp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xc0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment1B)) return;
segment1B:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, fp);
    call.move(a2, fp);
    if (call.callGuest(8, kMathfAddVector, kSegment1BWorld)) return;
segment1BWorld:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x130))));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto segment1Green;
    call.leave(a0, call.sp() + 0x20);
    call.leave(v1, call.reg(v0) + 0x2440);
    call.write<uint32_t>(call.sp() + 0x70, call.reg(a0));
    call.leave64(a2, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a0, sp);
    call.leave64(a1, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a2));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a1));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.move(a1, fp);
    if (call.callGuest(8, kTerrainDrawLine, kSegment1Hit)) return;
segment1Hit:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto segment2;
segment1Green:
    call.leave(v0, 0x4f0000);
    call.leave(a1, call.sp() + 0x20);
    call.leave(v1, call.reg(v0) + 0x2450);
    call.write<uint32_t>(call.sp() + 0x70, call.reg(a1));
    call.leave64(a2, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a0, sp);
    call.leave64(a1, call.read<uint64_t>(call.reg(v0) + 0x2450));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a2));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a1));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.move(a1, fp);
    if (call.callGuest(8, kTerrainDrawLine, kSegment1Clear)) return;
segment1Clear:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segment2:
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xc0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment2A)) return;
segment2A:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSegment2AWorld)) return;
segment2AWorld:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a2, call.sp() + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xd0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment2B)) return;
segment2B:
    call.leave(a0, call.sp() + 0x10);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment2BWorld)) return;
segment2BWorld:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x170))));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto segment2Green;
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.leave(v1, call.reg(v0) + 0x2440);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment2Hit)) return;
segment2Hit:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto segment3;
segment2Green:
    call.leave(v0, 0x4f0000);
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2450));
    call.leave(v1, call.reg(v0) + 0x2450);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment2Clear)) return;
segment2Clear:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segment3:
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xd0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment3A)) return;
segment3A:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSegment3AWorld)) return;
segment3AWorld:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a2, call.sp() + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xe0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment3B)) return;
segment3B:
    call.leave(a0, call.sp() + 0x10);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment3BWorld)) return;
segment3BWorld:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x1b0))));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto segment3Green;
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.leave(v1, call.reg(v0) + 0x2440);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment3Hit)) return;
segment3Hit:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto segment4;
segment3Green:
    call.leave(v0, 0x4f0000);
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2450));
    call.leave(v1, call.reg(v0) + 0x2450);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment3Clear)) return;
segment3Clear:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segment4:
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xe0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment4A)) return;
segment4A:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSegment4AWorld)) return;
segment4AWorld:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a2, call.sp() + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xb0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment4B)) return;
segment4B:
    call.leave(a0, call.sp() + 0x10);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment4BWorld)) return;
segment4BWorld:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x1f0))));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto segment4Green;
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.leave(v1, call.reg(v0) + 0x2440);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment4Hit)) return;
segment4Hit:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto segment5;
segment4Green:
    call.leave(v0, 0x4f0000);
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2450));
    call.leave(v1, call.reg(v0) + 0x2450);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment4Clear)) return;
segment4Clear:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
segment5:
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0xf0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment5A)) return;
segment5A:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, sp);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kSegment5AWorld)) return;
segment5AWorld:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a2, call.sp() + 0x10);
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 0x100);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kSegment5B)) return;
segment5B:
    call.leave(a0, call.sp() + 0x10);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment5BWorld)) return;
segment5BWorld:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x230))));
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto segment5Green;
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.leave(v1, call.reg(v0) + 0x2440);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment5Hit)) return;
segment5Hit:
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
    goto printRay;
segment5Green:
    call.leave(v0, 0x4f0000);
    call.move(a0, sp);
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 0x2450));
    call.leave(v1, call.reg(v0) + 0x2450);
    call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
    call.move(a1, fp);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a2));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x70));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(a3));
    if (call.callGuest(8, kTerrainDrawLine, kSegment5Clear)) return;
segment5Clear:
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
printRay:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdStartPt_4fbe80));
        if (c)
            goto rayPrinted;
    }
    call.leave(s0, 0x4f0000);
    call.leave(s0, call.reg(s0) + 0x2460);
    f[12] = call.read<uint32_t>(call.reg(v0));
    if (call.callGuest(8, kFloatToDouble, kStartX)) return;
startX:
    call.leave(v1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.move(s5, v0);
    f[12] = call.read<uint32_t>(call.reg(v1) + 4);
    if (call.callGuest(8, kFloatToDouble, kStartY)) return;
startY:
    call.leave(v1, call.read<uint32_t>(sym::hdStartPt_4fbe80));
    call.move(s4, v0);
    f[12] = call.read<uint32_t>(call.reg(v1) + 8);
    if (call.callGuest(8, kFloatToDouble, kStartZ)) return;
startZ:
    call.leave(v1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(s3, v0);
    f[12] = call.read<uint32_t>(call.reg(v1));
    if (call.callGuest(8, kFloatToDouble, kEndX)) return;
endX:
    call.leave(v1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(s2, v0);
    f[12] = call.read<uint32_t>(call.reg(v1) + 4);
    if (call.callGuest(8, kFloatToDouble, kEndY)) return;
endY:
    call.leave(v1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(s1, v0);
    f[12] = call.read<uint32_t>(call.reg(v1) + 8);
    if (call.callGuest(8, kFloatToDouble, kEndZ)) return;
endZ:
    call.move(a0, s0);
    call.move(a1, s5);
    call.move(a2, s4);
    call.move(a3, s3);
    call.move(t0, s2);
    call.move(t1, s1);
    call.move(t2, v0);
    if (call.callGuest(8, kPrint, kRayPrinted)) return;
rayPrinted:
    call.leave(v0, 0x4f0000);
    call.leave(a0, call.sp() + 0x10);
    call.leave64(v1, call.read<uint64_t>(call.reg(v0) + 0x2490));
    call.leave(s7, 0);
    call.leave(at, 0xbf800000); // -1.0f
    f[21] = call.reg(at);
    call.write<uint64_t>(call.sp() + 0x48, call.reg64(v1));
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
    call.write<uint32_t>(call.sp() + 0x50, call.reg(a0));
    call.leave(s6, call.read<uint32_t>(call.sp() + 0x70));
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
tire:
    call.leave(s5, call.reg(s7) << 6);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    call.move(a0, v1);
    if (call.reg64(v0) == 0)
        goto tirePrinted;
    call.leave(a1, 0x4f0000);
    call.leave(a1, call.reg(a1) + 0x2490);
    call.move(a2, s6);
    call.leave64(v0, call.read<uint64_t>(call.reg(a1) + 8));
    call.leave64(a1, call.read<uint64_t>(call.sp() + 0x48));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(v0));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(a1));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x50));
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x10);
    f[1] = call.read<uint32_t>(call.reg(v1));
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x14);
    f[1] = call.read<uint32_t>(call.reg(v1) + 4);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x18);
    f[1] = call.read<uint32_t>(call.reg(v1) + 8);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x18, f[1]);
    if (call.callGuest(8, kTerrainDrawLine, kTireNormalDrawn)) return;
tireNormalDrawn:
    call.leave(at, 0x437f0000); // 255.0f
    f[0] = call.reg(at);
    f[12] = f[21];
    call.write<uint32_t>(call.sp() + 0x24, 0);
    f[13] = f[20];
    call.write<uint32_t>(call.sp() + 0x20, f[0]);
    call.write<uint32_t>(call.sp() + 0x28, 0);
    if (call.callGuest(8, kMathfRandf, kTireJitterX)) return;
tireJitterX:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[12] = f[21];
    f[13] = f[20];
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v0));
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    if (call.callGuest(8, kMathfRandf, kTireJitterY)) return;
tireJitterY:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[12] = f[21];
    f[13] = f[20];
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v0) + 4);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    if (call.callGuest(8, kMathfRandf, kTireJitterZ)) return;
tireJitterZ:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a2, s6);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x50));
    call.leave(a0, call.reg(s5) + call.reg(a0));
    f[1] = call.read<uint32_t>(call.reg(a0) + 8);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x18, f[1]);
    if (call.callGuest(8, kTerrainDrawLine, kTireJitterDrawn)) return;
tireJitterDrawn:
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v0) == 0)
        goto tirePrinted;
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v1, call.reg(s5) + call.reg(v1));
    call.leave(v0, call.reg(v0) + call.reg(s7));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x24);
    call.leave64(s4, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x3a))));
    call.leave64(s3, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    if (call.callGuest(8, kFloatToDouble, kTireDepth)) return;
tireDepth:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s2, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x10);
    if (call.callGuest(8, kFloatToDouble, kTireNormalX)) return;
tireNormalX:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s1, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x14);
    if (call.callGuest(8, kFloatToDouble, kTireNormalY)) return;
tireNormalY:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s0, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x18);
    if (call.callGuest(8, kFloatToDouble, kTireNormalZ)) return;
tireNormalZ:
    call.move(t3, v0);
    call.move(a2, s3);
    call.leave(v0, 0x4f0000);
    call.move(a3, s4);
    call.move(t0, s2);
    call.move(t1, s1);
    call.move(t2, s0);
    call.leave(a0, call.reg(v0) + 0x24a0);
    call.move(a1, s7);
    if (call.callGuest(8, kPrint, kTirePrinted)) return;
tirePrinted:
    call.leave(s7, call.reg(s7) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s7)) < 4);
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(s7, 0xf);
    call.move(v1, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 4));
    call.leave(v0, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto stars;
    }
    call.leave(at, 0xbf800000); // -1.0f
    f[22] = call.reg(at);
    call.leave64(a1, call.read<uint64_t>(call.reg(v0) + 0x2440));
    call.leave(s6, call.sp() + 0x10);
    call.leave(v0, 0x4f0000);
    call.leave(at, 0x3f800000); // 1.0f
    f[21] = call.reg(at);
    call.leave64(v0, call.read<uint64_t>(call.reg(v0) + 0x24e0));
    call.write<uint64_t>(call.sp() + 0x58, call.reg64(a1));
    call.write<uint64_t>(call.sp() + 0x68, call.reg64(v0));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x70));
    call.leave(v0, 0x160);
    call.write<uint32_t>(call.sp() + 0x74, call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x60, call.reg(a1));
    call.leave(at, 0x437f0000); // 255.0f
    f[23] = call.reg(at);
point:
    call.leave(v0, call.reg(v1) + call.reg(s7));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    if (call.reg64(v1) != 0)
    {
        call.leave(a1, call.read<uint32_t>(call.sp() + 0x74));
        goto nextPoint;
    }
    call.leave(v1, 0x4f0000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v1, call.reg(v1) + 0x2440);
    call.move(a0, sp);
    call.leave64(v0, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave(s5, call.reg(s7) << 6);
    call.leave(at, 0x40800000); // 4.0f
    f[20] = call.reg(at);
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(v0));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x58));
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(v0));
    if (call.callGuest(8, kMathfCopyVector, kPointFrom)) return;
pointFrom:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a2, s6);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x74));
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + call.reg(v1));
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kPointTurned)) return;
pointTurned:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, s6);
    call.move(a2, s6);
    if (call.callGuest(8, kMathfAddVector, kPointWorld)) return;
pointWorld:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x60));
    call.move(a0, sp);
    call.move(a1, s6);
    if (call.callGuest(8, kTerrainDrawLine, kPointDrawn)) return;
pointDrawn:
    f[12] = f[22];
    f[13] = f[21];
    if (call.callGuest(8, kMathfRandf, kPointJitterX)) return;
pointJitterX:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[12] = f[22];
    f[13] = f[21];
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v0));
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    if (call.callGuest(8, kMathfRandf, kPointJitterY)) return;
pointJitterY:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    f[12] = f[22];
    f[13] = f[21];
    call.leave(v0, call.reg(s5) + call.reg(v0));
    f[1] = call.read<uint32_t>(call.reg(v0) + 4);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    if (call.callGuest(8, kMathfRandf, kPointJitterZ)) return;
pointJitterZ:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a1, s6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x60));
    call.leave(a0, call.reg(s5) + call.reg(a0));
    f[1] = call.read<uint32_t>(call.reg(a0) + 8);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x18, f[1]);
    if (call.callGuest(8, kTerrainDrawLine, kPointJitterDrawn)) return;
pointJitterDrawn:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(a1, s6);
    call.write<uint32_t>(call.sp() + 0x20, f[23]);
    call.write<uint32_t>(call.sp() + 0x24, f[23]);
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.write<uint32_t>(call.sp() + 0x28, 0);
    call.move(a0, v0);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x60));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x10);
    f[1] = call.read<uint32_t>(call.reg(v0));
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x14);
    f[1] = call.read<uint32_t>(call.reg(v0) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x18);
    f[1] = call.read<uint32_t>(call.reg(v0) + 8);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x18, f[1]);
    if (call.callGuest(8, kTerrainDrawLine, kPointNormalDrawn)) return;
pointNormalDrawn:
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x30))));
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
    if (call.reg64(v1) != 0)
        goto printPoint;
    call.leave(a0, 0x4f0000);
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v0, call.reg(a0) + 0x24e0);
    call.leave64(v1, call.read<uint64_t>(call.reg(v0) + 8));
    call.move(a0, sp);
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x68));
    call.write<uint64_t>(call.sp() + 0x38, call.reg64(v1));
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(v0));
    if (call.callGuest(8, kMathfCopyVector, kMissFrom)) return;
missFrom:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.move(a2, fp);
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    f[0] = bozo::fadd(ctx, f[0], f[20]);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x74));
    call.leave(a0, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + call.reg(v1));
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kMissTurned)) return;
missTurned:
    call.leave(a1, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.move(a0, fp);
    call.move(a2, fp);
    if (call.callGuest(8, kMathfAddVector, kMissWorld)) return;
missWorld:
    call.move(a0, sp);
    call.move(a1, fp);
    call.leave(a2, call.sp() + 0x30);
    if (call.callGuest(8, kTerrainDrawLine, kMissDrawn)) return;
missDrawn:
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
printPoint:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v0) == 0)
        goto pointPrinted;
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(v1, call.reg(s5) + call.reg(v1));
    call.leave(v0, call.reg(v0) + call.reg(s7));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x24);
    call.leave64(s4, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 0x3a))));
    call.leave64(s3, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x30))));
    if (call.callGuest(8, kFloatToDouble, kPointDepth)) return;
pointDepth:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s2, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x10);
    if (call.callGuest(8, kFloatToDouble, kPointNormalX)) return;
pointNormalX:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s1, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x14);
    if (call.callGuest(8, kFloatToDouble, kPointNormalY)) return;
pointNormalY:
    call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.move(s0, v0);
    call.leave(v1, call.reg(s5) + call.reg(v1));
    f[12] = call.read<uint32_t>(call.reg(v1) + 0x18);
    if (call.callGuest(8, kFloatToDouble, kPointNormalZ)) return;
pointNormalZ:
    call.leave(a1, 0x4f0000);
    call.move(a2, s3);
    call.leave(a0, call.reg(a1) + 0x24a0);
    call.move(a3, s4);
    call.move(t0, s2);
    call.move(t1, s1);
    call.move(t2, s0);
    call.move(t3, v0);
    call.move(a1, s7);
    if (call.callGuest(8, kPrint, kPointPrinted)) return;
pointPrinted:
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x74));
nextPoint:
    call.move(v1, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 4));
    call.leave(s7, call.reg(s7) + 1);
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(v0, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.sp() + 0x74, call.reg(a1));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
stars:
    call.leave(v0, call.read<uint32_t>(sym::printDebug));
    call.leave(a0, 0x4f0000);
    if (call.reg64(v0) == 0)
        goto checkDummy;
    call.leave(a0, call.reg(a0) + 0x24f0);
    if (call.callGuest(8, kPrint, kStarsPrinted)) return;
starsPrinted:
    call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb874));
    goto dummy;
noWireFrame:
    call.leave(a0, 0xfffc0000);
    call.leave(a1, 0x800000);
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb874));
    if (call.reg64(v0) != call.reg64(a1))
        goto dummy;
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(a2) + 0xc, call.reg(v0));
checkDummy:
    call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb874));
dummy:
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x110));
    if (call.reg64(v1) != call.reg64(v0))
        goto restore;
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x40));
    call.write<uint32_t>(sym::csEpNodeNull_4fb874, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.write<uint32_t>(call.reg(v0), 0);
restore:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x80));
    f[23] = call.read<uint32_t>(call.sp() + 0x138);
    f[22] = call.read<uint32_t>(call.sp() + 0x130);
    f[21] = call.read<uint32_t>(call.sp() + 0x128);
    f[20] = call.read<uint32_t>(call.sp() + 0x120);
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1c8db0, 0x1c8e18u, 0x1c8e38u, 0x1c8e48u, 0x1c8e54u, 0x1c8ebcu, 0x1c8ec4u, 0x1c8ef8u, 0x1c8f10u, 0x1c8f20u, 0x1c8f3cu, 0x1c8f4cu, 0x1c8f88u, 0x1c8f90u, 0x1c8fc0u, 0x1c8fc4u, 0x1c8fd8u, 0x1c8fe8u, 0x1c9000u, 0x1c9010u, 0x1c9044u, 0x1c904cu, 0x1c9074u, 0x1c9078u, 0x1c908cu, 0x1c909cu, 0x1c90b4u, 0x1c90c4u, 0x1c90f8u, 0x1c9100u, 0x1c9128u, 0x1c912cu, 0x1c9140u, 0x1c9150u, 0x1c9168u, 0x1c9178u, 0x1c91acu, 0x1c91b4u, 0x1c91dcu, 0x1c91e0u, 0x1c91f4u, 0x1c9204u, 0x1c921cu, 0x1c922cu, 0x1c9260u, 0x1c9268u, 0x1c9290u, 0x1c9294u, 0x1c92acu, 0x1c92bcu, 0x1c92ccu, 0x1c92dcu, 0x1c92ecu, 0x1c92fcu, 0x1c931cu, 0x1c9350u, 0x1c93c4u, 0x1c93e4u, 0x1c9404u, 0x1c9424u, 0x1c9444u, 0x1c946cu, 0x1c9480u, 0x1c9494u, 0x1c94a8u, 0x1c94d0u, 0x1c9540u, 0x1c9580u, 0x1c959cu, 0x1c95acu, 0x1c95bcu, 0x1c95c8u, 0x1c95e8u, 0x1c9608u, 0x1c9628u, 0x1c9688u, 0x1c96c0u, 0x1c96e8u, 0x1c96f8u, 0x1c9708u, 0x1c970cu, 0x1c9730u, 0x1c9744u, 0x1c9758u, 0x1c976cu, 0x1c9794u, 0x1c979cu, 0x1c97b8u, 0x1c97ccu, 0x1c97d4u, 0x1c97fcu, 0x1c9800u, 0x1c981cu);
TMB_WAITS(0x1c8db0);
// void hdTerrain(void): tests the collision space's points and edges against the terrain. The collision space's
// matrix (hdCsTestPts' first word, +0x20) and translation (hdEndPt) place a local point p as M * p + T (VU0: three
// madds and the translation times vf0.w). A terrain result is 0x40 bytes: +8 a height, +0x24 a distance, byte +0x30
// "hit"; a hit is merged into hdResult[k] (0x40 each) unless that slot already holds a hit with a higher +8.
// - Points 0..3 (hdCsTestPts +0x70 + 16i): hdWsEndPt = the world point, hdWsStartPt = it raised by 6.5 in z;
//   sysZeroQBuf(sp, 4), terrainGetHAT(&hdWsEndPt, 6.5, sp, 0). A negative distance is made positive (the hit
//   dropped below -10); a positive one drops the hit. Merged into hdResult[i].
// - Edges 4..8 (hdCsPtIndex = k; jump table at 0x4f2660 by k - 4): start / end copied to sp +0x40 / +0x50 from
//   hdCsTestPts +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0, +0xf0/+0x100 (mathfCopyVector), placed in the
//   world (hdWsEndPt the end, hdWsStartPt the start), their heights over the terrain taken (terrainGetQuickHAT:
//   start f21, end f20). With either under -10 the edge is skipped; else terrainCollision(start, end, sp) merged
//   into hdResult[k], and hdBothInCollision / hdStartPtOut / hdEndPtOut set for both under 0 / start over and end
//   under / start under and end over. With a hit: both in, hdBothIn(&start, &end, k); start out only,
//   hdStartOut(&start, &end, k); end out (or both out), terrainCollision(end, start, sp) merged into hdResult[k + 6]
//   and hdEndOut / hdBothOut(&start, &end, k, 0).
// - Then hdTerrainCheckPt(k) for k = 15..24; hdCsTestPts +4 = hdPtIndex, and hdTerrainCheckPt(k) for the points
//   added since the start (from the saved hdPtIndex up to the current one).
// Registers: k (k) the point / edge index; start (start) sp +0x40, end (end) sp +0x50; s7, s6 and fp 0x520000 (the page
// of hdWsEndPt / hdWsStartPt); s5 &hdWsStartPt, then the saved hdPtIndex; s1 the test point's offset (0x70 + 16i),
// then &hdWsEndPt; s0 &hdWsEndPt, then &hdWsStartPt; f20 6.5 then the end's height, f21 the start's height (both
// saved at sp +0x100 / +0x108).
TMB_ROUTINE(0x1cc7a0, "hdTerrain__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, k = 18, end = 19, start = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTerrainCheckPt = 0x1cce58, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kMathfCopyVector = 0x1daf88, kSysZeroQBuf = 0x1eeafc, kTerrainGetHAT = 0x1efa38, kTerrainGetQuickHAT = 0x1f02b8, kTerrainCollision = 0x1f2140, kAfterPointClear = 0x1cc868, kAfterPointHAT = 0x1cc87c, kAfterEdge01Start = 0x1cc9a4, kAfterEdge01End = 0x1cc9b4, kAfterEdge2Start = 0x1cc9cc, kAfterEdge2End = 0x1cc9dc, kAfterEdge3Start = 0x1cc9f4, kAfterEdge3End = 0x1cca04, kAfterEdge4Start = 0x1cca1c, kAfterEdge4End = 0x1cca2c, kAfterStartHeight = 0x1cca9c, kAfterEndHeight = 0x1ccaa8, kAfterEdgeClear = 0x1ccae4, kAfterEdgeCollision = 0x1ccaf4, kAfterHdBothIn = 0x1ccc1c, kAfterBothOutClear = 0x1ccc40, kAfterBothOutCollision = 0x1ccc50, kAfterHdBothOut = 0x1ccce4, kAfterHdStartOut = 0x1cccfc, kAfterEndOutClear = 0x1ccd14, kAfterEndOutCollision = 0x1ccd24, kEdgeDone = 0x1ccdb8, kAfterFixedPoint = 0x1ccdd8, kAfterAddedPoint = 0x1cce08, kNextPoint = 0x1cc800, kNextEdge = 0x1cc958, kNextFixedPoint = 0x1ccdd0, kNextAddedPoint = 0x1cce00, kEdge0 = 0x1cc980, kEdge1 = 0x1cc990, kEdge2 = 0x1cc9bc, kEdge3 = 0x1cc9e4, kEdge4 = 0x1cca0c, kPositiveDistance = 0x1cc8b4, kMergePoint = 0x1cc8bc, kCopyPoint = 0x1cc8f8, kStorePoint = 0x1cc8fc, kPointDone = 0x1cc938, kEdgeStart01 = 0x1cc99c, kPlaceEdge = 0x1cca30, kCopyEdge = 0x1ccb38, kStoreEdge = 0x1ccb3c, kEdgeFlags = 0x1ccb7c, kStartOver = 0x1ccbac, kNotStartOut = 0x1ccbd4, kEndOver = 0x1ccbdc, kByFlags = 0x1ccc00, kNotBothIn = 0x1ccc24, kCopyBothOut = 0x1ccc90, kStoreBothOut = 0x1ccc94, kBothOut = 0x1cccd0, kStartOut = 0x1cccec, kNotStartOutFlag = 0x1ccd04, kCopyEndOut = 0x1ccd64, kStoreEndOut = 0x1ccd68, kEndOut = 0x1ccda4, kEdgeNext = 0x1ccdbc, kRestore = 0x1cce1c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextPoint:
        goto nextPoint;
    case kAfterPointClear:
        goto afterPointClear;
    case kAfterPointHAT:
        goto afterPointHAT;
    case kPositiveDistance:
        goto positiveDistance;
    case kMergePoint:
        goto mergePoint;
    case kCopyPoint:
        goto copyPoint;
    case kStorePoint:
        goto storePoint;
    case kPointDone:
        goto pointDone;
    case kNextEdge:
        goto nextEdge;
    case kEdge0:
        goto edge0;
    case kEdge1:
        goto edge1;
    case kEdgeStart01:
        goto edgeStart01;
    case kAfterEdge01Start:
        goto afterEdge01Start;
    case kAfterEdge01End:
        goto afterEdge01End;
    case kEdge2:
        goto edge2;
    case kAfterEdge2Start:
        goto afterEdge2Start;
    case kAfterEdge2End:
        goto afterEdge2End;
    case kEdge3:
        goto edge3;
    case kAfterEdge3Start:
        goto afterEdge3Start;
    case kAfterEdge3End:
        goto afterEdge3End;
    case kEdge4:
        goto edge4;
    case kAfterEdge4Start:
        goto afterEdge4Start;
    case kAfterEdge4End:
        goto afterEdge4End;
    case kPlaceEdge:
        goto placeEdge;
    case kAfterStartHeight:
        goto afterStartHeight;
    case kAfterEndHeight:
        goto afterEndHeight;
    case kAfterEdgeClear:
        goto afterEdgeClear;
    case kAfterEdgeCollision:
        goto afterEdgeCollision;
    case kCopyEdge:
        goto copyEdge;
    case kStoreEdge:
        goto storeEdge;
    case kEdgeFlags:
        goto edgeFlags;
    case kStartOver:
        goto startOver;
    case kNotStartOut:
        goto notStartOut;
    case kEndOver:
        goto endOver;
    case kByFlags:
        goto byFlags;
    case kAfterHdBothIn:
        goto afterHdBothIn;
    case kNotBothIn:
        goto notBothIn;
    case kAfterBothOutClear:
        goto afterBothOutClear;
    case kAfterBothOutCollision:
        goto afterBothOutCollision;
    case kCopyBothOut:
        goto copyBothOut;
    case kStoreBothOut:
        goto storeBothOut;
    case kBothOut:
        goto bothOut;
    case kAfterHdBothOut:
        goto afterHdBothOut;
    case kStartOut:
        goto startOut;
    case kAfterHdStartOut:
        goto afterHdStartOut;
    case kNotStartOutFlag:
        goto notStartOutFlag;
    case kAfterEndOutClear:
        goto afterEndOutClear;
    case kAfterEndOutCollision:
        goto afterEndOutCollision;
    case kCopyEndOut:
        goto copyEndOut;
    case kStoreEndOut:
        goto storeEndOut;
    case kEndOut:
        goto endOut;
    case kEdgeDone:
        goto edgeDone;
    case kEdgeNext:
        goto edgeNext;
    case kNextFixedPoint:
        goto nextFixedPoint;
    case kAfterFixedPoint:
        goto afterFixedPoint;
    case kNextAddedPoint:
        goto nextAddedPoint;
    case kAfterAddedPoint:
        goto afterAddedPoint;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x110, {{s7, 0xd0}, {s6, 0xc0}, {fp, 0xe0}, {s5, 0xb0}, {start, 0xa0}, {end, 0x90}, {k, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xf0}});
    call.leave(s7, 0x520000);
    call.write<uint32_t>(call.sp() + 0x100, f[20]);
    call.leave(s6, 0x520000);
    call.move(fp, s6);
    call.leave(s5, call.reg(s6) + 0x53c0); // hdWsStartPt
    call.leave(start, call.sp() + 0x40);
    call.leave(end, call.sp() + 0x50);
    call.leave(k, 0);
    call.leave(s1, 0x70);
    call.leave(s0, call.reg(s7) + 0x53b0); // hdWsEndPt
    call.write<uint32_t>(call.sp() + 0x108, f[21]);
    call.leave(at, 0x40d00000); // 6.5f
    f[20] = call.reg(at);
nextPoint:
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v1, call.reg(v1) + call.reg(s1));
    call.leave(v0, call.reg(v0) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc814))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc818))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc81c))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc820))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc824))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc828))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc82c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc830))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc834))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc838))
        tmb::decomp::lifted::st128(call, call.reg(s0), &vf[16]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 8);
    call.leave(v0, 0x520000);
    f[2] = call.read<uint32_t>(call.reg(v0) + 0x53b0); // hdWsEndPt
    call.move(a0, sp);
    f[1] = bozo::fadd(ctx, f[1], f[20]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 4);
    call.write<uint32_t>(call.reg(fp) + 0x53c0, f[2]);
    call.leave(a1, 4);
    call.write<uint32_t>(call.reg(s5) + 4, f[0]);
    call.write<uint32_t>(call.reg(s5) + 8, f[1]);
    if (call.callGuest(8, kSysZeroQBuf, kAfterPointClear)) return;
afterPointClear:
    call.move(a0, s0);
    f[12] = f[20];
    call.move(a1, sp);
    call.leave(a2, 0);
    if (call.callGuest(8, kTerrainGetHAT, kAfterPointHAT)) return;
afterPointHAT:
    f[1] = call.read<uint32_t>(call.sp() + 0x24);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.sp() + 0x30, 0);
        goto mergePoint;
    }
    call.leave(at, 0xc1200000); // -10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.sp() + 0x30, 0);
        goto positiveDistance;
    }
positiveDistance:
    f[0] = f[1] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 0x24, f[0]);
mergePoint:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x30))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
        if (c)
            goto pointDone;
    }
    call.leave(v1, call.reg(k) << 6);
    call.leave(a1, call.reg(v1) + call.reg(v0));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x30))));
    f[1] = call.read<uint32_t>(call.sp() + 8);
    if (call.reg64(a0) == 0)
        goto copyPoint;
    f[0] = call.read<uint32_t>(call.reg(a1) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(v0, call.read<uint64_t>(call.sp()));
    if (bozo::fcond(ctx))
        goto storePoint;
    call.write<uint8_t>(call.sp() + 0x30, 0);
    goto pointDone;
copyPoint:
    call.leave64(v0, call.read<uint64_t>(call.sp()));
storePoint:
    call.write<uint64_t>(call.reg(a1), call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 8));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x10));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x18));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x20));
    call.write<uint64_t>(call.reg(a1) + 0x20, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x28));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x30));
    call.write<uint64_t>(call.reg(a1) + 0x30, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x38));
    call.write<uint64_t>(call.reg(a1) + 0x38, call.reg64(v1));
pointDone:
    call.leave(k, call.reg(k) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(k)) < 4);
    call.leave(s1, call.reg(s1) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextPoint)) return;
        goto nextPoint;
    }
    call.leave(s5, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(k, 4);
    call.leave(v1, call.reg(k) - 0x4);
nextEdge:
    call.leave(v0, call.reg64(v1) < 0x5ull);
    call.write<uint32_t>(sym::hdCsPtIndex, call.reg(k));
    if (call.reg64(v0) == 0)
        goto afterEdge4End;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v0) + 0x2660); // the edge table at 0x4f2660
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target)
        {
        case kEdge0:
            goto edge0;
        case kEdge1:
            goto edge1;
        case kEdge2:
            goto edge2;
        case kEdge3:
            goto edge3;
        case kEdge4:
            goto edge4;
        default:
            break;
        }
        call.jumpGuest(target);
        return;
    }
edge0:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, start);
    call.leave(a1, call.reg(a1) + 0xb0);
    goto edgeStart01;
edge1:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, start);
    call.leave(a1, call.reg(a1) + 0xd0);
edgeStart01:
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge01Start)) return;
afterEdge01Start:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, end);
    call.leave(a1, call.reg(a1) + 0xc0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge01End)) return;
afterEdge01End:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto placeEdge;
edge2:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, start);
    call.leave(a1, call.reg(a1) + 0xe0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge2Start)) return;
afterEdge2Start:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, end);
    call.leave(a1, call.reg(a1) + 0xd0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge2End)) return;
afterEdge2End:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto placeEdge;
edge3:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, start);
    call.leave(a1, call.reg(a1) + 0xe0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge3Start)) return;
afterEdge3Start:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, end);
    call.leave(a1, call.reg(a1) + 0xb0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge3End)) return;
afterEdge3End:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    goto placeEdge;
edge4:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, start);
    call.leave(a1, call.reg(a1) + 0xf0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge4Start)) return;
afterEdge4Start:
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.move(a0, end);
    call.leave(a1, call.reg(a1) + 0x100);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge4End)) return;
afterEdge4End:
    call.leave(v0, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
placeEdge:
    call.leave(s1, call.reg(s7) + 0x53b0);
    call.leave(a0, call.read<uint32_t>(sym::hdEndPt_4fbe7c));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) + 0x20);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca40))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca44))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca48))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca4c))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca50))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca54))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca58))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca5c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca60))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca64))
        tmb::decomp::lifted::st128(call, call.reg(s1), &vf[16]);
    call.leave(s0, call.reg(s6) + 0x53c0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca6c))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca70))
        tmb::decomp::lifted::ld128(call, call.reg(start), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca74))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca78))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca7c))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca80))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca84))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca88))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca8c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca90))
        tmb::decomp::lifted::st128(call, call.reg(s0), &vf[16]);
    call.move(a0, s0);
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterStartHeight)) return;
afterStartHeight:
    f[21] = f[0];
    call.move(a0, s1);
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterEndHeight)) return;
afterEndHeight:
    f[20] = f[0];
    call.leave(at, 0xc1200000); // -10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(k, call.reg(k) + 1);
        goto edgeNext;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(k, call.reg(k) + 1);
        goto edgeNext;
    }
    call.move(a0, sp);
    call.leave(a1, 4);
    if (call.callGuest(8, kSysZeroQBuf, kAfterEdgeClear)) return;
afterEdgeClear:
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kTerrainCollision, kAfterEdgeCollision)) return;
afterEdgeCollision:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x30))));
    call.leave(a0, call.read<uint8_t>((call.sp() + 0x30)));
    if (call.reg64(v1) == 0)
        goto edgeFlags;
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    call.leave(v1, call.reg(k) << 6);
    call.leave(a1, call.reg(v1) + call.reg(v0));
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x30))));
    f[1] = call.read<uint32_t>(call.sp() + 8);
    if (call.reg64(a0) == 0)
        goto copyEdge;
    f[0] = call.read<uint32_t>(call.reg(a1) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(v0, call.read<uint64_t>(call.sp()));
    if (bozo::fcond(ctx))
        goto storeEdge;
    call.write<uint8_t>(call.sp() + 0x30, 0);
    call.leave(a0, 0);
    goto edgeFlags;
copyEdge:
    call.leave64(v0, call.read<uint64_t>(call.sp()));
storeEdge:
    call.write<uint64_t>(call.reg(a1), call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 8));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x10));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x18));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x20));
    call.write<uint64_t>(call.reg(a1) + 0x20, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x28));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x30));
    call.write<uint64_t>(call.reg(a1) + 0x30, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x38));
    call.write<uint64_t>(call.reg(a1) + 0x38, call.reg64(v1));
    call.leave(a0, call.read<uint8_t>((call.sp() + 0x30)));
edgeFlags:
    f[0] = 0;
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, 0);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    call.write<uint32_t>(sym::hdStartPtOut, 0);
    call.write<uint32_t>(sym::hdEndPtOut, 0);
    if (!bozo::fcond(ctx))
        goto startOver;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto startOver;
    call.write<uint32_t>(sym::hdBothInCollision_4fbe98, call.reg(v0));
    goto byFlags;
startOver:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (!bozo::fcond(ctx))
        goto endOver;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto notStartOut;
    call.write<uint32_t>(sym::hdStartPtOut, call.reg(v0));
    goto byFlags;
notStartOut:
    f[0] = 0;
endOver:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    if (!bozo::fcond(ctx))
        goto byFlags;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto byFlags;
    call.write<uint32_t>(sym::hdEndPtOut, call.reg(v0));
byFlags:
    call.leave(v0, call.read<uint32_t>(sym::hdBothInCollision_4fbe98));
    if (call.reg64(a0) == 0)
        goto edgeDone;
    call.move(a0, start);
    if (call.reg64(v0) == 0)
        goto notBothIn;
    call.move(a1, end);
    call.move(a2, k);
    if (call.callGuest(8, kHdBothIn, kAfterHdBothIn)) return;
afterHdBothIn:
    call.leave(k, call.reg(k) + 1);
    goto edgeNext;
notBothIn:
    call.leave(v0, call.read<uint32_t>(sym::hdStartPtOut));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdEndPtOut));
        if (c)
            goto notStartOutFlag;
    }
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto startOut;
    call.leave(a1, 4);
    if (call.callGuest(8, kSysZeroQBuf, kAfterBothOutClear)) return;
afterBothOutClear:
    call.leave(a0, call.reg(s7) + 0x53b0);
    call.leave(a1, call.reg(s6) + 0x53c0);
    call.move(a2, sp);
    if (call.callGuest(8, kTerrainCollision, kAfterBothOutCollision)) return;
afterBothOutCollision:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x30))));
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v1) == 0)
        goto bothOut;
    call.leave(v1, call.reg(k) << 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.reg(v1) + 0x180);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x30))));
    f[1] = call.read<uint32_t>(call.sp() + 8);
    if (call.reg64(v0) == 0)
        goto copyBothOut;
    f[0] = call.read<uint32_t>(call.reg(a0) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(v0, call.read<uint64_t>(call.sp()));
    if (bozo::fcond(ctx))
        goto storeBothOut;
    call.write<uint8_t>(call.sp() + 0x30, 0);
    goto bothOut;
copyBothOut:
    call.leave64(v0, call.read<uint64_t>(call.sp()));
storeBothOut:
    call.write<uint64_t>(call.reg(v1) + 0x180, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 8));
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x10));
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x18));
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x20));
    call.write<uint64_t>(call.reg(a0) + 0x20, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x28));
    call.write<uint64_t>(call.reg(a0) + 0x28, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x30));
    call.write<uint64_t>(call.reg(a0) + 0x30, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x38));
    call.write<uint64_t>(call.reg(a0) + 0x38, call.reg64(v1));
bothOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    call.leave(a3, 0);
    if (call.callGuest(8, kHdBothOut, kAfterHdBothOut)) return;
afterHdBothOut:
    call.leave(k, call.reg(k) + 1);
    goto edgeNext;
startOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    if (call.callGuest(8, kHdStartOut, kAfterHdStartOut)) return;
afterHdStartOut:
    call.leave(k, call.reg(k) + 1);
    goto edgeNext;
notStartOutFlag:
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto edgeDone;
    call.leave(a1, 4);
    if (call.callGuest(8, kSysZeroQBuf, kAfterEndOutClear)) return;
afterEndOutClear:
    call.leave(a0, call.reg(s7) + 0x53b0);
    call.leave(a1, call.reg(s6) + 0x53c0);
    call.move(a2, sp);
    if (call.callGuest(8, kTerrainCollision, kAfterEndOutCollision)) return;
afterEndOutCollision:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.sp() + 0x30))));
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe88));
    if (call.reg64(v1) == 0)
        goto endOut;
    call.leave(v1, call.reg(k) << 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.reg(v1) + 0x180);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x30))));
    f[1] = call.read<uint32_t>(call.sp() + 8);
    if (call.reg64(v0) == 0)
        goto copyEndOut;
    f[0] = call.read<uint32_t>(call.reg(a0) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(v0, call.read<uint64_t>(call.sp()));
    if (bozo::fcond(ctx))
        goto storeEndOut;
    call.write<uint8_t>(call.sp() + 0x30, 0);
    goto endOut;
copyEndOut:
    call.leave64(v0, call.read<uint64_t>(call.sp()));
storeEndOut:
    call.write<uint64_t>(call.reg(v1) + 0x180, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 8));
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x10));
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x18));
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x20));
    call.write<uint64_t>(call.reg(a0) + 0x20, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x28));
    call.write<uint64_t>(call.reg(a0) + 0x28, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.sp() + 0x30));
    call.write<uint64_t>(call.reg(a0) + 0x30, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.sp() + 0x38));
    call.write<uint64_t>(call.reg(a0) + 0x38, call.reg64(v1));
endOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    call.leave(a3, 0);
    if (call.callGuest(8, kHdEndOut, kEdgeDone)) return;
edgeDone:
    call.leave(k, call.reg(k) + 1);
edgeNext:
    call.leave(v0, static_cast<int64_t>(call.reg64(k)) < 9);
    call.leave(v1, call.reg(k) - 0x4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextEdge)) return;
        goto nextEdge;
    }
    call.leave(k, 0xf);
nextFixedPoint:
    call.move(a0, k);
    if (call.callGuest(8, kHdTerrainCheckPt, kAfterFixedPoint)) return;
afterFixedPoint:
    call.leave(k, call.reg(k) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(k)) < 25);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
        if (c)
        {
            if (call.checkpoint(32, kNextFixedPoint)) return;
            goto nextFixedPoint;
        }
    }
    call.move(k, s5);
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe78));
    call.leave(a0, static_cast<int64_t>(call.reg64(k)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(v1) + 4, call.reg(v0));
    if (call.reg64(a0) == 0)
        goto restore;
nextAddedPoint:
    call.move(a0, k);
    if (call.callGuest(8, kHdTerrainCheckPt, kAfterAddedPoint)) return;
afterAddedPoint:
    call.leave(k, call.reg(k) + 1);
    call.leave(v0, call.read<uint32_t>(sym::hdPtIndex));
    call.leave(v0, static_cast<int64_t>(call.reg64(k)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextAddedPoint)) return;
        goto nextAddedPoint;
    }
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(start, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(end, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(k, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    f[21] = call.read<uint32_t>(call.sp() + 0x108);
    f[20] = call.read<uint32_t>(call.sp() + 0x100);
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1cc7a0, 0x1cc800u, 0x1cc868u, 0x1cc87cu, 0x1cc8b4u, 0x1cc8bcu, 0x1cc8f8u, 0x1cc8fcu, 0x1cc938u, 0x1cc958u, 0x1cc980u, 0x1cc990u, 0x1cc99cu, 0x1cc9a4u, 0x1cc9b4u, 0x1cc9bcu, 0x1cc9ccu, 0x1cc9dcu, 0x1cc9e4u, 0x1cc9f4u, 0x1cca04u, 0x1cca0cu, 0x1cca1cu, 0x1cca2cu, 0x1cca30u, 0x1cca9cu, 0x1ccaa8u, 0x1ccae4u, 0x1ccaf4u, 0x1ccb38u, 0x1ccb3cu, 0x1ccb7cu, 0x1ccbacu, 0x1ccbd4u, 0x1ccbdcu, 0x1ccc00u, 0x1ccc1cu, 0x1ccc24u, 0x1ccc40u, 0x1ccc50u, 0x1ccc90u, 0x1ccc94u, 0x1cccd0u, 0x1ccce4u, 0x1cccecu, 0x1cccfcu, 0x1ccd04u, 0x1ccd14u, 0x1ccd24u, 0x1ccd64u, 0x1ccd68u, 0x1ccda4u, 0x1ccdb8u, 0x1ccdbcu, 0x1ccdd0u, 0x1ccdd8u, 0x1cce00u, 0x1cce08u, 0x1cce1cu);
TMB_WAITS(0x1cc7a0);
