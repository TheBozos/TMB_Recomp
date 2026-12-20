// TMB decompilation: hd. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/CorpseStrategy_s_corpsePool.h"
#include "records/GameBss.h"
#include "records/HdCurStack.h"
#include "records/HdStack.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::CorpseStrategy_s_corpsePool;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::HdCurStack;
using tmb::decomp::records::HdStack;
using tmb::decomp::records::HierCsPool;
#include "records/AnimChannelArray.h"
#include "records/CsList.h"
#include "records/HierColPlane.h"
#include "records/HierCollisionGrid.h"
#include "records/HierGridCell.h"
#include "records/HierNodeList.h"
#include "records/HierTableSwitch.h"
#include "records/animCharInstance.h"
#include "records/animtransform.h"
#include "records/hierbspnode.h"
#include "records/hiercollisionvolume.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierlod.h"
#include "records/hierrotate.h"
#include "records/hierswitch.h"
#include "records/hiertranslate.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::CsList;
using tmb::decomp::records::HierColPlane;
using tmb::decomp::records::HierCollisionGrid;
using tmb::decomp::records::HierGridCell;
using tmb::decomp::records::HierNodeList;
using tmb::decomp::records::HierTableSwitch;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hierbspnode;
using tmb::decomp::records::hiercollisionvolume;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierlod;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::hiertranslate;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/HierHeadRef.h"
#include "records/GameConst.h"
#include "frames/hd.h"
#include "records/HdResult.h"
#include "records/HdCsTestPts.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::GameConst;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::HdCsTestPts;
using tmb::decomp::records::FVector;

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
    sdata->g_largeCsList = 0;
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
    const uint32_t current = sdata->colGrid;
    call.leave(v0, current);
    if (call.reg64(a0) == 0)
        sdata->colGrid = 0;
    else if (current == 0)
        sdata->colGrid = call.arg(0);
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
    // type: group hiergroup
    uint64_t word = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<hiergroup>(group)->word)));
    word = ((((word & 0xffffffffffffffc0ull) | 1) & 0x3ffffull) | 0x40000ull) & 0xfffffffffffc007full;
    as<hiergroup>(group)->word = static_cast<uint32_t>(word);
    as<hiergroup>(group)->radius = std::bit_cast<float>(static_cast<uint32_t>(kTen));
    as<hiergroup>(group)->radiusSq = std::bit_cast<float>(static_cast<uint32_t>(kHundred));
    as<hiergroup>(group)->boundsWord = 0;
    as<hiergroup>(group)->childCount = 0;
    as<hiergroup>(group)->flags = 0;
    as<hiergroup>(group)->centerX = 0;
    as<hiergroup>(group)->centerY = 0;
    as<hiergroup>(group)->centerZ = 0;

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
        sdata->hdResult_4fbe58 = call.arg(2);
        call.move(a1, v0);
        call.move(a2, v1);
        call.leave(a0, sym::hdRayDir_510100);
        sdata->hdIgnoreInteractive_4fbe60 = call.reg(a3);
        sdata->sphereOnlyTest = 0;
        sdata->csSphereTest = 0;
        sdata->csTest = 0;
        sdata->hdTestPt_4fbe4c = call.reg(v0);
        sdata->hdPrevPt_4fbe50 = call.reg(v1);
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
        sdata->hdResult_4fbe58 = call.arg(2);
        call.leave(v0, 1);
        call.move(a1, v1);
        call.move(a2, t0);
        sdata->csSphereTest = 1;
        call.leave(a0, sym::hdRayDir_510100);
        sdata->hdIgnoreInteractive_4fbe60 = call.reg(a3);
        sdata->sphereOnlyTest = 0;
        sdata->csTest = 0;
        sdata->hdTestPt_4fbe4c = call.reg(v1);
        sdata->hdPrevPt_4fbe50 = call.reg(t0);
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
        const uint32_t cs = as<HdCsTestPts>(call.reg(s1))->cs;
        // type: cs HierCsPool
        call.leave(a0, cs);
        call.leave(v0, as<HierCsPool>(cs)->epNode);
        call.move(t0, a3);
        if (call.reg64(v0) == 0)
        {
            call.leave(v1, 1);
            call.leave(v0, sym::dummyGroup_525370);
            sdata->csEpNodeNull_4fb864 = 1;
            as<HierCsPool>(cs)->epNode = sym::dummyGroup_525370;
        }
        const uint32_t node = as<HierCsPool>(cs)->epNode;
        // type: node hierhead
        call.leave(v1, node);
        call.leave(a3, cs + 0x10);
        call.leave(s0, 1);
        const uint32_t id = drv_hdNodeId(as<hierhead>(node)->word);
        call.move(a1, a3);
        sdata->hdPrevMat_4fbe54 = call.arg(2);
        call.leave(a0, sym::hdRayDir_510100);
        sdata->hdResult_4fbe58 = call.reg(t0);
        call.leave(v0, id);
        call.move(a2, t1);
        sdata->hdIgnoreInteractive_4fbe60 = id;
        sdata->sphereOnlyTest = 0;
        sdata->csSphereTest = 0;
        sdata->csTest = 1;
        sdata->hdCsTestPts_4fbe48 = call.reg(s1);
        sdata->hdTestPt_4fbe4c = call.reg(a3);
        sdata->hdPrevPt_4fbe50 = call.reg(t1);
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
        const uint32_t null = sdata->csEpNodeNull_4fb864;
        call.leave(v0, null);
        if (call.reg64(v0) == call.reg64(s0))
        {
            const uint32_t cs = as<HdCsTestPts>(call.reg(s1))->cs;
            // type: cs HierCsPool
            call.leave(v0, cs);
            sdata->csEpNodeNull_4fb864 = 0;
            as<HierCsPool>(cs)->epNode = 0;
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
        const uint32_t cs = as<HdCsTestPts>(call.reg(s1))->cs;
        // type: cs HierCsPool
        call.leave(a2, cs);
        if (call.reg64(a2) == 0)
        {
            call.leave(a0, kBadCs);
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            call.tailGuest(kPrintf);
            return;
        }
        call.leave(v0, as<HierCsPool>(cs)->epNode);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, sym::dummyGroup_525370);
            call.leave(v1, 1);
            sdata->csEpNodeNull_4fb864 = 1;
            as<HierCsPool>(cs)->epNode = sym::dummyGroup_525370;
        }
        const uint32_t node = as<HierCsPool>(cs)->epNode;
        // type: node hierhead
        call.leave(a0, node);
        call.leave(s0, 1);
        call.leave(v1, cs + 0x10);
        sdata->sphereOnlyTest = 0;
        const uint32_t id = drv_hdNodeId(as<hierhead>(node)->word);
        sdata->hdTestPt_4fbe4c = cs + 0x10;
        sdata->hdResult_4fbe58 = call.arg(1);
        call.leave(v0, id);
        sdata->csSphereTest = 1;
        sdata->hdIgnoreInteractive_4fbe60 = id;
        sdata->csTest = 1;
        sdata->hdCsTestPts_4fbe48 = call.reg(s1);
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
        call.leave(v0, sdata->csEpNodeNull_4fb864);
        if (call.reg64(v0) == call.reg64(s0))
        {
            const uint32_t cs = as<HdCsTestPts>(call.reg(s1))->cs;
            // type: cs HierCsPool
            call.leave(v0, cs);
            sdata->csEpNodeNull_4fb864 = 0;
            as<HierCsPool>(cs)->epNode = 0;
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
        const uint32_t cs = as<HdCsTestPts>(call.reg(s3))->cs;
        // type: cs HierCsPool
        call.leave(a1, cs);
        call.move(t1, a2);
        if (call.reg64(a1) == 0 || call.reg64(s2) == 0)
        {
            call.leave(a0, kBadCs);
            call.leave(a1, as<HierCsPool>(cs)->epNode);
            call.move(a2, s2);
            if (call.callGuest(8, kPrintf, kReported))
                return;
            goto done;
        }
        call.leave(v0, as<HierCsPool>(cs)->epNode);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, sym::dummyGroup_525370);
            call.leave(v1, 1);
            sdata->csEpNodeNull_4fb864 = 1;
            as<HierCsPool>(cs)->epNode = sym::dummyGroup_525370;
        }
    }
    {
        const uint32_t cs = as<HdCsTestPts>(call.reg(s3))->cs;
        // type: cs HierCsPool
        call.leave(s0, 1);
        sdata->hdPrevMat_4fbe54 = call.reg(a3);
        const uint32_t node = as<HierCsPool>(cs)->epNode;
        // type: node hierhead
        call.leave(a0, sym::hdRayDir_510100);
        call.leave(v1, cs + 0x10);
        const uint32_t id = drv_hdNodeId(as<hierhead>(node)->word);
        call.move(a1, v1);
        call.move(a2, t1);
        sdata->hdResult_4fbe58 = call.reg(t0);
        sdata->sphereOnlyTest = 0;
        call.leave(v0, id);
        sdata->csTest = 1;
        sdata->hdIgnoreInteractive_4fbe60 = id;
        sdata->hdCsTestPts_4fbe48 = call.reg(s3);
        sdata->hdCsBeingTested_4fbe5c = call.reg(s2);
        sdata->hdTestPt_4fbe4c = cs + 0x10;
        sdata->hdPrevPt_4fbe50 = call.reg(t1);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    sdata->csTraverse_4fb860 = call.reg(s0);
    {
        const uint8_t active = as<HierCsPool>(call.reg(s2))->drawMe;
        call.leave(v0, active);
        call.leave(v1, sdata->csEpNodeNull_4fb864);
        if (!active)
            goto one;
        const bool enabled = as<HierCsPool>(call.reg(s2))->collideMe != 0; // lbu, then v0 = 1 in the delay slot
        call.leave(v0, 1);
        if (!enabled)
            goto check;
        call.leave(v0, as<HierCsPool>(call.reg(s2))->epNode);
        call.leave(s1, call.reg(s2) + 0x20);
        if (call.reg64(v0) == 0)
            goto one;
        call.leave(a0, sym::hdMatStack_512770);
        call.move(a1, s1);
        if (call.callGuest(8, kCopyMatrix, kMatrix))
            return;
    }
matrix:
    call.leave(a1, sdata->hdTestPt_4fbe4c);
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
        const uint32_t otherNode = as<HierCsPool>(call.reg(s2))->epNode;
        // type: otherNode hierhead
        call.leave(a0, otherNode);
        const uint32_t entry = call.reg(s0) - 0x10;
        call.leave(t2, entry);
        uint64_t bits = call.read<uint64_t>(entry + 0x28);
        call.leave64(v1, 0xffffc000ffffffffull);
        const uint32_t high = as<hierhead>(otherNode)->word >> 18;
        call.leave64(a1, 0xfffffffff800ffffull);
        bits &= 0xffffc000ffffffffull;
        sdata->hdMatIdx_4fbe6c = 0;
        sdata->hdStackIdx_4fbe68 = 0;
        call.leave(a3, 1);
        bits |= static_cast<uint64_t>(high) << 32;
        call.leave(t0, 0);
        call.write<uint64_t>(entry + 0x28, bits);
        call.move(a2, s0);
        bits &= 0xfffffffff800ffffull;
        call.move(a0, s2);
        const uint32_t node = as<HierCsPool>(call.reg(s2))->epNode;
        // type: node hierhead
        call.leave(v1, node);
        call.leave(a1, 0);
        const uint64_t id = static_cast<uint64_t>(drv_hdNodeId(as<hierhead>(node)->word)) << 16;
        call.leave64(v0, id);
        bits |= id;
        call.leave64(t1, bits);
        call.write<uint64_t>(entry + 0x28, bits);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.move(a0, s2);
    sdata->tracingGrid_4fbe74 = 0;
    if (call.callGuest(8, kTraverse, kTraversed))
        return;
traversed:
    call.leave(v1, sdata->csEpNodeNull_4fb864);
one:
    call.leave(v0, 1);
check:
    if (call.reg64(v1) == call.reg64(v0))
    {
        const uint32_t pts = as<HdCsTestPts>(call.reg(s3))->cs;
        // type: pts HierCsPool
        call.leave(v0, pts);
        sdata->csEpNodeNull_4fb864 = 0;
        as<HierCsPool>(pts)->epNode = 0;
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
    as<HdGetSphereGridCellsFrame>(call.sp())->savedF21 = f[21];
    call.leave(s0, 0);
    f[21] = f[12];
    as<HdGetSphereGridCellsFrame>(call.sp())->savedF20 = f[20];
    as<IntCell>(call.reg(s3))->value = 0;
    call.write<uint32_t>(call.reg(s2) + 0xc, 0xffffffffu);
    as<IntCell>(call.reg(s2))->value = 0xffffffffu;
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
            call.leave(v0, sdata->colGrid);
            if (i == 0)
                goto corner0;
            f[1] = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
            goto test;
        }
        call.leave(v0, 3);
        if (i == 2)
            goto corner2;
        call.leave(v0, sdata->colGrid);
        if (i == 3)
            goto corner3;
        f[1] = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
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
    call.leave(v0, sdata->colGrid);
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
    call.leave(v0, sdata->colGrid);
cornerX:
    f[1] = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
test:
    {
        // f1 the corner's x; v0 colGrid.
        const uint32_t grid = call.reg(v0);
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[1] = as<HdGetSphereGridCellsFrame>(call.sp())->cornerY;
        if (bozo::fcond(ctx))
            goto finish;
        f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            goto finish;
        f[0] = bozo::fsub(ctx, f[1], f[2]);
        f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
        f[12] = bozo::fdiv(ctx, f[0], f[12]);
        if (call.callGuest(8, kFloorf, kRowFloor))
            return;
    }
rowFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        f[20] = f[0];
        f[12] = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
        f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
        f[12] = bozo::fsub(ctx, f[12], f[0]);
        f[12] = bozo::fdiv(ctx, f[12], f[1]);
        if (call.callGuest(8, kFloorf, kColumnFloor))
            return;
    }
columnFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        call.leave(a1, as<IntCell>(call.reg(s3))->value);
        const uint32_t columns = static_cast<uint32_t>(static_cast<int32_t>(as<HierCollisionGrid>(grid)->rowLength));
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
        call.leave(v1, as<IntCell>(call.reg(s3))->value + 1);
        as<IntCell>(call.reg(s3))->value = call.reg(v1);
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
    f[21] = as<HdGetSphereGridCellsFrame>(call.sp())->savedF21;
    f[20] = as<HdGetSphereGridCellsFrame>(call.sp())->savedF20;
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
    call.leave(v0, sdata->csTest);
    as<HdTerrainFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(v0) == 0)
        goto single;
    call.leave(a0, sdata->hdCsTestPts_4fbe48);
    call.move(a1, a0);
    // type: a1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto exit;
    f[20] = 0;
    call.leave(s5, call.sp() + offsetof(HdTerrainFrame, raisedPrevPt));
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
    // type: a1 HdCsTestPts
    call.leave(a0, as<HdCsTestPts>(call.reg(a1))->cs + 0x20);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + call.reg(s4));
    if (call.callGuest(8, kMulTransVec, kLocalPt))
        return;
localPt:
    call.leave(s2, sym::hdWsTestPt);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.move(a2, sp);
    call.move(a0, s2);
    if (call.callGuest(8, kAddVector, kWsPt))
        return;
wsPt:
    call.move(a2, sp);
    call.leave(a0, sdata->hdPrevMat_4fbe54);
    call.leave(a1, sdata->hdCsTestPts_4fbe48 + call.reg(s4));
    if (call.callGuest(8, kMulTransVec, kLocalPrev))
        return;
localPrev:
    call.leave(s1, sym::hdWsPrevPt);
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    call.move(a2, sp);
    call.move(a0, s1);
    if (call.callGuest(8, kAddVector, kWsPrev))
        return;
wsPrev:
    call.leave(s0, call.sp() + offsetof(HdTerrainFrame, hitRecord));
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    call.leave(v1, sdata->hdCsTestPts_4fbe48 + call.reg(s3));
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
    f[1] = as<HdTerrainFrame>(call.sp())->recordHeight;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    if (!bozo::fcond(ctx))
    {
        as<HdTerrainFrame>(call.sp())->recordHit = 0;
        goto collided;
    }
    f[1] ^= kSign;
    call.leave(at, kTen);
    f[0] = kTen;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    as<HdTerrainFrame>(call.sp())->recordHeight = f[1];
    if (bozo::fcond(ctx))
        as<HdTerrainFrame>(call.sp())->recordHit = 0;
    goto collided;
quick:
    call.move(a0, s1);
    if (call.callGuest(8, kGetQuickHat, kQuickHat))
        return;
quickHat:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    if (!bozo::fcond(ctx))
        goto collide;
    call.move(a0, s5);
    if (call.callGuest(8, kCopyVector, kCopied))
        return;
copied:
    f[0] = as<HdTerrainFrame>(call.sp())->raisedZ;
    call.move(a1, s2);
    call.leave(at, kFive);
    f[1] = kFive;
    call.move(a2, s0);
    call.move(a0, s5);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    as<HdTerrainFrame>(call.sp())->raisedZ = f[0];
    if (call.callGuest(8, kCollision, kRaised))
        return;
raised:
    call.leave(v0, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
    goto hit;
collide:
    call.move(a0, s1);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kCollision, kCollided))
        return;
collided:
    call.leave(v0, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
hit:
    {
        const bool none = call.reg64(v0) == 0;
        call.leave(v0, sdata->hdResult_4fbe58);
        if (none)
            goto reload;
        call.leave(v1, call.reg(s3) << 6);
        call.leave(a1, call.reg(v1) + call.reg(v0));
        call.leave(a0, drv_hdByte(call, call.reg(a1) + 0x30));
        f[1] = as<HdTerrainFrame>(call.sp())->recordDist;
        if (call.reg64(a0) != 0)
        {
            // type: a1 HdResult
            f[0] = as<HdResult>(call.reg(a1))->pointZ;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(a0, sdata->hdCsTestPts_4fbe48);
            if (!bozo::fcond(ctx))
                goto keep;
        }
        drv_hdCopyResult(call, call.sp() + offsetof(HdTerrainFrame, hitRecord), call.reg(a1));
    }
reload:
    call.leave(a0, sdata->hdCsTestPts_4fbe48);
keep:
    call.move(a1, a0);
next:
    {
        call.leave(s3, call.reg(s3) + 1);
        // type: a1 HdCsTestPts
        call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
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
    call.leave(s0, call.sp() + offsetof(HdTerrainFrame, hitRecord));
    call.leave(a1, 0);
    call.move(a0, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kOneCleared))
        return;
oneCleared:
    call.leave(a0, sdata->hdPrevPt_4fbe50);
    call.move(a2, s0);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    if (call.callGuest(8, kCollision, kOneCollided))
        return;
oneCollided:
    call.leave(v1, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
    call.leave(a0, sdata->hdResult_4fbe58);
    if (call.reg64(v1) == 0)
        goto exit;
    call.leave(v0, drv_hdByte(call, call.reg(a0) + 0x30));
    f[0] = as<HdTerrainFrame>(call.sp())->recordDist;
    if (call.reg64(v0) != 0)
    {
        f[1] = as<HdResult>(call.reg(a0))->pointZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            goto exit;
    }
    drv_hdCopyResult(call, call.sp() + offsetof(HdTerrainFrame, hitRecord), call.reg(a0));
exit:
    f[20] = as<HdTerrainFrame>(call.sp())->savedF20;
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
        sdata->hdMatIdx_4fbe6c = 0;
        bits |= 1ull << 32;
        sdata->hdStackIdx_4fbe68 = 0;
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
    call.leave(v0, sdata->csTest);
    if (call.reg64(v0) == 0)
        goto clearOne;
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(v1))->pointCount);
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto grids;
    call.leave(v0, sdata->hdResult_4fbe58);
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
        call.leave(v1, sdata->hdCsTestPts_4fbe48);
        // type: v1 HdCsTestPts
        call.leave(v0, as<HdCsTestPts>(call.reg(v1))->pointCount);
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, sdata->hdResult_4fbe58);
        if (more)
        {
            if (call.checkpoint(32, kClear))
                return;
            goto clear;
        }
        goto grids;
    }
clearOne:
    call.leave(a0, sdata->hdResult_4fbe58);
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
    call.leave(v0, sdata->enableCsGrid);
    sdata->csTraverse_4fb860 = 1;
    if (call.reg64(v0) != 0)
        goto gridCs;
    call.leave(v0, sdata->csSphereTest);
    if (call.reg64(v0) != 0)
        sdata->sphereOnlyTest = call.reg(a1);
    if (call.callGuest(8, kCsGetList, kListed))
        return;
listed:
    call.move(a1, v0);
    sdata->hdCsBeingTested_4fbe5c = call.reg(a1);
    if (call.reg64(a1) == 0)
        goto exit;
listCs:
    // a1 the cs.
    // type: a1 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(a1))->drawMe);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
        goto listNext;
    }
    // type: a1 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(a1))->collideMe);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
        goto listNext;
    }
    // type: a1 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(a1))->epNode);
    call.leave(v1, sdata->hdIgnoreInteractive_4fbe60);
    if (call.reg64(v0) == 0)
        goto listSkip;
    // type: v0 hierhead
    call.leave(v0, drv_hdNodeId(as<hierhead>(call.reg(v0))->word));
    call.leave(a0, 0x510000);
    if (call.reg64(v0) == call.reg64(v1))
        goto listSkip;
    call.leave(a1, call.reg(a1) + 0x20);
    call.leave(a0, sym::hdMatStack_512770);
    if (call.callGuest(8, kCopyMatrix, kListMatrix))
        return;
listMatrix:
    call.move(a0, sp);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(a2, sdata->hdCsBeingTested_4fbe5c + 0x10);
    if (call.callGuest(8, kSubVector, kListOffset))
        return;
listOffset:
    call.leave(s0, stackVector);
    call.move(a1, sp);
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c + 0x20);
    call.move(a2, s0);
    if (call.callGuest(8, kMulVec, kListLocal))
        return;
listLocal:
    {
        const uint32_t entry = call.reg(s0) - 0x10;
        call.leave64(v1, 0xffffc000ffffffffull);
        call.leave64(a1, 1ull << 32);
        call.leave64(a3, 0xfffffffff800ffffull);
        call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
        call.leave64(v0, drv_hdMarkStack(call, entry));
        call.move(a2, s0);
        call.leave(a1, 0);
        call.leave(a3, 1);
        call.leave(t0, 0);
        if (call.callGuest(8, kPush, kListPushed))
            return;
    }
listPushed:
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
    sdata->tracingGrid_4fbe74 = 0;
    if (call.callGuest(8, kTraverse, kListTraversed))
        return;
