// TMB decompilation: hoserInfo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// hoserGotoBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6068, "hoserGotoBookmark__FP9HoserInfo", leaf, v0)
{
    call.ret(0u);
}

// hoserGetHoserInfo()
TMB_ROUTINE(0x1d6198, "hoserGetHoserInfo__Fv", leaf, v0)
{
    call.ret(0x66dec0u);
}

// hoserNextBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6070, "hoserNextBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4cu);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value, 0x60u));
    const int32_t value2 = call.read<int32_t>((product + call.arg(0)) + 0x84u);
    call.write<int32_t>(sym::nextBookmark, static_cast<int32_t>(value2));
    if (static_cast<int32_t>(value2) == -1)
    {
        const int32_t nextBookmark = call.read<int32_t>(sym::nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x4cu, static_cast<int32_t>(value2));
        const int32_t nextBookmark = call.read<int32_t>(sym::nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
}

// hoserPrevBookmark(HoserInfo *)
TMB_ROUTINE(0x1d60a0, "hoserPrevBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4cu);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value, 0x60u));
    const int32_t value2 = call.read<int32_t>((product + call.arg(0)) + 0x88u);
    call.write<int32_t>(sym::prevBookmark, static_cast<int32_t>(value2));
    if (static_cast<int32_t>(value2) == -1)
    {
        const int32_t prevBookmark = call.read<int32_t>(sym::prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x4cu, static_cast<int32_t>(value2));
        const int32_t prevBookmark = call.read<int32_t>(sym::prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
}
// int hoserFindFreeBookmark(HoserInfo *info): the index of the first free bookmark (its first word -1; 50 of them,
// 0x60 bytes each from +0x80), or -1. v1 the bookmark, a1 its index, a2 the result; when one is found a1 jumps to
// 51 and v1 to +0x1340 to end the loop.
TMB_ROUTINE(0x1d5d78, "hoserFindFreeBookmark__FP9HoserInfo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1d5d88;
    if (call.from == 0)
    {
        call.leave(a2, 0xffffffffu);
        call.leave(a1, 0);
        call.leave(a3, 0xffffffffu);
        call.leave(v1, call.reg(a0) + 0x80);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) == call.reg64(a3))
        {
            call.move(a2, a1);
            call.leave(v1, call.reg(a0) + 0x1340);
            call.leave(a1, 0x33);
        }
        else
            call.leave(a1, call.reg(a1) + 1);
        const bool more = static_cast<int64_t>(call.reg64(a1)) < 50;
        call.leave(v0, more);
        call.leave(v1, call.reg(v1) + 0x60);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a2);
}
TMB_RESUMES(0x1d5d78, 0x1d5d88u);
// void hoserInfoInit(HoserInfo *info): printf("The Hoser Info Struct is %d\n", 0x1340), then the defaults:
// +0 0, +4 3, +8 1, +0xc 20, +0x10 5, +0x14 200.0f, +0x18 10.0f, +0x1c 0, +0x20/+0x24/+0x28 1, +0x2c..+0x38 0,
// +0x3c 10.0f, +0x40 5.0f, +0x44 10, +0x48 (bookmark count) 1, +0x4c (current bookmark) 0, +0x50..+0x78 0. Bookmark 0
// (+0x80, 0x60 bytes each: +0 used, +4 next, +8 previous, +0x10 a matrix, +0x50 a vector) is used with no links and a
// unit matrix; bookmarks 1..49 get used/next/previous -1, a unit matrix and a zero vector. nextBookmark,
// prevBookmark and lastBookmark = 0. s0 info, s1 the bookmark - 0x60, s2 its matrix, s3 -1, s4 the end (+0x12c0).
TMB_ROUTINE(0x1d5c08, "hoserInfoInit__FP9HoserInfo", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfUnitMatrix = 0x1db098, kPrintf = 0x21d1c8, kPrinted = 0x1d5c40, kFirstMatrix = 0x1d5d08, kMatrixCleared = 0x1d5d30, kBookmark = 0x1d5d18
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPrinted:
        goto printed;
    case kFirstMatrix:
        goto firstMatrix;
    case kBookmark:
        goto bookmark;
    case kMatrixCleared:
        goto matrixCleared;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
    call.leave(a1, 0x1340);
    call.move(s0, a0);
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x2a30); // the format "The Hoser Info Struct is %d"
    call.leave(s4, call.reg(s0) + 0x12c0);
    call.leave(s3, 0xffffffff);
    if (call.callGuest(8, kPrintf, kPrinted)) return;
printed:
    call.leave(s2, call.reg(s0) + 0xf0);
    call.leave(at, 0x41200000); // 10.0f
    f[2] = call.reg(at);
    call.leave(v0, 1);
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    call.leave(a3, 0xffffffff);
    call.leave(at, 0x40a00000); // 5.0f
    f[1] = call.reg(at);
    call.leave(v1, 3);
    call.leave(a0, 0x14);
    call.leave(a1, 5);
    call.leave(a2, 0xa);
    call.write<uint32_t>(call.reg(s0) + 0xc, call.reg(a0));
    call.write<uint32_t>(call.reg(s0) + 4, call.reg(v1));
    call.leave(a0, call.reg(s0) + 0x90);
    call.write<uint32_t>(call.reg(s0) + 0x10, call.reg(a1));
    call.leave(s1, call.reg(s0) + 0x60);
    call.write<uint32_t>(call.reg(s0) + 0x14, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x3c, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x40, f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x44, call.reg(a2));
    call.write<uint32_t>(call.reg(s0) + 0x80, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 8, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x18, f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x24, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x28, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x48, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x84, call.reg(a3));
    call.write<uint32_t>(call.reg(s0), 0);
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x30, 0);
    call.write<uint32_t>(call.reg(s0) + 0x34, 0);
    call.write<uint32_t>(call.reg(s0) + 0x38, 0);
    call.write<uint32_t>(call.reg(s0) + 0x4c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x50, 0);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.write<uint32_t>(call.reg(s0) + 0x58, 0);
    call.write<uint32_t>(call.reg(s0) + 0x5c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x60, 0);
    call.write<uint32_t>(call.reg(s0) + 0x64, 0);
    call.write<uint32_t>(call.reg(s0) + 0x68, 0);
    call.write<uint32_t>(call.reg(s0) + 0x6c, 0);
    call.write<uint32_t>(call.reg(s0) + 0x70, 0);
    call.write<uint32_t>(call.reg(s0) + 0x74, 0);
    call.write<uint32_t>(call.reg(s0) + 0x78, 0);
    call.write<uint32_t>(call.reg(s0) + 0x88, call.reg(a3));
    if (call.callGuest(8, kMathfUnitMatrix, kFirstMatrix)) return;
