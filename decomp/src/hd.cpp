// TMB decompilation: hd. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    // lb: a byte, sign-extended.
    uint32_t drv_hdByte(const Call &call, uint32_t address)
    {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    }

    // A node word's id (bits 7..17).
    uint32_t drv_hdNodeId(uint32_t word) { return (word >> 7) & 0x7ff; }

    // The 0x40-byte hit record at `from` copied to `to`, a doubleword at a time (ld/sd alternating v0, v1: they keep
    // the last two).
    void drv_hdCopyResult(const Call &call, uint32_t from, uint32_t to)
    {
        for (uint32_t i = 0; i < 0x40; i += 8)
        {
            const uint64_t d = call.read<uint64_t>(from + i);
            call.leave64((i & 8) ? 3 : 2, d);
            call.write<uint64_t>(to + i, d);
        }
    }
}

// void _GLOBAL_$I$colGrid(void): the file's static initialiser: g_largeCsList = 0.
TMB_ROUTINE(0x1c8d38, "_GLOBAL_$I$colGrid", leaf, none)
{
    call.write<uint32_t>(sym::g_largeCsList, 0);
}
TMB_WAITS(0x1c8d38);

// void hdSaveColGrid(_HierCollisionGrid *grid): a null grid clears colGrid; else the grid becomes colGrid only when
// none is set. v0 the colGrid read.
TMB_ROUTINE(0x1c8780, "hdSaveColGrid__FP18_HierCollisionGrid", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    const uint32_t current = call.read<uint32_t>(sym::colGrid);
    call.leave(v0, current);
    if (call.reg64(a0) == 0)
        call.write<uint32_t>(sym::colGrid, 0);
    else if (current == 0)
        call.write<uint32_t>(sym::colGrid, call.arg(0));
}
TMB_WAITS(0x1c8780);

// void hdInit(void): dummyGroup's node word set to (word & 0x40) | 0x40001 (low six bits 1, bits 7..17 cleared, bit
// 18 set, the rest cleared), its floats + 0x1c = 10.0 and + 0xc = 100.0, words + 4, + 0x10, + 0x14, + 0x18 and halves
// + 8, + 0xa cleared.
TMB_ROUTINE(0x1c4c38, "hdInit__Fv", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kTen = 0x41200000, kHundred = 0x42c80000;
    const uint32_t group = sym::dummyGroup_525370;
    uint64_t word = static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(group)));
    word = ((((word & 0xffffffffffffffc0ull) | 1) & 0x3ffffull) | 0x40000ull) & 0xfffffffffffc007full;
    call.write<uint32_t>(group, static_cast<uint32_t>(word));
    call.write<uint32_t>(group + 0x1c, kTen);
    call.write<uint32_t>(group + 0xc, kHundred);
    call.write<uint32_t>(group + 0x4, 0);
    call.write<uint16_t>(group + 0x8, 0);
    call.write<uint16_t>(group + 0xa, 0);
    call.write<uint32_t>(group + 0x10, 0);
    call.write<uint32_t>(group + 0x14, 0);
    call.write<uint32_t>(group + 0x18, 0);

    // The registers the original leaves.
    call.leave(at, kTen);
    call.leave(v0, group);
    call.leave64(v1, word);
    call.leave64(a0, 0xfffffffffffc007full);
    call.leave(a1, 0x520000);
    call.leave(a2, 0xffffffc0u);
    call.leave(a3, 0x40000);
    call.ctx->fu[0] = kTen;
    call.ctx->fu[1] = kHundred;
}
TMB_WAITS(0x1c4c38);

// void hdPntTest(_fvector *pt, _fvector *prev, _hdResult *result, unsigned int ignore): a point test: hdResult,
// hdIgnoreInteractive, hdTestPt and hdPrevPt set, sphereOnlyTest, csSphereTest and csTest cleared, hdRayDir =
// pt - prev (mathfSubVector), then on to hdHier (jumped to). v0 pt, v1 prev.
TMB_ROUTINE(0x1c4e20, "hdPntTest__FP8_fvectorT0P9_hdResultUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kHier = 0x1c50a0;
    constexpr uint32_t kDirection = 0x1c4e60;
    switch (call.from)
    {
    case 0:
        call.move(v0, a0);
        call.move(v1, a1);
        call.open64(0x10, {{ra, 0}});
        call.write<uint32_t>(sym::hdResult_4fbe58, call.arg(2));
        call.move(a1, v0);
        call.move(a2, v1);
        call.leave(a0, sym::hdRayDir_510100);
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe60, call.reg(a3));
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
        call.write<uint32_t>(sym::csSphereTest, 0);
        call.write<uint32_t>(sym::csTest, 0);
        call.write<uint32_t>(sym::hdTestPt_4fbe4c, call.reg(v0));
        call.write<uint32_t>(sym::hdPrevPt_4fbe50, call.reg(v1));
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        break;
    case kDirection:
        break;
    default:
        return;
    }
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kHier);
}
TMB_RESUMES(0x1c4e20, 0x1c4e60u);
TMB_WAITS(0x1c4e20);

// void hdPntSphereTest(_fvector *pt, _fvector *prev, _hdResult *result, unsigned int ignore): hdPntTest with
// csSphereTest set to 1. v1 pt, t0 prev, v0 1.
TMB_ROUTINE(0x1c4e70, "hdPntSphereTest__FP8_fvectorT0P9_hdResultUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kHier = 0x1c50a0;
    constexpr uint32_t kDirection = 0x1c4eb4;
    switch (call.from)
    {
    case 0:
        call.move(v1, a0);
        call.move(t0, a1);
        call.open64(0x10, {{ra, 0}});
        call.write<uint32_t>(sym::hdResult_4fbe58, call.arg(2));
        call.leave(v0, 1);
        call.move(a1, v1);
        call.move(a2, t0);
        call.write<uint32_t>(sym::csSphereTest, 1);
        call.leave(a0, sym::hdRayDir_510100);
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe60, call.reg(a3));
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
        call.write<uint32_t>(sym::csTest, 0);
        call.write<uint32_t>(sym::hdTestPt_4fbe4c, call.reg(v1));
        call.write<uint32_t>(sym::hdPrevPt_4fbe50, call.reg(t0));
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        break;
    case kDirection:
        break;
    default:
        return;
    }
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kHier);
}
TMB_RESUMES(0x1c4e70, 0x1c4eb4u);
TMB_WAITS(0x1c4e70);