listTraversed:
    call.leave(a1, sdata->hdCsBeingTested_4fbe5c);
listSkip:
    // type: a1 HierCsPool
    call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
listNext:
    sdata->hdCsBeingTested_4fbe5c = call.reg(a1);
    if (call.reg64(a1) != 0)
    {
        if (call.checkpoint(32, kListCs))
            return;
        goto listCs;
    }
    goto exit;
gridCs:
    call.leave(v0, sdata->csTest);
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    if (call.reg64(v0) == 0)
    {
        f[12] = 0;
        goto cellsAt;
    }
    {
        call.leave(a0, 2);
        const uint32_t node = call.read<uint32_t>(as<HdCsTestPts>(call.reg(v1))->cs);
        // type: node hierlod
        call.leave(v0, node);
        call.leave(v1, as<hierhead>(node)->word & 0x3f);
        if (call.reg64(v1) == 2)
        {
            f[12] = std::bit_cast<uint32_t>(as<hierlod>(node)->radius);
            goto cellsAt;
        }
        call.leave(at, kThirty);
        f[12] = kThirty;
        call.leave(s4, call.sp() + offsetof(HdHierFrame, gridCells));
        if (call.reg64(v1) != call.reg64(a1))
            goto cellsCall;
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(node)->radius);
        goto cellsCall;
    }
cellsAt:
    call.leave(s4, call.sp() + offsetof(HdHierFrame, gridCells));
cellsCall:
    call.leave(a0, sdata->hdTestPt_4fbe4c);
    call.move(a1, s4);
    call.leave(a2, call.sp() + offsetof(HdHierFrame, cellCount));
    if (call.callGuest(8, kSphereGridCells, kCells))
        return;
cells:
    {
        call.leave(s0, 0xffffffffu);
        call.leave(v0, sdata->hdTraceId_4fb854 + 1);
        call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
        const bool any = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a3));
        call.leave(v1, any);
        sdata->hdTraceId_4fb854 = call.reg(v0);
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
        call.leave(s1, sdata->g_largeCsList);
        sdata->sphereOnlyTest = 0;
    }
    else
    {
        call.leave(a1, sdata->colGrid);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.leave(a2, sdata->csSphereTest);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave(a0, as<HierCollisionGrid>(call.reg(a1))->csCells);
        call.leave(v0, (call.reg(v0) << 2) + call.reg(a0));
        call.leave(s1, as<CsList>(call.reg(v0))->head);
        if (call.reg64(a2) != 0)
        {
            call.leave(v0, 1);
            sdata->sphereOnlyTest = 1;
        }
    }
    if (call.reg64(s1) == 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto cellNext;
    }
    call.leave(a1, element<&GameBss::g_csListNodeArr>(call.reg(s1) + 0x4));
    sdata->hdCsBeingTested_4fbe5c = call.reg(a1);
    if (call.reg64(a1) == 0)
        goto cellEmpty;
    call.leave(s0, call.reg(s0) + 1);
cellCs:
    {
        const uint32_t cs = sdata->hdCsBeingTested_4fbe5c;
        // type: cs HierCsPool
        call.leave(a1, cs);
        call.leave(v0, as<HierCsPool>(cs)->drawMe);
        if (call.reg64(v0) == 0)
        {
            call.leave(s1, element<&GameBss::g_csListNodeArr>(call.reg(s1)));
            goto cellLink;
        }
        call.leave(v0, as<HierCsPool>(cs)->collideMe);
        if (call.reg64(v0) == 0)
        {
            call.leave(s1, element<&GameBss::g_csListNodeArr>(call.reg(s1)));
            goto cellLink;
        }
        call.leave(v0, as<HierCsPool>(cs)->epNode);
        call.leave(v1, sdata->hdIgnoreInteractive_4fbe60);
        if (call.reg64(v0) == 0)
            goto cellSkip;
        call.leave(v0, drv_hdNodeId(as<hierhead>(call.reg(v0))->word));
        const bool ignored = call.reg64(v0) == call.reg64(v1);
        call.leave(v1, sdata->hdTraceId_4fb854);
        if (ignored)
            goto cellSkip;
        call.leave(v0, as<HierCsPool>(cs)->hdTraceId);
        call.leave(a0, call.reg(s5) + 0x2770); // hdMatStack
        if (call.reg64(v0) == call.reg64(v1))
            goto cellSkip;
        as<HierCsPool>(cs)->hdTraceId = call.reg(v1);
        call.leave(a1, cs + 0x20);
        if (call.callGuest(8, kCopyMatrix, kCellMatrix))
            return;
    }
cellMatrix:
    call.move(a0, sp);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(a2, sdata->hdCsBeingTested_4fbe5c + 0x10);
    if (call.callGuest(8, kSubVector, kCellOffset))
        return;
cellOffset:
    call.move(a1, sp);
    call.move(a2, s2);
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c + 0x20);
    if (call.callGuest(8, kMulVec, kCellLocal))
        return;
cellLocal:
    call.leave64(v1, 0xffffc000ffffffffull);
    call.leave64(a1, 1ull << 32);
    call.leave64(a2, 0xfffffffff800ffffull);
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
    call.leave64(v0, drv_hdMarkStack(call, call.reg(s3)));
    call.leave(a1, 0);
    call.move(a2, s2);
    call.leave(a3, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kPush, kCellPushed))
        return;
cellPushed:
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
    sdata->tracingGrid_4fbe74 = 0;
    if (call.callGuest(8, kTraverse, kCellTraversed))
        return;
cellSkip:
    call.leave(s1, element<&GameBss::g_csListNodeArr>(call.reg(s1)));
cellLink:
    call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
    if (call.reg64(s1) != 0)
    {
        call.leave(v0, element<&GameBss::g_csListNodeArr>(call.reg(s1) + 0x4));
        sdata->hdCsBeingTested_4fbe5c = call.reg(v0);
        if (call.reg64(v0) != 0)
        {
            if (call.checkpoint(32, kCellCs))
                return;
            goto cellCs;
        }
        call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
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
// void hdColGrid(void): the collision traversal over the collision grid. hdTraceId (0x4fb854) goes up; sp+0..0xc
// (the cell list) = the four -1 words at 0x4f22d8 (8-byte unaligned copies, ldl/ldr/sdl/sdr), sp+0x30 its count. With
// csTest set the four corners (-r, r), (r, r), (r, -r), (-r, -r) around the first test point (hdCsTestPts' first
// entry's node: type 2 uses its radius +0x1c, else 30.0f; mathfSetFVector + mathfAddVector into sp+0x10) are put in
// the grid (colGrid: +4 i16 the row length, +8 the cell size, +0xc/+0x10 the minimum x/z, +0x14/+0x18 the maximum,
// +0x1c the cell lists): when inside, cell = floorf((z - minz) / size) * rowLength + floorf((x - minx) / size)
// (toInt), added to the list unless already there. Without csTest only hdTestPt's cell is used (nothing when outside).
// For each listed cell (sp+0x34 the index), each grid entry s6 in the cell's chain (+0 next, +4 the hierarchy: +0
// the trace id, +4 node count, +8.. the nodes) not yet traced this pass: hdCurStack (0x512730) is reset (u64 +0x28
// fields cleared with 0x10000 set in bit 17, +0x30 0, u16 +0x28 0), hdMatIdx = hdStackIdx = 0, the matrix stack
// (0x512770) gets a unit matrix, the current point (+0x10) = hdTestPt, tracingGrid = 1; the hierarchy is stamped
// with the trace id and its nodes walked by type (low 6 bits of the node word; the table at 0x4f22f0): type 1 sphere
// test (hdSphereTest, skipped when +0xa bit 2 is set, or a pass when the node word's top bits are 0x2c0000), type 3
// point offset (mathfSubVector), type 4 a transform (point minus +0x40, MulVec by +0x10, mathfMulMatrix3x3 onto the
// stack while under 1200 matrices), type 6/31 a choice that skips the next node when the child it names does not
// follow, type 9 stop, type 17 hdAnimTransNode, type 25 sets hdCurStack +0x30. Each kept node copies its word's
// fields (bits 18..31 to the u64 at +0x28 bits 32..45, bits 7..17 to bits 16..26). A miss ends the walk (fp 1). If
// the walk ended normally the stack entry 0 gets hdCurStack's fields, hdPush(rest of the nodes, hdMatIdx, point, 1,
// +0x30) and hdTraverse run with csTraverse = tracingGrid = 0. f20 a floor result, f21 the radius, f22 -radius
// (saved at sp+0xe0..0xf0), s3 the node index, s7 0x510000, fp the stopped flag.
TMB_ROUTINE(0x1c5470, "hdColGrid__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1c60e8, kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdAnimTransNode = 0x1c73a0, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfUnitMatrix = 0x1db098, kMathfSetFVector = 0x1dc008, kFloorf = 0x2139b8, kCorner1Set = 0x1c5538, kCorner1Moved = 0x1c5550, kCorner1Row = 0x1c55c0, kCorner1Column = 0x1c55e0, kCorner2Set = 0x1c5618, kCorner2Moved = 0x1c5630, kCorner2Row = 0x1c5698, kCorner2Column = 0x1c56b8, kCorner3Set = 0x1c5718, kCorner3Moved = 0x1c5730, kCorner3Row = 0x1c5798, kCorner3Column = 0x1c57b8, kCorner4Set = 0x1c5820, kCorner4Moved = 0x1c5838, kCorner4Row = 0x1c58a0, kCorner4Column = 0x1c58c0, kPointRow = 0x1c5998, kPointColumn = 0x1c59bc, kStackReset = 0x1c5a7c, kPointSet = 0x1c5a88, kSphereTested = 0x1c5b44, kOffsetDone = 0x1c5c90, kTransformCopied = 0x1c5cfc, kTransformApplied = 0x1c5d0c, kMatrixPushed = 0x1c5d40, kAnimDone = 0x1c5f78, kRestPushed = 0x1c6064, kTraversed = 0x1c6078, kNode = 0x1c5ac0, kGridEntry = 0x1c5a28, kCell = 0x1c59f8, kType1 = 0x1c5af8, kNextNode = 0x1c5fb8, kType3 = 0x1c5bf0, kType4 = 0x1c5ca8, kType6 = 0x1c5de8, kType9 = 0x1c5fa4, kType17 = 0x1c5f64, kType25 = 0x1c5f8c, kType31 = 0x1c5ea4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCorner1Set:
        goto corner1Set;
    case kCorner1Moved:
        goto corner1Moved;
    case kCorner1Row:
        goto corner1Row;
    case kCorner1Column:
        goto corner1Column;
    case kCorner2Set:
        goto corner2Set;
    case kCorner2Moved:
        goto corner2Moved;
    case kCorner2Row:
        goto corner2Row;
    case kCorner2Column:
        goto corner2Column;
    case kCorner3Set:
        goto corner3Set;
    case kCorner3Moved:
        goto corner3Moved;
    case kCorner3Row:
        goto corner3Row;
    case kCorner3Column:
        goto corner3Column;
    case kCorner4Set:
        goto corner4Set;
    case kCorner4Moved:
        goto corner4Moved;
    case kCorner4Row:
        goto corner4Row;
    case kCorner4Column:
        goto corner4Column;
    case kPointRow:
        goto pointRow;
    case kPointColumn:
        goto pointColumn;
    case kCell:
        goto cell;
    case kGridEntry:
        goto gridEntry;
    case kStackReset:
        goto stackReset;
    case kPointSet:
        goto pointSet;
    case kNode:
        goto node;
    case kType1:
        goto type1;
    case kSphereTested:
        goto sphereTested;
    case kType3:
        goto type3;
    case kOffsetDone:
        goto offsetDone;
    case kType4:
        goto type4;
    case kTransformCopied:
        goto transformCopied;
    case kTransformApplied:
        goto transformApplied;
    case kMatrixPushed:
        goto matrixPushed;
    case kType6:
        goto type6;
    case kType31:
        goto type31;
    case kType17:
        goto type17;
    case kAnimDone:
        goto animDone;
    case kType25:
        goto type25;
    case kType9:
        goto type9;
    case kNextNode:
        goto nextNode;
    case kRestPushed:
        goto restPushed;
    case kTraversed:
        goto traversed;
    default:
        return;
    }
    call.leave(v0, sdata->hdTraceId_4fb854);
    call.leave(sp, call.sp() - 0x100);
    as<HdColGrid4Frame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(v1, 0x4f0000);
    as<HdColGrid4Frame>(call.sp())->savedFp = call.reg64(fp);
    call.leave(v0, call.reg(v0) + 1);
    as<HdColGrid4Frame>(call.sp())->savedS7 = call.reg64(s7);
    as<HdColGrid4Frame>(call.sp())->savedS6 = call.reg64(s6);
    as<HdColGrid4Frame>(call.sp())->savedS5 = call.reg64(s5);
    as<HdColGrid4Frame>(call.sp())->savedS4 = call.reg64(s4);
    as<HdColGrid4Frame>(call.sp())->savedS3 = call.reg64(s3);
    as<HdColGrid4Frame>(call.sp())->savedS2 = call.reg64(s2);
    as<HdColGrid4Frame>(call.sp())->savedS1 = call.reg64(s1);
    as<HdColGrid4Frame>(call.sp())->savedS0 = call.reg64(s0);
    as<HdColGrid4Frame>(call.sp())->savedF22 = f[22];
    as<HdColGrid4Frame>(call.sp())->savedF21 = f[21];
    as<HdColGrid4Frame>(call.sp())->savedF20 = f[20];
    as<HdColGrid4Frame>(call.sp())->cellCount = 0;
    call.leave(a0, sdata->csTest);
    call.leave(t0, call.reg(v1) + 0x22d8);
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, call.reg(t0), call.reg64(a1)));
    call.leave64(a2, tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2)));
    call.leave64(a2, tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), call.reg64(a2)));
    tmb::decomp::lifted::sdl(call, (call.sp() + 7), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, call.sp(), call.reg64(a1));
    tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), call.reg64(a2));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdColGrid4Frame, cellList2)), call.reg64(a2));
    sdata->hdTraceId_4fb854 = call.reg(v0);
    if (call.reg64(a0) == 0)
        goto singlePoint;
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    call.leave(a0, 2);
    call.leave(v0, as<HdCsTestPts>(call.reg(v1))->cs);
    call.leave(a1, as<HierCsPool>(call.reg(v0))->epNode);
    call.leave(v1, as<hierhead>(call.reg(a1))->word);
    call.leave64(v1, call.reg64(v1) & 0x3full);
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(a0))
        goto radiusFromNode;
    call.leave(at, 0x41f00000); // 30.0f
    f[21] = call.reg(at);
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[22] = f[21] ^ 0x80000000;
        goto corner1;
    }
radiusFromNode:
    f[21] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a1))->radius);
    f[22] = f[21] ^ 0x80000000;
corner1:
    call.leave(s0, call.sp() + offsetof(HdColGrid4Frame, cornerX));
    f[14] = 0;
    call.move(a0, s0);
    f[13] = f[21];
    f[12] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kCorner1Set)) return;
corner1Set:
    call.leave(v0, sdata->hdCsTestPts_4fbe48);
    // type: v0 HdCsTestPts
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, as<HdCsTestPts>(call.reg(v0))->cs);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner1Moved)) return;
corner1Moved:
    call.leave(v0, sdata->colGrid);
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto corner2;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto corner2;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
        goto corner2;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto corner2;
    f[0] = bozo::fsub(ctx, f[1], f[2]);
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    call.leave(v0, 1);
    as<HdColGrid4Frame>(call.sp())->cellCount = call.reg(v0);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kCorner1Row)) return;
corner1Row:
    call.leave(v0, sdata->colGrid);
    f[20] = f[0];
    f[12] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kCorner1Column)) return;
corner1Column:
    call.leave(v0, sdata->colGrid);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(v0))->rowLength))));
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    as<HdColGrid4Frame>(call.sp())->cellList0 = f[0];
corner2:
    f[14] = 0;
    call.move(a0, s0);
    f[12] = f[21];
    f[13] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kCorner2Set)) return;
corner2Set:
    call.leave(v0, sdata->hdCsTestPts_4fbe48);
    // type: v0 HdCsTestPts
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, as<HdCsTestPts>(call.reg(v0))->cs);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner2Moved)) return;
corner2Moved:
    call.leave(v0, sdata->colGrid);
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto corner3;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto corner3;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
        goto corner3;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto corner3;
    f[0] = bozo::fsub(ctx, f[1], f[2]);
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kCorner2Row)) return;
corner2Row:
    call.leave(v0, sdata->colGrid);
    f[20] = f[0];
    f[12] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kCorner2Column)) return;
corner2Column:
    call.leave(v1, sdata->colGrid);
    call.leave(a0, as<HdColGrid4Frame>(call.sp())->cellList0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(v1))->rowLength))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (call.reg64(a1) == call.reg64(a0))
        goto corner3;
    call.leave(a2, as<HdColGrid4Frame>(call.sp())->cellCount);
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    as<HdColGrid4Frame>(call.sp())->cellCount = call.reg(a2);
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
corner3:
    f[14] = 0;
    f[12] = f[21];
    call.move(a0, s0);
    f[13] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kCorner3Set)) return;
corner3Set:
    call.leave(v0, sdata->hdCsTestPts_4fbe48);
    // type: v0 HdCsTestPts
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, as<HdCsTestPts>(call.reg(v0))->cs);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner3Moved)) return;
corner3Moved:
    call.leave(v0, sdata->colGrid);
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = f[22];
    if (!bozo::fcond(ctx))
        goto corner4;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto corner4;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
        goto corner4;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto corner4;
    f[0] = bozo::fsub(ctx, f[1], f[2]);
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kCorner3Row)) return;
corner3Row:
    call.leave(v0, sdata->colGrid);
    f[20] = f[0];
    f[12] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kCorner3Column)) return;
corner3Column:
    call.leave(v1, sdata->colGrid);
    call.leave(a0, as<HdColGrid4Frame>(call.sp())->cellList0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(v1))->rowLength))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellList1);
    if (call.reg64(a1) == call.reg64(a0))
        goto corner4Radius;
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (call.reg64(a1) == call.reg64(v0))
        goto corner4Radius;
    call.leave(a2, as<HdColGrid4Frame>(call.sp())->cellCount);
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    as<HdColGrid4Frame>(call.sp())->cellCount = call.reg(a2);
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
corner4Radius:
    f[12] = f[22];
corner4:
    f[14] = 0;
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCorner4Set)) return;
corner4Set:
    call.leave(v0, sdata->hdCsTestPts_4fbe48);
    // type: v0 HdCsTestPts
    call.move(a0, s0);
    call.move(a2, a0);
    call.leave(a1, as<HdCsTestPts>(call.reg(v0))->cs);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kCorner4Moved)) return;
corner4Moved:
    call.leave(a2, sdata->colGrid);
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[1] = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    f[0] = bozo::fsub(ctx, f[1], f[2]);
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->cellSize);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kCorner4Row)) return;
corner4Row:
    call.leave(v0, sdata->colGrid);
    f[20] = f[0];
    f[12] = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kCorner4Column)) return;
corner4Column:
    call.leave(a2, sdata->colGrid);
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellList0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(a2))->rowLength))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a1, f[0]);
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellList1);
    if (call.reg64(a1) == call.reg64(v1))
        goto cellsReady;
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellList2);
        if (c)
            goto cellsReady;
    }
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (call.reg64(a1) == call.reg64(v0))
        goto cellsReady;
    call.leave(a3, as<HdColGrid4Frame>(call.sp())->cellCount);
    call.leave(v0, call.reg(v1) << 2);
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v1, call.sp() + call.reg(v0));
    as<HdColGrid4Frame>(call.sp())->cellCount = call.reg(a3);
    call.write<uint32_t>(call.reg(v1), call.reg(a1));
    goto cellsReady;
singlePoint:
    call.leave(v1, sdata->hdTestPt_4fbe4c);
    call.leave(v0, sdata->colGrid);
    f[1] = as<HierCsPool>(call.reg(v1) - 0x10)->positionX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, as<HdColGrid4Frame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto doneKeepRa;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    f[1] = as<HierCsPool>(call.reg(v1) - 0x10)->positionY;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    f[0] = bozo::fsub(ctx, f[1], f[2]);
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    call.leave(t0, 1);
    as<HdColGrid4Frame>(call.sp())->cellCount = call.reg(t0);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kPointRow)) return;
pointRow:
    call.leave(v1, sdata->colGrid);
    f[20] = f[0];
    call.leave(v0, sdata->hdTestPt_4fbe4c);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v1))->minX);
    f[12] = as<HierCsPool>(call.reg(v0) - 0x10)->positionX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v1))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[1]);
    f[12] = bozo::fdiv(ctx, f[12], f[0]);
    if (call.callGuest(8, kFloorf, kPointColumn)) return;
pointColumn:
    call.leave(a2, sdata->colGrid);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(a2))->rowLength))));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    as<HdColGrid4Frame>(call.sp())->cellList0 = f[0];
cellsReady:
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellCount);
cellsCounted:
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, call.reg(a0) << 2);
    goto cellEntry;
cell:
    call.leave(v0, call.reg(a0) << 2);
cellEntry:
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(a1) << 2);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(s6, as<HierCollisionGrid>(call.reg(v0))->cells);
    call.leave(s7, 0x510000);
    if (call.reg64(s6) == 0)
        goto emptyCell;
    call.leave(a0, call.reg(a0) + 1);
    as<HdColGrid4Frame>(call.sp())->cellIndex = call.reg(a0);
    call.leave(s0, call.reg(s7) + 0x2730);
gridEntry:
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, as<HdCurStack>(call.reg(s0))->nodeFields);
    call.leave64(a0, 0 | 0x8000ull);
    call.leave64(a0, call.reg64(a0) << 17);
    call.leave(a1, 0xf8000000);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    sdata->hdMatIdx_4fbe6c = 0;
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    sdata->hdStackIdx_4fbe68 = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave(v1, 0x510000);
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    as<HdCurStack>(call.reg(s0))->animInst = 0;
    as<HdCurStack>(call.reg(s0))->nodeFields = call.reg64(v0);
    call.leave(a0, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    call.write<uint16_t>(call.reg(s0) + 0x28, 0);
    if (call.callGuest(8, kMathfUnitMatrix, kStackReset)) return;
stackReset:
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kPointSet)) return;
pointSet:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(v1, 1);
    call.leave(a0, sdata->hdTraceId_4fb854);
    call.leave(v0, as<HierNodeList>(call.reg(a2))->traceId);
    sdata->tracingGrid_4fbe74 = call.reg(v1);
    if (call.reg64(v0) == call.reg64(a0))
        goto traversed;
    call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 0);
    as<HierNodeList>(call.reg(a2))->traceId = call.reg(a0);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto nodesDone;
    call.leave(a1, call.reg(s3) << 2);
node:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(a0, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v0, as<hierhead>(call.reg(a0))->word);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(a0, call.reg(v0) - 0x1);
    call.leave(v1, call.reg64(a0) < 0x1full);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto nextNode;
    call.leave(a0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x22f0);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, element<&GameConst::hdColGridJumps>(call.reg(a0)));
    {
        const uint32_t target = call.reg(v1);
        switch (target) { case 0x1c5af8: goto type1; case 0x1c5fb8: goto nextNode; case 0x1c5bf0: goto type3; case 0x1c5ca8: goto type4; case 0x1c5de8: goto type6; case 0x1c5fa4: goto type9; case 0x1c5f64: goto type17; case 0x1c5f8c: goto type25; case 0x1c5ea4: goto type31; default: break; }
        call.jumpGuest(target);
        return;
    }
type1:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(s0, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v0, as<hiergroup>(call.reg(s0))->flags);
    call.leave64(v0, call.reg64(v0) & 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto sphereTested;
    }
    call.leave(v0, as<hiergroup>(call.reg(s0))->word);
    call.leave(v1, 0xfffc0000);
    call.leave(a0, 0x2c0000);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(a1, 0x510000);
    if (call.reg64(v0) != call.reg64(a0))
        goto sphereTest;
    call.leave(v0, 0);
    goto sphereTested;
sphereTest:
    f[12] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s0))->radius);
    f[13] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s0))->radiusSq);
    call.leave(a1, call.reg(a1) + 0x2740);
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
sphereTested:
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
        goto type1Miss;
    }
    call.leave(v1, as<hiergroup>(call.reg(s0))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type1Field2;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v0);
    call.leave(v1, as<hiergroup>(call.reg(s0))->word);
type1Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type1Children;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type1Children:
    call.leave(v0, as<hiergroup>(call.reg(s0))->childCount);
    call.leave(s0, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
        goto nextReload;
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    // type: a2 HierNodeList
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    goto nextNode;
type1Miss:
    call.leave(fp, 1);
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    goto nextNode;
type3:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a2, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v1, as<hiertranslate>(call.reg(a2))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type3Field2;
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
    call.leave(v1, as<hiertranslate>(call.reg(a2))->word);
type3Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type3Children;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type3Children:
    call.leave(v0, as<hiertranslate>(call.reg(a2))->childCountHalf);
    call.leave(a0, 0x510000);
    if (call.reg64(v0) == 0)
        goto type3Leaf;
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a0, call.reg(a0) + 0x2740);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfSubVector, kOffsetDone)) return;
offsetDone:
    call.leave(s0, call.reg(s3) + 1);
    goto nextReload;
type3Leaf:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    // type: a2 HierNodeList
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    goto nextNode;
type4:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(s4, call.reg(s7) + 0x2730);
    call.leave(s2, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(s1, call.sp() + 0x20);
    f[3] = as<HdCurStack>(call.reg(s4))->pointX;
    call.leave(s0, call.reg(s4) + 0x10);
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationX);
    call.move(a0, s1);
    f[1] = as<HdCurStack>(call.reg(s4))->pointY;
    call.move(a1, s0);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    f[2] = as<HdCurStack>(call.reg(s4))->pointZ;
    call.leave(s5, call.reg(s2) + 0x10);
    as<HdCurStack>(call.reg(s4))->pointX = f[3];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationY);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    as<HdCurStack>(call.reg(s4))->pointY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationZ);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<HdCurStack>(call.reg(s4))->pointZ = f[2];
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    call.move(a1, s1);
    call.move(a2, s0);
    call.move(a0, s5);
    if (call.callGuest(8, kMulVec, kTransformApplied)) return;
transformApplied:
    call.leave(v1, sdata->hdMatIdx_4fbe6c);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(a1, 0x510000);
    if (call.reg64(v0) == 0)
        goto matrixPushed;
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(a1) + 0x2770);
    call.leave(v0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a0) - 0x40);
    call.move(a2, s5);
    call.leave(a1, call.reg(v0) + call.reg(a1));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    sdata->hdMatIdx_4fbe6c = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
matrixPushed:
    call.leave64(v1, as<hierrotate>(call.reg(s2))->headWords);
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto type4Field2;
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
    call.leave64(v1, as<hierrotate>(call.reg(s2))->headWords);
type4Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<hierrotate>(call.reg(s2))->childCountHalf);
        goto type4Children;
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
    call.leave(v0, as<hierrotate>(call.reg(s2))->childCountHalf);
type4Children:
    call.leave(s0, call.reg(s3) + 1);
    if (call.reg64(v0) != 0)
        goto nextReload;
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    // type: a2 HierNodeList
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    goto nextNode;
type6:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a3, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v1, as<hierswitch>(call.reg(a3))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type6Field2;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v0);
    call.leave(v1, as<hierswitch>(call.reg(a3))->word);
type6Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type6Next;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
type6Next:
    call.leave(v1, as<hierswitch>(call.reg(a3))->selected);
    call.leave(s0, call.reg(s3) + 1);
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(a0, call.reg(s0) << 2);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(a1, as<hierswitch>(call.reg(v1))->children[0]);
    call.leave(v0, as<HierNodeList>(call.reg(a0))->nodes);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
        goto nextAdvance;
    }
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto nextNode;
type31:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    // type: v1 HierNodeList
    call.leave(a3, as<HierNodeList>(call.reg(v1))->nodes);
    // type: a3 HierTableSwitch
    call.leave(v1, as<HierTableSwitch>(call.reg(a3))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type31Field2;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v0));
    call.leave(v1, as<HierTableSwitch>(call.reg(a3))->word);
type31Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type31Next;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type31Next:
    // type: a3 HierTableSwitch
    call.leave(a1, as<HierTableSwitch>(call.reg(a3))->choice);
    call.leave(v1, 0x14);
    call.leave(s0, call.reg(s3) + 1);
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v1)));
    call.leave(a1, call.reg(v0) + call.reg(a3));
    call.leave(v0, call.reg(s0) << 2);
    // type: a1 HierTableSwitch
    call.leave(v1, as<HierTableSwitch>(call.reg(a1))->child);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    // type: v0 HierNodeList
    call.leave(a0, as<HierNodeList>(call.reg(v0))->nodes);
    if (call.reg64(v1) == call.reg64(a0))
    {
        // type: a2 HierNodeList
        call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
        goto nextAdvance;
    }
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto nextNode;
type17:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a1, call.reg(a1) + 8);
    call.leave(a0, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(a1, call.reg(a2) + call.reg(a1));
    if (call.callGuest(8, kHdAnimTransNode, kAnimDone)) return;
animDone:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    if (call.reg64(v0) != 0)
        goto nextNode;
    call.leave(fp, 1);
    // type: a2 HierNodeList
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    goto nextNode;
type25:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a0, call.reg(s7) + 0x2730);
    call.leave(v1, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(s0, call.reg(s3) + 1);
    as<HdCurStack>(call.reg(a0))->animInst = call.reg(v1);
    goto nextCount;
type9:
    call.leave(s3, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto nextNode;
nextReload:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    goto nextCount;
nextNode:
    call.leave(s0, call.reg(s3) + 1);
nextCount:
    call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
nextAdvance:
    call.move(s3, s0);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a1, call.reg(s3) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
nodesDone:
    if (call.reg64(fp) != 0)
    {
        call.leave(s6, as<HierGridCell>(call.reg(s6))->next);
        goto nextGridEntry;
    }
    call.leave(a2, call.reg(s7) + 0x2730);
    call.leave(a1, 0x510000);
    call.leave64(a0, as<HdCurStack>(call.reg(a2))->nodeFields);
    call.leave(a1, call.reg(a1) + 0x1b0);
    // hdStack_5101b0;
    call.leave64(v1, as<HdStack>(call.reg(a1))->nodeFields);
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
    call.leave(t0, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave64(v1, call.reg64(v1) | call.reg64(a0));
    as<HdStack>(call.reg(a1))->nodeFields = call.reg64(v1);
    call.leave(s0, call.reg(s3) << 2);
    call.leave(s0, call.reg(s0) + 8);
    call.leave(a1, sdata->hdMatIdx_4fbe6c);
    call.leave(a0, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(a2, call.reg(a2) + 0x10);
    call.leave(a3, 1);
    sdata->hdStackIdx_4fbe68 = 0;
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kHdPush, kRestPushed)) return;
restPushed:
    call.leave(a0, as<HierGridCell>(call.reg(s6))->nodes);
    sdata->csTraverse_4fb860 = 0;
    call.leave(a0, call.reg(a0) + call.reg(s0));
    sdata->tracingGrid_4fbe74 = 0;
    if (call.callGuest(8, kHdTraverse, kTraversed)) return;
traversed:
    call.leave(s6, as<HierGridCell>(call.reg(s6))->next);
nextGridEntry:
    call.leave(s0, call.reg(s7) + 0x2730);
    if (call.reg64(s6) != 0)
    {
        if (call.checkpoint(32, kGridEntry)) return;
        goto gridEntry;
    }
    call.leave(a0, as<HdColGrid4Frame>(call.sp())->cellIndex);
    goto nextCell;
emptyCell:
    call.leave(a0, call.reg(a0) + 1);
    as<HdColGrid4Frame>(call.sp())->cellIndex = call.reg(a0);
    call.leave(a0, as<HdColGrid4Frame>(call.sp())->cellIndex);
nextCell:
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(a2, sdata->colGrid);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
done:
    call.leave64(ra, as<HdColGrid4Frame>(call.sp())->savedRa);
doneKeepRa:
    call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
doneKeepFp:
    call.leave64(s7, as<HdColGrid4Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdColGrid4Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColGrid4Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdColGrid4Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdColGrid4Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdColGrid4Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColGrid4Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColGrid4Frame>(call.sp())->savedS0);
    f[22] = as<HdColGrid4Frame>(call.sp())->savedF22;
    f[21] = as<HdColGrid4Frame>(call.sp())->savedF21;
    f[20] = as<HdColGrid4Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1c5470, 0x1c5538u, 0x1c5550u, 0x1c55c0u, 0x1c55e0u, 0x1c5618u, 0x1c5630u, 0x1c5698u, 0x1c56b8u, 0x1c5718u, 0x1c5730u, 0x1c5798u, 0x1c57b8u, 0x1c5820u, 0x1c5838u, 0x1c58a0u, 0x1c58c0u, 0x1c5998u, 0x1c59bcu, 0x1c59f8u, 0x1c5a28u, 0x1c5a7cu, 0x1c5a88u, 0x1c5ac0u, 0x1c5af8u, 0x1c5b44u, 0x1c5bf0u, 0x1c5c90u, 0x1c5ca8u, 0x1c5cfcu, 0x1c5d0cu, 0x1c5d40u, 0x1c5de8u, 0x1c5ea4u, 0x1c5f64u, 0x1c5f78u, 0x1c5f8cu, 0x1c5fa4u, 0x1c5fb8u, 0x1c6064u, 0x1c6078u);
TMB_WAITS(0x1c5470);

// void hdTraverse(hierhead **nodes): walks the hierarchy from the node list (sp+0x10 the next sibling pointer) with
// the hd stack, by node type (low 6 bits; types under 32 through the table at 0x4f2370, others pop): type 1 sphere
// test (hdSphereTest with radius +0x1c, centre +0x10 against hdCurStack's point; a pass without a test when +0xa
// bit 2 is set or the word's top bits are 0x2c0000; skipped when +8 is 0 or +0xa bit 1 is clear) then its children
// (+0x20, count +8) are pushed; type 2 hdLodNode; type 3 a point offset (mathfSubVector by +0x10) and its children
// (+0x20) pushed; type 4 a transform: the point minus +0x40, MulVec by the matrix +0x10, mathfMulMatrix3x3 onto the
// matrix stack (0x512770, under 1200 matrices) and its children (+0x54) pushed with the new matrix index; type 6/31
// the child named by +8 (word table +0xc / 0x14-byte entries); type 8 its children (+8) pushed with count 1; type
// 10 hdColNode, 17 hdAnimTransNode, 18 hdBspNode; type 25 pushes +0x28 entries from +0x2c. Each kept node copies
// its word's fields into hdCurStack's u64 +0x28 (bits 18..31 to bits 32..45, bits 7..17 to bits 16..26). After a
// leaf hdPop gives the next list; the walk ends when it returns a negative index. s0/s1 the node, s5/s7/fp
// 0x510000, s6 sp+0x10.
TMB_ROUTINE(0x1c60e8, "hdTraverse__FPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdPop = 0x1c68b8, kHdLodNode = 0x1c69a0, kHdColNode = 0x1c6ad0, kHdAnimTransNode = 0x1c73a0, kHdBspNode = 0x1c7758, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1c61b0, kLodDone = 0x1c6268, kOffsetDone = 0x1c6294, kOffsetChildren = 0x1c633c, kTransformCopied = 0x1c638c, kTransformApplied = 0x1c639c, kMatrixPushed = 0x1c63d0, kChildrenPushed = 0x1c6490, kType8Pushed = 0x1c6664, kColDone = 0x1c6674, kAnimDone = 0x1c6688, kBspDone = 0x1c66a0, kPopNext = 0x1c66c8, kPopped = 0x1c66d4, kSibling = 0x1c6128, kNode = 0x1c612c, kType1 = 0x1c615c, kType2 = 0x1c625c, kType3 = 0x1c6278, kType4 = 0x1c6344, kType6 = 0x1c6498, kType8 = 0x1c65c4, kType10 = 0x1c666c, kType17 = 0x1c667c, kType18 = 0x1c6698, kType25 = 0x1c66a8, kType31 = 0x1c652c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kSibling:
        goto sibling;
    case kNode:
        goto node;
    case kType1:
        goto type1;
    case kSphereTested:
        goto sphereTested;
    case kType2:
        goto type2;
    case kLodDone:
        goto lodDone;
    case kType3:
        goto type3;
    case kOffsetDone:
        goto offsetDone;
    case kOffsetChildren:
        goto offsetChildren;
    case kType4:
        goto type4;
    case kTransformCopied:
        goto transformCopied;
    case kTransformApplied:
        goto transformApplied;
    case kMatrixPushed:
        goto matrixPushed;
    case kChildrenPushed:
        goto childrenPushed;
    case kType6:
        goto type6;
    case kType31:
        goto type31;
    case kType8:
        goto type8;
    case kType8Pushed:
        goto type8Pushed;
    case kType10:
        goto type10;
    case kColDone:
        goto colDone;
    case kType17:
        goto type17;
    case kAnimDone:
        goto animDone;
    case kType18:
        goto type18;
    case kBspDone:
        goto bspDone;
    case kType25:
        goto type25;
    case kPopNext:
        goto popNext;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {ra, 0xb0}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    call.leave(fp, 0x510000);
    call.leave(s7, 0x510000);
    call.leave(s6, call.sp() + offsetof(HdTraverseFrame, nextSibling));
    call.leave(s5, 0x510000);
    as<HdTraverseFrame>(call.sp())->savedS0 = call.reg64(s0);
    goto popNext;
sibling:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
node:
    call.leave(v0, as<hierhead>(call.reg(s1))->word);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(v1, call.reg64(v0) < 0x20ull);
    call.move(s0, s1);
    if (call.reg64(v1) == 0)
        goto popNext;
    call.leave(a0, 0x4f0000);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.reg(a0) + 0x2370);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, element<&GameConst::hdTraverseJumps>(call.reg(v0)));
    {
        const uint32_t target = call.reg(a0);
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        switch (target) { case 0x1c66c8: goto popNext; case 0x1c615c: goto type1; case 0x1c625c: goto type2; case 0x1c6278: goto type3; case 0x1c6344: goto type4; case 0x1c6498: goto type6; case 0x1c65c4: goto type8; case 0x1c666c: goto type10; case 0x1c667c: goto type17; case 0x1c6698: goto type18; case 0x1c66a8: goto type25; case 0x1c652c: goto type31; default: break; } call.jumpGuest(target);
        return;
    }
type1:
    call.leave(v0, as<hierlod>(call.reg(s0))->boundsHalf);
    call.leave(a0, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto pop;
    call.leave(v1, as<hierlod>(call.reg(s1))->testFlags);
    call.leave64(v0, call.reg64(v1) & 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x4ull);
        if (c)
            goto pop;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto sphereTested;
    }
    call.leave(v0, as<hiergroup>(call.reg(s1))->word);
    call.leave(v1, 0xfffc0000);
    call.leave(a0, 0x2c0000);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != call.reg64(a0))
    {
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s1))->radius);
        goto type1Sphere;
    }
    call.leave(v0, 0);
    goto sphereTested;
type1Sphere:
    call.leave(a0, call.reg(s1) + 0x10);
    f[13] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s1))->radiusSq);
    call.leave(a1, call.reg(s7) + 0x2740);
    if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
sphereTested:
    call.leave(a0, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto pop;
    call.leave(a0, as<hierlod>(call.reg(s1))->boundsHalf);
    call.leave(v1, 0xfffc0000);
    call.leave(a2, as<hiergroup>(call.reg(s1))->word);
    call.leave(v0, as<hiergroup>(call.reg(s1))->firstChild);
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave64(v1, call.reg64(a2) & call.reg64(v1));
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto type1Field2;
    call.leave(a1, call.reg(s5) + 0x2730);
    call.leave(v1, call.reg(a2) >> 18);
    call.leave64(v0, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v0);
    call.leave(a2, as<hiergroup>(call.reg(s1))->word);
type1Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type1Children;
    call.leave(v0, call.reg(a2) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
type1Children:
    call.leave(a2, call.reg(s5) + 0x2730);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    call.leave(a0, call.reg(s1) + 0x24);
    call.leave(t0, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a1, call.read<uint16_t>((call.reg(a2) + 0x28)));
    goto pushChildren;
type2:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdLodNode, kLodDone)) return;
lodDone:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s5) + 0x2730);
    goto pop;
type3:
    call.leave(v0, as<hierlod>(call.reg(s0))->boundsHalf);
    call.leave(s0, call.reg(s7) + 0x2740);
    if (call.reg64(v0) == 0)
        goto popNext;
    call.leave(a2, call.reg(s1) + 0x10);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfSubVector, kOffsetDone)) return;
offsetDone:
    call.leave(v0, as<hiertranslate>(call.reg(s1))->firstChild);
    call.leave(v1, 0xfffc0000);
    call.leave(a0, as<hiertranslate>(call.reg(s1))->childCountHalf);
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(v0);
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave(a0, as<hiertranslate>(call.reg(s1))->word);
    call.leave64(v1, call.reg64(a0) & call.reg64(v1));
    call.leave(a1, call.reg(s0) - 0x10);
    if (call.reg64(v1) == 0)
        goto type3Field2;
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
    call.leave(a0, as<hiertranslate>(call.reg(s1))->word);
type3Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    call.leave(a1, call.reg(s0) - 0x10);
    if (call.reg64(v0) == 0)
        goto type3Children;
    call.leave(v0, call.reg(a0) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type3Children:
    call.leave(v0, call.reg(s0) - 0x10);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    call.leave(a0, call.reg(s1) + 0x20);
    call.leave(t0, as<HdCurStack>(call.reg(v0))->animInst);
    call.move(a2, s0);
    call.leave(a1, call.read<uint16_t>((call.reg(v0) + 0x28)));
    if (call.callGuest(8, kHdPush, kOffsetChildren)) return;
offsetChildren:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.checkpoint(32, kNode)) return;
    goto node;
type4:
    call.leave(s2, call.reg(s5) + 0x2730);
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
    f[1] = as<HdCurStack>(call.reg(s2))->pointX;
    call.leave(s4, call.reg(s2) + 0x10);
    f[2] = as<HdCurStack>(call.reg(s2))->pointY;
    call.move(a0, sp);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[3] = as<HdCurStack>(call.reg(s2))->pointZ;
    call.move(a1, s4);
    call.leave(s3, call.reg(s0) + 0x10);
    as<HdCurStack>(call.reg(s2))->pointX = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<HdCurStack>(call.reg(s2))->pointY = f[2];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    as<HdCurStack>(call.reg(s2))->pointZ = f[3];
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kMulVec, kTransformApplied)) return;
transformApplied:
    call.leave(v1, sdata->hdMatIdx_4fbe6c);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto matrixPushed;
    call.leave(a1, call.read<uint16_t>((call.reg(s2) + 0x28)));
    call.leave(v0, call.reg(fp) + 0x2770);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a1) << 6);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.move(a2, s3);
    sdata->hdMatIdx_4fbe6c = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
matrixPushed:
    call.leave(a1, as<hierrotate>(call.reg(s1))->firstChild);
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave(a0, as<hierrotate>(call.reg(s1))->childCountHalf);
    call.leave(v1, call.read<uint16_t>(sym::hdMatIdx_4fbe6c));
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(a1);
    call.write<uint16_t>(call.reg(s2) + 0x28, call.reg(v1));
    call.leave64(v1, as<hierrotate>(call.reg(s1))->headWords);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a3, call.reg(a0) - 0x1);
    if (call.reg64(v0) == 0)
        goto type4Field2;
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
    call.leave64(v1, as<hierrotate>(call.reg(s1))->headWords);
type4Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto type4Children;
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
type4Children:
    call.leave(a0, call.reg(s1) + 0x54);
    if (call.reg64(a3) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    call.leave(t0, as<HdCurStack>(call.reg(s2))->animInst);
    call.leave(a1, sdata->hdMatIdx_4fbe6c);
pushChildren:
    call.leave(a2, 0x510000);
    call.leave(a2, call.reg(a2) + 0x2740);
    // hdCurStack_512730+0x10;
     if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
childrenPushed:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.checkpoint(32, kNode)) return;
    goto node;