firstMatrix:
    call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd8, 0);
bookmark:
    call.write<uint32_t>(call.reg(s1) + 0x80, call.reg(s3));
    call.move(a0, s2);
    call.write<uint32_t>(call.reg(s1) + 0x84, call.reg(s3));
    call.write<uint32_t>(call.reg(s1) + 0x88, call.reg(s3));
    call.leave(s1, call.reg(s1) + 0x60);
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixCleared)) return;
matrixCleared:
    call.write<uint32_t>(call.reg(s2) + 0x40, 0);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s4)));
    call.write<uint32_t>(call.reg(s2) + 0x44, 0);
    call.write<uint32_t>(call.reg(s2) + 0x48, 0);
    call.leave(s2, call.reg(s2) + 0x60);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBookmark)) return;
        goto bookmark;
    }
    call.write<uint32_t>(sym::nextBookmark, 0);
    call.write<uint32_t>(sym::prevBookmark, 0);
    call.write<uint32_t>(sym::lastBookmark, 0);
    return finish();
}
TMB_RESUMES(0x1d5c08, 0x1d5c40u, 0x1d5d08u, 0x1d5d18u, 0x1d5d30u);

// int hoserAddBookmark(HoserInfo *info, float (*matrix)[3], fvector *position): takes a free bookmark
// (hoserFindFreeBookmark; -1 when none, returned as is) and links it after the current one (+0x4c; bookmarks 0x60
// bytes from +0x80, +0 used, +4 next, +8 previous): nextBookmark/prevBookmark = the current one's next/previous,
// the old next's previous = the new one, the current's next = the new one; the new one is used (1), previous = the
// current, next = the old next; its +0x50 = *position (mathfCopyVector), its +0x10 = *matrix (mathfCopyMatrix).
// It becomes the current one and the count +0x48 goes up. Returns its index. s1 info, s3 matrix, s0 position then
// the bookmark, s2 the index, t0 0x60.
TMB_ROUTINE(0x1d5db8, "hoserAddBookmark__FP9HoserInfoPA3_fP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHoserFindFreeBookmark = 0x1d5d78, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kFound = 0x1d5de0, kPositionCopied = 0x1d5e60, kMatrixCopied = 0x1d5e6c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{s1, 0x10}, {s3, 0x30}, {s0, 0}, {s2, 0x20}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFound:
        goto found;
    case kPositionCopied:
        goto positionCopied;
    case kMatrixCopied:
        goto matrixCopied;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s0, 0}, {s2, 0x20}, {ra, 0x40}});
    call.move(s1, a0);
    call.move(s3, a1);
    call.move(s0, a2);
    if (call.callGuest(8, kHoserFindFreeBookmark, kFound)) return;
