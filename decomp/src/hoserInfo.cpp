// TMB decompilation: hoserInfo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/hoserInfo.h"
#include "records/HoserBookmark.h"
#include "records/HoserInfo.h"
#include "bozo/recomp.h"
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HoserBookmark;
using tmb::decomp::as;
using tmb::decomp::records::HoserInfo;

// hoserGotoBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6068, "hoserGotoBookmark__FP9HoserInfo", leaf, v0)
{
    call.ret(0u);
}

// void *hoserGetHoserInfo(void)
TMB_ROUTINE(0x1d6198, "hoserGetHoserInfo__Fv", leaf, v0)
{
    call.ret(0x66dec0u);
}

// hoserNextBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6070, "hoserNextBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t hoserInfo = call.arg(0);
    const uint32_t arg0 = hoserInfo;
    // type: a0 HoserInfo
    // type: arg0 HoserInfo
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t curBookmark = std::bit_cast<int32_t>(as<HoserInfo>(hoserInfo)->currentBookmark);
    const uint32_t bookmarkOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, curBookmark, 0x60u));
    const int32_t nextMark = call.read<int32_t>((bookmarkOffset + hoserInfo) + 0x84u);
    sdata->nextBookmark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(nextMark)));
    if (static_cast<int32_t>(nextMark) == -1)
    {
        const int32_t nextBookmark = std::bit_cast<int32_t>(sdata->nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (bookmarkOffset + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, bookmarkOffset); // a2
    }
    else
    {
        // type: a0 HoserInfo
        as<HoserInfo>(call.arg(0))->currentBookmark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(nextMark)));
        const int32_t nextBookmark = std::bit_cast<int32_t>(sdata->nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (bookmarkOffset + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, bookmarkOffset); // a2
    }
}

// hoserPrevBookmark(HoserInfo *)
TMB_ROUTINE(0x1d60a0, "hoserPrevBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t hoserInfo = call.arg(0);
    const uint32_t arg0 = hoserInfo;
    // type: a0 HoserInfo
    // type: arg0 HoserInfo
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t curBookmark = std::bit_cast<int32_t>(as<HoserInfo>(hoserInfo)->currentBookmark);
    const uint32_t bookmarkOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, curBookmark, 0x60u));
    const int32_t prevMark = call.read<int32_t>((bookmarkOffset + hoserInfo) + 0x88u);
    sdata->prevBookmark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(prevMark)));
    if (static_cast<int32_t>(prevMark) == -1)
    {
        const int32_t prevBookmark = std::bit_cast<int32_t>(sdata->prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (bookmarkOffset + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, bookmarkOffset); // a2
    }
    else
    {
        // type: a0 HoserInfo
        as<HoserInfo>(call.arg(0))->currentBookmark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(prevMark)));
        const int32_t prevBookmark = std::bit_cast<int32_t>(sdata->prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (bookmarkOffset + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, bookmarkOffset); // a2
    }
}
// int hoserFindFreeBookmark(HoserInfo *info): the index of the first free bookmark (its first word -1; 50 of them,
// 0x60 bytes each from +0x80), or -1. v1 the bookmark, a1 its index, a2 the result; when one is found a1 jumps to
// 51 and v1 to +0x1340 to end the loop.
TMB_ROUTINE(0x1d5d78, "hoserFindFreeBookmark__FP9HoserInfo", calls, none)
{
    uint32_t used;
    const uint32_t hoserInfo = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1d5d88;
    const RegVar bookmarkCursor{call, v1}; // v1, role 1,2
    const RegVar slotIndex{call, a1}; // a1, role 3
    const RegVar freeMarker{call, a3}; // a3, role 1
    if (call.from == 0)
    {
        call.leave(a2, 0xffffffffu);
        call.leave(a1, 0);
        freeMarker = 0xffffffffu;
        bookmarkCursor = hoserInfo + 0x80;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        // type: v1 HoserBookmark
        used = as<HoserBookmark>(bookmarkCursor)->used;
        call.leave(v0, used);
        if (wide(used) == freeMarker.full())
        {
            call.move(a2, a1);
            bookmarkCursor = call.reg(a0) + 0x1340;
            call.leave(a1, 0x33);
        }
        else
            slotIndex = call.reg(a1) + 1;
        const bool more = static_cast<int64_t>(slotIndex.full()) < 50;
        call.leave(v0, more);
        call.leave(v1, bookmarkCursor + 0x60);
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
    const RegVar moreBookmarks{call, v0}; // v0, role 5
    const RegVar bookmarkSlot{call, s1}; // s1
    const RegVar bookmarkMatrix{call, s2}; // s2
    uint32_t bookmarkCursor = bookmarkSlot; // what s1 holds (a resume re-enters here)
    uint32_t matrixCursor = bookmarkMatrix; // what s2 holds (a resume re-enters here)
    uint32_t noBookmark = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hoserInfo = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t info = call.reg64(a0);
            const uint32_t bookmarksEnd = static_cast<uint32_t>(info) + 0x12c0;
            const uint64_t infoArg = info;
            hoserInfo = static_cast<uint32_t>(infoArg);
            call.leave(a0, 0x4f2a30u);
            call.leave(a1, 0x1340);
            call.leave64(s0, infoArg);
            call.leave(s3, 0xffffffffu);
            noBookmark = call.reg(s3);
            call.leave(s4, bookmarksEnd);
        }
    }
    if (call.callGuest(8, kPrintf, kPrinted)) return;