type6:
    call.leave(v1, as<hierswitch>(call.reg(s0))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type6Field2;
    call.leave(v1, call.reg(v1) >> 18);
    call.leave64(v0, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v0);
    call.leave(v1, as<hierswitch>(call.reg(s1))->word);
type6Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type6Next;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type6Next:
    call.leave(v0, as<hierswitch>(call.reg(s1))->selected);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(v1, as<hierswitch>(call.reg(v0))->children[0]);
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(v1);
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type31:
    call.leave(v1, as<HierTableSwitch>(call.reg(s0))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type31Field2;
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
    // type: s1 HierTableSwitch
    call.leave(v1, as<HierTableSwitch>(call.reg(s1))->word);
type31Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type31Next;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type31Next:
    // type: s1 HierTableSwitch
    call.leave(v0, as<HierTableSwitch>(call.reg(s1))->choice);
    call.leave(v1, 0x14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s1));
    call.leave(a0, as<HierTableSwitch>(call.reg(v0))->child);
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(a0);
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type8:
    call.leave(v1, as<hierhead>(call.reg(s0))->word4);
    call.leave(v0, 0xfffc0000);
    as<HdTraverseFrame>(call.sp())->nextSibling = call.reg(v1);
    // type: s0 hierhead
    call.leave(v1, as<hierhead>(call.reg(s0))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type8Field2;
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
    // type: s1 hierhead
    call.leave(v1, as<hierhead>(call.reg(s1))->word);
type8Field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto type8Push;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, call.read<uint64_t>(call.reg(a1) + 0x28));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
type8Push:
    call.leave(v0, call.reg(s5) + 0x2730);
    call.leave(a0, call.reg(s1) + 8);
    call.leave(t0, call.read<uint32_t>(call.reg(v0) + 0x30));
    call.leave(a2, call.reg(v0) + 0x10);
    call.leave(a1, call.read<uint16_t>((call.reg(v0) + 0x28)));
    call.leave(a3, 1);
    if (call.callGuest(8, kHdPush, kType8Pushed)) return;
type8Pushed:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.checkpoint(32, kNode)) return;
    goto node;
type10:
    call.move(a0, s0);
    if (call.callGuest(8, kHdColNode, kColDone)) return;
colDone:
    call.leave(a0, call.reg(s5) + 0x2730);
    goto pop;
type17:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdAnimTransNode, kAnimDone)) return;
animDone:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s5) + 0x2730);
    goto pop;
type18:
    call.move(a0, s0);
    if (call.callGuest(8, kHdBspNode, kBspDone)) return;
bspDone:
    call.leave(a0, call.reg(s5) + 0x2730);
    goto pop;
type25:
    call.leave(a3, as<animCharInstance>(call.reg(s0))->childCount);
    call.leave(a2, call.reg(s5) + 0x2730);
    if (call.reg64(a3) == 0)
        goto popNext;
    call.move(t0, s1);
    call.leave(a1, call.read<uint16_t>((call.reg(a2) + 0x28)));
    call.leave(a0, call.reg(s1) + 0x2c);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kHdPush, kPopNext)) return;
popNext:
    call.leave(a0, call.reg(s5) + 0x2730);
pop:
    call.move(a1, s6);
    if (call.callGuest(8, kHdPop, kPopped)) return;
popped:
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave64(ra, as<HdTraverseFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HdTraverseFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdTraverseFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdTraverseFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdTraverseFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdTraverseFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdTraverseFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdTraverseFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdTraverseFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdTraverseFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1c60e8, 0x1c6128u, 0x1c612cu, 0x1c615cu, 0x1c61b0u, 0x1c625cu, 0x1c6268u, 0x1c6278u, 0x1c6294u, 0x1c633cu, 0x1c6344u, 0x1c638cu, 0x1c639cu, 0x1c63d0u, 0x1c6490u, 0x1c6498u, 0x1c652cu, 0x1c65c4u, 0x1c6664u, 0x1c666cu, 0x1c6674u, 0x1c667cu, 0x1c6688u, 0x1c6698u, 0x1c66a0u, 0x1c66a8u, 0x1c66c8u, 0x1c66d4u);
TMB_WAITS(0x1c60e8);

// void hdPush(hierhead **nodes, int matrixIndex, fvector *point, uint count, animCharInstance *inst): fills the hd
// stack entry hdStack[hdStackIdx] (0x5101b0, 0x40 bytes each): +0x20 nodes, +0x24 count, u16 +0x28 matrixIndex,
// +0x30 inst, +0x10 the 16-byte point (lq/sq, ld128/st128), and copies hdCurStack's (0x512730) u64 +0x28 fields
// (bits 32..45 and 16..26) into the entry's u64 +0x28. hdStackIdx goes up while under 150. t2 the index, t1 the
// entry.
TMB_ROUTINE(0x1c6818, "hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.leave(t2, sdata->hdStackIdx_4fbe68);
    call.leave(v0, 0x510000);
    call.leave(v0, call.reg(v0) + 0x1b0);
    // hdStack_5101b0;
    call.leave(t1, call.reg(t2) << 6);
    call.leave(t1, call.reg(t1) + call.reg(v0));
    as<HdStack>(call.reg(t1))->nodes = call.reg(a0);
    call.leave(v1, call.reg(t1) + 0x10);
    as<HdStack>(call.reg(t1))->nodeCount = call.reg(a3);
    // type: t1 HdStack
    as<HdStack>(call.reg(t1))->matrixIndex = call.reg(a1);
    as<HdStack>(call.reg(t1))->animInst = call.reg(t0);
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    call.leave(a1, 0x510000);
    call.leave64(v1, as<HdStack>(call.reg(t1))->nodeFields);
    call.leave64(v0, as<HdCurStack>(call.reg(a1) + 0x2730)->nodeFields);
    // hdCurStack_512730+0x28;
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave(a2, 0xf8000000);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave(a1, static_cast<int64_t>(call.reg64(t2)) < 150);
    call.leave64(a0, call.reg64(a0) & 0x3fffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, call.reg64(a0) << 32);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave64(v1, call.reg64(v1) | call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdStack>(call.reg(t1))->nodeFields = call.reg64(v1);
    if (call.reg64(a1) == 0)
        goto done;
    call.leave(v0, call.reg(t2) + 1);
    sdata->hdStackIdx_4fbe68 = call.reg(v0);
done:
    return;
}
TMB_WAITS(0x1c6818);

// int hdPop(hdstack *cur, hierhead **next): takes the top hd stack entry (hdStack[hdStackIdx - 1], 0x40 bytes): with
// none hdStackIdx = -1. Else *next = *entry+0x20, the cur's point +0x10 = the entry's (16 bytes, ld128/st128), its
// u64 +0x28 fields (bits 32..45, 16..26), u16 +0x28 and +0x30 = the entry's; the entry's count +0x24 goes down: at 0
// the entry is dropped (hdStackIdx - 1 stored), else its list +0x20 moves to the next pointer (hdStackIdx kept).
// Returns the index (a3). t0 cur, t1 next, a2 the entry.
TMB_ROUTINE(0x1c68b8, "hdPop__FP8_hdstackPP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.leave(v0, 0x510000);
    call.leave(a3, sdata->hdStackIdx_4fbe68);
    call.leave(v0, call.reg(v0) + 0x1b0);
    // hdStack_5101b0;
    call.move(t0, a0);
    call.leave(v0, call.reg(v0) - 0x40);
    call.leave(v1, call.reg(a3) << 6);
    call.leave(a2, call.reg(v1) + call.reg(v0));
    call.move(t1, a1);
    if (static_cast<int64_t>(call.reg64(a3)) <= 0)
        goto empty;
    call.leave(v0, as<HdStack>(call.reg(a2))->nodes);
    call.leave(a1, call.reg(t0) + 0x10);
    call.leave(a0, call.reg(a2) + 0x10);
    // type: v0 HierHeadRef
    call.leave(v1, as<HierHeadRef>(call.reg(v0))->head);
    // type: t1 HierHeadRef
    as<HierHeadRef>(call.reg(t1))->head = call.reg(v1);
    tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
    call.leave64(v1, as<HdStack>(call.reg(a2))->nodeId);
    call.leave(v0, 0xffffc000);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(a0, as<HdCurStack>(call.reg(t0))->nodeFields);
    call.leave(a1, 0xf8000000);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v0));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    as<HdCurStack>(call.reg(t0))->nodeFields = call.reg64(a0);
    call.leave64(a0, call.reg64(a0) & call.reg64(a1));
    call.leave64(v0, as<HdStack>(call.reg(a2))->nodeFields);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    as<HdCurStack>(call.reg(t0))->nodeFields = call.reg64(a0);
    call.leave(v0, as<HdStack>(call.reg(a2))->nodeCount);
    // type: a2 HdStack
    call.leave(v1, as<HdStack>(call.reg(a2))->matrixIndex);
    call.leave(a0, as<HdStack>(call.reg(a2))->animInst);
    call.leave(v0, call.reg(v0) - 0x1);
    as<HdStack>(call.reg(t0))->matrixIndex = call.reg(v1);
    as<HdCurStack>(call.reg(t0))->animInst = call.reg(a0);
    as<HdStack>(call.reg(a2))->nodeCount = call.reg(v0);
    if (call.reg64(v0) != 0)
        goto nextInList;
    call.leave(a3, call.reg(a3) - 0x1);
    goto storeIndex;
nextInList:
    call.leave(v0, as<HdStack>(call.reg(a2))->nodes);
    call.leave(v0, call.reg(v0) + 4);
    as<HdStack>(call.reg(a2))->nodes = call.reg(v0);
    goto done;
empty:
    call.leave(a3, 0xffffffff);
storeIndex:
    sdata->hdStackIdx_4fbe68 = call.reg(a3);
done:
    call.move(v0, a3);
    return;
}
TMB_WAITS(0x1c68b8);

// void hdColNode(hiercollisionvolume *vol): tests the collision volume (+0x10 centre, +0x1c radius, +8 plane count,
// planes 0x10 bytes from +0x30: normal and +0xc distance) at the current matrix. No test when the word's top bits are
// 0x2c0000 or the bounding sphere misses (hdSphereTest). With sphereOnlyTest the first result (hdResult, +0x30 hit
// byte) is marked hit with its fields (u16 +0x2e/+0x2c from the word bits 18..31/7..17 or hdCurStack's u64 +0x28),
// and with csTraverse +0x31 = 1 and +0x20 = hdCsBeingTested. With csTest each test point of hdCsTestPts (+4 count,
// 0x10-byte offsets from +0x70; skipped when its +8 byte or its result's +0x30 is set) is moved into the volume's
// space (MulTransVec, + hdTestPt into hdWsTestPt, MulVec by the stack matrix, + the stack point into sp+0x20); a
// point with its +0x3a byte set gets a previous point 5 above (mathfSetFVector), else the previous point from
// hdPrevPt / hdPrevMat, the step clamped to a unit vector (mathfNormalize) unless all three under 1 (a zero step
// copies the stack point). For each plane hdTestPtDot[i] = dot - distance (inside when negative) and hdPrevPtDot[i];
// hdBothInCollision is cleared when the previous point is outside a plane. Inside every plane: hdPunt when both
// points were inside, else hdRayTest (t0 the point's result index). Without csTest the same for hdTestPt with
// hdPrevPt and a single result. f20 0 (saved at sp+0xf0), s7 vol, s4 the point index, s5 sp+0x20, s3 the previous
// point, fp the inside flag.
TMB_ROUTINE(0x1c6ad0, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPunt = 0x1c7eb0, kHdRayTest = 0x1c8280, kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSphereTested = 0x1c6b34, kOffsetInPoint = 0x1c6bac, kWorldPoint = 0x1c6bcc, kLocalPoint = 0x1c6bf4, kPointPlaced = 0x1c6c08, kAbovePoint = 0x1c6c3c, kOffsetInPrev = 0x1c6c54, kWorldPrev = 0x1c6c68, kStep = 0x1c6c7c, kLocalStep = 0x1c6c94, kStillPoint = 0x1c6d20, kStepClamped = 0x1c6d34, kClampedPrev = 0x1c6d48, kShortPrev = 0x1c6d64, kPrevPlaced = 0x1c6d74, kPointDot = 0x1c6dac, kPrevDot = 0x1c6ddc, kPunted = 0x1c6e68, kRayTested = 0x1c6e9c, kSingleStep = 0x1c6ee4, kSingleLocalStep = 0x1c6f04, kSinglePrev = 0x1c6f18, kSinglePointDot = 0x1c6f44, kSinglePrevDot = 0x1c6f7c, kSinglePunted = 0x1c6fe8, kSingleRayTested = 0x1c7010, kPlane = 0x1c6d90, kPoint = 0x1c6b70, kSinglePlane = 0x1c6f28
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kSphereTested:
        goto sphereTested;
    case kPoint:
        goto point;
    case kOffsetInPoint:
        goto offsetInPoint;
    case kWorldPoint:
        goto worldPoint;
    case kLocalPoint:
        goto localPoint;
    case kPointPlaced:
        goto pointPlaced;
    case kAbovePoint:
        goto abovePoint;
    case kOffsetInPrev:
        goto offsetInPrev;
    case kWorldPrev:
        goto worldPrev;
    case kStep:
        goto step;
    case kLocalStep:
        goto localStep;
    case kStillPoint:
        goto stillPoint;
    case kStepClamped:
        goto stepClamped;
    case kClampedPrev:
        goto clampedPrev;
    case kShortPrev:
        goto shortPrev;
    case kPrevPlaced:
        goto prevPlaced;
    case kPlane:
        goto plane;
    case kPointDot:
        goto pointDot;
    case kPrevDot:
        goto prevDot;
    case kPunted:
        goto punted;
    case kRayTested:
        goto rayTested;
    case kSingleStep:
        goto singleStep;
    case kSingleLocalStep:
        goto singleLocalStep;
    case kSinglePrev:
        goto singlePrev;
    case kSinglePlane:
        goto singlePlane;
    case kSinglePointDot:
        goto singlePointDot;
    case kSinglePrevDot:
        goto singlePrevDot;
    case kSinglePunted:
        goto singlePunted;
    case kSingleRayTested:
        goto singleRayTested;
    default:
        return;
    }
    call.open64(0x100, {{s7, 0xc0}, {s0, 0x50}, {ra, 0xe0}, {fp, 0xd0}, {s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}});
    call.leave(v1, 0x2c0000);
    call.move(s7, a0);
    call.leave(s0, 0xfffc0000);
    as<HdColNodeFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->word);
    call.leave64(v0, call.reg64(v0) & call.reg64(s0));
    call.leave(s4, 0x510000);
    if (call.reg64(v0) == call.reg64(v1))
        goto done;
    f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(call.reg(s7))->radius);
    call.leave(s1, call.reg(s4) + 0x2740);
    f[13] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(call.reg(s7))->radiusSq);
    call.leave(a0, call.reg(s7) + 0x10);
    call.move(a1, s1);
    if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
sphereTested:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->sphereOnlyTest);
        if (c)
            goto done;
    }
    call.leave(v1, sdata->hdResult_4fbe58);
    if (call.reg64(v0) != 0)
        goto sphereOnly;
    call.leave(v0, sdata->csTest);
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (call.reg64(v0) == 0)
        goto singlePoint;
    call.move(a1, a2);
    // type: a1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
    call.leave(s4, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, call.sp() + offsetof(HdColNodeFrame, prevPoint));
    as<HdColNodeFrame>(call.sp())->prevPointPtr = call.reg(v0);
    call.leave(v0, call.reg(a1) + call.reg(s4));
point:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    call.leave(s6, call.reg(s4) + 1);
    if (call.reg64(v1) != 0)
        goto nextPoint;
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave(v1, call.reg(s4) << 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 HdResult
    call.leave64(a0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v1))->hit)));
    call.leave(v0, call.reg(s4) << 4);
    if (call.reg64(a0) != 0)
        goto nextPoint;
    // type: a1 HdCsTestPts
    call.leave(a0, as<HdCsTestPts>(call.reg(a1))->cs);
    call.leave(s2, call.reg(v0) + 0x70);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + call.reg(s2));
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    call.leave(v0, 0x510000);
    call.leave(v1, 0x510000);
    call.leave(s3, call.reg(v0) + 0x110);
    // hdWsTestPt;
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(s6, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    call.move(a2, sp);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    call.leave(v0, 0x510000);
    call.leave(s0, call.sp() + offsetof(HdColNodeFrame, stepX));
    call.leave(s1, call.reg(v0) + 0x2730);
    // hdCurStack_512730;
    call.move(a1, sp);
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.move(a2, s0);
    call.leave(fp, call.reg(s1) + 0x10);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    call.leave(s5, call.sp() + offsetof(HdColNodeFrame, pointX));
    call.move(a1, fp);
    call.move(a0, s5);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    call.leave(a1, sdata->hdCsTestPts_4fbe48);
    call.leave(v0, call.reg(a1) + call.reg(s4));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(call.reg(v0) + 0x3a))));
    f[0] = as<HdColNodeFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == 0)
        goto prevFromMatrix;
    call.leave(at, 0x40a00000); // 5.0f
    f[14] = call.reg(at);
    call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
    f[14] = bozo::fadd(ctx, f[0], f[14]);
    f[12] = as<HdColNodeFrame>(call.sp())->pointX;
    f[13] = as<HdColNodeFrame>(call.sp())->pointY;
    call.move(a0, s3);
    if (call.callGuest(8, kMathfSetFVector, kAbovePoint)) return;
abovePoint:
    call.leave(fp, 1);
    goto planes;
prevFromMatrix:
    call.leave(a0, sdata->hdPrevMat_4fbe54);
    call.leave(a1, call.reg(a1) + call.reg(s2));
    call.move(a2, sp);
    if (call.callGuest(8, kMulTransVec, kOffsetInPrev)) return;
offsetInPrev:
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    call.leave(a0, 0x510000);
    call.leave(a0, call.reg(a0) + 0x120);
    // hdWsPrevPt;
    call.move(a2, sp);
    if (call.callGuest(8, kMathfAddVector, kWorldPrev)) return;
worldPrev:
    call.move(a2, s3);
    call.leave(a1, 0x510000);
    call.leave(a1, call.reg(a1) + 0x120);
    // hdWsPrevPt;
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kStep)) return;
step:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.move(a1, sp);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kMulVec, kLocalStep)) return;
localStep:
    f[4] = as<HdColNodeFrame>(call.sp())->stepX;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    f[0] = f[4] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[3] = as<HdColNodeFrame>(call.sp())->stepY;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[1] = as<HdColNodeFrame>(call.sp())->stepZ;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
        goto shortStep;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
        goto clampStep;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
        goto clampStep;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
    if (!bozo::fcond(ctx))
        goto normalizeStep;
    call.move(a1, fp);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCopyVector, kStillPoint)) return;
stillPoint:
    call.move(a2, s0);
    goto prevReady;
normalizeStep:
    call.move(a0, s0);
clampStep:
    call.move(a1, s0);
    if (call.callGuest(8, kMathfNormalize, kStepClamped)) return;
stepClamped:
    call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
    call.move(a1, s5);
    call.move(a2, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfAddVector, kClampedPrev)) return;
clampedPrev:
    call.move(a2, s0);
    goto prevReady;
shortStepReload:
    call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
shortStep:
    call.move(a1, s5);
    call.move(a2, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfAddVector, kShortPrev)) return;
shortPrev:
    call.move(a2, s0);
prevReady:
    call.move(a0, s3);
    call.move(a1, s5);
    if (call.callGuest(8, kMathfAddVector, kPrevPlaced)) return;
prevPlaced:
    call.leave(fp, 1);
planes:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->planeCount);
    sdata->hdBothInCollision_4fbe64 = call.reg(fp);
    call.leave(s2, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noPlanes;
    call.leave(s6, call.reg(s4) + 1);
    call.leave(v0, call.reg(s2) << 4);
plane:
    call.move(a1, s5);
    call.leave(v0, call.reg(v0) + 0x30);
    f[20] = 0;
    call.leave(s0, call.reg(s7) + call.reg(v0));
    call.leave(s1, call.reg(s2) << 2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfDotProduct, kPointDot)) return;
pointDot:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v1) + 0x130);
    // hdTestPtDot;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdTestPtDot>(call.reg(v0)) = f[0];
    if (bozo::fcond(ctx))
        goto outside;
    call.move(a0, s0);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfDotProduct, kPrevDot)) return;
prevDot:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.leave(v1, 0x510000);
    call.leave(v1, call.reg(v1) + 0x170);
    // hdPrevPtDot;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(v1));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdPrevPtDot>(call.reg(v0)) = f[0];
    if (!bozo::fcond(ctx))
        goto nextPlane;
    sdata->hdBothInCollision_4fbe64 = 0;
nextPlane:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->planeCount);
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 4);
        if (c)
        {
            if (call.checkpoint(32, kPlane)) return;
            goto plane;
        }
    }
     goto planesDone;
outside:
    call.leave(fp, 0);
    goto planesDone;
noPlanes:
    call.leave(s6, call.reg(s4) + 1);
planesDone:
    call.leave(v0, sdata->hdBothInCollision_4fbe64);
    if (call.reg64(fp) == 0)
        goto nextPointReload;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x510000);
        if (c)
            goto rayTest;
    }
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v0) + 0x2730);
    call.move(a0, s5);
    call.leave(a2, element<&GameBss::hdCurStack>(call.reg(v0)).matrixIndex);
    call.move(a1, s3);
    call.leave(v0, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    call.move(t0, s4);
    call.leave(a2, call.reg(a2) << 6);
    call.move(a3, s7);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kHdPunt, kPunted)) return;
punted:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
rayTest:
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v0) + 0x2730);
    call.move(a0, s5);
    // type: v0 HdCurStack
    call.leave(a2, as<HdCurStack>(call.reg(v0))->matrixIndex);
    call.move(a1, s3);
    call.leave(v0, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    call.move(t0, s4);
    call.leave(a2, call.reg(a2) << 6);
    call.move(a3, s7);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kHdRayTest, kRayTested)) return;
rayTested:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
nextPointReload:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
nextPoint:
    call.move(a1, a2);
    call.move(s4, s6);
    // type: a1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a1) + call.reg(s4));
        if (c)
        {
            if (call.checkpoint(32, kPoint)) return;
            goto point;
        }
    }
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    goto doneKeepRa;
singlePoint:
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    call.move(a0, sp);
    call.leave(a2, sdata->hdTestPt_4fbe4c);
    call.leave(s5, 0x510000);
    call.leave(fp, 1);
    call.leave(s2, 0);
    if (call.callGuest(8, kMathfSubVector, kSingleStep)) return;
singleStep:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x18)));
    call.leave(s0, call.sp() + offsetof(HdColNodeFrame, stepX));
    call.leave(v0, call.reg(s5) + 0x2770);
    call.move(a1, sp);
    call.leave(a0, call.reg(a0) << 6);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kMulVec, kSingleLocalStep)) return;
singleLocalStep:
    call.leave(s3, call.sp() + offsetof(HdColNodeFrame, prevPoint));
    call.move(a1, s1);
    call.move(a2, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfAddVector, kSinglePrev)) return;
singlePrev:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->planeCount);
    sdata->hdBothInCollision_4fbe64 = call.reg(fp);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto singleDone;
    call.leave(v0, call.reg(s2) << 4);