found:
    call.move(s2, v0);
    call.leave(t0, 0x60);
    if (static_cast<int64_t>(call.reg64(s2)) < 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x4c));
    call.leave(a0, 0xffffffff);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t0)));
    call.leave(v0, call.reg(v1) + call.reg(s1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x84));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x88));
    call.write<uint32_t>(sym::nextBookmark, call.reg(a1));
    call.write<uint32_t>(sym::prevBookmark, call.reg(v1));
    if (call.reg64(a1) == call.reg64(a0))
        goto link;
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(t0)));
    call.leave(v0, call.reg(v1) + call.reg(s1));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(s2));
link:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x4c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(t0)));
    call.leave(a3, call.read<uint32_t>(sym::nextBookmark));
    call.move(a1, s0);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t0)));
    call.leave(a2, 1);
    call.leave(s0, call.reg(v0) + 0x80);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(s0, call.reg(s1) + call.reg(s0));
    call.leave(v1, call.reg(a0) + call.reg(s1));
    call.write<uint32_t>(call.reg(v1) + 0x84, call.reg(s2));
    call.leave(a0, call.reg(s0) + 0x50);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x4c));
    call.write<uint32_t>(call.reg(v0) + 0x80, call.reg(a2));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 0x84, call.reg(a3));
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    call.leave(a0, call.reg(s0) + 0x10);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied)) return;
matrixCopied:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x48));
    call.write<uint32_t>(call.reg(s1) + 0x4c, call.reg(s2));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s1) + 0x48, call.reg(v0));
done:
    call.move(v0, s2);
    return finish();
}
TMB_RESUMES(0x1d5db8, 0x1d5de0u, 0x1d5e60u, 0x1d5e6cu);

// int hoserDeleteBookmark(HoserInfo *info): unlinks the current bookmark (+0x4c; 0 means none and returns -1):
// prevBookmark/nextBookmark = its previous (+8)/next (+4); the next one's previous = prevBookmark, the previous
// one's next = nextBookmark (each when not -1). The bookmark gets used/next/previous -1 and a unit matrix
// (mathfUnitMatrix on +0x10), the count +0x48 goes down, the current becomes prevBookmark and the info's +0x50..+0x58
// vector is zeroed. Returns 1 (a1). s0 info, s1 0x60, a1 -1 then the result.
TMB_ROUTINE(0x1d5ea0, "hoserDeleteBookmark__FP9HoserInfo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfUnitMatrix = 0x1db098, kCleared = 0x1d5f4c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    call.move(s0, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave(a1, 0xffffffff);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(s1, 0x60);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x88));
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x84));
    call.write<uint32_t>(sym::prevBookmark, call.reg(v1));
    call.write<uint32_t>(sym::nextBookmark, call.reg(v0));
    if (call.reg64(v0) == call.reg64(a1))
        goto linkNext;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(v0, call.reg(a0) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(v1));
linkNext:
    call.leave(v0, call.read<uint32_t>(sym::prevBookmark));
    if (call.reg64(v0) == call.reg64(a1))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4c));
        goto clear;
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(v0, call.read<uint32_t>(sym::nextBookmark));
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1) + 0x84, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4c));
clear:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0) + 0x80, call.reg(a1));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s1)));
    call.leave(v1, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1) + 0x84, call.reg(a1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0) + 0x88, call.reg(a1));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s0));
    call.leave(a0, call.reg(a0) + 0x90);
    if (call.callGuest(8, kMathfUnitMatrix, kCleared)) return;
cleared:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x4c));
    call.leave(a1, 1);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x48));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(s1)));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.leave(a0, call.read<uint32_t>(sym::prevBookmark));
    call.write<uint32_t>(call.reg(s0) + 0x48, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x4c, call.reg(a0));
    call.write<uint32_t>(call.reg(v1) + 0xd8, 0);
    call.write<uint32_t>(call.reg(v1) + 0xd0, 0);
    call.write<uint32_t>(call.reg(v1) + 0xd4, 0);
done:
    call.move(v0, a1);
    return finish();
}
TMB_RESUMES(0x1d5ea0, 0x1d5f4cu);