// void hdCsTest(_hdCsTestPts *pts, _fvector *prev, float (*prevMat)[3][3], _hdResult *result): a cs's test points
// against the hierarchy. pts->cs (+0) whose node (cs + 0) is null gets dummyGroup (csEpNodeNull set to 1). hdPrevMat,
// hdResult, hdIgnoreInteractive (the node word's id, bits 7..17), hdCsTestPts, hdTestPt (cs + 0x10), hdPrevPt set;
// csTest 1, sphereOnlyTest and csSphereTest 0; hdRayDir = cs + 0x10 - prev (mathfSubVector); hdHier. After, a
// dummyGroup put in (csEpNodeNull still 1) is taken out again. s0 1, s1 pts; t0 result, t1 prev.
TMB_ROUTINE(0x1c4ca8, "hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kHier = 0x1c50a0;
    constexpr uint32_t kDirection = 0x1c4d34, kTested = 0x1c4d3c;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(t1, a1);
        call.move(s1, a0);
        const uint32_t cs = call.read<uint32_t>(call.reg(s1));
        call.leave(a0, cs);
        call.leave(v0, call.read<uint32_t>(cs));
        call.move(t0, a3);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, 1);
            call.leave(v0, sym::dummyGroup_525370);
            call.write<uint32_t>(sym::csEpNodeNull_4fb864, 1);
            call.write<uint32_t>(cs, sym::dummyGroup_525370);
        }
        const uint32_t node = call.read<uint32_t>(cs);
        call.leave(v1, node);
        call.leave(a3, cs + 0x10);
        call.leave(s0, 1);
        const uint32_t id = drv_hdNodeId(call.read<uint32_t>(node));
        call.move(a1, a3);
        call.write<uint32_t>(sym::hdPrevMat_4fbe54, call.arg(2));
        call.leave(a0, sym::hdRayDir_510100);
        call.write<uint32_t>(sym::hdResult_4fbe58, call.reg(t0));
        call.leave(v0, id);
        call.move(a2, t1);
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe60, id);
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
        call.write<uint32_t>(sym::csSphereTest, 0);
        call.write<uint32_t>(sym::csTest, 1);
        call.write<uint32_t>(sym::hdCsTestPts_4fbe48, call.reg(s1));
        call.write<uint32_t>(sym::hdTestPt_4fbe4c, call.reg(a3));
        call.write<uint32_t>(sym::hdPrevPt_4fbe50, call.reg(t1));
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        [[fallthrough]];
    }
    case kDirection:
        if (call.callGuest(8, kHier, kTested))
            return;
        break;
    case kTested:
        break;
    default:
        return;
    }
    {
        const uint32_t null = call.read<uint32_t>(sym::csEpNodeNull_4fb864);
        call.leave(v0, null);
        if (call.reg64(v0) == call.reg64(s0))
        {
            const uint32_t cs = call.read<uint32_t>(call.reg(s1));
            call.leave(v0, cs);
            call.write<uint32_t>(sym::csEpNodeNull_4fb864, 0);
            call.write<uint32_t>(cs, 0);
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c4ca8, 0x1c4d34u, 0x1c4d3cu);
TMB_WAITS(0x1c4ca8);

// void hdCsSphereTest(_hdCsTestPts *pts, _hdResult *result): hdCsTest's sphere form: no cs (pts + 0) reports "Bad CS
// in HD.\n" (0x4f22a0, printf jumped to); a null node gets dummyGroup as there. hdTestPt = cs + 0x10, hdResult,
// hdIgnoreInteractive, hdCsTestPts set; csSphereTest and csTest 1, sphereOnlyTest 0; hdHier; the dummyGroup taken
// out again. a2 the cs, s0 1, s1 pts.
TMB_ROUTINE(0x1c4d68, "hdCsSphereTest__FP12_hdCsTestPtsP9_hdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kHier = 0x1c50a0, kPrintf = 0x21d1c8, kBadCs = 0x4f22a0;
    constexpr uint32_t kTested = 0x1c4df8;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        const uint32_t cs = call.read<uint32_t>(call.reg(s1));
        call.leave(a2, cs);
        if (call.reg64(a2) == 0)
        {
            call.leave(a0, kBadCs);
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            call.tailGuest(kPrintf);
            return;
        }
        call.leave(v0, call.read<uint32_t>(cs));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, sym::dummyGroup_525370);
            call.leave(v1, 1);
            call.write<uint32_t>(sym::csEpNodeNull_4fb864, 1);
            call.write<uint32_t>(cs, sym::dummyGroup_525370);
        }
        const uint32_t node = call.read<uint32_t>(cs);
        call.leave(a0, node);
        call.leave(s0, 1);
        call.leave(v1, cs + 0x10);
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
        const uint32_t id = drv_hdNodeId(call.read<uint32_t>(node));
        call.write<uint32_t>(sym::hdTestPt_4fbe4c, cs + 0x10);
        call.write<uint32_t>(sym::hdResult_4fbe58, call.arg(1));
        call.leave(v0, id);
        call.write<uint32_t>(sym::csSphereTest, 1);
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe60, id);
        call.write<uint32_t>(sym::csTest, 1);
        call.write<uint32_t>(sym::hdCsTestPts_4fbe48, call.reg(s1));
        if (call.callGuest(8, kHier, kTested))
            return;
        break;
    }
    case kTested:
        break;
    default:
        return;
    }
    {
        call.leave(v0, call.read<uint32_t>(sym::csEpNodeNull_4fb864));
        if (call.reg64(v0) == call.reg64(s0))
        {
            const uint32_t cs = call.read<uint32_t>(call.reg(s1));
            call.leave(v0, cs);
            call.write<uint32_t>(sym::csEpNodeNull_4fb864, 0);
            call.write<uint32_t>(cs, 0);
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c4d68, 0x1c4df8u);
TMB_WAITS(0x1c4d68);

// void hdCsToCsTest(_hdCsTestPts *pts, _cs *other, _fvector *prev, float (*prevMat)[3][3], _hdResult *result): a
// cs's test points against one other cs. No cs in pts or no other: "Bad CS in hdCsToCsTest %08x %08x.\n" (0x4f22b0,
// printf). Else the set-up of hdCsTest (hdCsBeingTested = other too), hdRayDir = cs + 0x10 - prev, csTraverse 1;
// when other's bytes + 0xc and + 0xd are set and its node (+ 0) is not null: its matrix (+ 0x20) copied to
// hdMatStack (mathfCopyMatrix), sp = hdTestPt - other's position (+ 0x10), hdStack's first entry's vector (hdStack +
// 0x10) = matrix * sp (mathfMulVec), the entry's doubleword + 0x28 given the node word's bits 18 up (bits 32..45)
// and its id (bits 16..26), hdMatIdx and hdStackIdx 0, then hdPush(other, 0, hdStack + 0x10, 1, 0) and
// hdTraverse(other) with tracingGrid 0. A dummyGroup put in is taken out at the end. s0 1 then hdStack + 0x10; s1
// other's matrix; s2 other; s3 pts.
TMB_ROUTINE(0x1c4ec0, "hdCsToCsTest__FP12_hdCsTestPtsP3_csP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    constexpr uint32_t kPrintf = 0x21d1c8, kSubVector = 0x1daf28, kCopyMatrix = 0x1daff8, kMulVec = 0x1da1e8,
                       kPush = 0x1c6818, kTraverse = 0x1c60e8;
    constexpr uint32_t kBadCs = 0x4f22b0;
    constexpr uint32_t kReported = 0x1c4f08, kDirection = 0x1c4f80, kMatrix = 0x1c4fb8, kOffset = 0x1c4fc8,
                       kLocal = 0x1c4fe0, kPushed = 0x1c5060, kTraversed = 0x1c506c;
    const uint32_t stackVector = sym::hdStack_5101b0 + 0x10;
    switch (call.from)
    {
    case 0:
        break;
    case kReported:
        goto done;
    case kDirection:
        goto direction;
    case kMatrix:
        goto matrix;
    case kOffset:
        goto offset;
    case kLocal:
        goto local;
    case kPushed:
        goto pushed;
    case kTraversed:
        goto traversed;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x40}, {s2, 0x30}, {ra, 0x50}, {s1, 0x20}, {s0, 0x10}});
    call.move(s3, a0);
    call.move(s2, a1);
    {
        const uint32_t cs = call.read<uint32_t>(call.reg(s3));
        call.leave(a1, cs);
        call.move(t1, a2);
        if (call.reg64(a1) == 0 || call.reg64(s2) == 0)
        {
            call.leave(a0, kBadCs);
            call.leave(a1, call.read<uint32_t>(cs));
            call.move(a2, s2);
            if (call.callGuest(8, kPrintf, kReported))
                return;
            goto done;
        }
        call.leave(v0, call.read<uint32_t>(cs));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, sym::dummyGroup_525370);
            call.leave(v1, 1);
            call.write<uint32_t>(sym::csEpNodeNull_4fb864, 1);
            call.write<uint32_t>(cs, sym::dummyGroup_525370);
        }
    }
    {
        const uint32_t cs = call.read<uint32_t>(call.reg(s3));
        call.leave(s0, 1);
        call.write<uint32_t>(sym::hdPrevMat_4fbe54, call.reg(a3));
        const uint32_t node = call.read<uint32_t>(cs);
        call.leave(a0, sym::hdRayDir_510100);
        call.leave(v1, cs + 0x10);
        const uint32_t id = drv_hdNodeId(call.read<uint32_t>(node));
        call.move(a1, v1);
        call.move(a2, t1);
        call.write<uint32_t>(sym::hdResult_4fbe58, call.reg(t0));
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
        call.leave(v0, id);
        call.write<uint32_t>(sym::csTest, 1);
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbe60, id);
        call.write<uint32_t>(sym::hdCsTestPts_4fbe48, call.reg(s3));
        call.write<uint32_t>(sym::hdCsBeingTested_4fbe5c, call.reg(s2));
        call.write<uint32_t>(sym::hdTestPt_4fbe4c, cs + 0x10);
        call.write<uint32_t>(sym::hdPrevPt_4fbe50, call.reg(t1));
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    call.write<uint32_t>(sym::csTraverse_4fb860, call.reg(s0));
    {
        const uint8_t active = call.read<uint8_t>(call.reg(s2) + 0xc);
        call.leave(v0, active);
        call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb864));
        if (!active)
            goto one;
        const bool enabled = call.read<uint8_t>(call.reg(s2) + 0xd) != 0; // lbu, then v0 = 1 in the delay slot
        call.leave(v0, 1);
        if (!enabled)
            goto check;
        call.leave(v0, call.read<uint32_t>(call.reg(s2)));
        call.leave(s1, call.reg(s2) + 0x20);
        if (call.reg64(v0) == 0)
            goto one;
        call.leave(a0, sym::hdMatStack_512770);
        call.move(a1, s1);
        if (call.callGuest(8, kCopyMatrix, kMatrix))
            return;
    }