singlePlane:
    call.leave(a1, call.reg(s4) + 0x2740);
    call.leave(v0, call.reg(v0) + 0x30);
    f[20] = 0;
    call.leave(s0, call.reg(s7) + call.reg(v0));
    call.leave(s1, call.reg(s2) << 2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfDotProduct, kSinglePointDot)) return;
singlePointDot:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v1) + 0x130);
    // hdTestPtDot;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdTestPtDot>(call.reg(v0)) = f[0];
    if (!bozo::fcond(ctx))
        goto checkPrev;
    call.leave(fp, 0);
checkPrev:
    call.move(a0, s0);
    if (call.reg64(fp) == 0)
        goto nextSinglePlane;
    call.move(a1, s3);
    if (call.callGuest(8, kMathfDotProduct, kSinglePrevDot)) return;
singlePrevDot:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.leave(v0, 0x510000);
    call.leave(v0, call.reg(v0) + 0x170);
    // hdPrevPtDot;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdPrevPtDot>(call.reg(v0)) = f[0];
    if (!bozo::fcond(ctx))
        goto nextSinglePlane;
    sdata->hdBothInCollision_4fbe64 = 0;
nextSinglePlane:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->planeCount);
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) << 4);
        if (c)
        {
            if (call.checkpoint(32, kSinglePlane)) return;
            goto singlePlane;
        }
    }
singleDone:
    call.leave(v0, sdata->hdBothInCollision_4fbe64);
    if (call.reg64(fp) == 0)
        goto done;
    call.leave(a0, call.reg(s4) + 0x2740);
    if (call.reg64(v0) == 0)
        goto singleRayTest;
    call.leave(v0, call.reg(s5) + 0x2770);
    call.leave(a2, call.read<uint16_t>((call.reg(a0) + 0x18)));
    call.move(a1, s3);
    call.move(a3, s7);
    call.leave(t0, 0);
    call.leave(a2, call.reg(a2) << 6);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kHdPunt, kSinglePunted)) return;
singlePunted:
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    goto doneKeepRa;
singleRayTest:
    call.leave(v0, call.reg(s5) + 0x2770);
    call.leave(a2, call.read<uint16_t>((call.reg(a0) + 0x18)));
    call.move(a1, s3);
    call.move(a3, s7);
    call.leave(t0, 0);
    call.leave(a2, call.reg(a2) << 6);
    call.leave(a2, call.reg(a2) + call.reg(v0));
    if (call.callGuest(8, kHdRayTest, kSingleRayTested)) return;
singleRayTested:
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    goto doneKeepRa;
sphereOnly:
    // type: v1 HdResult
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v1))->hit)));
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto doneKeepRa;
    call.leave(v0, 1);
    as<HdResult>(call.reg(v1))->hit = call.reg(v0);
    call.leave(v1, as<hiercollisionvolume>(call.reg(s7))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(s0));
    call.leave(a0, sdata->hdResult_4fbe58);
    if (call.reg64(v0) == 0)
        goto fieldsFromStack;
    call.leave(v1, call.reg(v1) >> 18);
    as<HdResult>(call.reg(a0))->surface = call.reg(v1);
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->word);
    call.leave(v0, call.reg(v0) >> 7);
    goto storeFields;
fieldsFromStack:
    call.leave(v1, as<HdCurStack>(call.reg(s1) - 0x10)->nodeId);
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    as<HdResult>(call.reg(a0))->surface = call.reg(v1);
    call.leave64(v0, as<HdCurStack>(call.reg(s1) - 0x10)->nodeFields);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
storeFields:
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v0);
    call.leave(v0, sdata->csTraverse_4fb860);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    as<HdResult>(call.reg(a0))->csHit = call.reg(v0);
    call.leave(v1, sdata->hdResult_4fbe58);
    call.leave(v0, sdata->hdCsBeingTested_4fbe5c);
    as<HdResult>(call.reg(v1))->otherCs = call.reg(v0);
done:
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
doneKeepRa:
    call.leave64(fp, as<HdColNodeFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdColNodeFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdColNodeFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColNodeFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdColNodeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdColNodeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdColNodeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColNodeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColNodeFrame>(call.sp())->savedS0);
    f[20] = as<HdColNodeFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1c6ad0, 0x1c6b34u, 0x1c6b70u, 0x1c6bacu, 0x1c6bccu, 0x1c6bf4u, 0x1c6c08u, 0x1c6c3cu, 0x1c6c54u, 0x1c6c68u, 0x1c6c7cu, 0x1c6c94u, 0x1c6d20u, 0x1c6d34u, 0x1c6d48u, 0x1c6d64u, 0x1c6d74u, 0x1c6d90u, 0x1c6dacu, 0x1c6ddcu, 0x1c6e68u, 0x1c6e9cu, 0x1c6ee4u, 0x1c6f04u, 0x1c6f18u, 0x1c6f28u, 0x1c6f44u, 0x1c6f7cu, 0x1c6fe8u, 0x1c7010u);
TMB_WAITS(0x1c6ad0);

// int hdAnimTransNode(animtransform *node, hierhead **next): applies an animated transform. The instance is
// hdCurStack's +0x30 (its +4 the channel values, s0). animationCheckDirty(inst, node); the weight is channel +0x10
// (1.0 when -1); a zero weight returns 0, as does no instance. With +0xc0 (u16) set the angles +0x20/+0x24/+0x28 and
// the translation +0x30/+0x34/+0x38 are refreshed from the channels named by +0x12..+0x1c (when not negative), the
// matrix (the instance's +0xc matrices, index +0xc4, 0x40 each) = mathfRotMatrixPRH(-angles) then, by the u64 +0xc0
// bits 16/17: pre * it * post (+0x40, +0x80 via mathfMulMatrix), pre only (+ copy), or it * post; the translation is
// added to its row 3. animationClearDirty; the point = (point - row 3) by the matrix (MulVec); mathfMulMatrix3x3
// onto the matrix stack (under 1200). In the grid walk (tracingGrid) the new index goes to hdCurStack's u16 +0x28;
// otherwise *next = +0xcc, the index is set, the word's fields copied (bits 32..45, 16..26) and the children (+0xd0,
// count +4 - 1) pushed (hdPush). Returns 1. s1 node, s5 next, s2 the matrix, s3 0x510000 then hdCurStack, s4 its
// point.
TMB_ROUTINE(0x1c73a0, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1c6818, kMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kChecked = 0x1c73ec, kRotated = 0x1c752c, kPreApplied = 0x1c755c, kPostApplied = 0x1c756c, kPreMultiplied = 0x1c7584, kPreCopied = 0x1c7590, kCopiedForPost = 0x1c75b0, kPostOnly = 0x1c75c0, kTranslated = 0x1c75d4, kCleared = 0x1c75f4, kPointMoved = 0x1c7604, kPointCopied = 0x1c7610, kPointTransformed = 0x1c7620, kMatrixPushed = 0x1c7658, kChildrenPushed = 0x1c7728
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
    case kPreApplied:
        goto preApplied;
    case kPostApplied:
        goto postApplied;
    case kPreMultiplied:
        goto preMultiplied;
    case kPreCopied:
        goto preCopied;
    case kCopiedForPost:
        goto copiedForPost;
    case kPostOnly:
        goto postOnly;
    case kTranslated:
        goto translated;
    case kCleared:
        goto cleared;
    case kPointMoved:
        goto pointMoved;
    case kPointCopied:
        goto pointCopied;
    case kPointTransformed:
        goto pointTransformed;
    case kMatrixPushed:
        goto matrixPushed;
    case kChildrenPushed:
        goto childrenPushed;
    default:
        return;
    }
    call.open64(0xd0, {{s3, 0x90}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s2, 0x80}});
    call.leave(s3, 0x510000);
    call.leave(v1, call.reg(s3) + 0x2730);
    // hdCurStack_512730;
    call.move(s1, a0);
    call.move(s5, a1);
    call.leave(s0, 0);
    call.move(a1, s1);
    call.leave(v0, as<HdCurStack>(call.reg(v1))->animInst);
    call.leave(v1, call.reg(v0) + 4);
    call.move(a0, v0);
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(v1));
    if (call.callGuest(8, kAnimationCheckDirty, kChecked)) return;
checked:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->weightChannel))));
    call.leave(v0, 0xffffffff);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
        goto weightFromChannel;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
     goto checkWeight;
weightFromChannel:
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 AnimChannelArray
    f[1] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v0))->value);
checkWeight:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, call.reg(s3) + 0x2730);
    if (call.reg64(s0) == 0)
        goto noInstance;
    call.leave(v1, as<animtransform>(call.reg(s1))->matrixIndex);
    call.leave(a0, as<HdCurStack>(call.reg(v0))->animInst);
    call.leave(v1, call.reg(v1) << 6);
    call.leave(a1, as<animtransform>(call.reg(s1))->animated);
    call.leave(v0, as<animCharInstance>(call.reg(a0))->matrices);
    call.leave(s2, call.reg(v0) + call.reg(v1));
    if (call.reg64(a1) == 0)
        goto unanimated;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel0))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto angle0Ready;
    }
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle0 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
angle0Ready:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle0);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel1))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleX = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto angle1Ready;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle1 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
angle1Ready:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle1);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel2))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleY = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto angle2Ready;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle2 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
angle2Ready:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle2);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel0))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleZ = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto move0Ready;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->translationX = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
move0Ready:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel1))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto move1Ready;
    }
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->translationY = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
move1Ready:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel2))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto buildMatrix;
    }
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->translationZ = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
buildMatrix:
    call.move(a0, s2);
    call.leave(a1, call.sp() + offsetof(HdAnimTransNodeFrame, negAngleX));
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated)) return;
rotated:
    call.leave64(v1, as<animtransform>(call.reg(s1))->flags);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto noPre;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix));
    if (call.reg64(v0) == 0)
        goto preOnly;
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulMatrix, kPreApplied)) return;
preApplied:
    call.move(a1, s0);
    call.move(a0, s2);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kPostApplied)) return;
postApplied:
    call.leave(s0, call.reg(s2) + 0x30);
    goto addTranslation;
preOnly:
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied)) return;
preMultiplied:
    call.move(a1, s0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied)) return;
preCopied:
    call.leave(s0, call.reg(s2) + 0x30);
    goto addTranslation;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix));
    if (call.reg64(v0) == 0)
        goto postOnly;
    call.move(a1, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyMatrix, kCopiedForPost)) return;
copiedForPost:
    call.move(a1, s0);
    call.move(a0, s2);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kPostOnly)) return;
postOnly:
    call.leave(s0, call.reg(s2) + 0x30);
addTranslation:
    call.leave(a2, call.reg(s1) + 0x30);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kTranslated)) return;
translated:
    call.leave(s3, call.reg(s3) + 0x2730);
    goto transformPoint;
unanimated:
    call.leave(s0, call.reg(s2) + 0x30);
    call.leave(s3, call.reg(s3) + 0x2730);
transformPoint:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(call.reg(s3))->animInst);
    call.leave(s4, call.reg(s3) + 0x10);
    if (call.callGuest(8, kAnimationClearDirty, kCleared)) return;
cleared:
    call.move(a2, s0);
    call.move(a0, s4);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfSubVector, kPointMoved)) return;
pointMoved:
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyVector, kPointCopied)) return;
pointCopied:
    call.move(a0, s2);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kMulVec, kPointTransformed)) return;
pointTransformed:
    call.leave(v1, sdata->hdMatIdx_4fbe6c);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto matrixPushed;
    call.leave(a1, call.read<uint16_t>((call.reg(s3) + 0x28)));
    call.leave(v0, 0x510000);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(v0, call.reg(v0) + 0x2770);
    // hdMatStack_512770;
    call.leave(a1, call.reg(a1) << 6);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.move(a2, s2);
    sdata->hdMatIdx_4fbe6c = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
matrixPushed:
    call.leave(v0, sdata->tracingGrid_4fbe74);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbe6c));
        if (c)
            goto pushChildren;
    }
    call.write<uint16_t>(call.reg(s3) + 0x28, call.reg(v0));
    goto childrenPushed;
pushChildren:
    call.leave(v0, as<animtransform>(call.reg(s1))->firstChild);
    call.leave64(v1, 0 | 0xfffcull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave(a0, as<animtransform>(call.reg(s1))->childCount);
    // type: s5 HierHeadRef
    as<HierHeadRef>(call.reg(s5))->head = call.reg(v0);
    call.leave(a3, call.reg(a0) - 0x1);
    call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbe6c));
    call.write<uint16_t>(call.reg(s3) + 0x28, call.reg(v0));
    call.leave64(a0, as<animtransform>(call.reg(s1))->headWords);
    call.leave64(v1, call.reg64(a0) & call.reg64(v1));
    if (call.reg64(v1) == 0)
        goto field2;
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
    call.leave64(a0, as<animtransform>(call.reg(s1))->headWords);
field2:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto checkChildren;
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
checkChildren:
    call.leave(a0, call.reg(s1) + 0xd0);
    if (call.reg64(a3) == 0)
        goto childrenPushed;
    call.leave(t0, as<HdCurStack>(call.reg(s3))->animInst);
    call.leave(a1, sdata->hdMatIdx_4fbe6c);
    call.move(a2, s4);
    if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
childrenPushed:
    call.leave(v0, 1);
    goto done;
noInstance:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1c73a0, 0x1c73ecu, 0x1c752cu, 0x1c755cu, 0x1c756cu, 0x1c7584u, 0x1c7590u, 0x1c75b0u, 0x1c75c0u, 0x1c75d4u, 0x1c75f4u, 0x1c7604u, 0x1c7610u, 0x1c7620u, 0x1c7658u, 0x1c7728u);
TMB_WAITS(0x1c73a0);

// void hdBspNode(hierbspnode *node): tests the BSP node (+0xc its tree) at the current matrix; skipped when the word's
// top bits are 0x2c0000. With csTest, for each test point of hdCsTestPts (as hdColNode: skipped when its +8 byte or
// its result's +0x30 is set; placed through hdWsTestPt, the stack matrix and point into sp+0x70; previous point 5
// above, or from hdPrevPt/hdPrevMat with a clamped step) the segment (sp+0 previous, sp+0x10 point) goes through
// bspVecTest (sp+0x40 result zeroed by memset 0x30; +0x28 i16 hit, +0x2e kind, 0x200 none). With no hit, a second
// test from the mirrored offset; a hit there marks the result's +0x34. On a hit (kind not 0x200) the result (0x40
// per point) gets +0x30 1, +0x24 -(dot(point, normal sp+0x50) - sp+0x60), +0x10 the normal and +0 the hit point back
// in world space, u16 +0x2e/+0x2c the fields and +0x33 the kind. Without csTest one ray from hdRayDir (0x510100) to
// the stack point, with the single result (and +0x31/+0x20 with csTraverse). s7 the point index, s6 its result
// offset, sp+0xa0/0xa4 its offsets, sp+0x90 node.
TMB_ROUTINE(0x1c7758, "hdBspNode__FP12_hierbspnode", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kBspVecTest = 0x201650, kMemset = 0x21d0b8, kOffsetInPoint = 0x1c7818, kWorldPoint = 0x1c783c, kLocalPoint = 0x1c7860, kPointPlaced = 0x1c7874, kAbovePoint = 0x1c78a8, kOffsetInPrev = 0x1c78c4, kWorldPrev = 0x1c78d8, kStep = 0x1c78ec, kLocalStep = 0x1c7904, kStillPoint = 0x1c7990, kStepClamped = 0x1c79a4, kClampedPrev = 0x1c79b8, kShortPrev = 0x1c79d4, kPrevPlaced = 0x1c79e4, kResultCleared = 0x1c7a28, kTested = 0x1c7a3c, kMirrorOffset = 0x1c7a90, kMirrorWorld = 0x1c7aa4, kMirrorStep = 0x1c7abc, kMirrorLocal = 0x1c7ae4, kMirrorPlaced = 0x1c7af4, kMirrorCleared = 0x1c7b1c, kMirrorTested = 0x1c7b30, kHitDepth = 0x1c7b90, kHitNormal = 0x1c7bc8, kHitOffset = 0x1c7bd8, kHitWorldOffset = 0x1c7bf8, kHitPoint = 0x1c7c10, kRayDir = 0x1c7d00, kRayCleared = 0x1c7d50, kRayTested = 0x1c7d64, kRayDepth = 0x1c7dbc, kRayNormal = 0x1c7de8, kRayOffset = 0x1c7dfc, kRayWorldOffset = 0x1c7e14, kRayHitPoint = 0x1c7e24, kPoint = 0x1c77d8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kOffsetInPoint:
        goto offsetInPoint;
    case kWorldPoint:
        goto worldPoint;
    case kLocalPoint:
        goto localPoint;
    case kPointPlaced:
        goto pointPlaced;
    case kAbovePoint:
        goto abovePoint;
    case kOffsetInPrev:
        goto offsetInPrev;
    case kWorldPrev:
        goto worldPrev;
    case kStep:
        goto step;
    case kLocalStep:
        goto localStep;
    case kStillPoint:
        goto stillPoint;
    case kStepClamped:
        goto stepClamped;
    case kClampedPrev:
        goto clampedPrev;
    case kShortPrev:
        goto shortPrev;
    case kPrevPlaced:
        goto prevPlaced;
    case kResultCleared:
        goto resultCleared;
    case kTested:
        goto tested;
    case kMirrorOffset:
        goto mirrorOffset;
    case kMirrorWorld:
        goto mirrorWorld;
    case kMirrorStep:
        goto mirrorStep;
    case kMirrorLocal:
        goto mirrorLocal;
    case kMirrorPlaced:
        goto mirrorPlaced;
    case kMirrorCleared:
        goto mirrorCleared;
    case kMirrorTested:
        goto mirrorTested;
    case kHitDepth:
        goto hitDepth;
    case kHitNormal:
        goto hitNormal;
    case kHitOffset:
        goto hitOffset;
    case kHitWorldOffset:
        goto hitWorldOffset;
    case kHitPoint:
        goto hitPoint;
    case kRayDir:
        goto rayDir;
    case kRayCleared:
        goto rayCleared;
    case kRayTested:
        goto rayTested;
    case kRayDepth:
        goto rayDepth;
    case kRayNormal:
        goto rayNormal;
    case kRayOffset:
        goto rayOffset;
    case kRayWorldOffset:
        goto rayWorldOffset;
    case kRayHitPoint:
        goto rayHitPoint;
    default:
        return;
    }
    call.open64(0x150, {{s5, 0x100}, {ra, 0x140}, {fp, 0x130}, {s7, 0x120}, {s6, 0x110}, {s4, 0xf0}, {s3, 0xe0}, {s2, 0xd0}, {s1, 0xc0}, {s0, 0xb0}});
    call.leave(v1, 0x2c0000);
    call.leave(s5, 0xfffc0000);
    as<HdBspNodeFrame>(call.sp())->node = call.reg(a0);
    call.leave(v0, as<hierbspnode>(call.reg(a0))->word);
    call.leave64(v0, call.reg64(v0) & call.reg64(s5));
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, sdata->csTest);
        if (c)
            goto done;
    }
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (call.reg64(v0) == 0)
        goto singleRay;
    call.move(a1, a2);
    // type: a1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
    call.leave(s7, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, call.sp() + offsetof(HdBspNodeFrame, prevX));
    call.leave(v1, call.sp() + offsetof(HdBspNodeFrame, resultNormal));
    as<HdBspNodeFrame>(call.sp())->prevPtr = call.reg(v0);
    call.leave(s6, 0);
    call.leave(v0, 0x70);
    as<HdBspNodeFrame>(call.sp())->normalPtr = call.reg(v1);
    as<HdBspNodeFrame>(call.sp())->pointOffset = call.reg(v0);
    as<HdBspNodeFrame>(call.sp())->pointStride16 = 0;
point:
    call.leave(v0, call.reg(a1) + call.reg(s7));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointActive>(call.reg(v0) + 0x8))));
    {
        const bool c = call.reg64(v1) != 0;
        call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
        if (c)
            goto nextPoint;
    }
    call.leave(v0, sdata->hdResult_4fbe58);
    as<HdBspNodeFrame>(call.sp())->resultOffset = call.reg(s6);
    call.leave(v0, call.reg(s6) + call.reg(v0));
    // type: v0 HdResult
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v0))->hit)));
    {
        const bool c = call.reg64(v1) != 0;
        call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
        if (c)
            goto nextPoint;
    }
    // type: a1 HdCsTestPts
    call.leave(a0, as<HdCsTestPts>(call.reg(a1))->cs);
    call.leave(s2, call.sp() + offsetof(HdBspNodeFrame, mirrorX));
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    call.leave(a2, 0x510000);
    call.leave(v0, 0x510000);
    call.leave(s5, call.reg(a2) + 0x110);
    // hdWsTestPt;
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(s0, call.reg(v0) + 0x2730);
    // hdCurStack_512730;
    call.move(a0, s5);
    call.move(a2, s2);
    call.leave(fp, call.reg(s0) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    // type: s0 HdCurStack
    call.leave(a0, as<HdCurStack>(call.reg(s0))->matrixIndex);
    call.leave(v0, 0x510000);
    call.leave(s1, call.sp() + offsetof(HdBspNodeFrame, stepX));
    call.leave(s4, call.reg(v0) + 0x2770);
    // hdMatStack_512770;
    call.leave(a0, call.reg(a0) << 6);
    call.move(a1, s2);
    call.move(a2, s1);
    call.leave(a0, call.reg(a0) + call.reg(s4));
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    call.leave(s3, call.sp() + offsetof(HdBspNodeFrame, pointX));
    call.move(a1, fp);
    call.move(a0, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    call.leave(a1, sdata->hdCsTestPts_4fbe48);
    call.leave(v0, call.reg(a1) + call.reg(s7));
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(call.reg(v0) + 0x3a))));
    f[0] = as<HdBspNodeFrame>(call.sp())->pointZ;
    if (call.reg64(v1) == 0)
        goto prevFromMatrix;
    call.leave(at, 0x40a00000); // 5.0f
    f[14] = call.reg(at);
    call.leave(s0, as<HdBspNodeFrame>(call.sp())->prevPtr);
    f[14] = bozo::fadd(ctx, f[0], f[14]);
    f[12] = as<HdBspNodeFrame>(call.sp())->pointX;
    f[13] = as<HdBspNodeFrame>(call.sp())->pointY;
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSetFVector, kAbovePoint)) return;
abovePoint:
    f[5] = as<HdBspNodeFrame>(call.sp())->prevX;
    goto bspTest;
prevFromMatrix:
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
    call.move(a2, s2);
    call.leave(a0, sdata->hdPrevMat_4fbe54);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    if (call.callGuest(8, kMulTransVec, kOffsetInPrev)) return;