printed:
    {
        const uint32_t matrixAt = hoserInfo + 0xf0;
        f[2] = 0x41200000u;
        f[0] = 0x43480000u;
        f[1] = 0x40a00000u;
        as<HoserInfo>(hoserInfo)->settings[3] = 0x14u;
        as<HoserInfo>(hoserInfo)->settings[1] = 3u;
        const uint32_t matrix = hoserInfo + 0x90;
        as<HoserInfo>(hoserInfo)->settings[4] = 5u;
        const uint32_t bookmarkAt = hoserInfo + 0x60;
        as<HoserInfo>(hoserInfo)->settings[5] = 0x43480000u;
        as<HoserInfo>(hoserInfo)->settings[15] = 0x41200000u;
        as<HoserInfo>(hoserInfo)->settings[16] = 0x40a00000u;
        as<HoserInfo>(hoserInfo)->settings[17] = 0xau;
        as<HoserInfo>(hoserInfo)->bookmarks[0].used = 1u;
        as<HoserInfo>(hoserInfo)->settings[2] = 1u;
        as<HoserInfo>(hoserInfo)->settings[6] = 0x41200000u;
        as<HoserInfo>(hoserInfo)->settings[8] = 1u;
        as<HoserInfo>(hoserInfo)->settings[9] = 1u;
        as<HoserInfo>(hoserInfo)->settings[10] = 1u;
        as<HoserInfo>(hoserInfo)->bookmarkCount = 1u;
        as<HoserInfo>(hoserInfo)->bookmarks[0].next = 0xffffffffu;
        as<HoserInfo>(hoserInfo)->settings[0] = 0;
        as<HoserInfo>(hoserInfo)->settings[7] = 0;
        as<HoserInfo>(hoserInfo)->settings[11] = 0;
        as<HoserInfo>(hoserInfo)->settings[12] = 0;
        as<HoserInfo>(hoserInfo)->settings[13] = 0;
        as<HoserInfo>(hoserInfo)->settings[14] = 0;
        as<HoserInfo>(hoserInfo)->currentBookmark = 0;
        as<HoserInfo>(hoserInfo)->vectorX = 0;
        as<HoserInfo>(hoserInfo)->vectorY = 0;
        as<HoserInfo>(hoserInfo)->vectorZ = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[0] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[1] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[2] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[3] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[4] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[5] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[6] = 0;
        as<HoserInfo>(hoserInfo)->clearedWords[7] = 0;
        as<HoserInfo>(hoserInfo)->bookmarks[0].prev = 0xffffffffu;
        call.leave(at, 0x40a00000);
        call.leave(v0, 1);
        call.leave(v1, 3);
        call.leave(a0, matrix);
        call.leave(a1, 5);
        call.leave(a2, 0xa);
        call.leave(a3, 0xffffffffu);
        bookmarkSlot = bookmarkAt;
        bookmarkCursor = bookmarkSlot;
        bookmarkMatrix = matrixAt;
        matrixCursor = bookmarkMatrix;
    }
    if (call.callGuest(8, kMathfUnitMatrix, kFirstMatrix)) return;