matrix:
    call.leave(a1, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    call.move(a0, sp);
    call.leave(a2, call.reg(s2) + 0x10);
    if (call.callGuest(8, kSubVector, kOffset))
        return;
offset:
    call.leave(s0, stackVector);
    call.move(a0, s1);
    call.move(a1, sp);
    call.move(a2, s0);
    if (call.callGuest(8, kMulVec, kLocal))
        return;
local:
    {
        const uint32_t otherNode = call.read<uint32_t>(call.reg(s2));
        call.leave(a0, otherNode);
        const uint32_t entry = call.reg(s0) - 0x10;
        call.leave(t2, entry);
        uint64_t bits = call.read<uint64_t>(entry + 0x28);
        call.leave64(v1, 0xffffc000ffffffffull);
        const uint32_t high = call.read<uint32_t>(otherNode) >> 18;
        call.leave64(a1, 0xfffffffff800ffffull);
        bits &= 0xffffc000ffffffffull;
        call.write<uint32_t>(sym::hdMatIdx_4fbe6c, 0);
        call.write<uint32_t>(sym::hdStackIdx_4fbe68, 0);
        call.leave(a3, 1);
        bits |= static_cast<uint64_t>(high) << 32;
        call.leave(t0, 0);
        call.write<uint64_t>(entry + 0x28, bits);
        call.move(a2, s0);
        bits &= 0xfffffffff800ffffull;
        call.move(a0, s2);
        const uint32_t node = call.read<uint32_t>(call.reg(s2));
        call.leave(v1, node);
        call.leave(a1, 0);
        const uint64_t id = static_cast<uint64_t>(drv_hdNodeId(call.read<uint32_t>(node))) << 16;
        call.leave64(v0, id);
        bits |= id;
        call.leave64(t1, bits);
        call.write<uint64_t>(entry + 0x28, bits);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.move(a0, s2);
    call.write<uint32_t>(sym::tracingGrid_4fbe74, 0);
    if (call.callGuest(8, kTraverse, kTraversed))
        return;
traversed:
    call.leave(v1, call.read<uint32_t>(sym::csEpNodeNull_4fb864));
one:
    call.leave(v0, 1);
check:
    if (call.reg64(v1) == call.reg64(v0))
    {
        const uint32_t pts = call.read<uint32_t>(call.reg(s3));
        call.leave(v0, pts);
        call.write<uint32_t>(sym::csEpNodeNull_4fb864, 0);
        call.write<uint32_t>(pts, 0);
    }
done:
    call.close64(0x60, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1c4ec0, 0x1c4f08u, 0x1c4f80u, 0x1c4fb8u, 0x1c4fc8u, 0x1c4fe0u, 0x1c5060u, 0x1c506cu);
TMB_WAITS(0x1c4ec0);

// void hdGetSphereGridCells(_fvector &center, float radius, int *cells, int &count): the collision grid's cells
// (colGrid) a sphere's four corners fall in: count = 0 and cells[0..3] = -1; for each corner i (0: (-r, r, 0), 1:
// (r, r, 0), 2: (r, -r, 0), 3: (-r, -r, 0); mathfSetFVector at sp, then + center, mathfAddVector) outside the
// grid's x range (+ 0xc .. + 0x14) or y range (+ 0x10 .. + 0x18) ends the search; else the cell
// floorf((y - minY) / size) * columns (the short + 4) + floorf((x - minX) / size) (size + 8), added to cells unless
// one of cells[0..count] already is. A radius of 0 stops after the first corner. s0 the corner, s1 center, s2
// cells, s3 count; f20 the row, then the cell; f21 radius.
TMB_ROUTINE(0x1c87a0, "hdGetSphereGridCells__FR8_fvectorfPiRi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    constexpr uint32_t kSetVector = 0x1dc008, kAddVector = 0x1daef0, kFloorf = 0x2139b8;
    constexpr uint32_t kCorner = 0x1c87f0, kSet = 0x1c8868, kAdded = 0x1c8878, kSetLast = 0x1c8894,
                       kAddedLast = 0x1c88a4, kRowFloor = 0x1c890c, kColumnFloor = 0x1c892c, kScan = 0x1c8968;
    constexpr uint32_t kSign = 0x80000000u;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCorner:
        goto corner;
    case kSet:
        goto set;
    case kAdded:
        goto added;
    case kSetLast:
        goto setLast;
    case kAddedLast:
        goto addedLast;
    case kRowFloor:
        goto rowFloor;
    case kColumnFloor:
        goto columnFloor;
    case kScan:
        goto scan;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    call.move(s3, a2);
    call.move(s2, a1);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x68, f[21]);
    call.leave(s0, 0);
    f[21] = f[12];
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.write<uint32_t>(call.reg(s3), 0);
    call.write<uint32_t>(call.reg(s2) + 0xc, 0xffffffffu);
    call.write<uint32_t>(call.reg(s2), 0xffffffffu);
    call.write<uint32_t>(call.reg(s2) + 0x4, 0xffffffffu);
    call.write<uint32_t>(call.reg(s2) + 0x8, 0xffffffffu);
    call.leave(v0, 1);
corner:
    {
        const int64_t i = static_cast<int64_t>(call.reg64(s0));
        call.leave(v0, i < 2);
        if (i == 1)
            goto corner1;
        call.leave(v0, 2);
        if (i < 2)
        {
            call.leave(v0, call.read<uint32_t>(sym::colGrid));
            if (i == 0)
                goto corner0;
            f[1] = call.read<uint32_t>(call.sp());
            goto test;
        }
        call.leave(v0, 3);
        if (i == 2)
            goto corner2;
        call.leave(v0, call.read<uint32_t>(sym::colGrid));
        if (i == 3)
            goto corner3;
        f[1] = call.read<uint32_t>(call.sp());
        goto test;
    }
corner0:
    f[12] = f[21] ^ kSign;
    call.move(a0, sp);
    f[14] = 0;
    f[13] = f[21];
    goto setCorner;
corner1:
    f[14] = 0;
    call.move(a0, sp);
    f[12] = f[21];
    f[13] = f[21];
    goto setCorner;
corner2:
    f[13] = f[21] ^ kSign;
    call.move(a0, sp);
    f[14] = 0;
    f[12] = f[21];
setCorner:
    if (call.callGuest(8, kSetVector, kSet))
        return;
set:
    call.move(a0, sp);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kAddVector, kAdded))
        return;
added:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
    goto cornerX;
corner3:
    f[12] = f[21] ^ kSign;
    call.move(a0, sp);
    f[14] = 0;
    f[13] = f[12];
    if (call.callGuest(8, kSetVector, kSetLast))
        return;
setLast:
    call.move(a0, sp);
    call.move(a1, s1);
    call.move(a2, sp);
    if (call.callGuest(8, kAddVector, kAddedLast))
        return;
addedLast:
    call.leave(v0, call.read<uint32_t>(sym::colGrid));
cornerX:
    f[1] = call.read<uint32_t>(call.sp());
test:
    {
        // f1 the corner's x; v0 colGrid.
        const uint32_t grid = call.reg(v0);
        f[0] = call.read<uint32_t>(grid + 0xc);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = call.read<uint32_t>(grid + 0x14);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[1] = call.read<uint32_t>(call.sp() + 0x4);
        if (bozo::fcond(ctx))
            goto finish;
        f[2] = call.read<uint32_t>(grid + 0x10);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = call.read<uint32_t>(grid + 0x18);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = bozo::fsub(ctx, f[1], f[2]);
        f[12] = call.read<uint32_t>(grid + 0x8);
        f[12] = bozo::fdiv(ctx, f[0], f[12]);
        if (call.callGuest(8, kFloorf, kRowFloor))
            return;
    }
rowFloor:
    {
        const uint32_t grid = call.read<uint32_t>(sym::colGrid);
        call.leave(v0, grid);
        f[20] = f[0];
        f[12] = call.read<uint32_t>(call.sp());
        f[0] = call.read<uint32_t>(grid + 0xc);
        f[1] = call.read<uint32_t>(grid + 0x8);
        f[12] = bozo::fsub(ctx, f[12], f[0]);
        f[12] = bozo::fdiv(ctx, f[12], f[1]);
        if (call.callGuest(8, kFloorf, kColumnFloor))
            return;
    }