offsetInPrev:
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    call.leave(a0, 0x510000);
    call.leave(a0, call.reg(a0) + 0x120);
    // hdWsPrevPt;
    call.move(a2, s2);
    if (call.callGuest(8, kMathfAddVector, kWorldPrev)) return;
worldPrev:
    call.move(a2, s5);
    call.leave(a1, 0x510000);
    call.leave(a1, call.reg(a1) + 0x120);
    // hdWsPrevPt;
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSubVector, kStep)) return;
step:
    // type: s0 HdCurStack
    call.leave(a0, as<HdCurStack>(call.reg(s0))->matrixIndex);
    call.move(a1, s2);
    call.move(a2, s1);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s4));
    if (call.callGuest(8, kMulVec, kLocalStep)) return;
localStep:
    f[4] = as<HdBspNodeFrame>(call.sp())->stepX;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    f[0] = f[4] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[3] = as<HdBspNodeFrame>(call.sp())->stepY;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[1] = as<HdBspNodeFrame>(call.sp())->stepZ;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    f[0] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s0, as<HdBspNodeFrame>(call.sp())->prevPtr);
        goto shortStep;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s1);
        goto clampStep;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s1);
        goto clampStep;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(s0, as<HdBspNodeFrame>(call.sp())->prevPtr);
    if (!bozo::fcond(ctx))
        goto normalizeStep;
    call.move(a1, fp);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kStillPoint)) return;
stillPoint:
    call.move(a0, s0);
    goto prevReady;
normalizeStep:
    call.move(a0, s1);
clampStep:
    call.move(a1, s1);
    if (call.callGuest(8, kMathfNormalize, kStepClamped)) return;
stepClamped:
    call.leave(s0, as<HdBspNodeFrame>(call.sp())->prevPtr);
    call.move(a1, s3);
    call.move(a2, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kClampedPrev)) return;
clampedPrev:
    call.move(a0, s0);
    goto prevReady;
shortStepReload:
    call.leave(s0, as<HdBspNodeFrame>(call.sp())->prevPtr);
shortStep:
    call.move(a1, s3);
    call.move(a2, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kShortPrev)) return;
shortPrev:
    call.move(a0, s0);
prevReady:
    call.move(a1, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kPrevPlaced)) return;
prevPlaced:
    f[5] = as<HdBspNodeFrame>(call.sp())->prevX;
bspTest:
    call.leave(s4, call.sp() + offsetof(HdBspNodeFrame, bspResult));
    f[4] = as<HdBspNodeFrame>(call.sp())->prevY;
    call.move(a0, s4);
    f[3] = as<HdBspNodeFrame>(call.sp())->prevZ;
    call.leave(a1, 0);
    f[2] = as<HdBspNodeFrame>(call.sp())->pointX;
    call.leave(a2, 0x30);
    f[0] = as<HdBspNodeFrame>(call.sp())->pointY;
    f[1] = as<HdBspNodeFrame>(call.sp())->pointZ;
    as<HdBspNodeFrame>(call.sp())->segStartX = f[5];
    as<HdBspNodeFrame>(call.sp())->segStartY = f[4];
    as<HdBspNodeFrame>(call.sp())->segStartZ = f[3];
    as<HdBspNodeFrame>(call.sp())->segEndX = f[2];
    as<HdBspNodeFrame>(call.sp())->segEndY = f[0];
    as<HdBspNodeFrame>(call.sp())->segEndZ = f[1];
    if (call.callGuest(8, kMemset, kResultCleared)) return;
resultCleared:
    call.leave(a2, as<HdBspNodeFrame>(call.sp())->node);
    call.move(a1, sp);
    call.leave(a0, as<hierbspnode>(call.reg(a2))->tree);
    call.move(a2, s4);
    if (call.callGuest(8, kBspVecTest, kTested)) return;
tested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex)));
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitIndex);
    if (call.reg64(v0) != 0)
        goto hit;
    call.leave(v0, as<HdBspNodeFrame>(call.sp())->hitKind);
    call.leave(s5, 0x200);
    {
        const bool c = call.reg64(v0) == call.reg64(s5);
        call.leave(v0, sdata->hdCsTestPts_4fbe48);
        if (c)
            goto checkHit;
    }
    call.move(a1, s2);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointStride16);
    call.move(a2, s1);
    call.leave(a0, sdata->hdPrevMat_4fbe54);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = as<CorpseStrategy_s_corpsePool>(call.reg(v0) - 0x620)->corpses[1].testPoints[0].x;
    f[0] = f[0] ^ 0x80000000;
    as<HdBspNodeFrame>(call.sp())->mirrorX = f[0];
    f[1] = as<CorpseStrategy_s_corpsePool>(call.reg(v0) - 0x620)->corpses[1].testPoints[0].y;
    f[1] = f[1] ^ 0x80000000;
    as<HdBspNodeFrame>(call.sp())->mirrorY = f[1];
    f[0] = as<CorpseStrategy_s_corpsePool>(call.reg(v0) - 0x620)->corpses[1].testPoints[0].z;
    as<HdBspNodeFrame>(call.sp())->mirrorZ = f[0];
    if (call.callGuest(8, kMulTransVec, kMirrorOffset)) return;
mirrorOffset:
    call.leave(a1, sdata->hdPrevPt_4fbe50);
    call.leave(a0, 0x510000);
    call.leave(a0, call.reg(a0) + 0x120);
    // hdWsPrevPt;
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kMirrorWorld)) return;
mirrorWorld:
    call.leave(v0, 0x510000);
    call.move(a0, s2);
    call.leave(a1, 0x510000);
    call.leave(a1, call.reg(a1) + 0x120);
    // hdWsPrevPt;
    call.leave(a2, call.reg(v0) + 0x110);
    if (call.callGuest(8, kMathfSubVector, kMirrorStep)) return;
mirrorStep:
    call.leave(v1, 0x510000);
    call.move(a1, s2);
    call.leave(v0, call.reg(v1) + 0x2730);
    // hdCurStack_512730;
    call.move(a2, s1);
    call.leave(a0, element<&GameBss::hdCurStack>(call.reg(v0)).matrixIndex);
    call.leave(v0, 0x510000);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(v0, call.reg(v0) + 0x2770);
    // hdMatStack_512770;
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kMulVec, kMirrorLocal)) return;
mirrorLocal:
    call.move(a0, s0);
    call.move(a1, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kMirrorPlaced)) return;
mirrorPlaced:
    f[2] = as<HdBspNodeFrame>(call.sp())->prevX;
    call.move(a0, s4);
    f[1] = as<HdBspNodeFrame>(call.sp())->prevY;
    call.leave(a1, 0);
    f[0] = as<HdBspNodeFrame>(call.sp())->prevZ;
    call.leave(a2, 0x30);
    as<HdBspNodeFrame>(call.sp())->segStartX = f[2];
    as<HdBspNodeFrame>(call.sp())->segStartY = f[1];
    as<HdBspNodeFrame>(call.sp())->segStartZ = f[0];
    if (call.callGuest(8, kMemset, kMirrorCleared)) return;
mirrorCleared:
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->node);
    call.move(a1, sp);
    call.move(a2, s4);
    call.leave(a0, as<hierbspnode>(call.reg(v1))->tree);
    if (call.callGuest(8, kBspVecTest, kMirrorTested)) return;
mirrorTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex)));
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitIndex);
    if (call.reg64(v0) != 0)
        goto hit;
    call.leave(v0, as<HdBspNodeFrame>(call.sp())->hitKind);
    {
        const bool c = call.reg64(v0) == call.reg64(s5);
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto checkHit;
    }
    call.leave(v1, 1);
    call.leave(v0, call.reg(s6) + call.reg(v0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v1)));
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitIndex);
checkHit:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (call.reg64(v1) == 0)
        goto nextOffsets;
hit:
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitKind);
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto nextReload;
    }
    call.leave(v1, 1);
    call.leave(a1, as<HdBspNodeFrame>(call.sp())->normalPtr);
    call.leave(a2, 0x510000);
    call.leave(v0, call.reg(s6) + call.reg(v0));
    call.leave(s0, call.reg(a2) + 0x2730);
    // hdCurStack_512730;
    call.move(a0, s3);
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->hit = call.reg(v1);
    if (call.callGuest(8, kMathfDotProduct, kHitDepth)) return;
hitDepth:
    f[1] = as<HdBspNodeFrame>(call.sp())->hitPlaneDist;
    call.leave(v1, 0x510000);
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave(v1, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(a0, element<&GameBss::hdCurStack>(call.reg(s0)).matrixIndex);
    call.leave(v0, call.reg(s6) + call.reg(v0));
    call.leave(a1, as<HdBspNodeFrame>(call.sp())->normalPtr);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a2, call.reg(v0) + 0x10);
    f[0] = f[0] ^ 0x80000000;
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0) + 0x24, f[0]);
    if (call.callGuest(8, kMulTransVec, kHitNormal)) return;
hitNormal:
    call.move(a1, s4);
    call.move(a2, s3);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
hitOffset:
    call.leave(a0, element<&GameBss::hdCurStack>(call.reg(s0)).matrixIndex);
    call.leave(v0, 0x510000);
    call.leave(v0, call.reg(v0) + 0x2770);
    // hdMatStack_512770;
    call.move(a1, s2);
    call.leave(a0, call.reg(a0) << 6);
    call.move(a2, s1);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kMulTransVec, kHitWorldOffset)) return;
hitWorldOffset:
    call.leave(a0, sdata->hdResult_4fbe58);
    call.leave(v1, 0x510000);
    call.move(a1, s1);
    call.leave(a2, call.reg(v1) + 0x110);
    // hdWsTestPt;
    call.leave(a0, call.reg(a0) + call.reg(s6));
    if (call.callGuest(8, kMathfAddVector, kHitPoint)) return;
hitPoint:
    call.leave(a2, as<HdBspNodeFrame>(call.sp())->node);
    call.leave(v0, 0xfffc0000);
    call.leave(v1, as<hierbspnode>(call.reg(a2))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v1) >> 18);
        if (c)
            goto fieldsFromStack;
    }
    call.leave(a1, sdata->hdResult_4fbe58);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->resultOffset);
    call.leave(a0, call.reg(v1) + call.reg(a1));
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave(v1, as<hierbspnode>(call.reg(a2))->word);
    call.leave(v1, call.reg(v1) >> 7);
    goto storeFields;
fieldsFromStack:
    call.leave64(v0, as<HdCurStack>(call.reg(s0))->nodeId);
    call.leave(a2, as<HdBspNodeFrame>(call.sp())->resultOffset);
    call.leave(a1, sdata->hdResult_4fbe58);
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave(a0, call.reg(a2) + call.reg(a1));
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave64(v1, as<HdCurStack>(call.reg(s0))->nodeFields);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
storeFields:
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->handle = call.reg(v1);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitKindLow);
    call.leave(v0, call.reg(s6) + call.reg(a1));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->volumeKind = call.reg(v1);
nextReload:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
nextOffsets:
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
nextPoint:
    call.move(a1, a2);
    // type: a1 HdCsTestPts
    call.leave(v0, as<HdCsTestPts>(call.reg(a1))->pointCount);
    call.leave(s7, call.reg(s7) + 1);
    call.leave(v1, call.reg(v1) + 0x10);
    call.leave(s6, call.reg(s6) + 0x40);
    as<HdBspNodeFrame>(call.sp())->pointOffset = call.reg(v1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointStride16);
    call.leave(v1, call.reg(v1) + 0x10);
    as<HdBspNodeFrame>(call.sp())->pointStride16 = call.reg(v1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
    call.leave64(ra, as<HdBspNodeFrame>(call.sp())->savedRa);
    goto pointsDone;
singleRay:
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v0))->hit)));
    call.leave64(ra, as<HdBspNodeFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 0)
        goto pointsDone;
    call.leave(v0, 0x510000);
    call.leave(v1, 0x510000);
    call.leave(s1, call.reg(v0) + 0x2730);
    // hdCurStack_512730;
    call.leave(s4, call.reg(v1) + 0x2770);
    // hdMatStack_512770;
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.leave(s3, call.sp() + offsetof(HdBspNodeFrame, stepX));
    call.leave(a1, 0x510000);
    call.move(a2, s3);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a1, call.reg(a1) + 0x100);
    // hdRayDir_510100;
    call.leave(a0, call.reg(a0) + call.reg(s4));
    if (call.callGuest(8, kMulVec, kRayDir)) return;
rayDir:
    f[3] = as<HdCurStack>(call.reg(s1))->pointX;
    call.leave(s2, call.sp() + offsetof(HdBspNodeFrame, bspResult));
    f[4] = as<HdCurStack>(call.reg(s1))->pointY;
    call.move(a0, s2);
    f[5] = as<HdCurStack>(call.reg(s1))->pointZ;
    call.leave(a1, 0);
    f[2] = as<HdBspNodeFrame>(call.sp())->stepX;
    call.leave(a2, 0x30);
    f[0] = as<HdBspNodeFrame>(call.sp())->stepY;
    f[1] = as<HdBspNodeFrame>(call.sp())->stepZ;
    f[2] = bozo::fsub(ctx, f[3], f[2]);
    f[0] = bozo::fsub(ctx, f[4], f[0]);
    as<HdBspNodeFrame>(call.sp())->segEndX = f[3];
    f[1] = bozo::fsub(ctx, f[5], f[1]);
    as<HdBspNodeFrame>(call.sp())->segEndY = f[4];
    as<HdBspNodeFrame>(call.sp())->segStartX = f[2];
    as<HdBspNodeFrame>(call.sp())->segStartY = f[0];
    as<HdBspNodeFrame>(call.sp())->segStartZ = f[1];
    as<HdBspNodeFrame>(call.sp())->segEndZ = f[5];
    if (call.callGuest(8, kMemset, kRayCleared)) return;
rayCleared:
    call.leave(a2, as<HdBspNodeFrame>(call.sp())->node);
    call.move(a1, sp);
    call.leave(a0, as<hierbspnode>(call.reg(a2))->tree);
    call.move(a2, s2);
    if (call.callGuest(8, kBspVecTest, kRayTested)) return;
rayTested:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex)));
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitKind);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto done;
    }
    call.leave(a1, 1);
    as<HdResult>(call.reg(v0))->hit = call.reg(a1);
    call.leave(a0, sdata->hdResult_4fbe58);
    call.leave(v0, as<HdBspNodeFrame>(call.sp())->hitKindLow);
    as<HdResult>(call.reg(a0))->volumeKind = call.reg(v0);
    call.leave(v1, sdata->csTraverse_4fb860);
    call.leave(v0, sdata->hdResult_4fbe58);
    if (call.reg64(v1) == 0)
        goto rayHit;
    as<HdResult>(call.reg(v0))->csHit = call.reg(a1);
    call.leave(v1, sdata->hdResult_4fbe58);
    call.leave(v0, sdata->hdCsBeingTested_4fbe5c);
    as<HdResult>(call.reg(v1))->otherCs = call.reg(v0);
rayHit:
    call.leave(s0, call.sp() + offsetof(HdBspNodeFrame, resultNormal));
    call.leave(a0, call.sp() + offsetof(HdBspNodeFrame, pointX));
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kRayDepth)) return;
rayDepth:
    f[1] = as<HdBspNodeFrame>(call.sp())->hitPlaneDist;
    call.move(a1, s0);
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s4));
    call.leave(a2, call.reg(v0) + 0x10);
    f[0] = f[0] ^ 0x80000000;
    as<HdResult>(call.reg(v0))->depth = f[0];
    if (call.callGuest(8, kMulTransVec, kRayNormal)) return;
rayNormal:
    call.leave(s0, call.sp() + offsetof(HdBspNodeFrame, mirrorX));
    call.move(a1, s2);
    call.move(a0, s0);
    call.leave(a2, call.reg(s1) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kRayOffset)) return;
rayOffset:
    call.leave(a0, call.read<uint16_t>((call.reg(s1) + 0x28)));
    call.move(a1, s0);
    call.move(a2, s3);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s4));
    if (call.callGuest(8, kMulTransVec, kRayWorldOffset)) return;
rayWorldOffset:
    call.leave(a0, sdata->hdResult_4fbe58);
    call.move(a1, s3);
    call.leave(a2, sdata->hdTestPt_4fbe4c);
    if (call.callGuest(8, kMathfAddVector, kRayHitPoint)) return;
rayHitPoint:
    call.leave(v0, as<HdBspNodeFrame>(call.sp())->node);
    call.leave(v1, as<hierbspnode>(call.reg(v0))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(s5));
    call.leave(a1, sdata->hdResult_4fbe58);
    if (call.reg64(v0) == 0)
        goto rayFieldsFromStack;
    call.leave(v1, call.reg(v1) >> 18);
    as<HdResult>(call.reg(a1))->surface = call.reg(v1);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->node);
    call.leave(v0, as<hierbspnode>(call.reg(v1))->word);
    call.leave(v0, call.reg(v0) >> 7);
    goto rayStoreFields;
rayFieldsFromStack:
    call.leave64(v1, as<HdCurStack>(call.reg(s1))->nodeId);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    as<HdResult>(call.reg(a1))->surface = call.reg(v1);
    call.leave64(v0, as<HdCurStack>(call.reg(s1))->nodeFields);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
rayStoreFields:
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a1))->handle = call.reg(v0);
    call.leave(v0, as<HdBspNodeFrame>(call.sp())->hitKindLow);
    as<HdResult>(call.reg(a1))->volumeKind = call.reg(v0);
done:
    call.leave64(ra, as<HdBspNodeFrame>(call.sp())->savedRa);
pointsDone:
    call.leave64(fp, as<HdBspNodeFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdBspNodeFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdBspNodeFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdBspNodeFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdBspNodeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdBspNodeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdBspNodeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdBspNodeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdBspNodeFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x1c7758, 0x1c77d8u, 0x1c7818u, 0x1c783cu, 0x1c7860u, 0x1c7874u, 0x1c78a8u, 0x1c78c4u, 0x1c78d8u, 0x1c78ecu, 0x1c7904u, 0x1c7990u, 0x1c79a4u, 0x1c79b8u, 0x1c79d4u, 0x1c79e4u, 0x1c7a28u, 0x1c7a3cu, 0x1c7a90u, 0x1c7aa4u, 0x1c7abcu, 0x1c7ae4u, 0x1c7af4u, 0x1c7b1cu, 0x1c7b30u, 0x1c7b90u, 0x1c7bc8u, 0x1c7bd8u, 0x1c7bf8u, 0x1c7c10u, 0x1c7d00u, 0x1c7d50u, 0x1c7d64u, 0x1c7dbcu, 0x1c7de8u, 0x1c7dfcu, 0x1c7e14u, 0x1c7e24u);

// void hdPunt(fvector *point, fvector *prev, float (*matrix)[4][4], hiercollisionvolume *vol, int index): the point
// was already inside the volume: pushes it out through one plane. The result (hdResult entry index * 0x40 with
// csTest, else the first) gets +0x34 = 1. The plane is vol's +7 byte when not negative, else among planes 1.. (+8
// count) not masked by the u16 +4 bits the one with the greatest hdPrevPtDot. The result: +0x30 1 (+0x31 1 and +0x20
// hdCsBeingTested with csTraverse), +0x24 -hdTestPtDot[plane], +0x10 the normal (MulTransVec), and +0 the point
// moved by normal * -depth back to world space (minus point, MulTransVec, + hdWsTestPt or hdTestPt); u16 +0x2e/+0x2c
// the fields from vol's word (bits 18..31, 7..17) or hdCurStack, +0x33 vol's +6. s6 point, s7 matrix, s3 vol, s4
// index, t2 the plane, s2 its offset * 4, fp 0x510000.
TMB_ROUTINE(0x1c7eb0, "hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kNormalIndexed = 0x1c8094, kNormalSingle = 0x1c80ac, kMoved = 0x1c8108, kOffsetIndexed = 0x1c8120, kPointIndexed = 0x1c813c, kOffsetSingle = 0x1c8150, kPointSingle = 0x1c8160, kPlane = 0x1c7f58
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPlane:
        goto plane;
    case kNormalIndexed:
        goto normalIndexed;
    case kNormalSingle:
        goto normalSingle;
    case kMoved:
        goto moved;
    case kOffsetIndexed:
        goto offsetIndexed;
    case kPointIndexed:
        goto pointIndexed;
    case kOffsetSingle:
        goto offsetSingle;
    case kPointSingle:
        goto pointSingle;
    default:
        return;
    }
    call.open64(0xd0, {{s7, 0xa0}, {s6, 0x90}, {s4, 0x70}, {s3, 0x60}, {ra, 0xc0}, {fp, 0xb0}, {s5, 0x80}, {s2, 0x50}, {s1, 0x40}});
    call.leave(v0, sdata->csTest);
    call.move(s7, a2);
    call.move(s6, a0);
    call.move(s4, t0);
    call.move(s3, a3);
    as<HdPuntFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(v0) == 0)
        goto singleResult;
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave(v1, call.reg(s4) << 6);
    call.leave(a0, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 HdResult
    as<HdResult>(call.reg(v1))->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a0)));
    goto pickPlane;
singleResult:
    call.leave(v1, sdata->hdResult_4fbe58);
    call.leave(v0, 1);
    as<HdResult>(call.reg(v1))->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v0)));
pickPlane:
    call.leave64(t2, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(call.reg(s3))->pushPlane))));
    call.leave(t1, sdata->csTest);
    if (static_cast<int64_t>(call.reg64(t2)) >= 0)
        goto givenPlane;
    call.leave(a3, as<hiercollisionvolume>(call.reg(s3))->planeCount);
    call.leave(a1, 1);
    call.leave(v0, call.reg64(a1) < call.reg64(a3));
    call.leave(t2, 0);
    if (call.reg64(v0) == 0)
        goto firstPlane;
    call.leave(t1, sdata->csTest);
    call.leave(s2, 0);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(fp, 0x510000);
    call.leave(a2, as<hiercollisionvolume>(call.reg(s3))->planeMask);
    call.leave(s5, call.sp() + offsetof(HdPuntFrame, pushOffset));
    call.leave(s1, call.sp() + offsetof(HdPuntFrame, worldOffset));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> (call.reg(a1) & 31u)));
plane:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.reg(a1) + 1);
        goto nextPlane;
    }
    call.leave(v0, 0x510000);
    call.leave(a0, call.reg(a1) << 2);
    call.leave(v0, call.reg(v0) + 0x170);
    // hdPrevPtDot;
    call.leave(v1, call.reg(s2) + call.reg(v0));
    call.leave(v0, call.reg(a0) + call.reg(v0));
    f[0] = element<&GameBss::hdPrevPtDot>(call.reg(v1));
    f[1] = element<&GameBss::hdPrevPtDot>(call.reg(v0));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a1, call.reg(a1) + 1);
        goto nextPlane;
    }
    call.move(s2, a0);
    call.move(t2, a1);
    call.leave(a1, call.reg(a1) + 1);