firstMatrix:
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionX = 0;
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionY = 0;
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionZ = 0;
    while (true)
    {
bookmark:
        // type: s1 HoserBookmark -0x80
        as<HoserBookmark>(bookmarkCursor + 0x80)->used = noBookmark;
        call.move(a0, s2);
        as<HoserBookmark>(bookmarkCursor + 0x80)->next = noBookmark;
        as<HoserBookmark>(bookmarkCursor + 0x80)->prev = noBookmark;
        bookmarkSlot = bookmarkCursor + 0x60;
        bookmarkCursor = bookmarkSlot;
        if (call.callGuest(8, kMathfUnitMatrix, kMatrixCleared)) return;
    matrixCleared:
        // type: s2 HoserBookmark 0x10
        as<HoserBookmark>(matrixCursor - 0x10)->positionX = 0;
        moreBookmarks = static_cast<int64_t>(bookmarkSlot.full()) < static_cast<int64_t>(call.reg64(s4));
        as<HoserBookmark>(matrixCursor - 0x10)->positionY = 0;
        as<HoserBookmark>(matrixCursor - 0x10)->positionZ = 0;
        bookmarkMatrix = matrixCursor + 0x60;
        matrixCursor = bookmarkMatrix;
        if (moreBookmarks.full() == 0)
            break;
        if (call.checkpoint(32, kBookmark)) return;
    }
    sdata->nextBookmark = 0;
    sdata->prevBookmark = 0;
    sdata->lastBookmark = 0;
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
    uint32_t currentBookmark2;
    uint32_t currentBookmark3;
    uint32_t nextBookmark;
    uint32_t next;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHoserFindFreeBookmark = 0x1d5d78, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kFound = 0x1d5de0, kPositionCopied = 0x1d5e60, kMatrixCopied = 0x1d5e6c
    };
    const RegVar nextEntry{call, v0}; // v0, role 4
    const RegVar newOffset{call, v0}; // v0, role 5
    const RegVar currentOffset{call, v1}; // v1, role 2
    const RegVar nextOffset{call, v1}; // v1, role 4
    const RegVar oldCurrentOffset{call, a0}; // a0, role 3
    const RegVar bookmarkIndex{call, s2}; // s2, role 1
    uint32_t index = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hoserInfo = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        const uint64_t info = call.reg64(a0);
        hoserInfo = static_cast<uint32_t>(info);
        const uint64_t matrix = call.reg64(a1);
        const uint64_t position = call.reg64(a2);
        call.leave64(s0, position);
        call.leave64(s1, info);
        call.leave64(s3, matrix);
    }
    if (call.callGuest(8, kHoserFindFreeBookmark, kFound)) return;