columnFloor:
    {
        const uint32_t grid = call.read<uint32_t>(sym::colGrid);
        call.leave(v0, grid);
        call.leave(a1, call.read<uint32_t>(call.reg(s3)));
        const uint32_t columns = static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(grid + 0x4)));
        call.leave(v1, columns);
        f[1] = bozo::ps2f::fromInt(columns);
        f[20] = bozo::fmul(ctx, f[20], f[1]);
        f[20] = bozo::fadd(ctx, f[20], f[0]);
        f[0] = bozo::ps2f::toInt(f[20]);
        call.leave(a2, f[0]);
        call.leave(a3, 0);
        if (static_cast<int64_t>(call.reg64(a1)) < 0)
            goto placed;
        call.leave(t0, 1);
        call.move(a0, s2);
        call.leave(v1, call.reg(a1) + 1);
    }
scan:
    // cells[0..count] (count + 1 of them, a0 walking, v1 left) searched for the cell: a3 = 1 when found.
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v1, call.reg(v1) - 1);
    call.leave(a0, call.reg(a0) + 4);
    call.leave64(v0, call.reg64(a2) ^ call.reg64(v0));
    if (call.reg64(v0) == 0)
        call.move(a3, t0);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kScan))
            return;
        goto scan;
    }
placed:
    call.leave(v0, call.reg(a1) << 2);
    if (call.reg64(a3) == 0)
    {
        call.leave(v0, call.reg(v0) + call.reg(s2));
        call.write<uint32_t>(call.reg(v0), call.reg(a2));
        call.leave(v1, call.read<uint32_t>(call.reg(s3)) + 1);
        call.write<uint32_t>(call.reg(s3), call.reg(v1));
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[0]));
    call.leave(s0, call.reg(s0) + 1);
    if (!bozo::fcond(ctx))
    {
        const bool more = static_cast<int64_t>(call.reg64(s0)) < 4;
        call.leave(v0, 1);
        if (more)
        {
            if (call.checkpoint(32, kCorner))
                return;
            goto corner;
        }
    }
finish:
    f[21] = call.read<uint32_t>(call.sp() + 0x68);
    f[20] = call.read<uint32_t>(call.sp() + 0x60);
    call.close64(0x70, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1c87a0, 0x1c87f0u, 0x1c8868u, 0x1c8878u, 0x1c8894u, 0x1c88a4u, 0x1c890cu, 0x1c892cu, 0x1c8968u);
TMB_WAITS(0x1c87a0);

// void hdTerrain(void): the test points against the terrain into the hit records (hdResult, 0x40 bytes a point).
// With csTest: for each of hdCsTestPts' points (count + 4) not skipped (its byte + 8): the point (+ 0x70 + 16 i) in
// world space, through the cs's matrix (cs + 0x20, mathfMulTransVec) plus hdTestPt (hdWsTestPt), and through
// hdPrevMat plus hdPrevPt (hdWsPrevPt); a record cleared at sp + 0x10 (memset); a point flagged (byte + 0x3a): the
// height above the terrain (terrainGetHAT, 5.0, the record), no hit unless below 0 and no more than 10.0 under
// (its height + 0x24 then made positive); else under the terrain at hdWsPrevPt (terrainGetQuickHAT below 0) the hit
// from hdPrevPt raised by 5.0 (sp + 0x50) to hdWsTestPt, otherwise hdWsPrevPt to hdWsTestPt (terrainCollision). A
// hit (byte + 0x30) replaces the point's record when that has none or is farther (+ 8). Without csTest: one
// terrainCollision(hdPrevPt, hdTestPt) into the first record the same way. s0 sp + 0x10, s1 hdWsPrevPt, s2
// hdWsTestPt, s3 the point, s4 its offset (0x70 + 16 i), s5 sp + 0x50; f20 0.
TMB_ROUTINE(0x1c70c0, "hdTerrain__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    constexpr uint32_t kMulTransVec = 0x1da298, kAddVector = 0x1daef0, kMemset = 0x21d0b8, kGetHat = 0x1efa38,
                       kGetQuickHat = 0x1f02b8, kCopyVector = 0x1daf88, kCollision = 0x1f2140;
    constexpr uint32_t kPoint = 0x1c7110, kLocalPt = 0x1c7134, kWsPt = 0x1c714c, kLocalPrev = 0x1c7160,
                       kWsPrev = 0x1c7178, kCleared = 0x1c718c, kHat = 0x1c71b4, kQuickHat = 0x1c71f8,
                       kCopied = 0x1c7210, kRaised = 0x1c7234, kCollided = 0x1c724c, kOneCleared = 0x1c72f8,
                       kOneCollided = 0x1c7308;
    constexpr uint32_t kFive = 0x40a00000, kTen = 0x41200000, kSign = 0x80000000u;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kLocalPt:
        goto localPt;
    case kWsPt:
        goto wsPt;
    case kLocalPrev:
        goto localPrev;
    case kWsPrev:
        goto wsPrev;
    case kCleared:
        goto cleared;
    case kHat:
        goto hat;
    case kQuickHat:
        goto quickHat;
    case kCopied:
        goto copied;
    case kRaised:
        goto raised;
    case kCollided:
        goto collided;
    case kOneCleared:
        goto oneCleared;
    case kOneCollided:
        goto oneCollided;
    default:
        return;
    }
    call.open64(0xe0, {{ra, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    call.leave(v0, call.read<uint32_t>(sym::csTest));
    call.write<uint32_t>(call.sp() + 0xd0, f[20]);
    if (call.reg64(v0) == 0)
        goto single;
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
    call.move(a1, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x4));
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto exit;
    f[20] = 0;
    call.leave(s5, call.sp() + 0x50);
    call.leave(s4, 0x70);
point:
    // a1 hdCsTestPts.
    call.leave(v0, call.reg(a1) + call.reg(s3));
    call.leave(v1, drv_hdByte(call, call.reg(v0) + 0x8));
    if (call.reg64(v1) != 0)
    {
        call.move(a1, a0);
        goto next;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a1)) + 0x20);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + call.reg(s4));
    if (call.callGuest(8, kMulTransVec, kLocalPt))
        return;