nextPlane:
    call.leave(v0, call.reg64(a1) < call.reg64(a3));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> (call.reg(a1) & 31u)));
        if (c)
        {
            if (call.checkpoint(32, kPlane)) return;
            goto plane;
        }
    }
     goto markHit;
givenPlane:
    call.leave(s2, call.reg(t2) << 2);
    goto reload;
firstPlane:
    call.leave(s2, 0);
reload:
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(fp, 0x510000);
    call.leave(s5, call.sp() + offsetof(HdPuntFrame, pushOffset));
    call.leave(s1, call.sp() + offsetof(HdPuntFrame, worldOffset));
markHit:
    call.leave(a0, call.reg(s4) << 6);
    if (call.reg64(t1) == 0)
        goto markSingle;
    call.leave(a1, 1);
    call.leave(v0, call.reg(a0) + call.reg(t0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->hit = call.reg(a1);
    call.leave(v1, sdata->csTraverse_4fb860);
    call.leave(v0, sdata->hdResult_4fbe58);
    if (call.reg64(v1) == 0)
        goto reloadResult;
    call.leave(v0, call.reg(a0) + call.reg(v0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->csHit = call.reg(a1);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(v1, sdata->hdCsBeingTested_4fbe5c);
    call.leave(v0, call.reg(a0) + call.reg(t0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->otherCs = call.reg(v1);
    goto depth;
markSingle:
    call.leave(v1, 1);
    // type: t0 HdResult
    as<HdResult>(call.reg(t0))->hit = call.reg(v1);
    call.leave(v0, sdata->csTraverse_4fb860);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto reloadResult;
    }
    as<HdResult>(call.reg(v0))->csHit = call.reg(v1);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(v0, sdata->hdCsBeingTested_4fbe5c);
    as<HdResult>(call.reg(t0))->otherCs = call.reg(v0);
    goto depth;
reloadResult:
    call.leave(t0, sdata->hdResult_4fbe58);
depth:
    call.leave(a0, sdata->csTest);
    call.leave(v0, call.reg(fp) + 0x130);
    if (call.reg64(a0) == 0)
        goto depthSingle;
    call.leave(v1, call.reg(s4) << 6);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, call.reg(v1) + call.reg(t0));
    f[0] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    f[0] = f[0] ^ 0x80000000;
    // type: v1 HdResult
    as<HdResult>(call.reg(v1))->depth = f[0];
    goto normal;
depthSingle:
    call.leave(v0, call.reg(s2) + call.reg(v0));
    f[0] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    f[0] = f[0] ^ 0x80000000;
    // type: t0 HdResult
    as<HdResult>(call.reg(t0))->depth = f[0];
normal:
    call.leave(v0, call.reg(t2) << 4);
    call.leave(v0, call.reg(v0) + 0x30);
    call.leave(s0, call.reg(s3) + call.reg(v0));
    if (call.reg64(a0) == 0)
        goto singleNormal;
    call.leave(a2, call.reg(s4) << 6);
    call.move(a0, s7);
    call.leave(a2, call.reg(t0) + call.reg(a2));
    call.move(a1, s0);
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMulTransVec, kNormalIndexed)) return;
normalIndexed:
    call.leave(v0, call.reg(fp) + 0x130);
    goto pushOut;
singleNormal:
    call.leave(a2, call.reg(t0) + 0x10);
    call.move(a0, s7);
    call.move(a1, s0);
    if (call.callGuest(8, kMulTransVec, kNormalSingle)) return;
normalSingle:
    call.leave(v0, call.reg(fp) + 0x130);
pushOut:
    f[6] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->normalZ);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    f[5] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->normalX);
    f[1] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    call.move(a2, s6);
    f[4] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->normalY);
    call.move(a0, s5);
    f[1] = f[1] ^ 0x80000000;
    f[2] = as<HdCurStack>(call.reg(s6) - 0x10)->pointX;
    f[3] = as<HdCurStack>(call.reg(s6) - 0x10)->pointY;
    call.move(a1, sp);
    f[0] = as<HdCurStack>(call.reg(s6) - 0x10)->pointZ;
    f[6] = bozo::fmul(ctx, f[6], f[1]);
    f[5] = bozo::fmul(ctx, f[5], f[1]);
    f[4] = bozo::fmul(ctx, f[4], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[6]);
    f[2] = bozo::fadd(ctx, f[2], f[5]);
    f[3] = bozo::fadd(ctx, f[3], f[4]);
    as<HdPuntFrame>(call.sp())->pushZ = f[0];
    as<HdPuntFrame>(call.sp())->movedX = f[2];
    as<HdPuntFrame>(call.sp())->pushY = f[3];
    if (call.callGuest(8, kMathfSubVector, kMoved)) return;
moved:
    call.leave(v0, sdata->csTest);
    call.move(a0, s7);
    if (call.reg64(v0) == 0)
        goto singlePoint;
    call.move(a1, s5);
    call.move(a2, s1);
    if (call.callGuest(8, kMulTransVec, kOffsetIndexed)) return;
offsetIndexed:
    call.leave(a0, sdata->hdResult_4fbe58);
    call.leave(v0, call.reg(s4) << 6);
    call.leave(a1, 0x510000);
    call.move(a2, s1);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.reg(a1) + 0x110);
    if (call.callGuest(8, kMathfAddVector, kPointIndexed)) return;
pointIndexed:
    call.leave(v0, sdata->csTest);
    goto fields;
singlePoint:
    call.move(a1, s5);
    call.move(a2, s1);
    if (call.callGuest(8, kMulTransVec, kOffsetSingle)) return;
offsetSingle:
    call.leave(a0, sdata->hdResult_4fbe58);
    call.move(a2, s1);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    if (call.callGuest(8, kMathfAddVector, kPointSingle)) return;
pointSingle:
    call.leave(v0, sdata->csTest);
fields:
    call.leave(v1, as<hiercollisionvolume>(call.reg(s3))->word);
    if (call.reg64(v0) == 0)
        goto fieldsSingle;
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(t0, sdata->hdResult_4fbe58);
    if (call.reg64(v0) == 0)
        goto fieldsFromStack;
    call.leave(a2, call.reg(s4) << 6);
    call.leave(v0, call.reg(v1) >> 18);
    call.leave(a0, call.reg(a2) + call.reg(t0));
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave(v1, as<hiercollisionvolume>(call.reg(s3))->word);
    call.leave(v1, call.reg(v1) >> 7);
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v1);
    goto storeKind;
fieldsFromStack:
    call.leave(a0, 0x510000);
    call.leave(a0, call.reg(a0) + 0x2730);
    // hdCurStack_512730;
    call.leave(a2, call.reg(s4) << 6);
    call.leave64(v1, as<HdCurStack>(call.reg(a0))->nodeId);
    call.leave(a1, call.reg(a2) + call.reg(t0));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    // type: a1 HdResult
    as<HdResult>(call.reg(a1))->surface = call.reg(v1);
    call.leave64(v0, as<HdCurStack>(call.reg(a0))->nodeFields);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a1))->handle = call.reg(v0);
storeKind:
    call.leave(v1, as<hiercollisionvolume>(call.reg(s3))->volumeKind);
    call.leave(v0, call.reg(a2) + call.reg(t0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->volumeKind = call.reg(v1);
    goto done;
fieldsSingle:
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(t0, sdata->hdResult_4fbe58);
    if (call.reg64(v0) == 0)
        goto fieldsFromStackSingle;
    call.leave(v1, call.reg(v1) >> 18);
    as<HdResult>(call.reg(t0))->surface = call.reg(v1);
    call.leave(v0, as<hiercollisionvolume>(call.reg(s3))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(t0))->handle = call.reg(v0);
    goto storeKindSingle;
fieldsFromStackSingle:
    call.leave(v0, 0x510000);
    call.leave(v0, call.reg(v0) + 0x2730);
    // hdCurStack_512730;
    call.leave64(v1, as<HdCurStack>(call.reg(v0))->nodeId);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    as<HdResult>(call.reg(t0))->surface = call.reg(v1);
    call.leave64(a0, as<HdCurStack>(call.reg(v0))->nodeFields);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.leave64(a0, call.reg64(a0) & 0x7ffull);
    as<HdResult>(call.reg(t0))->handle = call.reg(a0);
storeKindSingle:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s3))->volumeKind);
    as<HdResult>(call.reg(t0))->volumeKind = call.reg(v0);
done:
    call.leave64(ra, as<HdPuntFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HdPuntFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdPuntFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdPuntFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdPuntFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdPuntFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdPuntFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdPuntFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdPuntFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdPuntFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1c7eb0, 0x1c7f58u, 0x1c8094u, 0x1c80acu, 0x1c8108u, 0x1c8120u, 0x1c813cu, 0x1c8150u, 0x1c8160u);

// void hdRayTest(fvector *point, fvector *prev, float (*matrix)[4][4], hiercollisionvolume *vol, int index): the
// segment prev -> point entered the volume: finds the plane crossed. dir = normalize(point - prev) (sp+0). The plane
// is vol's +7 byte when not negative (crossing = point - normal * hdTestPtDot), else among planes 0.. (+8 count) not
// masked by the u16 +4 bits: t = -(hdPrevPtDot[i] / dot(normal, dir)), skipped when negative; crossing = prev + dir *
// t (sp+0x30 + 0x10 i); kept when |crossing - prev|^2 is not over |point - prev|^2 and |crossing - point|^2 is the
// smallest (under 268435456). The result (index * 0x40 with csTest, else the first): +0x30 1 (+0x31/+0x20 with
// csTraverse), +0x24 -hdTestPtDot[plane], +0x10 the normal (MulTransVec), +0 the crossing back in world space (minus
// point, MulTransVec, + hdWsTestPt or hdTestPt), u16 +0x2e/+0x2c the fields, +0x33 vol's +6. f22 the best distance,
// f21/f20 the squared lengths (saved at sp+0x1f0..0x200), s7 point, s3 prev, s4 vol, s6 the plane, s5 the best,
// sp+0x140/0x144 matrix and index.
TMB_ROUTINE(0x1c8280, "hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kDirection = 0x1c82dc, kDirectionNormalized = 0x1c82e8, kFacing = 0x1c83bc, kFromPrev = 0x1c8440, kSegment = 0x1c8450, kSegmentLength = 0x1c845c, kCrossingLength = 0x1c846c, kToPoint = 0x1c8480, kToPointLength = 0x1c848c, kNormalIndexed = 0x1c85cc, kNormalSingle = 0x1c85e0, kCrossingOffset = 0x1c85f0, kOffsetIndexed = 0x1c8608, kPointIndexed = 0x1c8628, kOffsetSingle = 0x1c863c, kPointSingle = 0x1c864c, kPlane = 0x1c8398
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kDirection:
        goto direction;
    case kDirectionNormalized:
        goto directionNormalized;
    case kPlane:
        goto plane;
    case kFacing:
        goto facing;
    case kFromPrev:
        goto fromPrev;
    case kSegment:
        goto segment;
    case kSegmentLength:
        goto segmentLength;
    case kCrossingLength:
        goto crossingLength;
    case kToPoint:
        goto toPoint;
    case kToPointLength:
        goto toPointLength;
    case kNormalIndexed:
        goto normalIndexed;
    case kNormalSingle:
        goto normalSingle;
    case kCrossingOffset:
        goto crossingOffset;
    case kOffsetIndexed:
        goto offsetIndexed;
    case kPointIndexed:
        goto pointIndexed;
    case kOffsetSingle:
        goto offsetSingle;
    case kPointSingle:
        goto pointSingle;
    default:
        return;
    }
    call.open64(0x210, {{s7, 0x1c0}, {s3, 0x180}, {s4, 0x190}, {ra, 0x1e0}, {fp, 0x1d0}, {s6, 0x1b0}, {s5, 0x1a0}, {s2, 0x170}, {s1, 0x160}, {s0, 0x150}});
    call.move(s7, a0);
    call.move(s3, a1);
    as<HdRayTestFrame>(call.sp())->matrix = call.reg(a2);
    call.move(s4, a3);
    call.move(a0, sp);
    call.move(a1, s7);
    call.move(a2, s3);
    as<HdRayTestFrame>(call.sp())->savedF22 = f[22];
    as<HdRayTestFrame>(call.sp())->savedF21 = f[21];
    as<HdRayTestFrame>(call.sp())->savedF20 = f[20];
    as<HdRayTestFrame>(call.sp())->index = call.reg(t0);
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    call.move(a0, sp);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfNormalize, kDirectionNormalized)) return;
directionNormalized:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(call.reg(s4))->pushPlane))));
    call.move(s5, v0);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto searchPlanes;
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v1) + 0x130);
    // hdTestPtDot;
    call.leave(a2, call.reg(s5) << 2);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(s0, call.reg(s5) << 4);
    f[2] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    call.leave(v1, call.reg(s0) + 0x30);
    call.leave(a1, call.reg(s4) + call.reg(v1));
    // type: a1 HierColPlane
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->x);
    f[2] = f[2] ^ 0x80000000;
    f[0] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(a1))->normalX);
    call.leave(fp, call.sp() + offsetof(HdRayTestFrame, crossings));
    call.leave(v1, call.sp() + offsetof(HdRayTestFrame, normalBuffer));
    as<HdRayTestFrame>(call.sp())->normalPtr = call.reg(v1);
    call.leave(v0, call.reg(fp) + call.reg(s0));
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(s2, call.sp() + offsetof(HdRayTestFrame, segmentWork));
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0), f[1]);
    f[0] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(a1))->normalY);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->y);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 4, f[1]);
    f[0] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(a1))->normalZ);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 8, f[1]);
    goto markHit;
searchPlanes:
    call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->planeCount);
    call.leave(s6, 0);
    call.leave(at, 0x4d800000); // 2.68435e+08f
    f[22] = call.reg(at);
    call.leave(s5, 0);
    if (call.reg64(v1) == 0)
        goto noPlanes;
    call.leave(a1, call.sp() + offsetof(HdRayTestFrame, normalBuffer));
    call.leave(fp, call.sp() + offsetof(HdRayTestFrame, crossings));
    as<HdRayTestFrame>(call.sp())->normalPtr = call.reg(a1);
    call.leave(s2, call.sp() + offsetof(HdRayTestFrame, segmentWork));
    call.leave(v0, as<hiercollisionvolume>(call.reg(s4))->planeMask);
plane:
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (call.reg(s6) & 31u)));
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(s6, call.reg(s6) + 1);
        goto nextPlane;
    }
    call.leave(s0, call.reg(s6) << 4);
    call.move(a1, sp);
    call.leave(a0, call.reg(s0) + 0x30);
    call.leave(a0, call.reg(s4) + call.reg(a0));
    if (call.callGuest(8, kMathfDotProduct, kFacing)) return;
facing:
    call.leave(v0, 0x510000);
    call.leave(v1, call.reg(s6) << 2);
    call.leave(v0, call.reg(v0) + 0x170);
    // hdPrevPtDot;
    f[2] = 0;
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[1] = element<&GameBss::hdPrevPtDot>(call.reg(v1));
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    f[3] = f[1] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->planeCount);
        goto nextPlaneCount;
    }
    f[0] = as<HdRayTestFrame>(call.sp())->dirX;
    call.leave(s0, call.reg(fp) + call.reg(s0));
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->x);
    call.leave(s1, call.sp() + offsetof(HdRayTestFrame, crossingFromPrev));
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, s3);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FVector>(call.reg(s0))->x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    f[0] = as<HdRayTestFrame>(call.sp())->dirY;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->y);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FVector>(call.reg(s0))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    f[0] = as<HdRayTestFrame>(call.sp())->dirZ;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->z);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<FVector>(call.reg(s0))->z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    if (call.callGuest(8, kMathfSubVector, kFromPrev)) return;
fromPrev:
    call.move(a0, s2);
    call.move(a1, s7);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfSubVector, kSegment)) return;
segment:
    call.move(a0, s2);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kSegmentLength)) return;
segmentLength:
    call.move(a0, s1);
    f[21] = f[0];
    call.move(a1, a0);
    if (call.callGuest(8, kMathfDotProduct, kCrossingLength)) return;
crossingLength:
    f[20] = f[0];
    call.move(a1, s0);
    call.move(a0, s2);
    call.move(a2, s7);
    if (call.callGuest(8, kMathfSubVector, kToPoint)) return;
toPoint:
    call.move(a0, s2);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kToPointLength)) return;
toPointLength:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->planeCount);
    if (bozo::fcond(ctx))
        goto nextPlaneCount;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
    if (!bozo::fcond(ctx))
        goto nextPlaneCount;
    f[22] = f[0];
    call.move(s5, s6);
nextPlaneCount:
    call.leave(s6, call.reg(s6) + 1);
nextPlane:
    call.leave(v0, call.reg64(s6) < call.reg64(v1));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<hiercollisionvolume>(call.reg(s4))->planeMask);
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
    call.leave(a2, call.reg(s5) << 2);
    call.leave(s0, call.reg(s5) << 4);
    goto markHit;
noPlanes:
    call.leave(v0, call.sp() + offsetof(HdRayTestFrame, normalBuffer));
    call.leave(s0, 0);
    as<HdRayTestFrame>(call.sp())->normalPtr = call.reg(v0);
    call.leave(fp, call.sp() + offsetof(HdRayTestFrame, crossings));
    call.leave(a2, 0);
    call.leave(s2, call.sp() + offsetof(HdRayTestFrame, segmentWork));
markHit:
    call.leave(v0, sdata->csTest);
    call.leave(v1, as<HdRayTestFrame>(call.sp())->index);
    if (call.reg64(v0) == 0)
        goto markSingle;
    call.leave(a1, 1);
    call.leave(v0, sdata->hdResult_4fbe58);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->hit = call.reg(a1);
    call.leave(v1, sdata->csTraverse_4fb860);
    call.leave(v0, sdata->hdResult_4fbe58);
    if (call.reg64(v1) == 0)
        goto reloadResult;
    call.leave(v0, call.reg(a0) + call.reg(v0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->csHit = call.reg(a1);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(v1, sdata->hdCsBeingTested_4fbe5c);
    call.leave(v0, call.reg(a0) + call.reg(t0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->otherCs = call.reg(v1);
    goto depth;
markSingle:
    call.leave(v1, sdata->hdResult_4fbe58);
    call.leave(a0, 1);
    as<HdResult>(call.reg(v1))->hit = call.reg(a0);
    call.leave(v0, sdata->csTraverse_4fb860);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto reloadResult;
    }
    as<HdResult>(call.reg(v0))->csHit = call.reg(a0);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(v0, sdata->hdCsBeingTested_4fbe5c);
    as<HdResult>(call.reg(t0))->otherCs = call.reg(v0);
    goto depth;
reloadResult:
    call.leave(t0, sdata->hdResult_4fbe58);
depth:
    call.leave(a0, sdata->csTest);
    call.leave(a1, 0x510000);
    if (call.reg64(a0) == 0)
        goto depthSingle;
    call.leave(v0, call.reg(a1) + 0x130);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a1, as<HdRayTestFrame>(call.sp())->index);
    f[0] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    call.leave(v1, call.reg(a1) << 6);
    f[0] = f[0] ^ 0x80000000;
    call.leave(v1, call.reg(v1) + call.reg(t0));
    // type: v1 HdResult
    as<HdResult>(call.reg(v1))->depth = f[0];
    goto normal;
depthSingle:
    call.leave(v1, 0x510000);
    call.leave(v0, call.reg(v1) + 0x130);
    // hdTestPtDot;
    call.leave(v0, call.reg(a2) + call.reg(v0));
    f[0] = element<&GameBss::hdTestPtDot>(call.reg(v0));
    f[0] = f[0] ^ 0x80000000;
    // type: t0 HdResult
    as<HdResult>(call.reg(t0))->depth = f[0];
normal:
    call.leave(v0, call.reg(s0) + 0x30);
    call.leave(a1, call.reg(s4) + call.reg(v0));
    if (call.reg64(a0) == 0)
        goto singleNormal;
    call.leave(v0, as<HdRayTestFrame>(call.sp())->index);
    call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
    call.leave(a2, call.reg(v0) << 6);
    call.leave(a2, call.reg(t0) + call.reg(a2));
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMulTransVec, kNormalIndexed)) return;
normalIndexed:
    call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
    goto crossing;
singleNormal:
    call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
    call.leave(a2, call.reg(t0) + 0x10);
    if (call.callGuest(8, kMulTransVec, kNormalSingle)) return;
normalSingle:
    call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
crossing:
    call.leave(a1, call.reg(fp) + call.reg(s0));
    call.move(a2, s7);
    if (call.callGuest(8, kMathfSubVector, kCrossingOffset)) return;
crossingOffset:
    call.leave(v0, sdata->csTest);
    call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
    if (call.reg64(v0) == 0)
        goto singlePoint;
    call.move(a2, s2);
    call.leave(a1, as<HdRayTestFrame>(call.sp())->normalPtr);
    if (call.callGuest(8, kMulTransVec, kOffsetIndexed)) return;
offsetIndexed:
    call.leave(v1, as<HdRayTestFrame>(call.sp())->index);
    call.leave(a1, 0x510000);
    call.leave(a0, sdata->hdResult_4fbe58);
    call.move(a2, s2);
    call.leave(v0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a1) + 0x110);
    // hdWsTestPt;
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kMathfAddVector, kPointIndexed)) return;
pointIndexed:
    call.leave(v0, sdata->csTest);
    goto fields;
singlePoint:
    call.move(a2, s2);
    call.leave(a1, as<HdRayTestFrame>(call.sp())->normalPtr);
    if (call.callGuest(8, kMulTransVec, kOffsetSingle)) return;
offsetSingle:
    call.leave(a0, sdata->hdResult_4fbe58);
    call.move(a2, s2);
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    if (call.callGuest(8, kMathfAddVector, kPointSingle)) return;
pointSingle:
    call.leave(v0, sdata->csTest);
fields:
    call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->word);
    if (call.reg64(v0) == 0)
        goto fieldsSingle;
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, as<HdRayTestFrame>(call.sp())->index);
    if (call.reg64(v0) == 0)
        goto fieldsFromStack;
    call.leave(v0, call.reg(v1) >> 18);
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave(a2, call.reg(a1) << 6);
    call.leave(a0, call.reg(a2) + call.reg(t0));
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->word);
    call.leave(v1, call.reg(v1) >> 7);
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v1);
    goto storeKind;