// int hoserDeleteAllBookmarks(HoserInfo *info): resets the bookmarks as hoserInfoInit does: bookmark 0 used with no
// links and a unit matrix, the count +0x48 = 1, the current +0x4c and the vector +0x50..+0x58 = 0; bookmarks 1..49
// used/next/previous -1, unit matrix, zero vector. nextBookmark/prevBookmark/lastBookmark = 0. Returns 1. s0 info, s1
// the bookmark - 0x60, s2 its matrix, s3 -1, s4 the end (+0x12c0).
TMB_ROUTINE(0x1d5f98, "hoserDeleteAllBookmarks__FP9HoserInfo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfUnitMatrix = 0x1db098, kFirstMatrix = 0x1d5ff8, kMatrixCleared = 0x1d6020, kBookmark = 0x1d6008
    };
    const auto finish = [&] { call.close64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstMatrix:
        goto firstMatrix;
    case kBookmark:
        goto bookmark;
    case kMatrixCleared:
        goto matrixCleared;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
    call.leave(v1, 1);
    call.leave(v0, 0xffffffff);
    call.move(s0, a0);
    call.leave(a0, call.reg(s0) + 0x90);
    call.leave(s4, call.reg(s0) + 0x12c0);
    call.leave(s3, 0xffffffff);
    call.leave(s2, call.reg(s0) + 0xf0);
    call.write<uint32_t>(call.reg(s0) + 0x4c, 0);
    call.leave(s1, call.reg(s0) + 0x60);
    call.write<uint32_t>(call.reg(s0) + 0x50, 0);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.write<uint32_t>(call.reg(s0) + 0x58, 0);
    call.write<uint32_t>(call.reg(s0) + 0x80, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x88, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x48, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x84, call.reg(v0));
    if (call.callGuest(8, kMathfUnitMatrix, kFirstMatrix)) return;
firstMatrix:
    call.write<uint32_t>(call.reg(s0) + 0xd0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd4, 0);
    call.write<uint32_t>(call.reg(s0) + 0xd8, 0);
bookmark:
    call.write<uint32_t>(call.reg(s1) + 0x80, call.reg(s3));
    call.move(a0, s2);
    call.write<uint32_t>(call.reg(s1) + 0x84, call.reg(s3));
    call.write<uint32_t>(call.reg(s1) + 0x88, call.reg(s3));
    call.leave(s1, call.reg(s1) + 0x60);
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixCleared)) return;
matrixCleared:
    call.write<uint32_t>(call.reg(s2) + 0x40, 0);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s4)));
    call.write<uint32_t>(call.reg(s2) + 0x44, 0);
    call.write<uint32_t>(call.reg(s2) + 0x48, 0);
    call.leave(s2, call.reg(s2) + 0x60);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBookmark)) return;
        goto bookmark;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(sym::nextBookmark, 0);
    call.write<uint32_t>(sym::prevBookmark, 0);
    call.write<uint32_t>(sym::lastBookmark, 0);
    return finish();
}
TMB_RESUMES(0x1d5f98, 0x1d5ff8u, 0x1d6008u, 0x1d6020u);

// int hoserClosestBookmark(HoserInfo *info, fvector *position): the used bookmark (of 50, 0x60 bytes from +0x80, +0
// not -1) whose +0x50 vector is nearest to position (mathfDist3; under 1e7), made the current one (+0x4c); -1 when
// none. f20 the best distance (saved at sp+0x80), s3 info, s5 position, s0 the bookmark, s1 its vector, s2 its index,
// s4 the best index, s6 -1.
TMB_ROUTINE(0x1d60d0, "hoserClosestBookmark__FP9HoserInfoP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDist3 = 0x1dba40, kMeasured = 0x1d612c, kBookmark = 0x1d6118
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kBookmark:
        goto bookmark;
    case kMeasured:
        goto measured;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x30}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    call.write<uint32_t>(call.sp() + 0x80, f[20]);
    call.move(s3, a0);
    call.leave(s6, 0xffffffff);
    call.move(s5, a1);
    call.leave(s4, 0xffffffff);
    call.leave(s2, 0);
    call.leave(s1, call.reg(s3) + 0xd0);
    call.leave(s0, call.reg(s3) + 0x80);
    f[20] = call.read<uint32_t>(0x4fa644); // 1e+07f
bookmark:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.move(a0, s5);
    if (call.reg64(v0) == call.reg64(s6))
        goto next;
    call.move(a1, s1);
    if (call.callGuest(8, kMathfDist3, kMeasured)) return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s2, call.reg(s2) + 1);
        goto advance;
    }
    f[20] = f[0];
    call.move(s4, s2);
next:
    call.leave(s2, call.reg(s2) + 1);
advance:
    call.leave(s1, call.reg(s1) + 0x60);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 50);
    call.leave(s0, call.reg(s0) + 0x60);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBookmark)) return;
        goto bookmark;
    }
    call.leave(v0, 0xffffffff);
    if (call.reg64(s4) != call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(s3) + 0x4c, call.reg(s4));
        goto done;
    }
done:
    call.move(v0, s4);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1d60d0, 0x1d6118u, 0x1d612cu);