localPt:
    call.leave(s2, sym::hdWsTestPt);
    call.leave(a1, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    call.move(a2, sp);
    call.move(a0, s2);
    if (call.callGuest(8, kAddVector, kWsPt))
        return;
wsPt:
    call.move(a2, sp);
    call.leave(a0, call.read<uint32_t>(sym::hdPrevMat_4fbe54));
    call.leave(a1, call.read<uint32_t>(sym::hdCsTestPts_4fbe48) + call.reg(s4));
    if (call.callGuest(8, kMulTransVec, kLocalPrev))
        return;
localPrev:
    call.leave(s1, sym::hdWsPrevPt);
    call.leave(a1, call.read<uint32_t>(sym::hdPrevPt_4fbe50));
    call.move(a2, sp);
    call.move(a0, s1);
    if (call.callGuest(8, kAddVector, kWsPrev))
        return;
wsPrev:
    call.leave(s0, call.sp() + 0x10);
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe48) + call.reg(s3));
    call.leave(v0, drv_hdByte(call, call.reg(v1) + 0x3a));
    call.move(a0, s2);
    if (call.reg64(v0) == 0)
        goto quick;
    call.leave(at, kFive);
    f[12] = kFive;
    call.move(a1, s0);
    call.leave(a2, 0);
    if (call.callGuest(8, kGetHat, kHat))
        return;
hat:
    f[1] = call.read<uint32_t>(call.sp() + 0x34);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint8_t>(call.sp() + 0x40, 0);
        goto collided;
    }
    f[1] ^= kSign;
    call.leave(at, kTen);
    f[0] = kTen;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.write<uint32_t>(call.sp() + 0x34, f[1]);
    if (bozo::fcond(ctx))
        call.write<uint8_t>(call.sp() + 0x40, 0);
    goto collided;
quick:
    call.move(a0, s1);
    if (call.callGuest(8, kGetQuickHat, kQuickHat))
        return;
quickHat:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(a1, call.read<uint32_t>(sym::hdPrevPt_4fbe50));
    if (!bozo::fcond(ctx))
        goto collide;
    call.move(a0, s5);
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    f[0] = call.read<uint32_t>(call.sp() + 0x58);
    call.move(a1, s2);
    call.leave(at, kFive);
    f[1] = kFive;
    call.move(a2, s0);
    call.move(a0, s5);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x58, f[0]);
    if (call.callGuest(8, kCollision, kRaised))
        return;
raised:
    call.leave(v0, drv_hdByte(call, call.sp() + 0x40));
    goto hit;
collide:
    call.move(a0, s1);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kCollision, kCollided))
        return;
collided:
    call.leave(v0, drv_hdByte(call, call.sp() + 0x40));
hit:
    {
        const bool none = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe58));
        if (none)
            goto reload;
        call.leave(v1, call.reg(s3) << 6);
        call.leave(a1, call.reg(v1) + call.reg(v0));
        call.leave(a0, drv_hdByte(call, call.reg(a1) + 0x30));
        f[1] = call.read<uint32_t>(call.sp() + 0x18);
        if (call.reg64(a0) != 0)
        {
            f[0] = call.read<uint32_t>(call.reg(a1) + 0x8);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
            if (!bozo::fcond(ctx))
                goto keep;
        }
        drv_hdCopyResult(call, call.sp() + 0x10, call.reg(a1));
    }
reload:
    call.leave(a0, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
keep:
    call.move(a1, a0);
next:
    {
        call.leave(s3, call.reg(s3) + 1);
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x4));
        const bool more = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, more);
        call.leave(s4, call.reg(s4) + 0x10);
        if (more)
        {
            if (call.checkpoint(32, kPoint))
                return;
            goto point;
        }
        goto exit;
    }
single:
    call.leave(s0, call.sp() + 0x10);
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kOneCleared))
        return;
oneCleared:
    call.leave(a0, call.read<uint32_t>(sym::hdPrevPt_4fbe50));
    call.move(a2, s0);
    call.leave(a1, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    if (call.callGuest(8, kCollision, kOneCollided))
        return;
oneCollided:
    call.leave(v1, drv_hdByte(call, call.sp() + 0x40));
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe58));
    if (call.reg64(v1) == 0)
        goto exit;
    call.leave(v0, drv_hdByte(call, call.reg(a0) + 0x30));
    f[0] = call.read<uint32_t>(call.sp() + 0x18);
    if (call.reg64(v0) != 0)
    {
        f[1] = call.read<uint32_t>(call.reg(a0) + 0x8);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            goto exit;
    }
    drv_hdCopyResult(call, call.sp() + 0x10, call.reg(a0));