found:
    bookmarkIndex.setFull(call.reg64(v0));
    index = bookmarkIndex;
    call.leave(t0, 0x60);
    if (static_cast<int64_t>(bookmarkIndex.full()) >= 0)
    {
        currentBookmark2 = as<HoserInfo>(hoserInfo)->currentBookmark;
        call.leave(v0, currentBookmark2);
        call.leave(a0, 0xffffffff);
        currentOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark2, 0x60u));
        {
            const uint32_t hoserBookmark = currentOffset + hoserInfo;
            // type: hoserBookmark HoserBookmark -0x80
            next = as<HoserBookmark>(hoserBookmark + 0x80)->next;
            const uint32_t prev = as<HoserBookmark>(hoserBookmark + 0x80)->prev;
            sdata->nextBookmark = next;
            sdata->prevBookmark = prev;
            call.leave(v0, hoserBookmark);
            call.leave(v1, prev);
            call.leave(a1, next);
        }
        if (wide(next) != 0xffffffffffffffffull)
        {
            nextOffset.setFull(bozo::mult(ctx->hi, ctx->lo, next, 0x60u));
            nextEntry = nextOffset + hoserInfo;
            // type: v0 HoserBookmark -0x80
            as<HoserBookmark>(nextEntry + 0x80)->prev = index;
        }
        currentBookmark3 = as<HoserInfo>(hoserInfo)->currentBookmark;
        call.leave(v1, currentBookmark3);
        newOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0x60u));
        nextBookmark = sdata->nextBookmark;
        call.leave(a3, nextBookmark);
        call.move(a1, s0);
        oldCurrentOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark3, 0x60u));
        {
            const uint32_t bookmarkOffset = newOffset + 0x80;
            const uint32_t hoserBookmark2 = hoserInfo + newOffset;
            // type: hoserBookmark2 HoserBookmark -0x80
            const uint32_t bookmarkAt = hoserInfo + bookmarkOffset;
            const uint32_t hoserBookmark3 = oldCurrentOffset + hoserInfo;
            // type: hoserBookmark3 HoserBookmark -0x80
            as<HoserBookmark>(hoserBookmark3 + 0x80)->next = index;
            const uint32_t destination = bookmarkAt + 0x50;
            const uint32_t currentBookmark = as<HoserInfo>(hoserInfo)->currentBookmark;
            as<HoserBookmark>(hoserBookmark2 + 0x80)->used = 1u;
            as<HoserBookmark>(hoserBookmark2 + 0x80)->prev = currentBookmark;
            as<HoserBookmark>(hoserBookmark2 + 0x80)->next = nextBookmark;
            call.leave(v0, hoserBookmark2);
            call.leave(v1, currentBookmark);
            call.leave(a0, destination);
            call.leave(a2, 1);
            call.leave(s0, bookmarkAt);
        }
        if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
    positionCopied:
        if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied, {argIn(a0, call.reg(s0) + 0x10), argIn64(a1, call.reg64(s3))})) return;
    matrixCopied:
        {
            const uint32_t bookmarkCount = as<HoserInfo>(hoserInfo)->bookmarkCount;
            as<HoserInfo>(hoserInfo)->currentBookmark = index;
            const uint32_t bookmarkCount2 = bookmarkCount + 1;
            as<HoserInfo>(hoserInfo)->bookmarkCount = bookmarkCount2;
        }
    }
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
    uint32_t prevBookmark2;
    uint32_t currentBookmark6;
    uint32_t bookmarkCount2;
    uint32_t prev;
    uint32_t currentBookmark;
    uint32_t currentBookmark3;
    uint32_t currentBookmark4;
    uint32_t currentBookmark5;
    uint32_t next;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfUnitMatrix = 0x1db098, kCleared = 0x1d5f4c
    };
    const RegVar nextEntry{call, v0}; // v0, role 3
    const RegVar currentIndex{call, v0}; // v0, role 6
    const RegVar bookmarkOffset{call, v0}; // v0, role 8,11
    const RegVar currentOffset{call, v1}; // v1, role 1,4,7
    const RegVar nextOffset{call, a0}; // a0, role 1
    const RegVar prevOffset{call, a0}; // a0, role 2
    const RegVar deletedOffset{call, a0}; // a0, role 5
    uint32_t bookmarkSize = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hoserInfo = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t hoserInfo2 = call.reg64(a0);
            currentBookmark = as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->currentBookmark;
            const uint64_t infoArg = hoserInfo2;
            hoserInfo = static_cast<uint32_t>(infoArg);
            call.leave(v0, currentBookmark);
            call.leave(a1, 0xffffffffu);
            call.leave64(s0, infoArg);
        }
    }
    if (wide(currentBookmark) != 0)
    {
        call.leave(s1, 0x60);
        bookmarkSize = call.reg(s1);
        currentOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark, 0x60u));
        {
            const uint32_t hoserBookmark = currentOffset + hoserInfo;
            // type: hoserBookmark HoserBookmark -0x80
            prev = as<HoserBookmark>(hoserBookmark + 0x80)->prev;
            next = as<HoserBookmark>(hoserBookmark + 0x80)->next;
            sdata->prevBookmark = prev;
            sdata->nextBookmark = next;
            call.leave(v0, next);
            call.leave(v1, prev);
        }
        if (wide(next) != 0xffffffffffffffffull)
        {
            nextOffset.setFull(bozo::mult(ctx->hi, ctx->lo, next, 0x60u));
            nextEntry = nextOffset + hoserInfo;
            // type: v0 HoserBookmark -0x80
            as<HoserBookmark>(nextEntry + 0x80)->prev = prev;
        }
        prevBookmark2 = sdata->prevBookmark;
        call.leave(v0, prevBookmark2);
        if (wide(prevBookmark2) == 0xffffffffffffffffull)
        {
            call.leave(v0, as<HoserInfo>(hoserInfo)->currentBookmark);
        }
        else
        {
            prevOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x60u));
            {
                const uint32_t nextBookmark = sdata->nextBookmark;
                const uint32_t hoserBookmark4 = prevOffset + hoserInfo;
                // type: hoserBookmark4 HoserBookmark -0x80
                as<HoserBookmark>(hoserBookmark4 + 0x80)->next = nextBookmark;
                const uint32_t currentBookmark2 = as<HoserInfo>(hoserInfo)->currentBookmark;
                currentIndex = currentBookmark2;
                call.leave(v1, hoserBookmark4);
            }
        }
        currentOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentIndex, 0x60u));
        {
            const uint32_t hoserBookmark2 = currentOffset + hoserInfo;
            // type: hoserBookmark2 HoserBookmark -0x80
            as<HoserBookmark>(hoserBookmark2 + 0x80)->used = 0xffffffffu;
            currentBookmark3 = as<HoserInfo>(hoserInfo)->currentBookmark;
            call.leave(v0, hoserBookmark2);
            call.leave(v1, currentBookmark3);
        }
        bookmarkOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark3, 0x60u));
        {
            const uint32_t hoserBookmark5 = bookmarkOffset + hoserInfo;
            // type: hoserBookmark5 HoserBookmark -0x80
            as<HoserBookmark>(hoserBookmark5 + 0x80)->next = 0xffffffffu;
            currentBookmark4 = as<HoserInfo>(hoserInfo)->currentBookmark;
            call.leave(v0, currentBookmark4);
            call.leave(v1, hoserBookmark5);
        }
        currentOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark4, 0x60u));
        {
            const uint32_t hoserBookmark3 = currentOffset + hoserInfo;
            // type: hoserBookmark3 HoserBookmark -0x80
            as<HoserBookmark>(hoserBookmark3 + 0x80)->prev = 0xffffffffu;
            currentBookmark5 = as<HoserInfo>(hoserInfo)->currentBookmark;
            call.leave(v0, hoserBookmark3);
            call.leave(a0, currentBookmark5);
        }
        bookmarkOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark5, 0x60u));
        {
            const uint32_t bookmarkAt = bookmarkOffset + hoserInfo;
            const uint32_t matrix = bookmarkAt + 0x90;
            if (call.callGuest(8, kMathfUnitMatrix, kCleared, {argIn(a0, matrix)})) return;
        }
    cleared:
        currentBookmark6 = as<HoserInfo>(hoserInfo)->currentBookmark;
        call.leave(v1, currentBookmark6);
        call.leave(a1, 1);
        bookmarkCount2 = as<HoserInfo>(hoserInfo)->bookmarkCount;
        call.leave(v0, bookmarkCount2);
        deletedOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentBookmark6, bookmarkSize));
        {
            const uint32_t bookmarkCount = bookmarkCount2 - 0x1;
            const uint32_t hoserBookmark6 = deletedOffset + hoserInfo;
            // type: hoserBookmark6 HoserBookmark -0x80
            const uint32_t prevBookmark = sdata->prevBookmark;
            as<HoserInfo>(hoserInfo)->bookmarkCount = bookmarkCount;
            as<HoserInfo>(hoserInfo)->currentBookmark = prevBookmark;
            as<HoserBookmark>(hoserBookmark6 + 0x80)->positionZ = 0;
            as<HoserBookmark>(hoserBookmark6 + 0x80)->positionX = 0;
            as<HoserBookmark>(hoserBookmark6 + 0x80)->positionY = 0;
            call.leave(v1, hoserBookmark6);
            call.leave(a0, prevBookmark);
        }
    }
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
    const RegVar moreBookmarks{call, v0}; // v0, role 4
    const RegVar bookmarkSlot{call, s1}; // s1
    const RegVar bookmarkMatrix{call, s2}; // s2
    uint32_t bookmarkCursor = bookmarkSlot; // what s1 holds (a resume re-enters here)
    uint32_t matrixCursor = bookmarkMatrix; // what s2 holds (a resume re-enters here)
    uint32_t noBookmark = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hoserInfo = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        {
            const uint64_t hoserInfo2 = call.reg64(a0);
            const uint32_t matrix = static_cast<uint32_t>(hoserInfo2) + 0x90;
            const uint32_t bookmarksEnd = static_cast<uint32_t>(hoserInfo2) + 0x12c0;
            const uint32_t matrixAt = static_cast<uint32_t>(hoserInfo2) + 0xf0;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->currentBookmark = 0;
            const uint32_t bookmarkAt = static_cast<uint32_t>(hoserInfo2) + 0x60;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->vectorX = 0;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->vectorY = 0;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->vectorZ = 0;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->bookmarks[0].used = 1u;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->bookmarks[0].prev = 0xffffffffu;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->bookmarkCount = 1u;
            as<HoserInfo>(static_cast<uint32_t>(hoserInfo2))->bookmarks[0].next = 0xffffffffu;
            const uint64_t infoArg = hoserInfo2;
            hoserInfo = static_cast<uint32_t>(infoArg);
            call.leave(v0, 0xffffffffu);
            call.leave(v1, 1);
            call.leave(a0, matrix);
            call.leave64(s0, infoArg);
            bookmarkSlot = bookmarkAt;
            bookmarkCursor = bookmarkSlot;
            bookmarkMatrix = matrixAt;
            matrixCursor = bookmarkMatrix;
            call.leave(s3, 0xffffffffu);
            noBookmark = call.reg(s3);
            call.leave(s4, bookmarksEnd);
        }
    }
    if (call.callGuest(8, kMathfUnitMatrix, kFirstMatrix)) return;