fieldsFromStack:
    call.leave(a0, 0x510000);
    call.leave(v0, as<HdRayTestFrame>(call.sp())->index);
    call.leave(a0, call.reg(a0) + 0x2730);
    // hdCurStack_512730;
    call.leave(t0, sdata->hdResult_4fbe58);
    call.leave64(v1, as<HdCurStack>(call.reg(a0))->nodeId);
    call.leave(a2, call.reg(v0) << 6);
    call.leave(a1, call.reg(a2) + call.reg(t0));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    // type: a1 HdResult
    as<HdResult>(call.reg(a1))->surface = call.reg(v1);
    call.leave64(v0, as<HdCurStack>(call.reg(a0))->nodeFields);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a1))->handle = call.reg(v0);
storeKind:
    call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->volumeKind);
    call.leave(v0, call.reg(a2) + call.reg(t0));
    // type: v0 HdResult
    as<HdResult>(call.reg(v0))->volumeKind = call.reg(v1);
    goto done;
fieldsSingle:
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(t0, sdata->hdResult_4fbe58);
    if (call.reg64(v0) == 0)
        goto fieldsFromStackSingle;
    call.leave(v1, call.reg(v1) >> 18);
    as<HdResult>(call.reg(t0))->surface = call.reg(v1);
    call.leave(v0, as<hiercollisionvolume>(call.reg(s4))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(t0))->handle = call.reg(v0);
    goto storeKindSingle;
fieldsFromStackSingle:
    call.leave(v0, 0x510000);
    call.leave(v0, call.reg(v0) + 0x2730);
    // hdCurStack_512730;
    call.leave64(v1, as<HdCurStack>(call.reg(v0))->nodeId);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    as<HdResult>(call.reg(t0))->surface = call.reg(v1);
    call.leave64(a0, as<HdCurStack>(call.reg(v0))->nodeFields);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.leave64(a0, call.reg64(a0) & 0x7ffull);
    as<HdResult>(call.reg(t0))->handle = call.reg(a0);
storeKindSingle:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s4))->volumeKind);
    as<HdResult>(call.reg(t0))->volumeKind = call.reg(v0);
done:
    call.leave64(ra, as<HdRayTestFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HdRayTestFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdRayTestFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdRayTestFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdRayTestFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdRayTestFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdRayTestFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdRayTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdRayTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdRayTestFrame>(call.sp())->savedS0);
    f[22] = as<HdRayTestFrame>(call.sp())->savedF22;
    f[21] = as<HdRayTestFrame>(call.sp())->savedF21;
    f[20] = as<HdRayTestFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x210);
    return;
}
TMB_RESUMES(0x1c8280, 0x1c82dcu, 0x1c82e8u, 0x1c8398u, 0x1c83bcu, 0x1c8440u, 0x1c8450u, 0x1c845cu, 0x1c846cu, 0x1c8480u, 0x1c848cu, 0x1c85ccu, 0x1c85e0u, 0x1c85f0u, 0x1c8608u, 0x1c8628u, 0x1c863cu, 0x1c864cu);
TMB_WAITS(0x1c8280);

// void hdReparentCsGrid(cs *c): moves the coordinate system between the collision grid's cell lists (c's +0x70: 4
// cell indices, -1 none, -2 in g_largeCsList). Only when its +0xd byte is set. sp+0x10 = the four -1 words at
// 0x4f22d8 (8-byte unaligned copies, ldl/ldr/sdl/sdr). The radius is the node's (c's +0 node, type 2: +0x1c) or 30.0;
// when twice it is at least the grid's cell size (colGrid +8) c leaves every cell list (RemoveCs on colGrid +0x1c
// cells) and, unless already -2, goes to g_largeCsList (PushCsFront) with +0x70 = -2. Otherwise
// hdGetSphereGridCells(c + 0x10, sp+0, sp+0x20 count) gives the new cells: old cells still wanted are kept (sp+0x10
// list), the others left (RemoveCs; -2 leaves g_largeCsList); each new cell is checked against the grid size
// ((maxx - minx) / size + 1) * ((maxz - minz) / size + 1): negative or outside prints "Tisk, Tisk: adding a cs to a
// csList outside the collision grid" (0x4f23f0), else PushCsFront onto it. The kept list is written back to +0x70
// and the rest set to -1. s3 c, s4 c + 0x70, s6 the kept count, s2 the kept list end.
TMB_ROUTINE(0x1c89e8, "hdReparentCsGrid__FP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdGetSphereGridCells = 0x1c87a0, kPushCsFront = 0x201dd8, kRemoveCs = 0x201e18, kPrintf = 0x21d1c8, kLeftCell = 0x1c8ab8, kLarge = 0x1c8ae4, kCellsFound = 0x1c8b00, kLeftOldCell = 0x1c8bb4, kLeftLarge = 0x1c8bd0, kWarned = 0x1c8c6c, kJoinedCell = 0x1c8c88, kLeaveCell = 0x1c8a98, kNewCell = 0x1c8b48, kOldCell = 0x1c8b20, kAddCell = 0x1c8c08, kCopyKept = 0x1c8cb8, kClearRest = 0x1c8cf0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLeaveCell:
        goto leaveCell;
    case kLeftCell:
        goto leftCell;
    case kLarge:
        goto large;
    case kCellsFound:
        goto cellsFound;
    case kOldCell:
        goto oldCell;
    case kNewCell:
        goto newCell;
    case kLeftOldCell:
        goto leftOldCell;
    case kLeftLarge:
        goto leftLarge;
    case kAddCell:
        goto addCell;
    case kWarned:
        goto warned;
    case kJoinedCell:
        goto joinedCell;
    case kCopyKept:
        goto copyKept;
    case kClearRest:
        goto clearRest;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x60}, {ra, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    call.move(s3, a0);
    call.leave(v0, as<HierCsPool>(call.reg(s3))->collideMe);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto done;
    }
    call.leave(a0, as<HierCsPool>(call.reg(s3))->epNode);
    call.leave(a3, call.reg(v0) + 0x22d8);
    call.leave64(v1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(v1)));
    call.leave64(v1, tmb::decomp::lifted::ldr(call, call.reg(a3), call.reg64(v1)));
    call.leave64(a1, tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(a1)));
    call.leave64(a1, tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), call.reg64(a1)));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl0)), call.reg64(v1));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCells)), call.reg64(v1));
    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl1)), call.reg64(a1));
    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsHigh)), call.reg64(a1));
    call.leave(v1, 2);
    call.leave(v0, as<hierhead>(call.reg(a0))->word);
    call.leave64(a1, call.reg64(v0) & 0x3full);
    call.leave(s6, 0);
    if (call.reg64(a1) == call.reg64(v1))
        goto radiusFromNode;
    call.leave(v0, 1);
    call.leave(at, 0x41f00000); // 30.0f
    f[12] = call.reg(at);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, sdata->colGrid);
        if (c)
            goto checkSize;
    }
radiusFromNode:
    f[12] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a0))->radius);
    call.leave(v0, sdata->colGrid);
checkSize:
    f[1] = bozo::fadd(ctx, f[12], f[12]);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    call.leave(s2, 0xffffffff);
    if (!bozo::fcond(ctx))
        goto smallEnough;
    call.leave(s0, call.reg(s3) + 0x70);
    call.leave(s1, 3);
leaveCell:
    call.leave(v1, element<&HierCsPool::viewWord>(call.reg(s0)));
    call.leave(v0, sdata->colGrid);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto nextLeave;
    call.leave(v1, call.reg(v1) << 2);
    call.move(a1, s3);
    call.leave(a0, as<HierCollisionGrid>(call.reg(v0))->csCells);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kRemoveCs, kLeftCell)) return;
leftCell:
    element<&HierCsPool::viewWord>(call.reg(s0)) = call.reg(s2);
nextLeave:
    call.leave(s1, call.reg(s1) - 0x1);
    call.leave(s0, call.reg(s0) + 4);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kLeaveCell)) return;
        goto leaveCell;
    }
    call.leave(v0, as<HierCsPool>(call.reg(s3))->viewWord[0]);
    call.leave(s0, 0xfffffffe);
    call.leave64(ra, as<HdReparentCsGridFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == call.reg64(s0))
        goto doneLarge;
    call.leave(a0, sym::g_largeCsList);
    call.move(a1, s3);
    if (call.callGuest(8, kPushCsFront, kLarge)) return;
large:
    as<HierCsPool>(call.reg(s3))->viewWord[0] = call.reg(s0);
    goto done;
smallEnough:
    call.leave(a0, call.reg(s3) + 0x10);
    call.move(a1, sp);
    call.leave(a2, call.sp() + offsetof(HdReparentCsGridFrame, cellCount));
    call.leave(s1, 0);
    if (call.callGuest(8, kHdGetSphereGridCells, kCellsFound)) return;
cellsFound:
    call.leave(s4, call.reg(s3) + 0x70);
    call.leave(v1, call.sp() + offsetof(HdReparentCsGridFrame, keptCells));
    call.leave(v0, call.reg(s6) << 2);
    call.leave(s2, call.reg(v1) + call.reg(v0));
    call.leave(s5, 0xffffffff);
    call.leave(s7, 0xfffffffe);
    call.leave(a3, call.reg(s1) << 2);
oldCell:
    call.leave(s0, call.reg(s4) + call.reg(a3));
    call.leave(v0, element<&HierCsPool::viewWord>(call.reg(s0)));
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto notInCell;
    call.leave(t0, 1);
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto noNewCells;
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a1) << 2);
newCell:
    call.leave(v1, call.reg(s4) + call.reg(a3));
    call.leave(a0, call.sp() + call.reg(v0));
    call.leave(v1, element<&HierCsPool::viewWord>(call.reg(v1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(a1, call.reg(a1) + 1);
    if (call.reg64(v1) != call.reg64(v0))
        goto nextNew;
    call.write<uint32_t>(call.reg(s2), call.reg(v1));
    call.leave(t0, 0);
    call.write<uint32_t>(call.reg(a0), call.reg(s5));
    call.leave(s2, call.reg(s2) + 4);
    call.leave(s6, call.reg(s6) + 1);
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
nextNew:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a2)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kNewCell)) return;
            goto newCell;
        }
    }
     goto oldChecked;
noNewCells:
    call.leave(s1, call.reg(s1) + 1);
oldChecked:
    call.leave(s0, call.reg(s4) + call.reg(a3));
    if (call.reg64(t0) == 0)
        goto nextOld;
    call.leave(v1, sdata->colGrid);
    call.leave(a0, element<&HierCsPool::viewWord>(call.reg(s0)));
    call.move(a1, s3);
    call.leave(v0, as<HierCollisionGrid>(call.reg(v1))->csCells);
    call.leave(a0, call.reg(a0) << 2);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kRemoveCs, kLeftOldCell)) return;
leftOldCell:
    element<&HierCsPool::viewWord>(call.reg(s0)) = call.reg(s5);
    goto nextOld;
notInCell:
    if (call.reg64(v0) != call.reg64(s7))
    {
        call.leave(s1, call.reg(s1) + 1);
        goto nextOld;
    }
    call.leave(a0, sym::g_largeCsList);
    call.move(a1, s3);
    if (call.callGuest(8, kRemoveCs, kLeftLarge)) return;
leftLarge:
    call.leave(s1, call.reg(s1) + 1);
    call.write<uint32_t>(call.reg(s0), call.reg(s5));
nextOld:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    call.leave(a3, call.reg(s1) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kOldCell)) return;
        goto oldCell;
    }
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto addsDone;
    call.leave(v1, call.sp() + offsetof(HdReparentCsGridFrame, keptCells));
    call.leave(v0, call.reg(s6) << 2);
    call.leave(s2, call.reg(v1) + call.reg(v0));
    call.leave(s7, 0xffffffff);
    call.leave(s5, 0x4f0000);
    call.move(s0, sp);
addCell:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, sdata->colGrid);
    if (call.reg64(a0) == call.reg64(s7))
        goto nextAdd;
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->maxX);
    f[3] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->minX);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->maxY);
    f[4] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->minY);
    f[1] = bozo::fsub(ctx, f[1], f[3]);
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->cellSize);
    f[0] = bozo::fsub(ctx, f[0], f[4]);
    f[1] = bozo::fdiv(ctx, f[1], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    f[2] = bozo::ps2f::toInt(f[1]);
    call.leave(v0, f[2]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v1, f[1]);
    call.leave(a2, call.reg(v0) + 1);
    call.leave(v0, call.reg(v1) + 1);
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto outsideGrid;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<HierCollisionGrid>(call.reg(a1))->csCells);
        goto joinCell;
    }
outsideGrid:
    call.leave(a0, call.reg(s5) + 0x23f0);
    if (call.callGuest(8, kPrintf, kWarned)) return;
warned:
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    goto nextAdd;
joinCell:
    call.leave(a0, call.reg(a0) << 2);
    call.move(a1, s3);
    call.leave(s6, call.reg(s6) + 1);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kPushCsFront, kJoinedCell)) return;
joinedCell:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.write<uint32_t>(call.reg(s2), call.reg(v0));
    call.leave(s2, call.reg(s2) + 4);
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
nextAdd:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(s0, call.reg(s0) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAddCell)) return;
        goto addCell;
    }
addsDone:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto copied;
    call.leave(a1, call.sp() + offsetof(HdReparentCsGridFrame, keptCells));
copyKept:
    call.leave(v0, call.reg(s1) << 2);
    call.leave(v1, call.reg(a1) + call.reg(v0));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, call.reg(s4) + call.reg(v0));
    call.leave(v1, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s6)));
    element<&HierCsPool::viewWord>(call.reg(v0)) = call.reg(a0);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kCopyKept)) return;
        goto copyKept;
    }
copied:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
            goto done;
    }
    call.leave(a0, 0xffffffff);
    call.leave(v1, call.reg(v0) + call.reg(s4));
clearRest:
    call.write<uint32_t>(call.reg(v1), call.reg(a0));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kClearRest)) return;
        goto clearRest;
    }
done:
    call.leave64(ra, as<HdReparentCsGridFrame>(call.sp())->savedRa);
doneLarge:
    call.leave64(s7, as<HdReparentCsGridFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdReparentCsGridFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdReparentCsGridFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdReparentCsGridFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdReparentCsGridFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdReparentCsGridFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdReparentCsGridFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdReparentCsGridFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1c89e8, 0x1c8a98u, 0x1c8ab8u, 0x1c8ae4u, 0x1c8b00u, 0x1c8b20u, 0x1c8b48u, 0x1c8bb4u, 0x1c8bd0u, 0x1c8c08u, 0x1c8c6cu, 0x1c8c88u, 0x1c8cb8u, 0x1c8cf0u);
TMB_WAITS(0x1c89e8);
// int hdSphereTest(_fvector *center, float radius, float minDist2, _fvector *p): whether p lies inside a sphere about
// center. d = p - center (xyz, on VU0: vf11 = *p, vf12 = *center, vf13 = vf11 - vf12, each through the native-
// instruction hook) is kept in a 16-byte frame. With the camera-space test on (csTest): the test point's record
// (**hdCsTestPts_4fbe48) decides the radius: its type (word 0 & 0x3f) 1 or 2 -> its own radius (+0x1c) + radius + 10,
// else radius + 30; inside when |d|^2 < r^2. Without it: inside when |d|^2 < minDist2 raised to at least 225.
// 1 inside, else 0 (v0).
TMB_ROUTINE(0x1c6710, "hdSphereTest__FP8_fvectorffT0", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    enum : uint32_t
    {
        kOwnRadius = 0x1c6754, kWideRadius = 0x1c6770, kCompareRadius = 0x1c6780, kNoCsTest = 0x1c67bc, kCompareMinDist = 0x1c67d8, kEnd = 0x1c680c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kOwnRadius:
        goto ownRadius;
    case kWideRadius:
        goto wideRadius;
    case kCompareRadius:
        goto compareRadius;
    case kNoCsTest:
        goto noCsTest;
    case kCompareMinDist:
        goto compareMinDist;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.open64(0x10, {});
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c6714))
        tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c6718))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c671c))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c6720))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    call.leave(v0, sdata->csTest);
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    if (call.reg64(v0) == 0)
        goto noCsTest;
    call.leave(a0, 2);
    call.leave(v0, as<HdCsTestPts>(call.reg(v1))->cs);
    call.leave(a1, as<HierCsPool>(call.reg(v0))->epNode);
    call.leave(v1, as<hierhead>(call.reg(a1))->word);
    call.leave64(v1, call.reg64(v1) & 0x3full); // the test point's type
    call.leave(v0, 1);
    if (call.reg64(v1) == call.reg64(a0))
        goto ownRadius;
    if (call.reg64(v1) != call.reg64(v0))
        goto wideRadius;
ownRadius:
    f[0] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a1))->radius);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[12]);
    f[3] = bozo::fadd(ctx, f[0], f[1]);
    goto compareRadius;
wideRadius:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = call.reg(at);
    f[3] = bozo::fadd(ctx, f[12], f[0]);
compareRadius:
    f[0] = as<HdSphereTestFrame>(call.sp())->diffX;
    f[3] = bozo::fmul(ctx, f[3], f[3]);
    f[2] = as<HdSphereTestFrame>(call.sp())->diffY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<HdSphereTestFrame>(call.sp())->diffZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto end;
    call.leave(v0, 0);
    goto end;
noCsTest:
    call.leave(at, 0x43610000); // 225.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[0];
        goto compareMinDist;
    }
compareMinDist:
    f[0] = as<HdSphereTestFrame>(call.sp())->diffX;
    f[2] = as<HdSphereTestFrame>(call.sp())->diffY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<HdSphereTestFrame>(call.sp())->diffZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[13]));
    call.leave(v0, 0);
    if (!bozo::fcond(ctx))
        goto end;
    call.leave(v0, 1);
end:
    call.close64(0x10, {});
}
TMB_RESUMES(0x1c6710, 0x1c6754u, 0x1c6770u, 0x1c6780u, 0x1c67bcu, 0x1c67d8u, 0x1c680cu);

// int hdLodNode(_hierlod *node, _hierhead **next): picks a level of detail by distance: dist2 = |hdCurStack + 0x10 -
// node + 0x10|^2 (the difference on VU0 through the native-instruction hooks, kept in a 16-byte frame). For each of the
// node's levels (+4, u16; ranges at +0x24 + 16 i, floats) in order, the first whose range exceeds dist2 is taken: the
// current head's (**next) word 0 is copied into the stack's 64-bit word at hdCurStack + 0x28 (bits 18-31 into bits
// 32-45 when any is set, then bits 7-17 into bits 16-26 when any is set), *next = the level's head (+0x28 + 16 i) and
// 1 returned. None: 0. a0 is the level index (a scratch register once a level is taken), levelOffset its offset (16 i).
TMB_ROUTINE(0x1c69a0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, levelOffset = 6, node = 7, next = 8, sp = 29
    };
    enum : uint32_t
    {
        kNextLevel = 0x1c6a00, kNoHighBits = 0x1c6a64, kTakeLevel = 0x1c6aa4, kSkipLevel = 0x1c6ab8, kNoLevel = 0x1c6ac4, kEnd = 0x1c6ac8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextLevel:
        goto nextLevel;
    case kNoHighBits:
        goto noHighBits;
    case kTakeLevel:
        goto takeLevel;
    case kSkipLevel:
        goto skipLevel;
    case kNoLevel:
        goto noLevel;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.move(node, a0);
    call.leave(v1, 0x510000); // (hdCurStack_512730 + 0x10 below)
    call.leave(a0, 0);
    call.open64(0x10, {});
    call.move(next, a1);
    call.leave(v1, call.reg(v1) + 0x2740); // hdCurStack_512730+0x10
    call.leave(v0, call.reg(node) + 0x10);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69bc))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c0))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c4))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c8))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    f[1] = as<HdLodNodeFrame>(call.sp())->diffX;
    f[2] = as<HdLodNodeFrame>(call.sp())->diffY;
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = as<HdLodNodeFrame>(call.sp())->diffZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    call.leave(a1, call.read<uint16_t>((call.reg(node) + 4)));
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    if (call.reg64(v0) == 0)
        goto noLevel;
    call.leave(v1, call.reg(node) + 0x24);
    call.leave(levelOffset, call.reg(a0) << 4);
nextLevel:
    call.leave(v0, call.reg(v1) + call.reg(levelOffset));
    f[0] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(v0) - 0x24)->levelRangeSq);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.reg(a0) + 1);
        goto skipLevel;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(next)));
    call.leave(v0, 0xfffc0000);
    call.leave(a1, as<hierhead>(call.reg(v1))->word);
    call.leave64(v0, call.reg64(a1) & call.reg64(v0));
    call.leave(a0, 0x510000);
    if (call.reg64(v0) == 0)
        goto noHighBits;
    call.leave(v1, call.reg(a1) >> 18);
    call.leave(a0, call.reg(a0) + 0x2730);
    call.leave(a1, 0xffffc000);
    call.leave64(a1, call.reg64(a1) << 16);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    call.leave64(a1, call.reg64(a1) << 16);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    call.leave64(v0, element<&GameBss::hdCurStack>(call.reg(a0)).nodeFields);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    element<&GameBss::hdCurStack>(call.reg(a0)).nodeFields = call.reg64(v0);
    call.leave(v1, call.read<uint32_t>(call.reg(next)));
noHighBits:
    call.leave(v1, as<hierhead>(call.reg(v1))->word);
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, 0x510000);
    if (call.reg64(v0) == 0)
        goto takeLevel;
    call.leave(v1, call.reg(v1) >> 7);
    call.leave(a1, call.reg(a1) + 0x2730);
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    call.leave64(v0, element<&GameBss::hdCurStack>(call.reg(a1)).nodeFields);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    element<&GameBss::hdCurStack>(call.reg(a1)).nodeFields = call.reg64(v0);
takeLevel:
    call.leave(a0, call.reg(node) + call.reg(levelOffset));
    call.leave(v0, 1);
    call.leave(v1, as<hierlod>(call.reg(a0))->levelHead);
    call.write<uint32_t>(call.reg(next), call.reg(v1));
    goto end;
skipLevel:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    call.leave(levelOffset, call.reg(a0) << 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextLevel)) return;
        goto nextLevel;
    }
noLevel:
    call.leave(v0, 0);
end:
    call.close64(0x10, {});
}
TMB_RESUMES(0x1c69a0, 0x1c6a00u, 0x1c6a64u, 0x1c6aa4u, 0x1c6ab8u, 0x1c6ac4u, 0x1c6ac8u);
TMB_WAITS(0x1c69a0);