exit:
    f[20] = call.read<uint32_t>(call.sp() + 0xd0);
    call.close64(0xe0, {{ra, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
}
TMB_RESUMES(0x1c70c0, 0x1c7110u, 0x1c7134u, 0x1c714cu, 0x1c7160u, 0x1c7178u, 0x1c718cu, 0x1c71b4u, 0x1c71f8u, 0x1c7210u, 0x1c7234u, 0x1c724cu, 0x1c72f8u, 0x1c7308u);
TMB_WAITS(0x1c70c0);

namespace
{
    // hdHier's set-up of hdStack's first entry before an hdPush: its doubleword + 0x28 (at `entry`) given bit 32 and
    // bits 16..26 and 46..63 cleared... as the original: (d & 0xffffc000ffffffff | 1 << 32) & 0xfffffffff800ffff;
    // hdMatIdx and hdStackIdx cleared. Returns the doubleword (left in v0 by the caller).
    uint64_t drv_hdMarkStack(const Call &call, uint32_t entry)
    {
        uint64_t bits = call.read<uint64_t>(entry + 0x28);
        bits &= 0xffffc000ffffffffull;
        call.write<uint32_t>(sym::hdMatIdx_4fbe6c, 0);
        bits |= 1ull << 32;
        call.write<uint32_t>(sym::hdStackIdx_4fbe68, 0);
        bits &= 0xfffffffff800ffffull;
        call.write<uint64_t>(entry + 0x28, bits);
        return bits;
    }
}

// void hdHier(void): the test set up (hdPntTest, hdCsTest...) run against everything. The hit records cleared
// (hdResult: one 0x40-byte record, or one per test point with csTest; memset); hdColGrid; hdTerrain; csTraverse 1.
// Without enableCsGrid: every cs of hierCsGetList's list (linked by + 0x90; sphereOnlyTest 1 with csSphereTest)
// that is active (bytes + 0xc, + 0xd), has a node (+ 0) and is not the one ignored (hdIgnoreInteractive, the node
// word's id): its matrix (+ 0x20) to hdMatStack (mathfCopyMatrix), hdTestPt - its position (+ 0x10) at sp, that
// through the matrix into hdStack + 0x10 (mathfMulVec), the stack entry marked (drv_hdMarkStack), hdPush(cs, 0,
// hdStack + 0x10, 1, 0) and hdTraverse(cs) with tracingGrid 0. With enableCsGrid: the grid cells around hdTestPt
// (hdGetSphereGridCells at sp + 0x10, the count at sp + 0x20; the radius 0 without csTest, else the tested cs's node
// float + 0x1c when its type (word bits 0..5) is 1 or 2, else 30.0); hdTraceId counted up; first g_largeCsList
// (sphereOnlyTest 0), then each cell's list (colGrid + 0x1c, a word a cell; sphereOnlyTest 1 with csSphereTest):
// each link (next + 0, cs + 4) whose cs passes the same tests and was not traced yet (its + 0x98 not hdTraceId,
// then set to it) traversed as above. s0 the record, then hdStack + 0x10 (list) or the cell (from -1); s1 the
// link; s2 hdStack + 0x10; s3 hdStack; s4 sp + 0x10; s5 0x510000.
TMB_ROUTINE(0x1c50a0, "hdHier__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    constexpr uint32_t kMemset = 0x21d0b8, kColGrid = 0x1c5470, kTerrain = 0x1c70c0, kCsGetList = 0x1d4f20,
                       kCopyMatrix = 0x1daff8, kSubVector = 0x1daf28, kMulVec = 0x1da1e8, kPush = 0x1c6818,
                       kTraverse = 0x1c60e8, kSphereGridCells = 0x1c87a0;
    constexpr uint32_t kClear = 0x1c50e0, kCleared = 0x1c50f8, kGrids = 0x1c5124, kGridDone = 0x1c512c,
                       kTerrainDone = 0x1c5134, kListed = 0x1c5158, kListCs = 0x1c5168, kListMatrix = 0x1c51ac,
                       kListOffset = 0x1c51c0, kListLocal = 0x1c51dc, kListPushed = 0x1c5238,
                       kListTraversed = 0x1c5244, kCells = 0x1c52b4, kCell = 0x1c52e0, kCellCs = 0x1c5338,
                       kCellMatrix = 0x1c538c, kCellOffset = 0x1c53a0, kCellLocal = 0x1c53b4,
                       kCellPushed = 0x1c540c, kCellTraversed = 0x1c5418;
    constexpr uint32_t kThirty = 0x41f00000;
    const uint32_t stackVector = sym::hdStack_5101b0 + 0x10;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kCleared:
        goto cleared;
    case kGrids:
        goto grids;
    case kGridDone:
        goto gridDone;
    case kTerrainDone:
        goto terrainDone;
    case kListed:
        goto listed;
    case kListCs:
        goto listCs;
    case kListMatrix:
        goto listMatrix;
    case kListOffset:
        goto listOffset;
    case kListLocal:
        goto listLocal;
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
    case kCellOffset:
        goto cellOffset;
    case kCellLocal:
        goto cellLocal;
    case kCellPushed:
        goto cellPushed;
    case kCellTraversed:
        goto cellSkip;
    default:
        return;
    }
    call.open64(0xa0, {{ra, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    call.leave(v0, call.read<uint32_t>(sym::csTest));
    if (call.reg64(v0) == 0)
        goto clearOne;
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto grids;
    call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe58));
clear:
    // v0 hdResult.
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    call.leave(a0, call.reg(v0) + (call.reg(s0) << 6));
    call.leave(s0, call.reg(s0) + 1);
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    {
        call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x4));
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbe58));
        if (more)
        {
            if (call.checkpoint(32, kClear))
                return;
            goto clear;
        }
        goto grids;
    }
clearOne:
    call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbe58));
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kGrids))
        return;
grids:
    if (call.callGuest(8, kColGrid, kGridDone))
        return;
gridDone:
    if (call.callGuest(8, kTerrain, kTerrainDone))
        return;
terrainDone:
    call.leave(a1, 1);
    call.leave(v0, call.read<uint32_t>(sym::enableCsGrid));
    call.write<uint32_t>(sym::csTraverse_4fb860, 1);
    if (call.reg64(v0) != 0)
        goto gridCs;
    call.leave(v0, call.read<uint32_t>(sym::csSphereTest));
    if (call.reg64(v0) != 0)
        call.write<uint32_t>(sym::sphereOnlyTest, call.reg(a1));
    if (call.callGuest(8, kCsGetList, kListed))
        return;
listed:
    call.move(a1, v0);
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe5c, call.reg(a1));
    if (call.reg64(a1) == 0)
        goto exit;
listCs:
    // a1 the cs.
    call.leave(v0, call.read<uint8_t>(call.reg(a1) + 0xc));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
        goto listNext;
    }
    call.leave(v0, call.read<uint8_t>(call.reg(a1) + 0xd));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
        goto listNext;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.read<uint32_t>(sym::hdIgnoreInteractive_4fbe60));
    if (call.reg64(v0) == 0)
        goto listSkip;
    call.leave(v0, drv_hdNodeId(call.read<uint32_t>(call.reg(v0))));
    call.leave(a0, 0x510000);
    if (call.reg64(v0) == call.reg64(v1))
        goto listSkip;
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(a0, sym::hdMatStack_512770);
    if (call.callGuest(8, kCopyMatrix, kListMatrix))
        return;
listMatrix:
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    call.leave(a2, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c) + 0x10);
    if (call.callGuest(8, kSubVector, kListOffset))
        return;
listOffset:
    call.leave(s0, stackVector);
    call.move(a1, sp);
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c) + 0x20);
    call.move(a2, s0);
    if (call.callGuest(8, kMulVec, kListLocal))
        return;
listLocal:
    {
        const uint32_t entry = call.reg(s0) - 0x10;
        call.leave64(v1, 0xffffc000ffffffffull);
        call.leave64(a1, 1ull << 32);
        call.leave64(a3, 0xfffffffff800ffffull);
        call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c));
        call.leave64(v0, drv_hdMarkStack(call, entry));
        call.move(a2, s0);
        call.leave(a1, 0);
        call.leave(a3, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kPush, kListPushed))
            return;
    }
listPushed:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c));
    call.write<uint32_t>(sym::tracingGrid_4fbe74, 0);
    if (call.callGuest(8, kTraverse, kListTraversed))
        return;
listTraversed:
    call.leave(a1, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c));
listSkip:
    call.leave(a1, call.read<uint32_t>(call.reg(a1) + 0x90));
listNext:
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe5c, call.reg(a1));
    if (call.reg64(a1) != 0)
    {
        if (call.checkpoint(32, kListCs))
            return;
        goto listCs;
    }
    goto exit;