firstMatrix:
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionX = 0;
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionY = 0;
    as<HoserInfo>(hoserInfo)->bookmarks[0].positionZ = 0;
    while (true)
    {
bookmark:
        // type: s1 HoserBookmark -0x80
        as<HoserBookmark>(bookmarkCursor + 0x80)->used = noBookmark;
        call.move(a0, s2);
        as<HoserBookmark>(bookmarkCursor + 0x80)->next = noBookmark;
        as<HoserBookmark>(bookmarkCursor + 0x80)->prev = noBookmark;
        bookmarkSlot = bookmarkCursor + 0x60;
        bookmarkCursor = bookmarkSlot;
        if (call.callGuest(8, kMathfUnitMatrix, kMatrixCleared)) return;
    matrixCleared:
        // type: s2 HoserBookmark 0x10
        as<HoserBookmark>(matrixCursor - 0x10)->positionX = 0;
        moreBookmarks = static_cast<int64_t>(bookmarkSlot.full()) < static_cast<int64_t>(call.reg64(s4));
        as<HoserBookmark>(matrixCursor - 0x10)->positionY = 0;
        as<HoserBookmark>(matrixCursor - 0x10)->positionZ = 0;
        bookmarkMatrix = matrixCursor + 0x60;
        matrixCursor = bookmarkMatrix;
        if (moreBookmarks.full() == 0)
            break;
        if (call.checkpoint(32, kBookmark)) return;
    }
    call.leave(v0, 1);
    sdata->nextBookmark = 0;
    sdata->prevBookmark = 0;
    sdata->lastBookmark = 0;
    return finish();
}
TMB_RESUMES(0x1d5f98, 0x1d5ff8u, 0x1d6008u, 0x1d6020u);