gridCs:
    call.leave(v0, call.read<uint32_t>(sym::csTest));
    call.leave(v1, call.read<uint32_t>(sym::hdCsTestPts_4fbe48));
    if (call.reg64(v0) == 0)
    {
        f[12] = 0;
        goto cellsAt;
    }
    {
        call.leave(a0, 2);
        const uint32_t node = call.read<uint32_t>(call.read<uint32_t>(call.reg(v1)));
        call.leave(v0, node);
        call.leave(v1, call.read<uint32_t>(node) & 0x3f);
        if (call.reg64(v1) == 2)
        {
            f[12] = call.read<uint32_t>(node + 0x1c);
            goto cellsAt;
        }
        call.leave(at, kThirty);
        f[12] = kThirty;
        call.leave(s4, call.sp() + 0x10);
        if (call.reg64(v1) != call.reg64(a1))
            goto cellsCall;
        f[12] = call.read<uint32_t>(node + 0x1c);
        goto cellsCall;
    }
cellsAt:
    call.leave(s4, call.sp() + 0x10);
cellsCall:
    call.leave(a0, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    call.move(a1, s4);
    call.leave(a2, call.sp() + 0x20);
    if (call.callGuest(8, kSphereGridCells, kCells))
        return;
cells:
    {
        call.leave(s0, 0xffffffffu);
        call.leave(v0, call.read<uint32_t>(sym::hdTraceId_4fb854) + 1);
        call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
        const bool any = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
        call.leave(v1, any);
        call.write<uint32_t>(sym::hdTraceId_4fb854, call.reg(v0));
        if (!any)
            goto exit;
        call.leave(v0, 0x510000);
        call.leave(s5, 0x510000);
        call.leave(s2, stackVector);
        call.leave(s3, stackVector - 0x10);
    }
cell:
    // s0 the cell (-1: the large list), a3 the count.
    call.leave(v1, call.reg(s0) << 2);
    if (static_cast<int64_t>(call.reg64(s0)) < 0)
    {
        call.leave(s1, call.read<uint32_t>(sym::g_largeCsList));
        call.write<uint32_t>(sym::sphereOnlyTest, 0);
    }
    else
    {
        call.leave(a1, call.read<uint32_t>(sym::colGrid));
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.leave(a2, call.read<uint32_t>(sym::csSphereTest));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x1c));
        call.leave(v0, (call.reg(v0) << 2) + call.reg(a0));
        call.leave(s1, call.read<uint32_t>(call.reg(v0)));
        if (call.reg64(a2) != 0)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(sym::sphereOnlyTest, 1);
        }
    }
    if (call.reg64(s1) == 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto cellNext;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x4));
    call.write<uint32_t>(sym::hdCsBeingTested_4fbe5c, call.reg(a1));
    if (call.reg64(a1) == 0)
        goto cellEmpty;
    call.leave(s0, call.reg(s0) + 1);
cellCs:
    {
        const uint32_t cs = call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c);
        call.leave(a1, cs);
        call.leave(v0, call.read<uint8_t>(cs + 0xc));
        if (call.reg64(v0) == 0)
        {
            call.leave(s1, call.read<uint32_t>(call.reg(s1)));
            goto cellLink;
        }
        call.leave(v0, call.read<uint8_t>(cs + 0xd));
        if (call.reg64(v0) == 0)
        {
            call.leave(s1, call.read<uint32_t>(call.reg(s1)));
            goto cellLink;
        }
        call.leave(v0, call.read<uint32_t>(cs));
        call.leave(v1, call.read<uint32_t>(sym::hdIgnoreInteractive_4fbe60));
        if (call.reg64(v0) == 0)
            goto cellSkip;
        call.leave(v0, drv_hdNodeId(call.read<uint32_t>(call.reg(v0))));
        const bool ignored = call.reg64(v0) == call.reg64(v1);
        call.leave(v1, call.read<uint32_t>(sym::hdTraceId_4fb854));
        if (ignored)
            goto cellSkip;
        call.leave(v0, call.read<uint32_t>(cs + 0x98));
        call.leave(a0, call.reg(s5) + 0x2770); // hdMatStack
        if (call.reg64(v0) == call.reg64(v1))
            goto cellSkip;
        call.write<uint32_t>(cs + 0x98, call.reg(v1));
        call.leave(a1, cs + 0x20);
        if (call.callGuest(8, kCopyMatrix, kCellMatrix))
            return;
    }
cellMatrix:
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(sym::hdTestPt_4fbe4c));
    call.leave(a2, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c) + 0x10);
    if (call.callGuest(8, kSubVector, kCellOffset))
        return;
cellOffset:
    call.move(a1, sp);
    call.move(a2, s2);
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c) + 0x20);
    if (call.callGuest(8, kMulVec, kCellLocal))
        return;
cellLocal:
    call.leave64(v1, 0xffffc000ffffffffull);
    call.leave64(a1, 1ull << 32);
    call.leave64(a2, 0xfffffffff800ffffull);
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c));
    call.leave64(v0, drv_hdMarkStack(call, call.reg(s3)));
    call.leave(a1, 0);
    call.move(a2, s2);
    call.leave(a3, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kPush, kCellPushed))
        return;
cellPushed:
    call.leave(a0, call.read<uint32_t>(sym::hdCsBeingTested_4fbe5c));
    call.write<uint32_t>(sym::tracingGrid_4fbe74, 0);
    if (call.callGuest(8, kTraverse, kCellTraversed))
        return;
cellSkip:
    call.leave(s1, call.read<uint32_t>(call.reg(s1)));
cellLink:
    call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
    if (call.reg64(s1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x4));
        call.write<uint32_t>(sym::hdCsBeingTested_4fbe5c, call.reg(v0));
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kCellCs))
                return;
            goto cellCs;
        }
        call.leave(a3, call.read<uint32_t>(call.sp() + 0x20));
    }
    goto cellNext;
cellEmpty:
    call.leave(s0, call.reg(s0) + 1);
cellNext:
    {
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
        call.leave(v0, more);
        if (more)
        {
            if (call.checkpoint(32, kCell))
                return;
            goto cell;
        }
    }
exit:
    call.close64(0xa0, {{ra, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1c50a0, 0x1c50e0u, 0x1c50f8u, 0x1c5124u, 0x1c512cu, 0x1c5134u, 0x1c5158u, 0x1c5168u, 0x1c51acu, 0x1c51c0u, 0x1c51dcu, 0x1c5238u, 0x1c5244u, 0x1c52b4u, 0x1c52e0u, 0x1c5338u, 0x1c538cu, 0x1c53a0u, 0x1c53b4u, 0x1c540cu, 0x1c5418u);
TMB_WAITS(0x1c50a0);