// int hoserClosestBookmark(HoserInfo *info, fvector *position): the used bookmark (of 50, 0x60 bytes from +0x80, +0
// not -1) whose +0x50 vector is nearest to position (mathfDist3; under 1e7), made the current one (+0x4c); -1 when
// none. f20 the best distance (saved at sp+0x80), s3 info, s5 position, s0 the bookmark, s1 its vector, s2 its index,
// s4 the best index, s6 -1.
TMB_ROUTINE(0x1d60d0, "hoserClosestBookmark__FP9HoserInfoP8_fvector", calls, none)
{
    uint32_t used;
    uint32_t moreBookmarks;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDist3 = 0x1dba40, kMeasured = 0x1d612c, kBookmark = 0x1d6118
    };
    const RegVar bookmarkIndex{call, s2}; // s2, role 1,2,3
    const RegVar bookmarkVector{call, s1}; // s1
    const RegVar hoser{call, s3}; // s3
    const RegVar nearestIndex{call, s4}; // s4
    uint32_t vectorCursor = bookmarkVector; // what s1 holds (a resume re-enters here)
    uint32_t hoserInfo = hoser; // what s3 holds (a resume re-enters here)
    uint32_t bestIndex = nearestIndex; // what s4 holds (a resume re-enters here)
    uint32_t hoserBookmark = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bookmarkDistance = f[0]; // f0, role 1
    uint32_t &bestDistance = f[20]; // f20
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
    {
        {
            as<HoserClosestBookmarkFrame>(call.sp())->savedF20 = f[20];
            const uint64_t info = call.reg64(a0);
            const uint64_t position = call.reg64(a1);
            const uint32_t vectorAt = static_cast<uint32_t>(info) + 0xd0;
            const uint32_t bookmarkAt = static_cast<uint32_t>(info) + 0x80;
            bestDistance = 0x4b18967fu; // 1e+07f
            hoserBookmark = bookmarkAt;
            const uint64_t infoArg = info;
            const uint64_t positionArg = position;
            call.leave(s0, bookmarkAt);
            bookmarkVector = vectorAt;
            vectorCursor = bookmarkVector;
            bookmarkIndex = 0;
            hoser.setFull(infoArg);
            hoserInfo = hoser;
            nearestIndex = 0xffffffffu;
            bestIndex = nearestIndex;
            call.leave64(s5, positionArg);
            call.leave(s6, 0xffffffffu);
        }
    }
bookmark:
    // type: s0 HoserBookmark
    used = as<HoserBookmark>(hoserBookmark)->used;
    call.leave(v0, used);
    call.move(a0, s5);
    if (wide(used) != call.reg64(s6))
    {
        if (call.callGuest(8, kMathfDist3, kMeasured, {argIn64(a1, bookmarkVector.full())})) return;
    measured:
        bozo::fcompare(ctx, bozo::ps2f::lt(bookmarkDistance, bestDistance));
        if (!bozo::fcond(ctx))
        {
            bookmarkIndex = bookmarkIndex + 1;
            goto advance;
        }
        bestDistance = bookmarkDistance;
        call.move(s4, s2);
        bestIndex = nearestIndex;
    }
    bookmarkIndex = bookmarkIndex + 1;
advance:
    {
        const uint32_t nextVectorAt = vectorCursor + 0x60;
        moreBookmarks = static_cast<int64_t>(bookmarkIndex.full()) < 50;
        const uint32_t nextBookmarkAt = hoserBookmark + 0x60;
        hoserBookmark = nextBookmarkAt;
        call.leave(v0, moreBookmarks);
        call.leave(s0, nextBookmarkAt);
        bookmarkVector = nextVectorAt;
        vectorCursor = bookmarkVector;
    }
    if (wide(moreBookmarks) != 0)
    {
        if (call.checkpoint(32, kBookmark)) return;
        goto bookmark;
    }
    call.leave(v0, 0xffffffff);
    if (nearestIndex.full() != 0xffffffffffffffffull)
    {
        as<HoserInfo>(hoserInfo)->currentBookmark = bestIndex;
    }
    {
        const uint64_t bestIndexSaved = nearestIndex.full();
        const uint64_t savedRa = as<HoserClosestBookmarkFrame>(call.sp())->savedRa;
        const uint64_t savedS6 = as<HoserClosestBookmarkFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HoserClosestBookmarkFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HoserClosestBookmarkFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HoserClosestBookmarkFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HoserClosestBookmarkFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HoserClosestBookmarkFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HoserClosestBookmarkFrame>(call.sp())->savedS0;
        hoserBookmark = static_cast<uint32_t>(savedS0);
        f[20] = as<HoserClosestBookmarkFrame>(call.sp())->savedF20;
        call.leave64(v0, bestIndexSaved);
        call.leave64(s0, savedS0);
        bookmarkVector.setFull(savedS1);
        vectorCursor = bookmarkVector;
        call.leave64(s2, savedS2);
        hoser.setFull(savedS3);
        hoserInfo = hoser;
        nearestIndex.setFull(savedS4);
        bestIndex = nearestIndex;
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1d60d0, 0x1d6118u, 0x1d612cu);
