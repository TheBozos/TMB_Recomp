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
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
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
using tmb::decomp::wide;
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
    const uint32_t hierCollisionGrid = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    const RegVar grid{call, a0}; // a0, role 0
    const uint32_t current = sdata->colGrid;
    call.leave(v0, current);
    if (grid.full() == 0)
        sdata->colGrid = 0;
    else if (current == 0)
        sdata->colGrid = hierCollisionGrid;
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
    uint64_t nodeWord = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(as<hiergroup>(group)->word)));
    nodeWord = ((((nodeWord & 0xffffffffffffffc0ull) | 1) & 0x3ffffull) | 0x40000ull) & 0xfffffffffffc007full;
    as<hiergroup>(group)->word = static_cast<uint32_t>(nodeWord);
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
    call.leave64(v1, nodeWord);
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
    uint32_t epNode;
    uint64_t hdPrevPt_4fbe50;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kHier = 0x1c50a0;
    constexpr uint32_t kDirection = 0x1c4d34, kTested = 0x1c4d3c;
    uint32_t hdCsTestPts = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        {
            hdPrevPt_4fbe50 = call.reg64(a1);
            const uint64_t pts = call.reg64(a0);
            hdCsTestPts = static_cast<uint32_t>(pts);
            call.leave64(t1, hdPrevPt_4fbe50);
            call.leave64(s1, pts);
        }
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        // type: cs HierCsPool
        call.leave(a0, cs);
        epNode = as<HierCsPool>(cs)->epNode;
        call.leave(v0, epNode);
        call.move(t0, a3);
        if (wide(epNode) == 0)
        {
            sdata->csEpNodeNull_4fb864 = 1;
            as<HierCsPool>(cs)->epNode = sym::dummyGroup_525370;
        }
        {
            const uint32_t node = as<HierCsPool>(cs)->epNode;
            // type: node hierhead
            const uint32_t hdTestPt_4fbe4c = cs + 0x10;
            const uint32_t id = drv_hdNodeId(as<hierhead>(node)->word);
            sdata->hdPrevMat_4fbe54 = call.arg(2);
            const uint32_t rayDirAddr = sym::hdRayDir_510100;
            sdata->hdResult_4fbe58 = call.reg(t0);
            const uint64_t rhs = hdPrevPt_4fbe50;
            sdata->hdIgnoreInteractive_4fbe60 = id;
            sdata->sphereOnlyTest = 0;
            sdata->csSphereTest = 0;
            sdata->csTest = 1;
            sdata->hdCsTestPts_4fbe48 = hdCsTestPts;
            sdata->hdTestPt_4fbe4c = hdTestPt_4fbe4c;
            sdata->hdPrevPt_4fbe50 = static_cast<uint32_t>(hdPrevPt_4fbe50);
            call.leave(v0, id);
            call.leave(v1, node);
            call.leave(a0, rayDirAddr);
            call.leave(a1, hdTestPt_4fbe4c);
            call.leave64(a2, rhs);
            call.leave(a3, hdTestPt_4fbe4c);
            call.leave(s0, 1);
        }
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
        if (wide(null) == call.reg64(s0))
        {
            const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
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
    uint32_t epNode;
    uint32_t csEpNodeNull_4fb864;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kHier = 0x1c50a0, kPrintf = 0x21d1c8, kBadCs = 0x4f22a0;
    constexpr uint32_t kTested = 0x1c4df8;
    const RegVar testPoints{call, s1}; // s1, role 1
    uint32_t hdCsTestPts = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        testPoints.setFull(call.reg64(a0));
        hdCsTestPts = testPoints;
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        // type: cs HierCsPool
        call.leave(a2, cs);
        if (wide(cs) == 0)
        {
            call.leave(a0, kBadCs);
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
            call.tailGuest(kPrintf);
            return;
        }
        epNode = as<HierCsPool>(cs)->epNode;
        call.leave(v0, epNode);
        if (wide(epNode) == 0)
        {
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
        sdata->hdCsTestPts_4fbe48 = hdCsTestPts;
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
        csEpNodeNull_4fb864 = sdata->csEpNodeNull_4fb864;
        call.leave(v0, csEpNodeNull_4fb864);
        if (wide(csEpNodeNull_4fb864) == call.reg64(s0))
        {
            const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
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
    uint32_t epNode;
    uint32_t epNode2;
    uint64_t otherCs;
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
    const RegVar stackPoint{call, s0}; // s0, role 2
    const RegVar csMatrix{call, s1}; // s1, role 1
    const RegVar testedCs{call, s2}; // s2, role 1
    uint32_t hierCsPool = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hdCsTestPts = call.reg(s3); // what s3 holds (a resume re-enters here)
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
    {
        const uint64_t pts2 = call.reg64(a0);
        hdCsTestPts = static_cast<uint32_t>(pts2);
        otherCs = call.reg64(a1);
        hierCsPool = static_cast<uint32_t>(otherCs);
        testedCs.setFull(otherCs);
        call.leave64(s3, pts2);
    }
    {
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        // type: cs HierCsPool
        call.leave(a1, cs);
        call.move(t1, a2);
        if (wide(cs) == 0 || otherCs == 0)
        {
            if (call.callGuest(8, kPrintf, kReported, {argIn(a0, kBadCs), argIn(a1, as<HierCsPool>(cs)->epNode), argIn64(a2, testedCs.full())}))
                return;
            goto done;
        }
        epNode = as<HierCsPool>(cs)->epNode;
        call.leave(v0, epNode);
        if (wide(epNode) == 0)
        {
            sdata->csEpNodeNull_4fb864 = 1;
            as<HierCsPool>(cs)->epNode = sym::dummyGroup_525370;
        }
    }
    {
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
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
        sdata->hdCsTestPts_4fbe48 = hdCsTestPts;
        sdata->hdCsBeingTested_4fbe5c = hierCsPool;
        sdata->hdTestPt_4fbe4c = cs + 0x10;
        sdata->hdPrevPt_4fbe50 = call.reg(t1);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
    }
direction:
    sdata->csTraverse_4fb860 = call.reg(s0);
    {
        const uint8_t active = as<HierCsPool>(hierCsPool)->drawMe;
        call.leave(v0, active);
        call.leave(v1, sdata->csEpNodeNull_4fb864);
        if (!active)
            goto one;
        const bool enabled = as<HierCsPool>(hierCsPool)->collideMe != 0; // lbu, then v0 = 1 in the delay slot
        call.leave(v0, 1);
        if (!enabled)
            goto check;
        epNode2 = as<HierCsPool>(hierCsPool)->epNode;
        call.leave(v0, epNode2);
        csMatrix = hierCsPool + 0x20;
        if (wide(epNode2) == 0)
            goto one;
        if (call.callGuest(8, kCopyMatrix, kMatrix, {argIn(a0, sym::hdMatStack_512770), argIn64(a1, csMatrix.full())}))
            return;
    }
matrix:
    if (call.callGuest(8, kSubVector, kOffset, {argIn(a1, sdata->hdTestPt_4fbe4c), argIn64(a0, call.reg64(sp)), argIn(a2, hierCsPool + 0x10)}))
        return;
offset:
    stackPoint = stackVector;
    if (call.callGuest(8, kMulVec, kLocal, {argIn64(a0, csMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackPoint.full())}))
        return;
local:
    {
        {
            const uint32_t otherNode = as<HierCsPool>(hierCsPool)->epNode;
            // type: otherNode hierhead
            const uint32_t entry = stackPoint - 0x10;
            uint64_t bits = call.read<uint64_t>(entry + 0x28);
            const uint64_t highFieldMask = 0xffffc000ffffffffull;
            const uint32_t high = as<hierhead>(otherNode)->word >> 18;
            const uint64_t idFieldMask = 0xfffffffff800ffffull;
            bits &= 0xffffc000ffffffffull;
            sdata->hdMatIdx_4fbe6c = 0;
            sdata->hdStackIdx_4fbe68 = 0;
            bits |= static_cast<uint64_t>(high) << 32;
            call.write<uint64_t>(entry + 0x28, bits);
            const uint64_t point = stackPoint.full();
            bits &= 0xfffffffff800ffffull;
            const uint64_t nodes = testedCs.full();
            const uint32_t node = as<HierCsPool>(hierCsPool)->epNode;
            // type: node hierhead
            const uint64_t id = static_cast<uint64_t>(drv_hdNodeId(as<hierhead>(node)->word)) << 16;
            bits |= id;
            const uint64_t entryBits = bits;
            call.write<uint64_t>(entry + 0x28, bits);
            call.leave(v0, id);
            call.leave(v1, node);
            call.leave64(a0, nodes);
            call.leave(a1, 0);
            call.leave64(a2, point);
            call.leave(a3, 1);
            call.leave(t0, 0);
            call.leave64(t1, entryBits);
            call.leave(t2, entry);
        }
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
        const uint32_t pts = as<HdCsTestPts>(hdCsTestPts)->cs;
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
    uint32_t cellIndex;
    uint32_t cellCount;
    uint64_t cellMismatch;
    uint32_t scanLeft;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    constexpr uint32_t kSetVector = 0x1dc008, kAddVector = 0x1daef0, kFloorf = 0x2139b8;
    constexpr uint32_t kCorner = 0x1c87f0, kSet = 0x1c8868, kAdded = 0x1c8878, kSetLast = 0x1c8894,
                       kAddedLast = 0x1c88a4, kRowFloor = 0x1c890c, kColumnFloor = 0x1c892c, kScan = 0x1c8968;
    constexpr uint32_t kSign = 0x80000000u;
    const RegVar wantedCell{call, a2}; // a2, role 7
    const RegVar cellCursor{call, a0}; // a0, role 11
    const RegVar cellsListed{call, a1}; // a1, role 7
    const RegVar cornerIndex{call, s0}; // s0, role 1,2
    const RegVar sphereCenter{call, s1}; // s1, role 1
    const RegVar cellCountRef{call, s3}; // s3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &gridMinX = f[0]; // f0, role 5
    uint32_t &gridMaxX = f[0]; // f0, role 6
    uint32_t &gridMaxY = f[0]; // f0, role 7
    uint32_t &floorRow = f[0]; // f0, role 9
    uint32_t &floorColumn = f[0]; // f0, role 11
    uint32_t &testX = f[1]; // f1, role 7
    uint32_t &testY = f[1]; // f1, role 8
    uint32_t &gridMinY = f[2]; // f2
    uint32_t &cornerOffsetY = f[13]; // f13
    uint32_t &cornerOffsetZ = f[14]; // f14
    uint32_t &radius = f[21]; // f21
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
    {
        const uint64_t count2 = call.reg64(a2);
        const uint64_t cells2 = call.reg64(a1);
        const uint64_t center = call.reg64(a0);
        as<HdGetSphereGridCellsFrame>(call.sp())->savedF21 = f[21];
        radius = f[12];
        as<HdGetSphereGridCellsFrame>(call.sp())->savedF20 = f[20];
        as<IntCell>(static_cast<uint32_t>(count2))->value = 0;
        call.write<uint32_t>(static_cast<uint32_t>(cells2) + 0xc, 0xffffffffu);
        as<IntCell>(static_cast<uint32_t>(cells2))->value = 0xffffffffu;
        call.write<uint32_t>(static_cast<uint32_t>(cells2) + 0x4, 0xffffffffu);
        call.write<uint32_t>(static_cast<uint32_t>(cells2) + 0x8, 0xffffffffu);
        cornerIndex = 0;
        sphereCenter.setFull(center);
        call.leave64(s2, cells2);
        cellCountRef.setFull(count2);
    }
corner:
    {
        const int64_t i = static_cast<int64_t>(cornerIndex.full());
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
    f[12] = radius ^ kSign;
    call.move(a0, sp);
    cornerOffsetZ = 0;
    cornerOffsetY = radius;
    goto setCorner;
corner1:
    cornerOffsetZ = 0;
    call.move(a0, sp);
    f[12] = radius;
    cornerOffsetY = radius;
    goto setCorner;
corner2:
    cornerOffsetY = radius ^ kSign;
    call.move(a0, sp);
    cornerOffsetZ = 0;
    f[12] = radius;
setCorner:
    if (call.callGuest(8, kSetVector, kSet))
        return;
set:
    if (call.callGuest(8, kAddVector, kAdded, {argIn64(a0, call.reg64(sp)), argIn64(a1, sphereCenter.full()), argIn64(a2, call.reg64(sp))}))
        return;
added:
    call.leave(v0, sdata->colGrid);
    goto cornerX;
corner3:
    f[12] = radius ^ kSign;
    call.move(a0, sp);
    cornerOffsetZ = 0;
    cornerOffsetY = f[12];
    if (call.callGuest(8, kSetVector, kSetLast))
        return;
setLast:
    if (call.callGuest(8, kAddVector, kAddedLast, {argIn64(a0, call.reg64(sp)), argIn64(a1, sphereCenter.full()), argIn64(a2, call.reg64(sp))}))
        return;
addedLast:
    call.leave(v0, sdata->colGrid);
cornerX:
    testX = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
test:
    {
        // f1 the corner's x; v0 colGrid.
        const uint32_t grid = call.reg(v0);
        gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
        bozo::fcompare(ctx, bozo::ps2f::lt(testX, gridMinX));
        if (bozo::fcond(ctx))
            goto finish;
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxX, testX));
        testY = as<HdGetSphereGridCellsFrame>(call.sp())->cornerY;
        if (bozo::fcond(ctx))
            goto finish;
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMinY));
        if (bozo::fcond(ctx))
            goto finish;
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxY, testY));
        if (bozo::fcond(ctx))
            goto finish;
        {
            const uint32_t offsetY = bozo::fsub(ctx, testY, gridMinY);
            const uint32_t gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
            const uint32_t rowFloat = bozo::fdiv(ctx, offsetY, gridCellSize);
            f[0] = offsetY;
            f[12] = rowFloat;
        }
        if (call.callGuest(8, kFloorf, kRowFloor))
            return;
    }
rowFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        {
            const uint32_t cellRow = floorRow;
            const uint32_t cornerX2 = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
            const uint32_t gridMinXValue = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
            const uint32_t gridCellSize2 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
            const uint32_t offsetX = bozo::fsub(ctx, cornerX2, gridMinXValue);
            const uint32_t columnFloat = bozo::fdiv(ctx, offsetX, gridCellSize2);
            f[0] = gridMinXValue;
            f[1] = gridCellSize2;
            f[12] = columnFloat;
            f[20] = cellRow;
        }
        if (call.callGuest(8, kFloorf, kColumnFloor))
            return;
    }
columnFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        cellCount = as<IntCell>(cellCountRef)->value;
        cellsListed = cellCount;
        const uint32_t columns = static_cast<uint32_t>(static_cast<int32_t>(as<HierCollisionGrid>(grid)->rowLength));
        call.leave(v1, columns);
        {
            const uint32_t columnsFloat = bozo::ps2f::fromInt(columns);
            const uint32_t rowStart = bozo::fmul(ctx, f[20], columnsFloat);
            const uint32_t cellFloat = bozo::fadd(ctx, rowStart, floorColumn);
            cellIndex = bozo::ps2f::toInt(cellFloat);
            f[0] = cellIndex;
            f[1] = columnsFloat;
            f[20] = cellFloat;
        }
        wantedCell = cellIndex;
        call.leave(a3, 0);
        if (static_cast<int64_t>(wide(cellCount)) < 0)
            goto placed;
        call.leave(t0, 1);
        cellCursor.setFull(call.reg64(s2));
        call.leave(v1, cellsListed + 1);
    }
scan:
    // cells[0..count] (count + 1 of them, a0 walking, v1 left) searched for the cell: a3 = 1 when found.
    {
        const uint32_t listedCell = call.read<uint32_t>(cellCursor);
        scanLeft = call.reg(v1) - 1;
        const uint32_t nextListedAt = cellCursor + 4;
        cellMismatch = wantedCell.full() ^ wide(listedCell);
        call.leave64(v0, cellMismatch);
        call.leave(v1, scanLeft);
        call.leave(a0, nextListedAt);
    }
    if (cellMismatch == 0)
        call.move(a3, t0);
    if (wide(scanLeft) != 0)
    {
        if (call.checkpoint(32, kScan))
            return;
        goto scan;
    }
placed:
    call.leave(v0, cellsListed << 2);
    if (call.reg64(a3) == 0)
    {
        {
            const uint32_t cellSlotAt = call.reg(v0) + call.reg(s2);
            call.write<uint32_t>(cellSlotAt, wantedCell);
            const uint32_t newCount = as<IntCell>(cellCountRef)->value + 1;
            as<IntCell>(cellCountRef)->value = newCount;
            call.leave(v0, cellSlotAt);
            call.leave(v1, newCount);
        }
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(radius, 0u));
    cornerIndex = cornerIndex + 1;
    if (!bozo::fcond(ctx))
    {
        const bool more = static_cast<int64_t>(cornerIndex.full()) < 4;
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

// void hdTerrain(void): the test points against the terrain into the hit records (hdResult, 0x40 bytes a point). With
// csTest: for each of hdCsTestPts' points (count + 4) not skipped (its byte + 8): the point (+ 0x70 + 16 i) in world
// space, through the cs's matrix (cs + 0x20, mathfMulTransVec) plus hdTestPt (hdWsTestPt), and through hdPrevMat plus
// hdPrevPt (hdWsPrevPt); a record cleared at sp + 0x10 (memset); a point flagged (byte + 0x3a): the height above the
// terrain (terrainGetHAT, 5.0, the record), no hit unless below 0 and no more than 10.0 under (its height + 0x24 then
// made positive); else under the terrain at hdWsPrevPt (terrainGetQuickHAT below 0) the hit from hdPrevPt raised by
// 5.0 (sp + 0x50) to hdWsTestPt, otherwise hdWsPrevPt to hdWsTestPt (terrainCollision). A hit (byte + 0x30) replaces
// the point's record when that has none or is farther (+ 8). Without csTest: one terrainCollision(hdPrevPt, hdTestPt)
// into the first record the same way. s0 sp + 0x10, s1 hdWsPrevPt, s2 hdWsTestPt, s3 the point, s4 its offset (0x70 +
// 16 i), s5 sp + 0x50; f20 0.
TMB_ROUTINE(0x1c70c0, "hdTerrain__Fv", calls, none)
{
    uint32_t recordHeight;
    uint32_t raisedZ;
    uint32_t raisedZ2;
    uint32_t recordDist;
    uint32_t pointZ;
    uint32_t recordDist2;
    uint32_t pointZ2;
    uint32_t csTest;
    uint32_t pointCount2;
    uint32_t hdResult_4fbe58;
    uint32_t pointCount;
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
    const RegVar hitRecordAt{call, s0}; // s0, role 1,2
    const RegVar wsPrevPoint{call, s1}; // s1, role 1
    const RegVar wsTestPoint{call, s2}; // s2, role 1
    const RegVar pointNumber{call, s3}; // s3
    const RegVar testPtOffset{call, s4}; // s4
    uint32_t index = pointNumber; // what s3 holds (a resume re-enters here)
    uint32_t cursor = testPtOffset; // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &groundDepth = f[1]; // f1, role 10
    uint32_t &quickHeight = f[0]; // f0, role 10
    uint32_t &zero = f[20]; // f20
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
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    as<HdTerrainFrame>(call.sp())->savedF20 = f[20];
    if (wide(csTest) == 0)
        goto single;
    {
        const uint32_t hdCsTestPts_4fbe48 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts_4fbe48 HdCsTestPts
        pointCount = as<HdCsTestPts>(hdCsTestPts_4fbe48)->pointCount;
        call.leave(v0, pointCount);
        call.leave(a0, hdCsTestPts_4fbe48);
        call.leave(a1, hdCsTestPts_4fbe48);
        pointNumber = 0;
        index = pointNumber;
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto exit;
    zero = 0;
    call.leave(s5, call.sp() + offsetof(HdTerrainFrame, raisedPrevPt));
    testPtOffset = 0x70;
    cursor = testPtOffset;
point:
    // a1 hdCsTestPts.
    call.leave(v0, call.reg(a1) + index);
    call.leave(v1, drv_hdByte(call, call.reg(v0) + 0x8));
    if (call.reg64(v1) != 0)
    {
        call.move(a1, a0);
        goto next;
    }
    // type: a1 HdCsTestPts
    if (call.callGuest(8, kMulTransVec, kLocalPt, {argIn(a0, as<HdCsTestPts>(call.reg(a1))->cs + 0x20), argIn64(a2, call.reg64(sp)), argIn(a1, call.reg(a1) + cursor)}))
        return;
localPt:
    wsTestPoint = sym::hdWsTestPt;
    if (call.callGuest(8, kAddVector, kWsPt, {argIn(a1, sdata->hdTestPt_4fbe4c), argIn64(a2, call.reg64(sp)), argIn64(a0, wsTestPoint.full())}))
        return;
wsPt:
    if (call.callGuest(8, kMulTransVec, kLocalPrev, {argIn64(a2, call.reg64(sp)), argIn(a0, sdata->hdPrevMat_4fbe54), argIn(a1, sdata->hdCsTestPts_4fbe48 + cursor)}))
        return;
localPrev:
    wsPrevPoint = sym::hdWsPrevPt;
    if (call.callGuest(8, kAddVector, kWsPrev, {argIn(a1, sdata->hdPrevPt_4fbe50), argIn64(a2, call.reg64(sp)), argIn64(a0, wsPrevPoint.full())}))
        return;
wsPrev:
    hitRecordAt = call.sp() + offsetof(HdTerrainFrame, hitRecord);
    if (call.callGuest(8, kMemset, kCleared, {argIn(a1, 0), argIn64(a0, hitRecordAt.full()), argIn(a2, 0x40)}))
        return;
cleared:
    call.leave(v1, sdata->hdCsTestPts_4fbe48 + index);
    call.leave(v0, drv_hdByte(call, call.reg(v1) + 0x3a));
    call.move(a0, s2);
    if (call.reg64(v0) != 0)
    {
        call.leave(at, kFive);
        f[12] = kFive;
        if (call.callGuest(8, kGetHat, kHat, {argIn64(a1, hitRecordAt.full()), argIn(a2, 0)}))
            return;
    hat:
        recordHeight = as<HdTerrainFrame>(call.sp())->recordHeight;
        f[1] = recordHeight;
        bozo::fcompare(ctx, bozo::ps2f::lt(recordHeight, zero));
        if (!bozo::fcond(ctx))
        {
            as<HdTerrainFrame>(call.sp())->recordHit = 0;
            goto collided;
        }
        groundDepth ^= kSign;
        call.leave(at, kTen);
        f[0] = kTen;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], groundDepth));
        as<HdTerrainFrame>(call.sp())->recordHeight = groundDepth;
        if (bozo::fcond(ctx))
            as<HdTerrainFrame>(call.sp())->recordHit = 0;
    }
    else
    {
        if (call.callGuest(8, kGetQuickHat, kQuickHat, {argIn64(a0, wsPrevPoint.full())}))
            return;
    quickHat:
        bozo::fcompare(ctx, bozo::ps2f::lt(quickHeight, zero));
        call.leave(a1, sdata->hdPrevPt_4fbe50);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a0, call.reg64(s5))}))
                return;
        copied:
            raisedZ = as<HdTerrainFrame>(call.sp())->raisedZ;
            call.move(a1, s2);
            call.leave(at, kFive);
            f[1] = kFive;
            call.move(a2, s0);
            call.move(a0, s5);
            raisedZ2 = bozo::fadd(ctx, raisedZ, f[1]);
            f[0] = raisedZ2;
            as<HdTerrainFrame>(call.sp())->raisedZ = raisedZ2;
            if (call.callGuest(8, kCollision, kRaised))
                return;
        raised:
            call.leave(v0, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
            goto hit;
        }
        if (call.callGuest(8, kCollision, kCollided, {argIn64(a0, wsPrevPoint.full()), argIn64(a1, wsTestPoint.full()), argIn64(a2, hitRecordAt.full())}))
            return;
    }
collided:
    call.leave(v0, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
hit:
    {
        const bool none = call.reg64(v0) == 0;
        call.leave(v0, sdata->hdResult_4fbe58);
        if (none)
            goto reload;
        {
            const uint32_t recordOffset = index << 6;
            const uint32_t pointRecord = recordOffset + call.reg(v0);
            call.leave(v1, recordOffset);
            call.leave(a1, pointRecord);
        }
        call.leave(a0, drv_hdByte(call, call.reg(a1) + 0x30));
        recordDist = as<HdTerrainFrame>(call.sp())->recordDist;
        f[1] = recordDist;
        if (call.reg64(a0) != 0)
        {
            // type: a1 HdResult
            pointZ = as<HdResult>(call.reg(a1))->pointZ;
            f[0] = pointZ;
            bozo::fcompare(ctx, bozo::ps2f::lt(pointZ, recordDist));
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
        pointNumber = index + 1;
        index = pointNumber;
        // type: a1 HdCsTestPts
        pointCount2 = as<HdCsTestPts>(call.reg(a1))->pointCount;
        const bool more = static_cast<int64_t>(pointNumber.full()) < static_cast<int64_t>(wide(pointCount2));
        call.leave(v0, more);
        testPtOffset = cursor + 0x10;
        cursor = testPtOffset;
        if (more)
        {
            if (call.checkpoint(32, kPoint))
                return;
            goto point;
        }
        goto exit;
    }
single:
    hitRecordAt = call.sp() + offsetof(HdTerrainFrame, hitRecord);
    if (call.callGuest(8, kMemset, kOneCleared, {argIn(a1, 0), argIn64(a0, hitRecordAt.full()), argIn(a2, 0x40)}))
        return;
oneCleared:
    if (call.callGuest(8, kCollision, kOneCollided, {argIn(a0, sdata->hdPrevPt_4fbe50), argIn64(a2, hitRecordAt.full()), argIn(a1, sdata->hdTestPt_4fbe4c)}))
        return;
oneCollided:
    call.leave(v1, drv_hdByte(call, call.sp() + offsetof(HdTerrainFrame, recordHit)));
    hdResult_4fbe58 = sdata->hdResult_4fbe58;
    call.leave(a0, hdResult_4fbe58);
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, drv_hdByte(call, call.reg(a0) + 0x30));
        recordDist2 = as<HdTerrainFrame>(call.sp())->recordDist;
        f[0] = recordDist2;
        if (call.reg64(v0) != 0)
        {
            pointZ2 = as<HdResult>(call.reg(a0))->pointZ;
            f[1] = pointZ2;
            bozo::fcompare(ctx, bozo::ps2f::lt(pointZ2, recordDist2));
            if (!bozo::fcond(ctx))
                goto exit;
        }
        drv_hdCopyResult(call, call.sp() + offsetof(HdTerrainFrame, hitRecord), call.reg(a0));
    }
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
// Without enableCsGrid: every cs of hierCsGetList's list (linked by + 0x90; sphereOnlyTest 1 with csSphereTest) that
// is active (bytes + 0xc, + 0xd), has a node (+ 0) and is not the one ignored (hdIgnoreInteractive, the node word's
// id): its matrix (+ 0x20) to hdMatStack (mathfCopyMatrix), hdTestPt - its position (+ 0x10) at sp, that through the
// matrix into hdStack + 0x10 (mathfMulVec), the stack entry marked (drv_hdMarkStack), hdPush(cs, 0, hdStack + 0x10,
// 1, 0) and hdTraverse(cs) with tracingGrid 0. With enableCsGrid: the grid cells around hdTestPt
// (hdGetSphereGridCells at sp + 0x10, the count at sp + 0x20; the radius 0 without csTest, else the tested cs's node
// float + 0x1c when its type (word bits 0..5) is 1 or 2, else 30.0); hdTraceId counted up; first g_largeCsList
// (sphereOnlyTest 0), then each cell's list (colGrid + 0x1c, a word a cell; sphereOnlyTest 1 with csSphereTest): each
// link (next + 0, cs + 4) whose cs passes the same tests and was not traced yet (its + 0x98 not hdTraceId, then set
// to it) traversed as above. s0 the record, then hdStack + 0x10 (list) or the cell (from -1); s1 the link; s2 hdStack
// + 0x10; s3 hdStack; s4 sp + 0x10; s5 0x510000.
TMB_ROUTINE(0x1c50a0, "hdHier__Fv", calls, none)
{
    uint32_t csTest;
    uint32_t enableCsGrid;
    uint32_t csSphereTest2;
    uint32_t drawMe;
    uint32_t collideMe;
    uint32_t epNode;
    uint32_t hdIgnoreInteractive_4fbe60;
    uint32_t nodeId;
    uint32_t csTest2;
    uint32_t cellCount2;
    uint32_t g_largeCsList;
    uint32_t g_csListNodeArr;
    uint32_t drawMe2;
    uint32_t g_csListNodeArr2;
    uint32_t collideMe2;
    uint32_t g_csListNodeArr3;
    uint32_t epNode2;
    uint32_t cellNodeId;
    uint32_t hdTraceId;
    uint32_t g_csListNodeArr4;
    uint32_t g_csListNodeArr5;
    uint32_t csSphereTest;
    uint32_t pointCount;
    uint32_t pointCount2;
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
    const RegVar nodeType{call, v1}; // v1, role 17
    const RegVar traceId{call, v1}; // v1, role 23
    const RegVar currentCs{call, a1}; // a1, role 8
    const RegVar clearIndex{call, s0}; // s0, role 1,2
    const RegVar stackPoint{call, s0}; // s0, role 3
    const RegVar gridCell{call, s0}; // s0, role 4,5,6,7
    const RegVar cellStackPoint{call, s2}; // s2, role 1
    const RegVar cellStackEntry{call, s3}; // s3, role 1
    const RegVar dataPageBase{call, s5}; // s5, role 1
    const RegVar csLink{call, s1}; // s1
    const RegVar gridCellsAt{call, s4}; // s4
    uint32_t stackEntry = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t cellSlots = gridCellsAt; // what s4 holds (a resume re-enters here)
    uint32_t hdDataPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t record = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t link = csLink; // what s1 holds (a resume re-enters here)
    const uint32_t stackVector = sym::hdStack_5101b0 + 0x10;
    uint32_t *f = call.ctx->fu;
    uint32_t &searchRadius = f[12]; // f12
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
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    if (wide(csTest) == 0)
        goto clearOne;
    {
        const uint32_t hdCsTestPts = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts HdCsTestPts
        pointCount = as<HdCsTestPts>(hdCsTestPts)->pointCount;
        call.leave(v0, pointCount);
        call.leave(v1, hdCsTestPts);
        clearIndex = 0;
        record = clearIndex;
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto grids;
    call.leave(v0, sdata->hdResult_4fbe58);
clear:
    // v0 hdResult.
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    call.leave(a0, call.reg(v0) + (record << 6));
    clearIndex = record + 1;
    record = clearIndex;
    if (call.callGuest(8, kMemset, kCleared))
        return;
cleared:
    {
        {
            const uint32_t hdCsTestPts2 = sdata->hdCsTestPts_4fbe48;
            // type: hdCsTestPts2 HdCsTestPts
            pointCount2 = as<HdCsTestPts>(hdCsTestPts2)->pointCount;
            call.leave(v1, hdCsTestPts2);
        }
        const bool more = static_cast<int64_t>(clearIndex.full()) < static_cast<int64_t>(wide(pointCount2));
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
    if (call.callGuest(8, kMemset, kGrids, {argIn(a0, sdata->hdResult_4fbe58), argIn(a1, 0), argIn(a2, 0x40)}))
        return;
grids:
    if (call.callGuest(8, kColGrid, kGridDone))
        return;
gridDone:
    if (call.callGuest(8, kTerrain, kTerrainDone))
        return;
terrainDone:
    call.leave(a1, 1);
    enableCsGrid = sdata->enableCsGrid;
    call.leave(v0, enableCsGrid);
    sdata->csTraverse_4fb860 = 1;
    if (wide(enableCsGrid) != 0)
        goto gridCs;
    csSphereTest2 = sdata->csSphereTest;
    call.leave(v0, csSphereTest2);
    if (wide(csSphereTest2) != 0)
        sdata->sphereOnlyTest = call.reg(a1);
    if (call.callGuest(8, kCsGetList, kListed))
        return;
listed:
    currentCs.setFull(call.reg64(v0));
    sdata->hdCsBeingTested_4fbe5c = currentCs;
    if (currentCs.full() == 0)
        goto exit;
listCs:
    // a1 the cs.
    // type: a1 HierCsPool
    drawMe = as<HierCsPool>(currentCs)->drawMe;
    call.leave(v0, drawMe);
    if (wide(drawMe) == 0)
    {
        call.leave(a1, as<HierCsPool>(currentCs)->next);
        goto listNext;
    }
    // type: a1 HierCsPool
    collideMe = as<HierCsPool>(call.reg(a1))->collideMe;
    call.leave(v0, collideMe);
    if (wide(collideMe) == 0)
    {
        call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
        goto listNext;
    }
    // type: a1 HierCsPool
    epNode = as<HierCsPool>(call.reg(a1))->epNode;
    call.leave(v0, epNode);
    hdIgnoreInteractive_4fbe60 = sdata->hdIgnoreInteractive_4fbe60;
    call.leave(v1, hdIgnoreInteractive_4fbe60);
    if (wide(epNode) != 0)
    {
        // type: v0 hierhead
        nodeId = drv_hdNodeId(as<hierhead>(epNode)->word);
        call.leave(v0, nodeId);
        call.leave(a0, 0x510000);
        if (wide(nodeId) == wide(hdIgnoreInteractive_4fbe60))
            goto listSkip;
        if (call.callGuest(8, kCopyMatrix, kListMatrix, {argIn(a1, call.reg(a1) + 0x20), argIn(a0, sym::hdMatStack_512770)}))
            return;
    listMatrix:
        if (call.callGuest(8, kSubVector, kListOffset, {argIn64(a0, call.reg64(sp)), argIn(a1, sdata->hdTestPt_4fbe4c), argIn(a2, sdata->hdCsBeingTested_4fbe5c + 0x10)}))
            return;
    listOffset:
        stackPoint = stackVector;
        record = stackPoint;
        if (call.callGuest(8, kMulVec, kListLocal, {argIn64(a1, call.reg64(sp)), argIn(a0, sdata->hdCsBeingTested_4fbe5c + 0x20), argIn64(a2, stackPoint.full())}))
            return;
    listLocal:
        {
            const uint32_t entry = record - 0x10;
            call.leave64(v1, 0xffffc000ffffffffull);
            call.leave64(a1, 1ull << 32);
            call.leave64(a3, 0xfffffffff800ffffull);
            call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
            call.leave64(v0, drv_hdMarkStack(call, entry));
            if (call.callGuest(8, kPush, kListPushed, {argIn64(a2, stackPoint.full()), argIn(a1, 0), argIn(a3, 1), argIn(t0, 0)}))
                return;
        }
    listPushed:
        call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
        sdata->tracingGrid_4fbe74 = 0;
        if (call.callGuest(8, kTraverse, kListTraversed))
            return;
    listTraversed:
        call.leave(a1, sdata->hdCsBeingTested_4fbe5c);
    }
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
    csTest2 = sdata->csTest;
    call.leave(v0, csTest2);
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    if (wide(csTest2) == 0)
    {
        searchRadius = 0;
    }
    else
    {
        call.leave(a0, 2);
        const uint32_t node = call.read<uint32_t>(as<HdCsTestPts>(call.reg(v1))->cs);
        // type: node hierlod
        call.leave(v0, node);
        nodeType = as<hierhead>(node)->word & 0x3f;
        if (nodeType.full() == 2)
        {
            searchRadius = std::bit_cast<uint32_t>(as<hierlod>(node)->radius);
            goto cellsAt;
        }
        call.leave(at, kThirty);
        searchRadius = kThirty;
        gridCellsAt = call.sp() + offsetof(HdHierFrame, gridCells);
        cellSlots = gridCellsAt;
        if (nodeType.full() != call.reg64(a1))
            goto cellsCall;
        searchRadius = std::bit_cast<uint32_t>(as<hiergroup>(node)->radius);
        goto cellsCall;
    }
cellsAt:
    gridCellsAt = call.sp() + offsetof(HdHierFrame, gridCells);
    cellSlots = gridCellsAt;
cellsCall:
    if (call.callGuest(8, kSphereGridCells, kCells, {argIn(a0, sdata->hdTestPt_4fbe4c), argIn64(a1, gridCellsAt.full()), argIn(a2, call.sp() + offsetof(HdHierFrame, cellCount))}))
        return;
cells:
    {
        gridCell = 0xffffffffu;
        record = gridCell;
        call.leave(v0, sdata->hdTraceId_4fb854 + 1);
        cellCount2 = as<HdHierFrame>(call.sp())->cellCount;
        call.leave(a3, cellCount2);
        const bool any = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(cellCount2));
        call.leave(v1, any);
        sdata->hdTraceId_4fb854 = call.reg(v0);
        if (!any)
            goto exit;
        call.leave(v0, 0x510000);
        dataPageBase = 0x510000;
        hdDataPage = dataPageBase;
        cellStackPoint = stackVector;
        cellStackEntry = stackVector - 0x10;
        stackEntry = cellStackEntry;
    }
cell:
    // s0 the cell (-1: the large list), a3 the count.
    call.leave(v1, record << 2);
    if (static_cast<int64_t>(gridCell.full()) < 0)
    {
        g_largeCsList = sdata->g_largeCsList;
        csLink = g_largeCsList;
        link = csLink;
        sdata->sphereOnlyTest = 0;
    }
    else
    {
        {
            const uint32_t colGrid = sdata->colGrid;
            const uint32_t cellSlotAt = cellSlots + call.reg(v1);
            csSphereTest = sdata->csSphereTest;
            const uint32_t cellIndex = call.read<uint32_t>(cellSlotAt);
            const uint32_t csCells = as<HierCollisionGrid>(colGrid)->csCells;
            const uint32_t csList = (cellIndex << 2) + csCells;
            const uint32_t head = as<CsList>(csList)->head;
            call.leave(v0, csList);
            call.leave(v1, cellSlotAt);
            call.leave(a0, csCells);
            call.leave(a1, colGrid);
            call.leave(a2, csSphereTest);
            csLink = head;
            link = csLink;
        }
        if (wide(csSphereTest) != 0)
        {
            call.leave(v0, 1);
            sdata->sphereOnlyTest = 1;
        }
    }
    if (csLink.full() == 0)
    {
        gridCell = record + 1;
        record = gridCell;
        goto cellNext;
    }
    g_csListNodeArr = element<&GameBss::g_csListNodeArr>(link + 0x4);
    call.leave(a1, g_csListNodeArr);
    sdata->hdCsBeingTested_4fbe5c = g_csListNodeArr;
    if (wide(g_csListNodeArr) == 0)
        goto cellEmpty;
    gridCell = record + 1;
    record = gridCell;
cellCs:
    {
        const uint32_t cs = sdata->hdCsBeingTested_4fbe5c;
        // type: cs HierCsPool
        call.leave(a1, cs);
        drawMe2 = as<HierCsPool>(cs)->drawMe;
        call.leave(v0, drawMe2);
        if (wide(drawMe2) == 0)
        {
            g_csListNodeArr2 = element<&GameBss::g_csListNodeArr>(link);
            csLink = g_csListNodeArr2;
            link = csLink;
            goto cellLink;
        }
        collideMe2 = as<HierCsPool>(cs)->collideMe;
        call.leave(v0, collideMe2);
        if (wide(collideMe2) == 0)
        {
            g_csListNodeArr3 = element<&GameBss::g_csListNodeArr>(link);
            csLink = g_csListNodeArr3;
            link = csLink;
            goto cellLink;
        }
        epNode2 = as<HierCsPool>(cs)->epNode;
        call.leave(v0, epNode2);
        call.leave(v1, sdata->hdIgnoreInteractive_4fbe60);
        if (wide(epNode2) == 0)
            goto cellSkip;
        cellNodeId = drv_hdNodeId(as<hierhead>(call.reg(v0))->word);
        call.leave(v0, cellNodeId);
        const bool ignored = wide(cellNodeId) == call.reg64(v1);
        traceId = sdata->hdTraceId_4fb854;
        if (ignored)
            goto cellSkip;
        hdTraceId = as<HierCsPool>(cs)->hdTraceId;
        call.leave(v0, hdTraceId);
        call.leave(a0, hdDataPage + 0x2770); // hdMatStack
        if (wide(hdTraceId) == traceId.full())
            goto cellSkip;
        as<HierCsPool>(cs)->hdTraceId = traceId;
        if (call.callGuest(8, kCopyMatrix, kCellMatrix, {argIn(a1, cs + 0x20)}))
            return;
    }
cellMatrix:
    if (call.callGuest(8, kSubVector, kCellOffset, {argIn64(a0, call.reg64(sp)), argIn(a1, sdata->hdTestPt_4fbe4c), argIn(a2, sdata->hdCsBeingTested_4fbe5c + 0x10)}))
        return;
cellOffset:
    if (call.callGuest(8, kMulVec, kCellLocal, {argIn64(a1, call.reg64(sp)), argIn64(a2, cellStackPoint.full()), argIn(a0, sdata->hdCsBeingTested_4fbe5c + 0x20)}))
        return;
cellLocal:
    call.leave64(v1, 0xffffc000ffffffffull);
    call.leave64(a1, 1ull << 32);
    call.leave64(a2, 0xfffffffff800ffffull);
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
    call.leave64(v0, drv_hdMarkStack(call, stackEntry));
    if (call.callGuest(8, kPush, kCellPushed, {argIn(a1, 0), argIn64(a2, cellStackPoint.full()), argIn(a3, 1), argIn(t0, 0)}))
        return;
cellPushed:
    call.leave(a0, sdata->hdCsBeingTested_4fbe5c);
    sdata->tracingGrid_4fbe74 = 0;
    if (call.callGuest(8, kTraverse, kCellTraversed))
        return;
cellSkip:
    g_csListNodeArr4 = element<&GameBss::g_csListNodeArr>(link);
    csLink = g_csListNodeArr4;
    link = csLink;
cellLink:
    call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
    if (csLink.full() != 0)
    {
        g_csListNodeArr5 = element<&GameBss::g_csListNodeArr>(link + 0x4);
        call.leave(v0, g_csListNodeArr5);
        sdata->hdCsBeingTested_4fbe5c = g_csListNodeArr5;
        if (wide(g_csListNodeArr5) != 0)
        {
            if (call.checkpoint(32, kCellCs))
                return;
            goto cellCs;
        }
        call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
    }
    goto cellNext;
cellEmpty:
    gridCell = record + 1;
    record = gridCell;
cellNext:
    {
        const bool more = static_cast<int64_t>(gridCell.full()) < static_cast<int64_t>(call.reg64(a3));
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
// void hdColGrid(void): the collision traversal over the collision grid. hdTraceId (0x4fb854) goes up; sp+0..0xc (the
// cell list) = the four -1 words at 0x4f22d8 (8-byte unaligned copies, ldl/ldr/sdl/sdr), sp+0x30 its count. With
// csTest set the four corners (-r, r), (r, r), (r, -r), (-r, -r) around the first test point (hdCsTestPts' first
// entry's node: type 2 uses its radius +0x1c, else 30.0f; mathfSetFVector + mathfAddVector into sp+0x10) are put in
// the grid (colGrid: +4 i16 the row length, +8 the cell size, +0xc/+0x10 the minimum x/z, +0x14/+0x18 the maximum,
// +0x1c the cell lists): when inside, cell = floorf((z - minz) / size) * rowLength + floorf((x - minx) / size)
// (toInt), added to the list unless already there. Without csTest only hdTestPt's cell is used (nothing when
// outside). For each listed cell (sp+0x34 the index), each grid entry s6 in the cell's chain (+0 next, +4 the
// hierarchy: +0 the trace id, +4 node count, +8.. the nodes) not yet traced this pass: hdCurStack (0x512730) is reset
// (u64 +0x28 fields cleared with 0x10000 set in bit 17, +0x30 0, u16 +0x28 0), hdMatIdx = hdStackIdx = 0, the matrix
// stack (0x512770) gets a unit matrix, the current point (+0x10) = hdTestPt, tracingGrid = 1; the hierarchy is
// stamped with the trace id and its nodes walked by type (low 6 bits of the node word; the table at 0x4f22f0): type 1
// sphere test (hdSphereTest, skipped when +0xa bit 2 is set, or a pass when the node word's top bits are 0x2c0000),
// type 3 point offset (mathfSubVector), type 4 a transform (point minus +0x40, MulVec by +0x10, mathfMulMatrix3x3
// onto the stack while under 1200 matrices), type 6/31 a choice that skips the next node when the child it names does
// not follow, type 9 stop, type 17 hdAnimTransNode, type 25 sets hdCurStack +0x30. Each kept node copies its word's
// fields (bits 18..31 to the u64 at +0x28 bits 32..45, bits 7..17 to bits 16..26). A miss ends the walk (fp 1). If
// the walk ended normally the stack entry 0 gets hdCurStack's fields, hdPush(rest of the nodes, hdMatIdx, point, 1,
// +0x30) and hdTraverse run with csTraverse = tracingGrid = 0. f20 a floor result, f21 the radius, f22 -radius (saved
// at sp+0xe0..0xf0), s3 the node index, s7 0x510000, fp the stopped flag.
TMB_ROUTINE(0x1c5470, "hdColGrid__Fv", calls, none)
{
    uint32_t cornerX6;
    uint32_t corner1OffsetY;
    uint32_t cornerX7;
    uint32_t cornerX8;
    uint32_t cornerX9;
    uint32_t positionY;
    uint32_t pointOffsetY;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointX2;
    uint32_t pointZ;
    uint32_t hdTraceId_4fb8542;
    uint32_t colGrid9;
    uint32_t colGrid10;
    uint32_t colGrid11;
    uint32_t colGrid12;
    uint32_t colGrid13;
    uint32_t colGrid14;
    uint32_t colGrid15;
    uint32_t colGrid16;
    uint32_t childCount;
    uint32_t count5;
    uint32_t childCountHalf2;
    uint32_t count6;
    uint32_t choice;
    uint32_t nodes14;
    uint32_t count7;
    uint32_t count8;
    uint32_t count9;
    uint32_t hdCurStack4;
    uint32_t stackForId;
    uint32_t stackForUpper;
    uint32_t stackForId2;
    uint32_t hdCurStack5;
    uint32_t hdCurStack6;
    uint32_t hdCurStack7;
    uint32_t stackForId3;
    uint32_t cellCount;
    uint32_t cellList1;
    uint32_t hdMatIdx_4fbe6c;
    uint64_t headWords;
    uint32_t hierTableSwitch;
    uint32_t nodes3;
    uint32_t nodes4;
    uint32_t nodes6;
    uint32_t tableSwitchWord;
    uint32_t groupWord2;
    uint32_t translateWord;
    uint32_t switchWord;
    uint32_t corner2Cell;
    uint32_t corner3Cell;
    uint32_t corner4Cell;
    uint32_t cellList0;
    uint32_t cellList02;
    uint32_t cellList03;
    uint32_t cells;
    uint32_t child;
    uint32_t children;
    uint32_t hdColGridJumps;
    uint32_t hdTraceId_4fb854;
    uint32_t nodes7;
    uint32_t nodes8;
    uint32_t nodes9;
    uint32_t traceId;
    uint32_t countMinus1;
    uint64_t skipTestBit;
    uint64_t wordTopBits;
    uint64_t wordTopBits2;
    uint64_t idBits;
    uint64_t wordTopBits3;
    uint64_t idBits2;
    uint32_t matrixRoom;
    uint64_t headTopBits;
    uint64_t idBits3;
    uint64_t wordTopBits4;
    uint64_t idBits4;
    uint64_t wordTopBits5;
    uint64_t idBits5;
    uint32_t moreNodes;
    uint32_t moreCells;
    uint64_t csNodeType;
    uint32_t inTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1c60e8, kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdAnimTransNode = 0x1c73a0, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfUnitMatrix = 0x1db098, kMathfSetFVector = 0x1dc008, kFloorf = 0x2139b8, kCorner1Set = 0x1c5538, kCorner1Moved = 0x1c5550, kCorner1Row = 0x1c55c0, kCorner1Column = 0x1c55e0, kCorner2Set = 0x1c5618, kCorner2Moved = 0x1c5630, kCorner2Row = 0x1c5698, kCorner2Column = 0x1c56b8, kCorner3Set = 0x1c5718, kCorner3Moved = 0x1c5730, kCorner3Row = 0x1c5798, kCorner3Column = 0x1c57b8, kCorner4Set = 0x1c5820, kCorner4Moved = 0x1c5838, kCorner4Row = 0x1c58a0, kCorner4Column = 0x1c58c0, kPointRow = 0x1c5998, kPointColumn = 0x1c59bc, kStackReset = 0x1c5a7c, kPointSet = 0x1c5a88, kSphereTested = 0x1c5b44, kOffsetDone = 0x1c5c90, kTransformCopied = 0x1c5cfc, kTransformApplied = 0x1c5d0c, kMatrixPushed = 0x1c5d40, kAnimDone = 0x1c5f78, kRestPushed = 0x1c6064, kTraversed = 0x1c6078, kNode = 0x1c5ac0, kGridEntry = 0x1c5a28, kCell = 0x1c59f8, kType1 = 0x1c5af8, kNextNode = 0x1c5fb8, kType3 = 0x1c5bf0, kType4 = 0x1c5ca8, kType6 = 0x1c5de8, kType9 = 0x1c5fa4, kType17 = 0x1c5f64, kType25 = 0x1c5f8c, kType31 = 0x1c5ea4
    };
    const RegVar groupHead{call, v1}; // v1, role 52
    const RegVar translateHead{call, v1}; // v1, role 55
    const RegVar rotateHead{call, v1}; // v1, role 64
    const RegVar switchHead{call, v1}; // v1, role 67
    const RegVar tableSwitchHead{call, v1}; // v1, role 70
    const RegVar cellNumber{call, a0}; // a0, role 35
    const RegVar cornerCell{call, a1}; // a1, role 29
    const RegVar collisionGrid{call, a2}; // a2, role 26
    const RegVar nodeList{call, a2}; // a2, role 35,39,48,49,51
    const RegVar animResult{call, v0}; // v0, role 97
    const RegVar cornerPtr{call, s0}; // s0, role 1
    const RegVar curStackAt{call, s0}; // s0, role 2,13
    const RegVar groupNode{call, s0}; // s0, role 3
    const RegVar nextNodeCursor{call, s0}; // s0, role 4,5,7,8,9,10,11
    const RegVar pointPtr{call, s0}; // s0, role 6
    const RegVar restByteOffset{call, s0}; // s0, role 12
    const RegVar pointOut{call, s1}; // s1, role 1
    const RegVar transformNode{call, s2}; // s2, role 1
    const RegVar nodeCursor{call, s3}; // s3, role 1,2,3,4,5,6,7,8,9,10
    const RegVar pushedStack{call, s4}; // s4, role 1
    const RegVar matrixAt{call, s5}; // s5, role 1
    const RegVar dataPageBase{call, s7}; // s7, role 1
    const RegVar nodesAborted{call, fp}; // fp, role 4,5,6,7,8,9,10,11,12
    const RegVar gridCellLink{call, s6}; // s6
    uint32_t hdDataPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t hierGridCell = gridCellLink; // what s6 holds (a resume re-enters here)
    uint32_t nodeIndex = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t nodes5Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hdCurStack3Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridMinX = f[0]; // f0, role 11,21,31,41,49
    uint32_t &gridMaxX = f[0]; // f0, role 12,22,32,42,50
    uint32_t &gridMaxY = f[0]; // f0, role 13,23,33,43,51
    uint32_t &floorRow = f[0]; // f0, role 15,25,35,45,53
    uint32_t &floorColumn = f[0]; // f0, role 17,27,37,47,55
    uint32_t &nodeTranslationX = f[0]; // f0, role 62
    uint32_t &testY = f[1]; // f1, role 12,20,28,36
    uint32_t &testX = f[1]; // f1, role 41
    uint32_t &gridCellSize = f[12]; // f12, role 12,39
    uint32_t &cellRow = f[20]; // f20, role 1,3,5,7,9
    uint32_t &gridMinY = f[2]; // f2
    uint32_t &cornerOffsetZ = f[14]; // f14
    uint32_t &reach = f[21]; // f21
    uint32_t &negReach = f[22]; // f22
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
    hdTraceId_4fb8542 = sdata->hdTraceId_4fb854;
    call.leave(v0, hdTraceId_4fb8542);
    call.leave(sp, call.sp() - 0x100);
    {
        as<HdColGrid4Frame>(call.sp())->savedRa = call.reg64(ra);
        as<HdColGrid4Frame>(call.sp())->savedFp = call.reg64(fp);
        const uint32_t nextTraceId = hdTraceId_4fb8542 + 1;
        as<HdColGrid4Frame>(call.sp())->savedS7 = call.reg64(s7);
        as<HdColGrid4Frame>(call.sp())->savedS6 = gridCellLink.full();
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
        const uint32_t csTest = sdata->csTest;
        call.leave(v0, nextTraceId);
        call.leave(v1, 0x4f0000);
        call.leave(a0, csTest);
        call.leave(t0, 0x4f22d8u);
    }
    {
        const uint64_t firstPairPartial = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t firstCellPair = tmb::decomp::lifted::ldr(call, call.reg(t0), firstPairPartial);
        const uint64_t secondPairPartial = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t secondCellPair = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), secondPairPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + 7), firstCellPair);
        tmb::decomp::lifted::sdr(call, call.sp(), firstCellPair);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), secondCellPair);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdColGrid4Frame, cellList2)), secondCellPair);
        sdata->hdTraceId_4fb854 = call.reg(v0);
        call.leave64(a1, firstCellPair);
        call.leave64(a2, secondCellPair);
    }
    if (call.reg64(a0) == 0)
        goto singlePoint;
    {
        const uint32_t hdCsTestPts = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts HdCsTestPts
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        const uint32_t epNode = as<HierCsPool>(cs)->epNode;
        const uint32_t csNodeWord = as<hierhead>(epNode)->word;
        csNodeType = wide(csNodeWord) & 0x3full;
        call.leave(v0, 1);
        call.leave64(v1, csNodeType);
        call.leave(a0, 2);
        call.leave(a1, epNode);
    }
    if (csNodeType != 2ull)
    {
        call.leave(at, 0x41f00000); // 30.0f
        reach = 0x41f00000u;
        if (csNodeType != 1ull)
        {
            negReach = 0x41f00000u ^ 0x80000000;
            goto corner1;
        }
    }
    reach = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a1))->radius);
    negReach = reach ^ 0x80000000;
corner1:
    cornerPtr = call.sp() + offsetof(HdColGrid4Frame, cornerX);
    cornerOffsetZ = 0;
    call.move(a0, s0);
    f[13] = reach;
    f[12] = negReach;
    if (call.callGuest(8, kMathfSetFVector, kCorner1Set)) return;
corner1Set:
    {
        const uint32_t hdCsTestPts2 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts2 HdCsTestPts
        const uint64_t corner1Out = cornerPtr.full();
        const uint64_t rhs = cornerPtr.full();
        const uint32_t cs2 = as<HdCsTestPts>(hdCsTestPts2)->cs;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, hdCsTestPts2);
        if (call.callGuest(8, kMathfAddVector, kCorner1Moved, {argIn64(a0, corner1Out), argIn(a1, cs2Plus16), argIn64(a2, rhs)})) return;
    }
corner1Moved:
    colGrid9 = sdata->colGrid;
    call.leave(v0, colGrid9);
    cornerX6 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX6;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid9)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, cornerX6));
    if (bozo::fcond(ctx))
    {
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid9)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(cornerX6, gridMaxX));
        testY = as<HdColGrid4Frame>(call.sp())->cornerY;
        if (!bozo::fcond(ctx))
            goto corner2;
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
        if (!bozo::fcond(ctx))
            goto corner2;
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
        if (!bozo::fcond(ctx))
            goto corner2;
        corner1OffsetY = bozo::fsub(ctx, testY, gridMinY);
        f[0] = corner1OffsetY;
        gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        call.leave(v0, 1);
        as<HdColGrid4Frame>(call.sp())->cellCount = 1u;
        f[12] = bozo::fdiv(ctx, corner1OffsetY, gridCellSize);
        if (call.callGuest(8, kFloorf, kCorner1Row)) return;
    corner1Row:
        colGrid10 = sdata->colGrid;
        call.leave(v0, colGrid10);
        {
            const uint32_t corner1FloorRow = floorRow;
            const uint32_t cornerX2 = as<HdColGrid4Frame>(call.sp())->cornerX;
            const uint32_t corner1MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid10)->minX);
            const uint32_t corner1CellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid10)->cellSize);
            const uint32_t corner1OffsetX = bozo::fsub(ctx, cornerX2, corner1MinX);
            const uint32_t corner1ColumnRatio = bozo::fdiv(ctx, corner1OffsetX, corner1CellSize);
            f[0] = corner1MinX;
            f[1] = corner1CellSize;
            f[12] = corner1ColumnRatio;
            cellRow = corner1FloorRow;
        }
        if (call.callGuest(8, kFloorf, kCorner1Column)) return;
    corner1Column:
        {
            const uint32_t colGrid = sdata->colGrid;
            const uint64_t rowLength = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid)->rowLength)));
            {
                const uint32_t rowLengthInt1 = static_cast<uint32_t>(rowLength);
                const uint32_t rowLengthFloat1 = bozo::ps2f::fromInt(rowLengthInt1);
                const uint32_t corner1RowStart = bozo::fmul(ctx, cellRow, rowLengthFloat1);
                const uint32_t corner1CellFloat = bozo::fadd(ctx, corner1RowStart, floorColumn);
                const uint32_t corner1CellIdx = bozo::ps2f::toInt(corner1CellFloat);
                as<HdColGrid4Frame>(call.sp())->cellList0 = corner1CellIdx;
                f[0] = corner1CellIdx;
                f[1] = rowLengthFloat1;
                f[20] = corner1CellFloat;
            }
            call.leave(v0, colGrid);
            call.leave64(v1, rowLength);
        }
    }
corner2:
    cornerOffsetZ = 0;
    call.move(a0, s0);
    f[12] = reach;
    f[13] = reach;
    if (call.callGuest(8, kMathfSetFVector, kCorner2Set)) return;
corner2Set:
    {
        const uint32_t hdCsTestPts3 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts3 HdCsTestPts
        const uint64_t corner2Out = cornerPtr.full();
        const uint64_t rhs2 = cornerPtr.full();
        const uint32_t cs3 = as<HdCsTestPts>(hdCsTestPts3)->cs;
        const uint32_t cs3Plus16 = cs3 + 0x10;
        call.leave(v0, hdCsTestPts3);
        if (call.callGuest(8, kMathfAddVector, kCorner2Moved, {argIn64(a0, corner2Out), argIn(a1, cs3Plus16), argIn64(a2, rhs2)})) return;
    }
corner2Moved:
    colGrid11 = sdata->colGrid;
    call.leave(v0, colGrid11);
    cornerX7 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX7;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid11)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, cornerX7));
    if (bozo::fcond(ctx))
    {
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid11)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(cornerX7, gridMaxX));
        testY = as<HdColGrid4Frame>(call.sp())->cornerY;
        if (!bozo::fcond(ctx))
            goto corner3;
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
        if (!bozo::fcond(ctx))
            goto corner3;
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
        if (!bozo::fcond(ctx))
            goto corner3;
        {
            const uint32_t corner2OffsetY = bozo::fsub(ctx, testY, gridMinY);
            const uint32_t corner2RowCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
            const uint32_t corner2RowRatio = bozo::fdiv(ctx, corner2OffsetY, corner2RowCellSize);
            f[0] = corner2OffsetY;
            f[12] = corner2RowRatio;
        }
        if (call.callGuest(8, kFloorf, kCorner2Row)) return;
    corner2Row:
        colGrid12 = sdata->colGrid;
        call.leave(v0, colGrid12);
        {
            const uint32_t corner2FloorRow = floorRow;
            const uint32_t cornerX3 = as<HdColGrid4Frame>(call.sp())->cornerX;
            const uint32_t corner2MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid12)->minX);
            const uint32_t corner2CellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid12)->cellSize);
            const uint32_t corner2OffsetX = bozo::fsub(ctx, cornerX3, corner2MinX);
            const uint32_t corner2ColumnRatio = bozo::fdiv(ctx, corner2OffsetX, corner2CellSize);
            f[0] = corner2MinX;
            f[1] = corner2CellSize;
            f[12] = corner2ColumnRatio;
            cellRow = corner2FloorRow;
        }
        if (call.callGuest(8, kFloorf, kCorner2Column)) return;
    corner2Column:
        {
            const uint32_t colGrid2 = sdata->colGrid;
            cellList0 = as<HdColGrid4Frame>(call.sp())->cellList0;
            const uint64_t rowLength2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid2)->rowLength)));
            {
                const uint32_t rowLengthInt2 = static_cast<uint32_t>(rowLength2);
                const uint32_t rowLengthFloat2 = bozo::ps2f::fromInt(rowLengthInt2);
                const uint32_t corner2RowStart = bozo::fmul(ctx, cellRow, rowLengthFloat2);
                const uint32_t corner2CellFloat = bozo::fadd(ctx, corner2RowStart, floorColumn);
                const uint32_t corner2CellIdx = bozo::ps2f::toInt(corner2CellFloat);
                corner2Cell = corner2CellIdx;
                cellCount = as<HdColGrid4Frame>(call.sp())->cellCount;
                f[0] = corner2CellIdx;
                f[1] = rowLengthFloat2;
                f[20] = corner2CellFloat;
            }
            call.leave64(v0, rowLength2);
            call.leave(v1, cellCount);
            call.leave(a0, cellList0);
            call.leave(a1, corner2Cell);
        }
        if (wide(corner2Cell) != wide(cellList0))
        {
            const uint32_t cellCount2 = as<HdColGrid4Frame>(call.sp())->cellCount;
            const uint32_t cellSlotOffset = cellCount << 2;
            const uint32_t cellCount6 = cellCount2 + 1;
            const uint32_t cellSlotAt = call.sp() + cellSlotOffset;
            as<HdColGrid4Frame>(call.sp())->cellCount = cellCount6;
            call.write<uint32_t>(cellSlotAt, corner2Cell);
            call.leave(v0, cellSlotOffset);
            call.leave(v1, cellSlotAt);
            call.leave(a2, cellCount6);
        }
    }
corner3:
    cornerOffsetZ = 0;
    f[12] = reach;
    call.move(a0, s0);
    f[13] = negReach;
    if (call.callGuest(8, kMathfSetFVector, kCorner3Set)) return;
corner3Set:
    {
        const uint32_t hdCsTestPts4 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts4 HdCsTestPts
        const uint64_t corner3Out = cornerPtr.full();
        const uint64_t rhs3 = cornerPtr.full();
        const uint32_t cs4 = as<HdCsTestPts>(hdCsTestPts4)->cs;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        call.leave(v0, hdCsTestPts4);
        if (call.callGuest(8, kMathfAddVector, kCorner3Moved, {argIn64(a0, corner3Out), argIn(a1, cs4Plus16), argIn64(a2, rhs3)})) return;
    }
corner3Moved:
    colGrid13 = sdata->colGrid;
    call.leave(v0, colGrid13);
    cornerX8 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX8;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid13)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, cornerX8));
    f[12] = negReach;
    if (!bozo::fcond(ctx))
        goto corner4;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], gridMaxX));
    testY = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto corner4;
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
    if (!bozo::fcond(ctx))
        goto corner4;
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
    if (!bozo::fcond(ctx))
        goto corner4;
    {
        const uint32_t corner3OffsetY = bozo::fsub(ctx, testY, gridMinY);
        const uint32_t corner3RowCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        const uint32_t corner3RowRatio = bozo::fdiv(ctx, corner3OffsetY, corner3RowCellSize);
        f[0] = corner3OffsetY;
        f[12] = corner3RowRatio;
    }
    if (call.callGuest(8, kFloorf, kCorner3Row)) return;
corner3Row:
    colGrid14 = sdata->colGrid;
    call.leave(v0, colGrid14);
    {
        const uint32_t corner3FloorRow = floorRow;
        const uint32_t cornerX4 = as<HdColGrid4Frame>(call.sp())->cornerX;
        const uint32_t corner3MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid14)->minX);
        const uint32_t corner3CellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid14)->cellSize);
        const uint32_t corner3OffsetX = bozo::fsub(ctx, cornerX4, corner3MinX);
        const uint32_t corner3ColumnRatio = bozo::fdiv(ctx, corner3OffsetX, corner3CellSize);
        f[0] = corner3MinX;
        f[1] = corner3CellSize;
        f[12] = corner3ColumnRatio;
        cellRow = corner3FloorRow;
    }
    if (call.callGuest(8, kFloorf, kCorner3Column)) return;
corner3Column:
    {
        const uint32_t colGrid3 = sdata->colGrid;
        cellList02 = as<HdColGrid4Frame>(call.sp())->cellList0;
        const uint64_t rowLength3 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid3)->rowLength)));
        {
            const uint32_t rowLengthInt3 = static_cast<uint32_t>(rowLength3);
            const uint32_t rowLengthFloat3 = bozo::ps2f::fromInt(rowLengthInt3);
            const uint32_t corner3RowStart = bozo::fmul(ctx, cellRow, rowLengthFloat3);
            const uint32_t corner3CellFloat = bozo::fadd(ctx, corner3RowStart, floorColumn);
            const uint32_t corner3CellIdx = bozo::ps2f::toInt(corner3CellFloat);
            corner3Cell = corner3CellIdx;
            cellList1 = as<HdColGrid4Frame>(call.sp())->cellList1;
            f[0] = corner3CellIdx;
            f[1] = rowLengthFloat3;
            f[20] = corner3CellFloat;
        }
        call.leave(v0, cellList1);
        call.leave(v1, colGrid3);
        call.leave(a0, cellList02);
        call.leave(a1, corner3Cell);
    }
    if (wide(corner3Cell) != wide(cellList02))
    {
        call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
        if (wide(corner3Cell) == wide(cellList1))
            goto corner4Radius;
        {
            const uint32_t cellCount3 = as<HdColGrid4Frame>(call.sp())->cellCount;
            const uint32_t cellSlotOffset2 = call.reg(v1) << 2;
            const uint32_t cellCount7 = cellCount3 + 1;
            const uint32_t cellSlotAt2 = call.sp() + cellSlotOffset2;
            as<HdColGrid4Frame>(call.sp())->cellCount = cellCount7;
            call.write<uint32_t>(cellSlotAt2, call.reg(a1));
            call.leave(v0, cellSlotOffset2);
            call.leave(v1, cellSlotAt2);
            call.leave(a2, cellCount7);
        }
    }
corner4Radius:
    f[12] = negReach;
corner4:
    cornerOffsetZ = 0;
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCorner4Set)) return;
corner4Set:
    {
        const uint32_t hdCsTestPts5 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts5 HdCsTestPts
        const uint64_t cornerAt = cornerPtr.full();
        const uint32_t cs5 = as<HdCsTestPts>(hdCsTestPts5)->cs;
        const uint32_t cs5Plus16 = cs5 + 0x10;
        call.leave(v0, hdCsTestPts5);
        if (call.callGuest(8, kMathfAddVector, kCorner4Moved, {argIn64(a0, cornerAt), argIn(a1, cs5Plus16), argIn64(a2, cornerAt)})) return;
    }
corner4Moved:
    colGrid15 = sdata->colGrid;
    collisionGrid = colGrid15;
    cornerX9 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX9;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid15)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, cornerX9));
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], gridMaxX));
    testY = as<HdColGrid4Frame>(call.sp())->cornerY;
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
    if (!bozo::fcond(ctx))
        goto cellsCounted;
    {
        const uint32_t corner4OffsetY = bozo::fsub(ctx, testY, gridMinY);
        const uint32_t corner4RowCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->cellSize);
        const uint32_t corner4RowRatio = bozo::fdiv(ctx, corner4OffsetY, corner4RowCellSize);
        f[0] = corner4OffsetY;
        f[12] = corner4RowRatio;
    }
    if (call.callGuest(8, kFloorf, kCorner4Row)) return;
corner4Row:
    colGrid16 = sdata->colGrid;
    call.leave(v0, colGrid16);
    {
        const uint32_t corner4FloorRow = floorRow;
        const uint32_t cornerX5 = as<HdColGrid4Frame>(call.sp())->cornerX;
        const uint32_t corner4MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid16)->minX);
        const uint32_t corner4CellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid16)->cellSize);
        const uint32_t corner4OffsetX = bozo::fsub(ctx, cornerX5, corner4MinX);
        const uint32_t corner4ColumnRatio = bozo::fdiv(ctx, corner4OffsetX, corner4CellSize);
        f[0] = corner4MinX;
        f[1] = corner4CellSize;
        f[12] = corner4ColumnRatio;
        cellRow = corner4FloorRow;
    }
    if (call.callGuest(8, kFloorf, kCorner4Column)) return;
corner4Column:
    {
        const uint32_t colGrid4 = sdata->colGrid;
        cellList03 = as<HdColGrid4Frame>(call.sp())->cellList0;
        const uint64_t rowLength4 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid4)->rowLength)));
        {
            const uint32_t rowLengthInt4 = static_cast<uint32_t>(rowLength4);
            const uint32_t rowLengthFloat4 = bozo::ps2f::fromInt(rowLengthInt4);
            const uint32_t corner4RowStart = bozo::fmul(ctx, cellRow, rowLengthFloat4);
            const uint32_t corner4CellFloat = bozo::fadd(ctx, corner4RowStart, floorColumn);
            const uint32_t corner4CellIdx = bozo::ps2f::toInt(corner4CellFloat);
            corner4Cell = corner4CellIdx;
            f[0] = corner4CellIdx;
            f[1] = rowLengthFloat4;
            f[20] = corner4CellFloat;
        }
        const uint32_t cellList12 = as<HdColGrid4Frame>(call.sp())->cellList1;
        call.leave(v0, cellList12);
        call.leave(v1, cellList03);
        cornerCell = corner4Cell;
        call.leave(a2, colGrid4);
    }
    if (wide(corner4Cell) == wide(cellList03))
        goto cellsReady;
    {
        const bool c = cornerCell.full() == call.reg64(v0);
        call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellList2);
        if (c)
            goto cellsReady;
    }
    call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
    if (cornerCell.full() == call.reg64(v0))
        goto cellsReady;
    {
        const uint32_t cellCount4 = as<HdColGrid4Frame>(call.sp())->cellCount;
        const uint32_t cellSlotOffset3 = call.reg(v1) << 2;
        const uint32_t cellCount8 = cellCount4 + 1;
        const uint32_t cellSlotAt3 = call.sp() + cellSlotOffset3;
        as<HdColGrid4Frame>(call.sp())->cellCount = cellCount8;
        call.write<uint32_t>(cellSlotAt3, cornerCell);
        call.leave(v0, cellSlotOffset3);
        call.leave(v1, cellSlotAt3);
        call.leave(a3, cellCount8);
    }
    goto cellsReady;
singlePoint:
    {
        const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
        const uint32_t colGrid5 = sdata->colGrid;
        testX = as<HierCsPool>(hdTestPt_4fbe4c - 0x10)->positionX;
        gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid5)->minX);
        call.leave(v0, colGrid5);
        call.leave(v1, hdTestPt_4fbe4c);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(testX, gridMinX));
    call.leave64(ra, as<HdColGrid4Frame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto doneKeepRa;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxX, testX));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    positionY = as<HierCsPool>(call.reg(v1) - 0x10)->positionY;
    f[1] = positionY;
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(positionY, gridMinY));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxY, f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave64(fp, as<HdColGrid4Frame>(call.sp())->savedFp);
        goto doneKeepFp;
    }
    pointOffsetY = bozo::fsub(ctx, f[1], gridMinY);
    f[0] = pointOffsetY;
    gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    call.leave(t0, 1);
    as<HdColGrid4Frame>(call.sp())->cellCount = 1u;
    f[12] = bozo::fdiv(ctx, pointOffsetY, gridCellSize);
    if (call.callGuest(8, kFloorf, kPointRow)) return;
pointRow:
    {
        const uint32_t colGrid6 = sdata->colGrid;
        cellRow = floorRow;
        const uint32_t hdTestPt_4fbe4c2 = sdata->hdTestPt_4fbe4c;
        {
            const uint32_t pointGridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid6)->minX);
            const uint32_t positionX = as<HierCsPool>(hdTestPt_4fbe4c2 - 0x10)->positionX;
            const uint32_t pointCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid6)->cellSize);
            const uint32_t pointOffsetX = bozo::fsub(ctx, positionX, pointGridMinX);
            const uint32_t pointColumnRatio = bozo::fdiv(ctx, pointOffsetX, pointCellSize);
            f[0] = pointCellSize;
            f[1] = pointGridMinX;
            f[12] = pointColumnRatio;
        }
        call.leave(v0, hdTestPt_4fbe4c2);
        call.leave(v1, colGrid6);
    }
    if (call.callGuest(8, kFloorf, kPointColumn)) return;
pointColumn:
    {
        const uint32_t colGrid7 = sdata->colGrid;
        const uint64_t rowLength5 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid7)->rowLength)));
        {
            const uint32_t rowLengthInt5 = static_cast<uint32_t>(rowLength5);
            const uint32_t rowLengthFloat5 = bozo::ps2f::fromInt(rowLengthInt5);
            const uint32_t pointRowStart = bozo::fmul(ctx, cellRow, rowLengthFloat5);
            const uint32_t pointCellFloat = bozo::fadd(ctx, pointRowStart, floorColumn);
            const uint32_t pointCellIdx = bozo::ps2f::toInt(pointCellFloat);
            as<HdColGrid4Frame>(call.sp())->cellList0 = pointCellIdx;
            f[0] = pointCellIdx;
            f[1] = rowLengthFloat5;
            f[20] = pointCellFloat;
        }
        call.leave(a2, colGrid7);
    }
cellsReady:
    call.leave(v0, as<HdColGrid4Frame>(call.sp())->cellCount);
cellsCounted:
    cellNumber = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, cellNumber << 2);
    goto cellEntry;
cell:
    call.leave(v0, cellNumber << 2);
cellEntry:
    {
        const uint32_t cellListAt = call.sp() + call.reg(v0);
        const uint32_t gridCellIndex = call.read<uint32_t>(cellListAt);
        const uint32_t cellOffset = gridCellIndex << 2;
        const uint32_t hierCollisionGrid = call.reg(a2) + cellOffset;
        cells = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, hierCollisionGrid);
        call.leave(v1, cellListAt);
        call.leave(a1, gridCellIndex);
        gridCellLink = cells;
        hierGridCell = gridCellLink;
        dataPageBase = 0x510000;
        hdDataPage = dataPageBase;
    }
    if (wide(cells) == 0)
        goto emptyCell;
    {
        const uint32_t cellIndex2 = cellNumber + 1;
        as<HdColGrid4Frame>(call.sp())->cellIndex = cellIndex2;
        const uint32_t curStack = hdDataPage + 0x2730;
        curStackAt = curStack;
    }
gridEntry:
    {
        const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
        const uint64_t highMaskShifted = highMaskTopLow << 16;
        const uint64_t highFieldMask = highMaskShifted | 0xffffull;
        const uint64_t nodeFields = as<HdCurStack>(curStackAt)->nodeFields;
        const uint64_t upperOne = 0x8000ull << 17;
        sdata->hdMatIdx_4fbe6c = 0;
        const uint64_t fieldsCleared = nodeFields & highFieldMask;
        sdata->hdStackIdx_4fbe68 = 0;
        const uint64_t fieldsMarked = fieldsCleared | upperOne;
        const uint64_t nodeFields10 = fieldsMarked & 0xfffffffff800ffffull;
        as<HdCurStack>(curStackAt)->animInst = 0;
        as<HdCurStack>(curStackAt)->nodeFields = nodeFields10;
        // hdMatStack_512770;
        as<HdCurStack>(curStackAt)->matrixIndex = 0;
        call.leave64(v0, nodeFields10);
        call.leave(v1, 0x510000);
        if (call.callGuest(8, kMathfUnitMatrix, kStackReset, {argIn(a0, sym::hdMatStack_512770.address), argIn64(a1, 0xfffffffff800ffffull)})) return;
    }
stackReset:
    if (call.callGuest(8, kMathfCopyVector, kPointSet, {argIn(a1, sdata->hdTestPt_4fbe4c), argIn(a0, curStackAt + 0x10)})) return;
pointSet:
    {
        const uint32_t nodes = as<HierGridCell>(hierGridCell)->nodes;
        hdTraceId_4fb854 = sdata->hdTraceId_4fb854;
        traceId = as<HierNodeList>(nodes)->traceId;
        sdata->tracingGrid_4fbe74 = 1u;
        call.leave(v0, traceId);
        call.leave(v1, 1);
        call.leave(a0, hdTraceId_4fb854);
        nodeList = nodes;
    }
    if (wide(traceId) == wide(hdTraceId_4fb854))
        goto traversed;
    {
        const uint32_t count = as<HierNodeList>(nodeList)->count;
        as<HierNodeList>(nodeList)->traceId = call.reg(a0);
        countMinus1 = count - 0x1;
        call.leave(v0, countMinus1);
        nodeCursor = 0;
        nodeIndex = nodeCursor;
        nodesAborted = 0;
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto nodesDone;
    call.leave(a1, nodeIndex << 2);
node:
    {
        const uint32_t hierNodeList10 = nodeList + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList10)->nodes;
        const uint32_t nodeWord = as<hierhead>(nodes2)->word;
        const uint64_t nodeType = wide(nodeWord) & 0x3full;
        const uint32_t typeMinus1 = static_cast<uint32_t>(nodeType) - 0x1;
        inTable = wide(typeMinus1) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, inTable);
        call.leave(a0, typeMinus1);
    }
    if (wide(inTable) == 0)
        goto nextNode;
    {
        const uint32_t jumpOffset = call.reg(a0) << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x22f0;
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        hdColGridJumps = element<&GameConst::hdColGridJumps>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, hdColGridJumps);
        call.leave(a0, jumpEntryAt);
    }
    {
        const uint32_t target = hdColGridJumps;
        switch (target) { case 0x1c5af8: goto type1; case 0x1c5fb8: goto nextNode; case 0x1c5bf0: goto type3; case 0x1c5ca8: goto type4; case 0x1c5de8: goto type6; case 0x1c5fa4: goto type9; case 0x1c5f64: goto type17; case 0x1c5f8c: goto type25; case 0x1c5ea4: goto type31; default: break; }
        call.jumpGuest(target);
        return;
    }
type1:
    {
        const uint32_t hierNodeList11 = call.reg(a2) + call.reg(a1);
        nodes3 = as<HierNodeList>(hierNodeList11)->nodes;
        const uint32_t flags = as<hiergroup>(nodes3)->flags;
        skipTestBit = wide(flags) & 0x4ull;
        call.leave(v1, hierNodeList11);
        groupNode = nodes3;
    }
    {
        const bool c = skipTestBit != 0;
        call.leave(v0, 1);
        if (!c)
        {
            {
                const uint32_t groupWord = as<hiergroup>(nodes3)->word;
                wordTopBits = wide(groupWord) & 0xfffffffffffc0000ull;
                call.leave64(v0, wordTopBits);
                call.leave(v1, 0xfffc0000u);
                call.leave(a0, 0x2c0000);
                call.leave(a1, 0x510000);
            }
            if (wordTopBits == 0x2c0000ull)
            {
                call.leave(v0, 0);
                goto sphereTested;
            }
            f[12] = std::bit_cast<uint32_t>(as<hiergroup>(groupNode)->radius);
            f[13] = std::bit_cast<uint32_t>(as<hiergroup>(groupNode)->radiusSq);
            if (call.callGuest(8, kHdSphereTest, kSphereTested, {argIn(a1, call.reg(a1) + 0x2740), argIn(a0, groupNode + 0x10)})) return;
        }
    }
sphereTested:
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
    }
    else
    {
        {
            groupWord2 = as<hiergroup>(groupNode)->word;
            wordTopBits2 = wide(groupWord2) & 0xfffffffffffc0000ull;
            hdCurStack4 = hdDataPage + 0x2730;
            call.leave64(v0, wordTopBits2);
            call.leave(v1, groupWord2);
            call.leave(a1, hdCurStack4);
        }
        if (wordTopBits2 != 0)
        {
            const uint32_t upperBits = groupWord2 >> 18;
            const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack4)->nodeFields;
            const uint64_t highMaskTop2 = 0xffffffffffffc000ull << 16;
            const uint64_t highMaskTopLow2 = highMaskTop2 | 0xffffull;
            const uint64_t highMaskShifted2 = highMaskTopLow2 << 16;
            const uint64_t highFieldMask2 = highMaskShifted2 | 0xffffull;
            const uint64_t upperField = wide(upperBits) << 32;
            const uint64_t fieldsCleared2 = nodeFields2 & highFieldMask2;
            const uint64_t nodeFields8 = fieldsCleared2 | upperField;
            as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields8;
            const uint32_t groupWord3 = as<hiergroup>(groupNode)->word;
            groupHead = groupWord3;
            call.leave64(a0, highFieldMask2);
        }
        {
            idBits = groupHead.full() & 0x3ff80ull;
            stackForId = hdDataPage + 0x2730;
            call.leave64(v0, idBits);
            call.leave(a1, stackForId);
        }
        if (idBits != 0)
        {
            const uint32_t idRaw = groupHead >> 7;
            const uint64_t stackFields = call.read<uint64_t>(stackForId + 0x28);
            const uint64_t nodeId = wide(idRaw) & 0x7ffull;
            const uint64_t idField = nodeId << 16;
            const uint64_t stackFieldsCleared = stackFields & 0xfffffffff800ffffull;
            const uint64_t stackFieldsWithId = stackFieldsCleared | idField;
            call.write<uint64_t>(stackForId + 0x28, stackFieldsWithId);
            call.leave64(v1, stackFieldsWithId);
            call.leave64(a0, 0xfffffffff800ffffull);
        }
        childCount = as<hiergroup>(groupNode)->childCount;
        call.leave(v0, childCount);
        nextNodeCursor = nodeIndex + 1;
        if (wide(childCount) != 0)
            goto nextReload;
        {
            const uint32_t hierNodeList = as<HierGridCell>(hierGridCell)->nodes;
            // type: hierNodeList HierNodeList
            const uint32_t count2 = as<HierNodeList>(hierNodeList)->count;
            nodeList = hierNodeList;
            nodeCursor = count2;
            nodeIndex = nodeCursor;
            nodesAborted = 1;
        }
        goto nextNode;
    }
    nodesAborted = 1;
    count5 = as<HierNodeList>(nodeList)->count;
    nodeCursor = count5;
    nodeIndex = nodeCursor;
    goto nextNode;
type3:
    {
        const uint32_t hierNodeList12 = nodeList + call.reg(a1);
        nodes4 = as<HierNodeList>(hierNodeList12)->nodes;
        translateWord = as<hiertranslate>(nodes4)->word;
        wordTopBits3 = wide(translateWord) & 0xfffffffffffc0000ull;
        stackForUpper = hdDataPage + 0x2730;
        call.leave64(v0, wordTopBits3);
        call.leave(v1, translateWord);
        call.leave(a1, stackForUpper);
        call.leave(a2, nodes4);
    }
    if (wordTopBits3 != 0)
    {
        const uint32_t upperBits2 = translateWord >> 18;
        const uint64_t stackFields2 = call.read<uint64_t>(stackForUpper + 0x28);
        const uint64_t highMaskTop3 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow3 = highMaskTop3 | 0xffffull;
        const uint64_t highMaskShifted3 = highMaskTopLow3 << 16;
        const uint64_t highFieldMask3 = highMaskShifted3 | 0xffffull;
        const uint64_t upperField2 = wide(upperBits2) << 32;
        const uint64_t fieldsCleared3 = stackFields2 & highFieldMask3;
        const uint64_t fieldsWithUpper = fieldsCleared3 | upperField2;
        call.write<uint64_t>(stackForUpper + 0x28, fieldsWithUpper);
        const uint32_t translateWord2 = as<hiertranslate>(nodes4)->word;
        translateHead = translateWord2;
        call.leave64(a0, highFieldMask3);
    }
    {
        idBits2 = translateHead.full() & 0x3ff80ull;
        stackForId2 = hdDataPage + 0x2730;
        call.leave64(v0, idBits2);
        call.leave(a1, stackForId2);
    }
    if (idBits2 != 0)
    {
        const uint32_t idRaw2 = translateHead >> 7;
        const uint64_t stackFields3 = call.read<uint64_t>(stackForId2 + 0x28);
        const uint64_t nodeId2 = wide(idRaw2) & 0x7ffull;
        const uint64_t idField2 = nodeId2 << 16;
        const uint64_t stackFieldsCleared2 = stackFields3 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId2 = stackFieldsCleared2 | idField2;
        call.write<uint64_t>(stackForId2 + 0x28, stackFieldsWithId2);
        call.leave64(v1, stackFieldsWithId2);
    }
    childCountHalf2 = as<hiertranslate>(nodes4)->childCountHalf;
    call.leave(v0, childCountHalf2);
    call.leave(a0, 0x510000);
    if (wide(childCountHalf2) != 0)
    {
        call.leave(a2, nodes4 + 0x10);
        call.leave(a0, sym::hdCurStack_512730 + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfSubVector, kOffsetDone)) return;
    offsetDone:
        nextNodeCursor = nodeIndex + 1;
        goto nextReload;
    }
    {
        const uint32_t hierNodeList2 = as<HierGridCell>(hierGridCell)->nodes;
        // type: hierNodeList2 HierNodeList
        const uint32_t count3 = as<HierNodeList>(hierNodeList2)->count;
        call.leave(a2, hierNodeList2);
        nodeCursor = count3;
        nodeIndex = nodeCursor;
        nodesAborted = 1;
    }
    goto nextNode;
type4:
    {
        const uint32_t hierNodeList7 = call.reg(a2) + call.reg(a1);
        const uint32_t hdCurStack3 = hdDataPage + 0x2730;
        const uint32_t nodes5 = as<HierNodeList>(hierNodeList7)->nodes;
        const uint32_t destination = call.sp() + 0x20;
        pointX = as<HdCurStack>(hdCurStack3)->pointX;
        const uint32_t pointAt = hdCurStack3 + offsetof(HdCurStack, point);
        nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
        pointY = as<HdCurStack>(hdCurStack3)->pointY;
        pointX2 = bozo::fsub(ctx, pointX, nodeTranslationX);
        f[3] = pointX2;
        pointZ = as<HdCurStack>(hdCurStack3)->pointZ;
        const uint32_t m00At = nodes5 + offsetof(hierrotate, m00);
        {
            as<HdCurStack>(hdCurStack3)->pointX = pointX2;
            const uint32_t nodeTranslationY = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
            const uint32_t newPointY = bozo::fsub(ctx, pointY, nodeTranslationY);
            as<HdCurStack>(hdCurStack3)->pointY = newPointY;
            const uint32_t nodeTranslationZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
            const uint32_t newPointZ = bozo::fsub(ctx, pointZ, nodeTranslationZ);
            as<HdCurStack>(hdCurStack3)->pointZ = newPointZ;
            f[0] = nodeTranslationZ;
            f[1] = newPointY;
            gridMinY = newPointZ;
        }
        call.leave(v0, hierNodeList7);
        call.leave(a0, destination);
        call.leave(a1, pointAt);
        pointPtr = pointAt;
        pointOut = destination;
        transformNode = nodes5;
        nodes5Saved = transformNode;
        pushedStack = hdCurStack3;
        hdCurStack3Saved = pushedStack;
        matrixAt = m00At;
    }
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    if (call.callGuest(8, kMulVec, kTransformApplied, {argIn64(a1, pointOut.full()), argIn64(a2, pointPtr.full()), argIn64(a0, matrixAt.full())})) return;
transformApplied:
    {
        hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        call.leave(v0, matrixRoom);
        call.leave(v1, hdMatIdx_4fbe6c);
        call.leave(a1, 0x510000);
    }
    if (wide(matrixRoom) != 0)
    {
        {
            const uint32_t hdMatIdx_4fbe6c3 = hdMatIdx_4fbe6c + 1;
            const uint32_t matrixOffset = hdMatIdx_4fbe6c3 << 6;
            const uint32_t prevMatrixBase = sym::hdMatStack_512770.address - 0x40;
            const uint64_t rhs4 = matrixAt.full();
            const uint32_t lhs = matrixOffset + prevMatrixBase;
            const uint32_t newMatrix = matrixOffset + sym::hdMatStack_512770.address;
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c3;
            call.leave(v0, matrixOffset);
            call.leave(v1, hdMatIdx_4fbe6c3);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed, {argIn(a0, newMatrix), argIn(a1, lhs), argIn64(a2, rhs4)})) return;
        }
    }
matrixPushed:
    {
        headWords = as<hierrotate>(nodes5Saved)->headWords;
        const uint64_t topBitsMask = 0xfffcull << 16;
        headTopBits = headWords & topBitsMask;
        call.leave64(v0, headTopBits);
        call.leave64(v1, headWords);
    }
    if (headTopBits != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t upperRaw = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        const uint64_t stackFields4 = call.read<uint64_t>(hdCurStack3Saved + 0x28);
        const uint64_t highMaskTop4 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow4 = highMaskTop4 | 0xffffull;
        const uint64_t highMaskShifted4 = highMaskTopLow4 << 16;
        const uint64_t highFieldMask4 = highMaskShifted4 | 0xffffull;
        const uint64_t upperBits3 = upperRaw & 0x3fffull;
        const uint64_t fieldsCleared4 = stackFields4 & highFieldMask4;
        const uint64_t upperField3 = upperBits3 << 32;
        const uint64_t fieldsWithUpper2 = fieldsCleared4 | upperField3;
        call.write<uint64_t>(hdCurStack3Saved + 0x28, fieldsWithUpper2);
        const uint64_t headWords2 = as<hierrotate>(nodes5Saved)->headWords;
        rotateHead.setFull(headWords2);
        call.leave64(a0, fieldsWithUpper2);
    }
    {
        idBits3 = rotateHead.full() & 0x3ff80ull;
        call.leave64(v0, idBits3);
    }
    if (idBits3 == 0)
    {
        call.leave(v0, as<hierrotate>(nodes5Saved)->childCountHalf);
    }
    else
    {
        const uint64_t headIdShifted = rotateHead.full() << 25;
        const uint64_t idRaw3 = static_cast<uint64_t>(static_cast<int64_t>(headIdShifted) >> 32);
        const uint64_t stackFields5 = call.read<uint64_t>(hdCurStack3Saved + 0x28);
        const uint64_t nodeId3 = idRaw3 & 0x7ffull;
        const uint64_t stackFieldsCleared3 = stackFields5 & 0xfffffffff800ffffull;
        const uint64_t idField3 = nodeId3 << 16;
        const uint64_t stackFieldsWithId3 = stackFieldsCleared3 | idField3;
        call.write<uint64_t>(hdCurStack3Saved + 0x28, stackFieldsWithId3);
        const uint32_t childCountHalf = as<hierrotate>(nodes5Saved)->childCountHalf;
        call.leave(v0, childCountHalf);
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(a0, stackFieldsWithId3);
    }
    nextNodeCursor = nodeIndex + 1;
    if (call.reg64(v0) != 0)
        goto nextReload;
    {
        const uint32_t hierNodeList3 = as<HierGridCell>(hierGridCell)->nodes;
        // type: hierNodeList3 HierNodeList
        const uint32_t count4 = as<HierNodeList>(hierNodeList3)->count;
        call.leave(a2, hierNodeList3);
        nodeCursor = count4;
        nodeIndex = nodeCursor;
        nodesAborted = 1;
    }
    goto nextNode;
type6:
    {
        const uint32_t hierNodeList13 = call.reg(a2) + call.reg(a1);
        nodes6 = as<HierNodeList>(hierNodeList13)->nodes;
        switchWord = as<hierswitch>(nodes6)->word;
        wordTopBits4 = wide(switchWord) & 0xfffffffffffc0000ull;
        hdCurStack5 = hdDataPage + 0x2730;
        call.leave64(v0, wordTopBits4);
        call.leave(v1, switchWord);
        call.leave(a1, hdCurStack5);
        call.leave(a3, nodes6);
    }
    if (wordTopBits4 != 0)
    {
        const uint32_t upperBits4 = switchWord >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack5)->nodeFields;
        const uint64_t highMaskTop5 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow5 = highMaskTop5 | 0xffffull;
        const uint64_t highMaskShifted5 = highMaskTopLow5 << 16;
        const uint64_t highFieldMask5 = highMaskShifted5 | 0xffffull;
        const uint64_t upperField4 = wide(upperBits4) << 32;
        const uint64_t fieldsCleared5 = nodeFields3 & highFieldMask5;
        const uint64_t nodeFields9 = fieldsCleared5 | upperField4;
        as<HdCurStack>(hdCurStack5)->nodeFields = nodeFields9;
        const uint32_t switchWord2 = as<hierswitch>(nodes6)->word;
        switchHead = switchWord2;
        call.leave64(a0, highFieldMask5);
    }
    {
        idBits4 = switchHead.full() & 0x3ff80ull;
        hdCurStack6 = hdDataPage + 0x2730;
        call.leave64(v0, idBits4);
        call.leave(a1, hdCurStack6);
    }
    if (idBits4 != 0)
    {
        const uint32_t idRaw4 = switchHead >> 7;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack6)->nodeFields;
        const uint64_t nodeId4 = wide(idRaw4) & 0x7ffull;
        const uint64_t idField4 = nodeId4 << 16;
        const uint64_t stackFieldsCleared4 = nodeFields4 & 0xfffffffff800ffffull;
        const uint64_t nodeFields11 = stackFieldsCleared4 | idField4;
        as<HdCurStack>(hdCurStack6)->nodeFields = nodeFields11;
    }
    {
        const uint32_t selected = as<hierswitch>(nodes6)->selected;
        const uint32_t nextIndex = nodeIndex + 1;
        nodes7 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t nextOffset = nextIndex << 2;
        const uint32_t selectedOffset = selected << 2;
        const uint32_t hierswitch2 = nodes6 + selectedOffset;
        const uint32_t hierNodeList6 = nodes7 + nextOffset;
        children = as<hierswitch>(hierswitch2)->children[0];
        nodes8 = as<HierNodeList>(hierNodeList6)->nodes;
        call.leave(v0, nodes8);
        call.leave(v1, hierswitch2);
        call.leave(a0, hierNodeList6);
        call.leave(a1, children);
        nodeList = nodes7;
        nextNodeCursor = nextIndex;
    }
    if (wide(children) == wide(nodes8))
    {
        call.leave(v0, as<HierNodeList>(nodes7)->count);
        goto nextAdvance;
    }
    count6 = as<HierNodeList>(nodeList)->count;
    nodeCursor = count6;
    nodeIndex = nodeCursor;
    nodesAborted = 1;
    goto nextNode;
type31:
    {
        const uint32_t hierNodeList4 = nodeList + call.reg(a1);
        // type: hierNodeList4 HierNodeList
        hierTableSwitch = as<HierNodeList>(hierNodeList4)->nodes;
        // type: hierTableSwitch HierTableSwitch
        tableSwitchWord = as<HierTableSwitch>(hierTableSwitch)->word;
        wordTopBits5 = wide(tableSwitchWord) & 0xfffffffffffc0000ull;
        hdCurStack7 = hdDataPage + 0x2730;
        call.leave64(v0, wordTopBits5);
        call.leave(v1, tableSwitchWord);
        call.leave(a1, hdCurStack7);
        call.leave(a3, hierTableSwitch);
    }
    if (wordTopBits5 != 0)
    {
        const uint32_t upperBits5 = tableSwitchWord >> 18;
        const uint64_t nodeFields5 = as<HdCurStack>(hdCurStack7)->nodeFields;
        const uint64_t highMaskTop6 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow6 = highMaskTop6 | 0xffffull;
        const uint64_t highMaskShifted6 = highMaskTopLow6 << 16;
        const uint64_t highFieldMask6 = highMaskShifted6 | 0xffffull;
        const uint64_t upperField5 = wide(upperBits5) << 32;
        const uint64_t fieldsCleared6 = nodeFields5 & highFieldMask6;
        const uint64_t fieldsWithUpper3 = fieldsCleared6 | upperField5;
        call.write<uint64_t>(hdCurStack7 + 0x28, fieldsWithUpper3);
        const uint32_t tableSwitchWord2 = as<HierTableSwitch>(hierTableSwitch)->word;
        tableSwitchHead = tableSwitchWord2;
        call.leave64(a0, highFieldMask6);
    }
    {
        idBits5 = tableSwitchHead.full() & 0x3ff80ull;
        stackForId3 = hdDataPage + 0x2730;
        call.leave64(v0, idBits5);
        call.leave(a1, stackForId3);
    }
    if (idBits5 != 0)
    {
        const uint32_t idRaw5 = tableSwitchHead >> 7;
        const uint64_t stackFields6 = call.read<uint64_t>(stackForId3 + 0x28);
        const uint64_t nodeId5 = wide(idRaw5) & 0x7ffull;
        const uint64_t idField5 = nodeId5 << 16;
        const uint64_t stackFieldsCleared5 = stackFields6 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId4 = stackFieldsCleared5 | idField5;
        call.write<uint64_t>(stackForId3 + 0x28, stackFieldsWithId4);
        call.leave64(v0, idField5);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: a3 HierTableSwitch
    choice = as<HierTableSwitch>(hierTableSwitch)->choice;
    call.leave(a1, choice);
    call.leave(v1, 0x14);
    nextNodeCursor = nodeIndex + 1;
    nodes14 = as<HierGridCell>(hierGridCell)->nodes;
    nodeList = nodes14;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch2 = call.reg(v0) + hierTableSwitch;
        const uint32_t nextOffset2 = nextNodeCursor << 2;
        // type: hierTableSwitch2 HierTableSwitch
        child = as<HierTableSwitch>(hierTableSwitch2)->child;
        const uint32_t hierNodeList5 = nodes14 + nextOffset2;
        // type: hierNodeList5 HierNodeList
        nodes9 = as<HierNodeList>(hierNodeList5)->nodes;
        call.leave(v0, hierNodeList5);
        call.leave(v1, child);
        call.leave(a0, nodes9);
        call.leave(a1, hierTableSwitch2);
    }
    if (wide(child) == wide(nodes9))
    {
        // type: a2 HierNodeList
        call.leave(v0, as<HierNodeList>(nodes14)->count);
        goto nextAdvance;
    }
    count7 = as<HierNodeList>(nodeList)->count;
    nodeCursor = count7;
    nodeIndex = nodeCursor;
    nodesAborted = 1;
    goto nextNode;
type17:
    {
        const uint32_t hierNodeList8 = nodeList + call.reg(a1);
        const uint32_t nextOffset3 = call.reg(a1) + 8;
        const uint32_t nodes10 = as<HierNodeList>(hierNodeList8)->nodes;
        const uint32_t next = nodeList + nextOffset3;
        call.leave(v0, hierNodeList8);
        if (call.callGuest(8, kHdAnimTransNode, kAnimDone, {argIn(a0, nodes10), argIn(a1, next)})) return;
    }
animDone:
    nodeList = as<HierGridCell>(hierGridCell)->nodes;
    if (animResult.full() != 0)
        goto nextNode;
    nodesAborted = 1;
    // type: a2 HierNodeList
    count8 = as<HierNodeList>(nodeList)->count;
    nodeCursor = count8;
    nodeIndex = nodeCursor;
    goto nextNode;
type25:
    {
        const uint32_t hierNodeList9 = nodeList + call.reg(a1);
        const uint32_t hdCurStack = hdDataPage + 0x2730;
        const uint32_t nodes11 = as<HierNodeList>(hierNodeList9)->nodes;
        const uint32_t nextIndex2 = nodeIndex + 1;
        as<HdCurStack>(hdCurStack)->animInst = nodes11;
        call.leave(v0, hierNodeList9);
        call.leave(v1, nodes11);
        call.leave(a0, hdCurStack);
        nextNodeCursor = nextIndex2;
    }
    goto nextCount;
type9:
    count9 = as<HierNodeList>(nodeList)->count;
    nodeCursor = count9;
    nodeIndex = nodeCursor;
    nodesAborted = 1;
    goto nextNode;
nextReload:
    call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
    goto nextCount;
nextNode:
    nextNodeCursor = nodeIndex + 1;
nextCount:
    call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
nextAdvance:
    {
        const uint64_t nextIndex3 = nextNodeCursor.full();
        const uint32_t lastIndex = call.reg(v0) - 0x1;
        moreNodes = static_cast<int64_t>(nextIndex3) < static_cast<int64_t>(wide(lastIndex));
        const uint32_t nodeOffset = static_cast<uint32_t>(nextIndex3) << 2;
        call.leave(v0, moreNodes);
        call.leave(a1, nodeOffset);
        nodeCursor.setFull(nextIndex3);
        nodeIndex = nodeCursor;
    }
    if (wide(moreNodes) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
nodesDone:
    if (nodesAborted.full() != 0)
    {
        gridCellLink = as<HierGridCell>(hierGridCell)->next;
        hierGridCell = gridCellLink;
        goto nextGridEntry;
    }
    {
        const uint32_t hdCurStack2 = hdDataPage + 0x2730;
        const uint64_t nodeFields6 = as<HdCurStack>(hdCurStack2)->nodeFields;
        // hdStack_5101b0;
        const uint64_t nodeFields7 = as<HdStack>(sym::hdStack_5101b0.address)->nodeFields;
        const uint64_t highMaskTop7 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow7 = highMaskTop7 | 0xffffull;
        const uint64_t highMaskShifted7 = highMaskTopLow7 << 16;
        const uint64_t highFieldMask7 = highMaskShifted7 | 0xffffull;
        const uint64_t curUpperRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeFields6) >> 32);
        const uint64_t curUpper = curUpperRaw & 0x3fffull;
        const uint64_t entryFieldsCleared = nodeFields7 & highFieldMask7;
        const uint64_t curFieldsShifted = nodeFields6 << 16;
        const uint64_t curIdRaw = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
        const uint64_t upperField6 = curUpper << 32;
        const uint64_t curId = curIdRaw & 0x7ffull;
        const uint64_t entryWithUpper = entryFieldsCleared | upperField6;
        const uint64_t idField6 = curId << 16;
        const uint64_t entryIdCleared = entryWithUpper & 0xfffffffff800ffffull;
        const uint32_t animInst = as<HdCurStack>(hdCurStack2)->animInst;
        const uint64_t nodeFields12 = entryIdCleared | idField6;
        as<HdStack>(sym::hdStack_5101b0.address)->nodeFields = nodeFields12;
        const uint32_t nodeOffset2 = nodeIndex << 2;
        const uint32_t restOffset = nodeOffset2 + 8;
        const uint32_t hdMatIdx_4fbe6c2 = sdata->hdMatIdx_4fbe6c;
        const uint32_t nodes12 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t pointAt2 = hdCurStack2 + offsetof(HdCurStack, point);
        sdata->hdStackIdx_4fbe68 = 0;
        const uint32_t nodes15 = nodes12 + restOffset;
        call.leave64(v0, upperField6);
        call.leave64(v1, nodeFields12);
        call.leave(a0, nodes15);
        call.leave(a1, hdMatIdx_4fbe6c2);
        call.leave(a2, pointAt2);
        call.leave(a3, 1);
        call.leave(t0, animInst);
        call.leave64(t1, 0xfffffffff800ffffull);
        restByteOffset = restOffset;
    }
    if (call.callGuest(8, kHdPush, kRestPushed)) return;
restPushed:
    {
        const uint32_t nodes13 = as<HierGridCell>(hierGridCell)->nodes;
        sdata->csTraverse_4fb860 = 0;
        const uint32_t nodes16 = nodes13 + restByteOffset;
        sdata->tracingGrid_4fbe74 = 0;
        if (call.callGuest(8, kHdTraverse, kTraversed, {argIn(a0, nodes16)})) return;
    }
traversed:
    gridCellLink = as<HierGridCell>(hierGridCell)->next;
    hierGridCell = gridCellLink;
nextGridEntry:
    curStackAt = hdDataPage + 0x2730;
    if (gridCellLink.full() != 0)
    {
        if (call.checkpoint(32, kGridEntry)) return;
        goto gridEntry;
    }
    call.leave(a0, as<HdColGrid4Frame>(call.sp())->cellIndex);
    goto nextCell;
emptyCell:
    {
        const uint32_t cellIndex3 = call.reg(a0) + 1;
        as<HdColGrid4Frame>(call.sp())->cellIndex = cellIndex3;
        const uint32_t cellIndex = as<HdColGrid4Frame>(call.sp())->cellIndex;
        call.leave(a0, cellIndex);
    }
nextCell:
    {
        const uint32_t cellCount5 = as<HdColGrid4Frame>(call.sp())->cellCount;
        moreCells = static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(wide(cellCount5));
        const uint32_t colGrid8 = sdata->colGrid;
        call.leave(v0, moreCells);
        call.leave(v1, cellCount5);
        call.leave(a2, colGrid8);
    }
    if (wide(moreCells) != 0)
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
    gridCellLink.setFull(as<HdColGrid4Frame>(call.sp())->savedS6);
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
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointX2;
    uint32_t pointZ;
    uint32_t boundsHalf2;
    uint32_t boundsHalf3;
    uint32_t choice;
    uint32_t childCount;
    uint32_t stackForUpper2;
    uint32_t stackForId3;
    uint32_t stackForUpper3;
    uint32_t stackForId4;
    uint32_t hdCurStack3;
    uint32_t stackForUpper;
    uint32_t stackForId;
    uint32_t hdCurStack4;
    uint32_t stackForId2;
    uint32_t boundsHalfMinus1;
    uint32_t childCountHalfMinus1;
    uint32_t childCountHalf2Minus1;
    uint64_t headWords;
    uint32_t hdMatIdx_4fbe6c2;
    uint32_t listNodeWord;
    uint32_t groupWord2;
    uint32_t translateWord;
    uint32_t switchWord;
    uint32_t tableSwitchWord;
    uint32_t hdTraverseJumps;
    uint32_t testFlags;
    uint64_t idBits2;
    uint32_t matrixRoom;
    uint64_t headTopBits;
    uint64_t idBits3;
    uint64_t wordTopBits4;
    uint64_t doTestBit;
    uint64_t idBits4;
    uint64_t wordTopBits5;
    uint64_t wordTopBits;
    uint64_t idBits5;
    uint64_t wordTopBits6;
    uint64_t idBits6;
    uint64_t idBits;
    uint32_t inTable;
    uint64_t wordTopBits2;
    uint64_t wordTopBits3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdPop = 0x1c68b8, kHdLodNode = 0x1c69a0, kHdColNode = 0x1c6ad0, kHdAnimTransNode = 0x1c73a0, kHdBspNode = 0x1c7758, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1c61b0, kLodDone = 0x1c6268, kOffsetDone = 0x1c6294, kOffsetChildren = 0x1c633c, kTransformCopied = 0x1c638c, kTransformApplied = 0x1c639c, kMatrixPushed = 0x1c63d0, kChildrenPushed = 0x1c6490, kType8Pushed = 0x1c6664, kColDone = 0x1c6674, kAnimDone = 0x1c6688, kBspDone = 0x1c66a0, kPopNext = 0x1c66c8, kPopped = 0x1c66d4, kSibling = 0x1c6128, kNode = 0x1c612c, kType1 = 0x1c615c, kType2 = 0x1c625c, kType3 = 0x1c6278, kType4 = 0x1c6344, kType6 = 0x1c6498, kType8 = 0x1c65c4, kType10 = 0x1c666c, kType17 = 0x1c667c, kType18 = 0x1c6698, kType25 = 0x1c66a8, kType31 = 0x1c652c
    };
    const RegVar rotateHead{call, v1}; // v1, role 21
    const RegVar switchHead{call, v1}; // v1, role 25
    const RegVar tableSwitchHead{call, v1}; // v1, role 28
    const RegVar listHead{call, v1}; // v1, role 31
    const RegVar translateHead{call, a0}; // a0, role 16
    const RegVar groupHead{call, a2}; // a2, role 4
    const RegVar currentStack{call, a2}; // a2, role 5
    const RegVar lodResult{call, v0}; // v0, role 13
    const RegVar animResult{call, v0}; // v0, role 41
    const RegVar visitNode{call, s0}; // s0, role 1
    const RegVar pushedStack{call, s2}; // s2, role 1
    const RegVar rotateMatrix{call, s3}; // s3, role 1
    const RegVar stackPageBase{call, s5}; // s5, role 1
    const RegVar nextSiblingAt{call, s6}; // s6, role 1
    const RegVar pointPageBase{call, s7}; // s7, role 1
    const RegVar matPageBase{call, fp}; // fp, role 1
    const RegVar walkCursor{call, s1}; // s1
    uint32_t walkNode = walkCursor; // what s1 holds (a resume re-enters here)
    uint32_t curStackPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t pointPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t matStackPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t hdCurStack2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &nodeTranslationX = f[0]; // f0, role 6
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
    matPageBase = 0x510000;
    matStackPage = matPageBase;
    pointPageBase = 0x510000;
    pointPage = pointPageBase;
    nextSiblingAt = call.sp() + offsetof(HdTraverseFrame, nextSibling);
    stackPageBase = 0x510000;
    curStackPage = stackPageBase;
    as<HdTraverseFrame>(call.sp())->savedS0 = call.reg64(s0);
    goto popNext;
sibling:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
node:
    {
        const uint32_t nodeWord = as<hierhead>(walkNode)->word;
        const uint64_t nodeType = wide(nodeWord) & 0x3full;
        inTable = nodeType < 0x20ull;
        const uint64_t currentNode = walkCursor.full();
        call.leave64(v0, nodeType);
        call.leave(v1, inTable);
        visitNode.setFull(currentNode);
    }
    if (wide(inTable) == 0)
        goto popNext;
    {
        const uint32_t jumpOffset = call.reg(v0) << 2;
        const uint32_t jumpEntryAt = jumpOffset + 0x4f2370u;
        hdTraverseJumps = element<&GameConst::hdTraverseJumps>(jumpEntryAt);
        call.leave(v0, jumpEntryAt);
        call.leave(v1, 0x4f2370u);
        call.leave(a0, hdTraverseJumps);
    }
    {
        const uint32_t target = hdTraverseJumps;
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        switch (target) { case 0x1c66c8: goto popNext; case 0x1c615c: goto type1; case 0x1c625c: goto type2; case 0x1c6278: goto type3; case 0x1c6344: goto type4; case 0x1c6498: goto type6; case 0x1c65c4: goto type8; case 0x1c666c: goto type10; case 0x1c667c: goto type17; case 0x1c6698: goto type18; case 0x1c66a8: goto type25; case 0x1c652c: goto type31; default: break; } call.jumpGuest(target);
        return;
    }
type1:
    boundsHalf2 = as<hierlod>(visitNode)->boundsHalf;
    call.leave(v0, boundsHalf2);
    call.leave(a0, curStackPage + 0x2730);
    if (wide(boundsHalf2) == 0)
        goto pop;
    {
        testFlags = as<hierlod>(walkNode)->testFlags;
        doTestBit = wide(testFlags) & 0x2ull;
        call.leave(v1, testFlags);
    }
    {
        const bool c = doTestBit == 0;
        call.leave64(v0, wide(testFlags) & 0x4ull);
        if (c)
            goto pop;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            {
                const uint32_t groupWord = as<hiergroup>(walkNode)->word;
                wordTopBits = wide(groupWord) & 0xfffffffffffc0000ull;
                call.leave64(v0, wordTopBits);
                call.leave(v1, 0xfffc0000u);
                call.leave(a0, 0x2c0000);
            }
            if (wordTopBits != 0x2c0000ull)
            {
                f[12] = std::bit_cast<uint32_t>(as<hiergroup>(walkNode)->radius);
            }
            else
            {
                call.leave(v0, 0);
                goto sphereTested;
            }
            call.leave(a0, walkNode + 0x10);
            f[13] = std::bit_cast<uint32_t>(as<hiergroup>(walkNode)->radiusSq);
            if (call.callGuest(8, kHdSphereTest, kSphereTested, {argIn(a1, pointPage + 0x2740)})) return;
        }
    }
sphereTested:
    call.leave(a0, curStackPage + 0x2730);
    if (call.reg64(v0) == 0)
        goto pop;
    {
        const uint32_t boundsHalf = as<hierlod>(walkNode)->boundsHalf;
        groupWord2 = as<hiergroup>(walkNode)->word;
        const uint32_t firstChild = as<hiergroup>(walkNode)->firstChild;
        boundsHalfMinus1 = boundsHalf - 0x1;
        wordTopBits2 = wide(groupWord2) & 0xfffffffffffc0000ull;
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild;
        call.leave(v0, firstChild);
        call.leave64(v1, wordTopBits2);
        call.leave(a0, boundsHalf);
        call.leave(a2, groupWord2);
        call.leave(a3, boundsHalfMinus1);
    }
    if (wordTopBits2 != 0)
    {
        const uint32_t hdCurStack = curStackPage + 0x2730;
        const uint32_t upperBits = groupWord2 >> 18;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
        const uint64_t highMaskShifted = highMaskTopLow << 16;
        const uint64_t highFieldMask = highMaskShifted | 0xffffull;
        const uint64_t upperField = wide(upperBits) << 32;
        const uint64_t fieldsCleared = nodeFields & highFieldMask;
        const uint64_t nodeFields5 = fieldsCleared | upperField;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields5;
        const uint32_t groupWord3 = as<hiergroup>(walkNode)->word;
        call.leave64(v1, upperField);
        call.leave64(a0, highFieldMask);
        groupHead = groupWord3;
    }
    {
        idBits = groupHead.full() & 0x3ff80ull;
        hdCurStack3 = curStackPage + 0x2730;
        call.leave64(v0, idBits);
        call.leave(a1, hdCurStack3);
    }
    if (idBits != 0)
    {
        const uint32_t idRaw = groupHead >> 7;
        const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack3)->nodeFields;
        const uint64_t nodeId = wide(idRaw) & 0x7ffull;
        const uint64_t idField = nodeId << 16;
        const uint64_t stackFieldsCleared = nodeFields2 & 0xfffffffff800ffffull;
        const uint64_t nodeFields6 = stackFieldsCleared | idField;
        as<HdCurStack>(hdCurStack3)->nodeFields = nodeFields6;
        call.leave64(v0, idField);
        call.leave64(v1, nodeFields6);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    currentStack = curStackPage + 0x2730;
    if (wide(boundsHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    call.leave(a0, walkNode + 0x24);
    call.leave(t0, as<HdCurStack>(currentStack)->animInst);
    call.leave(a1, call.read<uint16_t>((currentStack + 0x28)));
    goto pushChildren;
type2:
    if (call.callGuest(8, kHdLodNode, kLodDone, {argIn64(a0, visitNode.full()), argIn64(a1, nextSiblingAt.full())})) return;
lodDone:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
    if (lodResult.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, curStackPage + 0x2730);
    goto pop;
type3:
    boundsHalf3 = as<hierlod>(visitNode)->boundsHalf;
    call.leave(v0, boundsHalf3);
    call.leave(s0, pointPage + 0x2740);
    if (wide(boundsHalf3) == 0)
        goto popNext;
    if (call.callGuest(8, kMathfSubVector, kOffsetDone, {argIn(a2, walkNode + 0x10), argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s0))})) return;
offsetDone:
    {
        const uint32_t firstChild2 = as<hiertranslate>(walkNode)->firstChild;
        const uint32_t childCountHalf = as<hiertranslate>(walkNode)->childCountHalf;
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild2;
        childCountHalfMinus1 = childCountHalf - 0x1;
        translateWord = as<hiertranslate>(walkNode)->word;
        wordTopBits3 = wide(translateWord) & 0xfffffffffffc0000ull;
        stackForUpper = call.reg(s0) - 0x10;
        call.leave(v0, firstChild2);
        call.leave64(v1, wordTopBits3);
        call.leave(a0, translateWord);
        call.leave(a1, stackForUpper);
        call.leave(a3, childCountHalfMinus1);
    }
    if (wordTopBits3 != 0)
    {
        const uint32_t upperBits2 = translateWord >> 18;
        const uint64_t stackFields = call.read<uint64_t>(stackForUpper + 0x28);
        const uint64_t highMaskTop2 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow2 = highMaskTop2 | 0xffffull;
        const uint64_t highMaskShifted2 = highMaskTopLow2 << 16;
        const uint64_t highFieldMask2 = highMaskShifted2 | 0xffffull;
        const uint64_t upperField2 = wide(upperBits2) << 32;
        const uint64_t fieldsCleared2 = stackFields & highFieldMask2;
        const uint64_t fieldsWithUpper = fieldsCleared2 | upperField2;
        call.write<uint64_t>(stackForUpper + 0x28, fieldsWithUpper);
        const uint32_t translateWord2 = as<hiertranslate>(walkNode)->word;
        call.leave64(v1, upperField2);
        translateHead = translateWord2;
    }
    {
        idBits2 = translateHead.full() & 0x3ff80ull;
        stackForId = call.reg(s0) - 0x10;
        call.leave64(v0, idBits2);
        call.leave(a1, stackForId);
    }
    if (idBits2 != 0)
    {
        const uint32_t idRaw2 = translateHead >> 7;
        const uint64_t stackFields2 = call.read<uint64_t>(stackForId + 0x28);
        const uint64_t nodeId2 = wide(idRaw2) & 0x7ffull;
        const uint64_t idField2 = nodeId2 << 16;
        const uint64_t stackFieldsCleared2 = stackFields2 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId = stackFieldsCleared2 | idField2;
        call.write<uint64_t>(stackForId + 0x28, stackFieldsWithId);
        call.leave64(v1, stackFieldsWithId);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    call.leave(v0, call.reg(s0) - 0x10);
    if (wide(childCountHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    if (call.callGuest(8, kHdPush, kOffsetChildren, {argIn(a0, walkNode + 0x20), argIn(t0, as<HdCurStack>(call.reg(v0))->animInst), argIn64(a2, call.reg64(s0)), argIn(a1, call.read<uint16_t>((call.reg(v0) + 0x28)))})) return;
offsetChildren:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
    if (call.checkpoint(32, kNode)) return;
    goto node;
type4:
    {
        const uint32_t hdCurStack2 = curStackPage + 0x2730;
        nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
        pointX = as<HdCurStack>(hdCurStack2)->pointX;
        const uint32_t pointAt = hdCurStack2 + offsetof(HdCurStack, point);
        pointY = as<HdCurStack>(hdCurStack2)->pointY;
        const uint64_t destination = call.reg64(sp);
        pointX2 = bozo::fsub(ctx, pointX, nodeTranslationX);
        f[1] = pointX2;
        pointZ = as<HdCurStack>(hdCurStack2)->pointZ;
        const uint32_t rotationMatrix = call.reg(s0) + 0x10;
        {
            as<HdCurStack>(hdCurStack2)->pointX = pointX2;
            const uint32_t nodeTranslationY = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
            const uint32_t newPointY = bozo::fsub(ctx, pointY, nodeTranslationY);
            as<HdCurStack>(hdCurStack2)->pointY = newPointY;
            const uint32_t nodeTranslationZ = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
            const uint32_t newPointZ = bozo::fsub(ctx, pointZ, nodeTranslationZ);
            as<HdCurStack>(hdCurStack2)->pointZ = newPointZ;
            f[0] = nodeTranslationZ;
            f[2] = newPointY;
            f[3] = newPointZ;
        }
        call.leave64(a0, destination);
        call.leave(a1, pointAt);
        pushedStack = hdCurStack2;
        hdCurStack2Saved = pushedStack;
        rotateMatrix = rotationMatrix;
        call.leave(s4, pointAt);
    }
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    if (call.callGuest(8, kMulVec, kTransformApplied, {argIn64(a0, rotateMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(s4))})) return;
transformApplied:
    {
        const uint32_t hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        hdMatIdx_4fbe6c2 = hdMatIdx_4fbe6c + 1;
        call.leave(v0, matrixRoom);
        call.leave(v1, hdMatIdx_4fbe6c2);
    }
    if (wide(matrixRoom) != 0)
    {
        {
            const uint32_t parentMatrixIndex = call.read<uint16_t>((hdCurStack2Saved + 0x28));
            const uint32_t matStack = matStackPage + 0x2770;
            const uint32_t newMatrixOffset = hdMatIdx_4fbe6c2 << 6;
            const uint32_t parentMatrixOffset = parentMatrixIndex << 6;
            const uint32_t newMatrix = newMatrixOffset + matStack;
            const uint32_t lhs = parentMatrixOffset + matStack;
            const uint64_t rhs = rotateMatrix.full();
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c2;
            call.leave(v0, matStack);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed, {argIn(a0, newMatrix), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixPushed:
    {
        const uint32_t firstChild3 = as<hierrotate>(walkNode)->firstChild;
        const uint64_t topBitsMask = 0xfffcull << 16;
        const uint32_t childCountHalf2 = as<hierrotate>(walkNode)->childCountHalf;
        const uint32_t newMatrixIndex = call.read<uint16_t>(sym::hdMatIdx_4fbe6c);
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild3;
        as<HdCurStack>(hdCurStack2Saved)->matrixIndex = newMatrixIndex;
        headWords = as<hierrotate>(walkNode)->headWords;
        headTopBits = headWords & topBitsMask;
        childCountHalf2Minus1 = childCountHalf2 - 0x1;
        call.leave64(v0, headTopBits);
        call.leave64(v1, headWords);
        call.leave(a0, childCountHalf2);
        call.leave(a1, firstChild3);
        call.leave(a3, childCountHalf2Minus1);
    }
    if (headTopBits != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t upperRaw = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        const uint64_t stackFields3 = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t highMaskTop3 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow3 = highMaskTop3 | 0xffffull;
        const uint64_t highMaskShifted3 = highMaskTopLow3 << 16;
        const uint64_t highFieldMask3 = highMaskShifted3 | 0xffffull;
        const uint64_t upperBits3 = upperRaw & 0x3fffull;
        const uint64_t fieldsCleared3 = stackFields3 & highFieldMask3;
        const uint64_t upperField3 = upperBits3 << 32;
        const uint64_t fieldsWithUpper2 = fieldsCleared3 | upperField3;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, fieldsWithUpper2);
        const uint64_t headWords2 = as<hierrotate>(walkNode)->headWords;
        rotateHead.setFull(headWords2);
        call.leave64(a0, fieldsWithUpper2);
    }
    {
        idBits3 = rotateHead.full() & 0x3ff80ull;
        call.leave64(v0, idBits3);
    }
    if (idBits3 != 0)
    {
        const uint64_t headIdShifted = rotateHead.full() << 25;
        const uint64_t idRaw3 = static_cast<uint64_t>(static_cast<int64_t>(headIdShifted) >> 32);
        const uint64_t stackFields4 = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t nodeId3 = idRaw3 & 0x7ffull;
        const uint64_t stackFieldsCleared3 = stackFields4 & 0xfffffffff800ffffull;
        const uint64_t idField3 = nodeId3 << 16;
        const uint64_t stackFieldsWithId2 = stackFieldsCleared3 | idField3;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, stackFieldsWithId2);
        call.leave64(v0, idField3);
        call.leave64(v1, 0xfffffffff800ffffull);
    }
    call.leave(a0, walkNode + 0x54);
    if (wide(childCountHalf2Minus1) == 0)
    {
        if (call.checkpoint(32, kSibling)) return;
        goto sibling;
    }
    call.leave(t0, as<HdCurStack>(hdCurStack2Saved)->animInst);
    call.leave(a1, sdata->hdMatIdx_4fbe6c);
pushChildren:
    {
        call.leave(a2, (sym::hdCurStack_512730.address + 0x10));
    }
    // hdCurStack_512730+0x10;
     if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
childrenPushed:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
    if (call.checkpoint(32, kNode)) return;
    goto node;
type6:
    {
        switchWord = as<hierswitch>(call.reg(s0))->word;
        wordTopBits4 = wide(switchWord) & 0xfffffffffffc0000ull;
        hdCurStack4 = curStackPage + 0x2730;
        call.leave64(v0, wordTopBits4);
        call.leave(v1, switchWord);
        call.leave(a1, hdCurStack4);
    }
    if (wordTopBits4 != 0)
    {
        const uint32_t upperBits4 = switchWord >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack4)->nodeFields;
        const uint64_t highMaskTop4 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow4 = highMaskTop4 | 0xffffull;
        const uint64_t highMaskShifted4 = highMaskTopLow4 << 16;
        const uint64_t highFieldMask4 = highMaskShifted4 | 0xffffull;
        const uint64_t upperField4 = wide(upperBits4) << 32;
        const uint64_t fieldsCleared4 = nodeFields3 & highFieldMask4;
        const uint64_t nodeFields4 = fieldsCleared4 | upperField4;
        as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields4;
        const uint32_t switchWord2 = as<hierswitch>(walkNode)->word;
        switchHead = switchWord2;
        call.leave64(a0, highFieldMask4);
    }
    {
        idBits4 = switchHead.full() & 0x3ff80ull;
        stackForId2 = curStackPage + 0x2730;
        call.leave64(v0, idBits4);
        call.leave(a1, stackForId2);
    }
    if (idBits4 != 0)
    {
        const uint32_t idRaw4 = switchHead >> 7;
        const uint64_t stackFields5 = call.read<uint64_t>(stackForId2 + 0x28);
        const uint64_t nodeId4 = wide(idRaw4) & 0x7ffull;
        const uint64_t idField4 = nodeId4 << 16;
        const uint64_t stackFieldsCleared4 = stackFields5 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId3 = stackFieldsCleared4 | idField4;
        call.write<uint64_t>(stackForId2 + 0x28, stackFieldsWithId3);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    {
        const uint32_t selected = as<hierswitch>(walkNode)->selected;
        const uint32_t selectedOffset = selected << 2;
        const uint32_t hierswitch2 = walkNode + selectedOffset;
        const uint32_t children = as<hierswitch>(hierswitch2)->children[0];
        as<HdTraverseFrame>(call.sp())->nextSibling = children;
        call.leave(v0, hierswitch2);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type31:
    {
        tableSwitchWord = as<HierTableSwitch>(call.reg(s0))->word;
        wordTopBits5 = wide(tableSwitchWord) & 0xfffffffffffc0000ull;
        stackForUpper2 = curStackPage + 0x2730;
        call.leave64(v0, wordTopBits5);
        call.leave(v1, tableSwitchWord);
        call.leave(a1, stackForUpper2);
    }
    if (wordTopBits5 != 0)
    {
        const uint32_t upperBits5 = tableSwitchWord >> 18;
        const uint64_t stackFields6 = call.read<uint64_t>(stackForUpper2 + 0x28);
        const uint64_t highMaskTop5 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow5 = highMaskTop5 | 0xffffull;
        const uint64_t highMaskShifted5 = highMaskTopLow5 << 16;
        const uint64_t highFieldMask5 = highMaskShifted5 | 0xffffull;
        const uint64_t upperField5 = wide(upperBits5) << 32;
        const uint64_t fieldsCleared5 = stackFields6 & highFieldMask5;
        const uint64_t fieldsWithUpper3 = fieldsCleared5 | upperField5;
        call.write<uint64_t>(stackForUpper2 + 0x28, fieldsWithUpper3);
        // type: s1 HierTableSwitch
        const uint32_t tableSwitchWord2 = as<HierTableSwitch>(walkNode)->word;
        tableSwitchHead = tableSwitchWord2;
        call.leave64(a0, highFieldMask5);
    }
    {
        idBits5 = tableSwitchHead.full() & 0x3ff80ull;
        stackForId3 = curStackPage + 0x2730;
        call.leave64(v0, idBits5);
        call.leave(a1, stackForId3);
    }
    if (idBits5 != 0)
    {
        const uint32_t idRaw5 = tableSwitchHead >> 7;
        const uint64_t stackFields7 = call.read<uint64_t>(stackForId3 + 0x28);
        const uint64_t nodeId5 = wide(idRaw5) & 0x7ffull;
        const uint64_t idField5 = nodeId5 << 16;
        const uint64_t stackFieldsCleared5 = stackFields7 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId4 = stackFieldsCleared5 | idField5;
        call.write<uint64_t>(stackForId3 + 0x28, stackFieldsWithId4);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: s1 HierTableSwitch
    choice = as<HierTableSwitch>(walkNode)->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = call.reg(a0) + walkNode;
        const uint32_t child = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HdTraverseFrame>(call.sp())->nextSibling = child;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child);
    }
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type8:
    {
        const uint32_t siblingLink = as<hierhead>(call.reg(s0))->word4;
        as<HdTraverseFrame>(call.sp())->nextSibling = siblingLink;
        // type: s0 hierhead
        listNodeWord = as<hierhead>(call.reg(s0))->word;
        wordTopBits6 = wide(listNodeWord) & 0xfffffffffffc0000ull;
        stackForUpper3 = curStackPage + 0x2730;
        call.leave64(v0, wordTopBits6);
        call.leave(v1, listNodeWord);
        call.leave(a1, stackForUpper3);
    }
    if (wordTopBits6 != 0)
    {
        const uint32_t upperBits6 = listNodeWord >> 18;
        const uint64_t stackFields8 = call.read<uint64_t>(stackForUpper3 + 0x28);
        const uint64_t highMaskTop6 = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow6 = highMaskTop6 | 0xffffull;
        const uint64_t highMaskShifted6 = highMaskTopLow6 << 16;
        const uint64_t highFieldMask6 = highMaskShifted6 | 0xffffull;
        const uint64_t upperField6 = wide(upperBits6) << 32;
        const uint64_t fieldsCleared6 = stackFields8 & highFieldMask6;
        const uint64_t fieldsWithUpper4 = fieldsCleared6 | upperField6;
        call.write<uint64_t>(stackForUpper3 + 0x28, fieldsWithUpper4);
        // type: s1 hierhead
        const uint32_t listNodeWord2 = as<hierhead>(walkNode)->word;
        listHead = listNodeWord2;
        call.leave64(a0, highFieldMask6);
    }
    {
        idBits6 = listHead.full() & 0x3ff80ull;
        stackForId4 = curStackPage + 0x2730;
        call.leave64(v0, idBits6);
        call.leave(a1, stackForId4);
    }
    if (idBits6 != 0)
    {
        const uint32_t idRaw6 = listHead >> 7;
        const uint64_t stackFields9 = call.read<uint64_t>(stackForId4 + 0x28);
        const uint64_t nodeId6 = wide(idRaw6) & 0x7ffull;
        const uint64_t idField6 = nodeId6 << 16;
        const uint64_t stackFieldsCleared6 = stackFields9 & 0xfffffffff800ffffull;
        const uint64_t stackFieldsWithId5 = stackFieldsCleared6 | idField6;
        call.write<uint64_t>(stackForId4 + 0x28, stackFieldsWithId5);
        call.leave64(v1, stackFieldsWithId5);
    }
    {
        const uint32_t curStack = curStackPage + 0x2730;
        const uint32_t nodes = walkNode + 8;
        const uint32_t inst = call.read<uint32_t>(curStack + 0x30);
        const uint32_t point2 = curStack + 0x10;
        const uint32_t matrixIndex = call.read<uint16_t>((curStack + 0x28));
        call.leave(v0, curStack);
        if (call.callGuest(8, kHdPush, kType8Pushed, {argIn(a0, nodes), argIn(a1, matrixIndex), argIn(a2, point2), argIn(a3, 1), argIn(t0, inst)})) return;
    }
type8Pushed:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
    if (call.checkpoint(32, kNode)) return;
    goto node;
type10:
    if (call.callGuest(8, kHdColNode, kColDone, {argIn64(a0, call.reg64(s0))})) return;
colDone:
    call.leave(a0, curStackPage + 0x2730);
    goto pop;
type17:
    if (call.callGuest(8, kHdAnimTransNode, kAnimDone, {argIn64(a0, call.reg64(s0)), argIn64(a1, nextSiblingAt.full())})) return;
animDone:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
    if (animResult.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, curStackPage + 0x2730);
    goto pop;
type18:
    if (call.callGuest(8, kHdBspNode, kBspDone, {argIn64(a0, call.reg64(s0))})) return;
bspDone:
    call.leave(a0, curStackPage + 0x2730);
    goto pop;
type25:
    childCount = as<animCharInstance>(call.reg(s0))->childCount;
    call.leave(a3, childCount);
    call.leave(a2, curStackPage + 0x2730);
    if (wide(childCount) != 0)
    {
        if (call.callGuest(8, kHdPush, kPopNext, {argIn64(t0, walkCursor.full()), argIn(a1, call.read<uint16_t>((call.reg(a2) + 0x28))), argIn(a0, walkNode + 0x2c), argIn(a2, call.reg(a2) + 0x10)})) return;
    }
popNext:
    call.leave(a0, curStackPage + 0x2730);
pop:
    if (call.callGuest(8, kHdPop, kPopped, {argIn64(a1, nextSiblingAt.full())})) return;
popped:
    walkCursor = as<HdTraverseFrame>(call.sp())->nextSibling;
    walkNode = walkCursor;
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
    walkCursor.setFull(as<HdTraverseFrame>(call.sp())->savedS1);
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
    uint32_t stackHasRoom;
    const uint32_t animCharInstance = call.arg(4);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, sp = 29
    };
    const RegVar position{call, a2}; // a2, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    {
        const uint32_t hdStackIdx_4fbe68 = sdata->hdStackIdx_4fbe68;
        // hdStack_5101b0;
        const uint32_t entryOffset = hdStackIdx_4fbe68 << 6;
        const uint32_t hdStack = entryOffset + sym::hdStack_5101b0.address;
        as<HdStack>(hdStack)->nodes = call.reg(a0);
        const uint32_t pointAt = hdStack + offsetof(HdStack, point);
        as<HdStack>(hdStack)->nodeCount = call.reg(a3);
        // type: hdStack HdStack
        as<HdStack>(hdStack)->matrixIndex = call.reg(a1);
        as<HdStack>(hdStack)->animInst = animCharInstance;
        call.leave(v0, sym::hdStack_5101b0.address);
        call.leave(v1, pointAt);
        call.leave(t1, hdStack);
        call.leave(t2, hdStackIdx_4fbe68);
    }
    tmb::decomp::lifted::ld128(call, position, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint64_t nodeFields = as<HdStack>(call.reg(t1))->nodeFields;
        const uint64_t nodeFields2 = as<HdCurStack>(sym::hdCurStack_512730)->nodeFields;
        // hdCurStack_512730+0x28;
        const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
        const uint64_t highMaskShifted = highMaskTopLow << 16;
        const uint64_t highFieldMask = highMaskShifted | 0xffffull;
        const uint64_t fieldsCleared = nodeFields & highFieldMask;
        const uint64_t curUpperRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeFields2) >> 32);
        stackHasRoom = static_cast<int64_t>(call.reg64(t2)) < 150;
        const uint64_t curUpper = curUpperRaw & 0x3fffull;
        const uint64_t curFieldsShifted = nodeFields2 << 16;
        const uint64_t curIdRaw = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
        const uint64_t upperField = curUpper << 32;
        const uint64_t curId = curIdRaw & 0x7ffull;
        const uint64_t fieldsWithUpper = fieldsCleared | upperField;
        const uint64_t idField = curId << 16;
        const uint64_t fieldsIdCleared = fieldsWithUpper & 0xfffffffff800ffffull;
        const uint64_t nodeFields3 = fieldsIdCleared | idField;
        as<HdStack>(call.reg(t1))->nodeFields = nodeFields3;
        call.leave64(v0, idField);
        call.leave64(v1, nodeFields3);
        call.leave64(a0, upperField);
        call.leave(a1, stackHasRoom);
        call.leave64(a2, 0xfffffffff800ffffull);
    }
    if (wide(stackHasRoom) != 0)
    {
        call.leave(v0, call.reg(t2) + 1);
        sdata->hdStackIdx_4fbe68 = call.reg(v0);
    }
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
    uint64_t hierHeadRef;
    uint32_t hdStack;
    uint64_t hdstack;
    uint32_t hdStackIdx_4fbe68;
    uint32_t nodeCount2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, sp = 29
    };
    const RegVar stackEntry{call, a2}; // a2
    const RegVar curStackEntry{call, t0}; // t0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    {
        hdStackIdx_4fbe68 = sdata->hdStackIdx_4fbe68;
        // hdStack_5101b0;
        hdstack = call.reg64(a0);
        const uint32_t entryOffset = hdStackIdx_4fbe68 << 6;
        hdStack = entryOffset + sym::hdPrevPtDot.address;
        hierHeadRef = call.reg64(a1);
        call.leave(v0, sym::hdPrevPtDot.address);
        call.leave(v1, entryOffset);
        stackEntry = hdStack;
        call.leave(a3, hdStackIdx_4fbe68);
        curStackEntry.setFull(hdstack);
        call.leave64(t1, hierHeadRef);
    }
    if (static_cast<int64_t>(wide(hdStackIdx_4fbe68)) > 0)
    {
        {
            const uint32_t nodes = as<HdStack>(hdStack)->nodes;
            const uint32_t hdstackPlus16 = static_cast<uint32_t>(hdstack) + 0x10;
            const uint32_t pointAt = hdStack + offsetof(HdStack, point);
            // type: nodes HierHeadRef
            const uint32_t head = as<HierHeadRef>(nodes)->head;
            // type: t1 HierHeadRef
            as<HierHeadRef>(static_cast<uint32_t>(hierHeadRef))->head = head;
            call.leave(v0, nodes);
            call.leave(v1, head);
            call.leave(a0, pointAt);
            call.leave(a1, hdstackPlus16);
        }
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a1), &call.ctx->r[v0]);
        {
            const uint64_t nodeId = as<HdStack>(stackEntry)->nodeId;
            const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
            const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
            const uint64_t highMaskShifted = highMaskTopLow << 16;
            const uint64_t highFieldMask = highMaskShifted | 0xffffull;
            const uint64_t nodeFields = as<HdCurStack>(curStackEntry)->nodeFields;
            const uint64_t entryUpperShifted = nodeId << 32;
            const uint64_t entryUpperRaw = static_cast<uint64_t>(static_cast<int64_t>(entryUpperShifted) >> 32);
            const uint64_t entryUpper = entryUpperRaw & 0x3fffull;
            const uint64_t fieldsCleared = nodeFields & highFieldMask;
            const uint64_t upperField = entryUpper << 32;
            const uint64_t nodeFields3 = fieldsCleared | upperField;
            as<HdCurStack>(curStackEntry)->nodeFields = nodeFields3;
            const uint64_t fieldsIdCleared = nodeFields3 & 0xfffffffff800ffffull;
            const uint64_t nodeFields2 = as<HdStack>(stackEntry)->nodeFields;
            const uint64_t entryFieldsShifted = nodeFields2 << 16;
            const uint64_t entryIdRaw = static_cast<uint64_t>(static_cast<int64_t>(entryFieldsShifted) >> 32);
            const uint64_t entryId = entryIdRaw & 0x7ffull;
            const uint64_t idField = entryId << 16;
            const uint64_t nodeFields4 = fieldsIdCleared | idField;
            as<HdCurStack>(curStackEntry)->nodeFields = nodeFields4;
            const uint32_t nodeCount = as<HdStack>(stackEntry)->nodeCount;
            // type: a2 HdStack
            const uint32_t matrixIndex = as<HdStack>(stackEntry)->matrixIndex;
            const uint32_t animInst = as<HdStack>(stackEntry)->animInst;
            nodeCount2 = nodeCount - 0x1;
            as<HdStack>(curStackEntry)->matrixIndex = matrixIndex;
            as<HdCurStack>(curStackEntry)->animInst = animInst;
            as<HdStack>(stackEntry)->nodeCount = nodeCount2;
            call.leave(v0, nodeCount2);
            call.leave(v1, matrixIndex);
            call.leave(a0, animInst);
            call.leave64(a1, 0xfffffffff800ffffull);
        }
        if (wide(nodeCount2) == 0)
        {
            call.leave(a3, call.reg(a3) - 0x1);
            sdata->hdStackIdx_4fbe68 = call.reg(a3);
            call.move(v0, a3);
            return;
        }
        {
            const uint32_t nodes2 = as<HdStack>(stackEntry)->nodes;
            const uint32_t nodes3 = nodes2 + 4;
            as<HdStack>(stackEntry)->nodes = nodes3;
        }
        call.move(v0, a3);
        return;
    }
    call.leave(a3, 0xffffffff);
    sdata->hdStackIdx_4fbe68 = 0xffffffffu;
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
    uint32_t stepX2;
    uint32_t csTest;
    uint32_t planeCount3;
    uint32_t planeCount4;
    uint64_t hit2;
    uint32_t hdResult_4fbe582;
    uint32_t volumeWord2;
    uint64_t hdCsTestPts2;
    uint32_t csTraverse_4fb860;
    uint64_t hit;
    uint32_t pointCount;
    uint64_t pointFlagged;
    uint32_t nextPlane;
    uint32_t nextPlane2;
    uint64_t nextPointIndex;
    uint64_t wordTopBits;
    uint32_t morePoints;
    uint32_t testPtDotAt2;
    uint32_t prevPtDotAt2;
    uint32_t morePlanes2;
    uint64_t wordTopBits2;
    uint32_t testPtDotAt;
    uint32_t prevPtDotAt;
    uint32_t morePlanes;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPunt = 0x1c7eb0, kHdRayTest = 0x1c8280, kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSphereTested = 0x1c6b34, kOffsetInPoint = 0x1c6bac, kWorldPoint = 0x1c6bcc, kLocalPoint = 0x1c6bf4, kPointPlaced = 0x1c6c08, kAbovePoint = 0x1c6c3c, kOffsetInPrev = 0x1c6c54, kWorldPrev = 0x1c6c68, kStep = 0x1c6c7c, kLocalStep = 0x1c6c94, kStillPoint = 0x1c6d20, kStepClamped = 0x1c6d34, kClampedPrev = 0x1c6d48, kShortPrev = 0x1c6d64, kPrevPlaced = 0x1c6d74, kPointDot = 0x1c6dac, kPrevDot = 0x1c6ddc, kPunted = 0x1c6e68, kRayTested = 0x1c6e9c, kSingleStep = 0x1c6ee4, kSingleLocalStep = 0x1c6f04, kSinglePrev = 0x1c6f18, kSinglePointDot = 0x1c6f44, kSinglePrevDot = 0x1c6f7c, kSinglePunted = 0x1c6fe8, kSingleRayTested = 0x1c7010, kPlane = 0x1c6d90, kPoint = 0x1c6b70, kSinglePlane = 0x1c6f28
    };
    const RegVar testPoints{call, a1}; // a1, role 2
    const RegVar sphereHit{call, v0}; // v0, role 2
    const RegVar topBitsMask{call, s0}; // s0, role 1
    const RegVar stepPtr{call, s0}; // s0, role 2,4
    const RegVar planePtr{call, s0}; // s0, role 3
    const RegVar spherePointAt{call, s1}; // s1, role 1
    const RegVar curStackAt{call, s1}; // s1, role 2
    const RegVar pointByteOffset{call, s2}; // s2, role 1
    const RegVar planeIndex{call, s2}; // s2, role 2,3,4,5
    const RegVar prevPointAt{call, s3}; // s3, role 3,4,5,6,7
    const RegVar spherePage{call, s4}; // s4, role 1
    const RegVar pointCursor{call, s4}; // s4, role 2,3
    const RegVar placedPointAt{call, s5}; // s5, role 1
    const RegVar matStackPage{call, s5}; // s5, role 2
    const RegVar nextPointCursor{call, s6}; // s6, role 1,3,4
    const RegVar matStackAt{call, s6}; // s6, role 2
    const RegVar collisionVolume{call, s7}; // s7, role 1
    const RegVar stackPointAt{call, fp}; // fp, role 1
    const RegVar bothInside{call, fp}; // fp, role 3,4,5,6
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pointIndex = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t insideFlag = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &testZ = f[0]; // f0, role 6
    uint32_t &absStepX = f[0]; // f0, role 12
    uint32_t &absStepY = f[0]; // f0, role 13
    uint32_t &absStepZ = f[0]; // f0, role 14
    uint32_t &testDot = f[0]; // f0, role 21,30
    uint32_t &testPlaneDist = f[0]; // f0, role 22,31
    uint32_t &prevPointDot = f[0]; // f0, role 23,32
    uint32_t &prevPlaneDist = f[0]; // f0, role 24,33
    uint32_t &stepAlongZ = f[1]; // f1, role 11
    uint32_t &planeDistance = f[1]; // f1, role 18,20,27,29
    uint32_t &unitLimit = f[2]; // f2
    uint32_t &stepAlongY = f[3]; // f3
    uint32_t &zero = f[20]; // f20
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
    {
        const uint64_t hiercollisionvolume2 = call.reg64(a0);
        as<HdColNodeFrame>(call.sp())->savedF20 = f[20];
        const uint32_t volumeWord = as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->word;
        wordTopBits = wide(volumeWord) & 0xfffffffffffc0000ull;
        call.leave64(v0, wordTopBits);
        call.leave(v1, 0x2c0000);
        topBitsMask = 0xfffc0000u;
        hierColPlane = topBitsMask;
        spherePage = 0x510000;
        pointIndex = spherePage;
        collisionVolume.setFull(hiercollisionvolume2);
        hiercollisionvolume2Saved = collisionVolume;
    }
    if (wordTopBits == 0x2c0000ull)
        goto done;
    f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->radius);
    spherePointAt = pointIndex + 0x2740;
    f[13] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->radiusSq);
    if (call.callGuest(8, kHdSphereTest, kSphereTested, {argIn(a0, hiercollisionvolume2Saved + 0x10), argIn64(a1, spherePointAt.full())})) return;
sphereTested:
    {
        const bool c = sphereHit.full() == 0;
        call.leave(v0, sdata->sphereOnlyTest);
        if (c)
            goto done;
    }
    call.leave(v1, sdata->hdResult_4fbe58);
    if (call.reg64(v0) != 0)
        goto sphereOnly;
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (wide(csTest) == 0)
        goto singlePoint;
    {
        const uint64_t hdCsTestPts = call.reg64(a2);
        // type: hdCsTestPts HdCsTestPts
        pointCount = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts))->pointCount;
        call.leave(v0, pointCount);
        testPoints.setFull(hdCsTestPts);
        pointCursor = 0;
        pointIndex = pointCursor;
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto done;
    {
        const uint32_t prevPointPtr2 = call.sp() + offsetof(HdColNodeFrame, prevPoint);
        as<HdColNodeFrame>(call.sp())->prevPointPtr = prevPointPtr2;
        const uint32_t pointEntryAt = testPoints + pointIndex;
        call.leave(v0, pointEntryAt);
    }
point:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    nextPointCursor = pointIndex + 1;
    if (call.reg64(v1) != 0)
        goto nextPoint;
    {
        const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
        const uint32_t hdResult = pointIndex << 6;
        const uint32_t hdResult2 = hdResult + hdResult_4fbe58;
        // type: hdResult2 HdResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult2)->hit));
        const uint32_t pointOffset = pointIndex << 4;
        call.leave(v0, pointOffset);
        call.leave(v1, hdResult2);
        call.leave64(a0, hit);
    }
    if (hit != 0)
        goto nextPoint;
    // type: a1 HdCsTestPts
    {
        const uint32_t cs = as<HdCsTestPts>(testPoints)->cs;
        const uint32_t testPtOffset = call.reg(v0) + 0x70;
        const uint64_t pointOut = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        const uint32_t testPtAt = testPoints + testPtOffset;
        call.leave(a0, csPlus32);
        call.leave(a1, testPtAt);
        call.leave64(a2, pointOut);
        pointByteOffset = testPtOffset;
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    {
        // hdWsTestPt;
        const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
        // hdMatStack_512770;
        const uint64_t rhs = call.reg64(sp);
        call.leave(v0, 0x510000);
        call.leave(v1, 0x510000);
        call.leave(a0, sym::hdWsTestPt.address);
        call.leave(a1, hdTestPt_4fbe4c);
        call.leave64(a2, rhs);
        call.leave(s3, sym::hdWsTestPt.address);
        matStackAt = sym::hdMatStack_512770.address;
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    {
        const uint32_t stepAddr = call.sp() + offsetof(HdColNodeFrame, stepX);
        // hdCurStack_512730;
        const uint64_t out = call.reg64(sp);
        const uint32_t curMatrixIndex = call.read<uint16_t>((sym::hdCurStack_512730.address + 0x28));
        const uint32_t curMatrixOffset = curMatrixIndex << 6;
        const uint32_t vector2 = curMatrixOffset + matStackAt;
        call.leave(v0, 0x510000);
        call.leave(a0, vector2);
        call.leave64(a1, out);
        call.leave(a2, stepAddr);
        stepPtr = stepAddr;
        hierColPlane = stepPtr;
        curStackAt = sym::hdCurStack_512730.address;
        stackPointAt = (sym::hdCurStack_512730.address + 0x10);
        insideFlag = stackPointAt;
    }
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    placedPointAt = call.sp() + offsetof(HdColNodeFrame, pointX);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn64(a1, stackPointAt.full()), argIn64(a0, placedPointAt.full()), argIn64(a2, stepPtr.full())})) return;
pointPlaced:
    {
        const uint32_t hdCsTestPts_4fbe48 = sdata->hdCsTestPts_4fbe48;
        const uint32_t pointEntryAt2 = hdCsTestPts_4fbe48 + pointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(pointEntryAt2 + 0x3a)));
        testZ = as<HdColNodeFrame>(call.sp())->pointZ;
        call.leave(v0, pointEntryAt2);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdCsTestPts_4fbe48);
    }
    if (pointFlagged != 0)
    {
        {
            const uint32_t prevPointPtr = as<HdColNodeFrame>(call.sp())->prevPointPtr;
            f[14] = bozo::fadd(ctx, testZ, 0x40a00000u);
            f[12] = as<HdColNodeFrame>(call.sp())->pointX;
            f[13] = as<HdColNodeFrame>(call.sp())->pointY;
            call.leave(at, 0x40a00000);
            call.leave(a0, prevPointPtr);
            call.leave(s3, prevPointPtr);
        }
        if (call.callGuest(8, kMathfSetFVector, kAbovePoint)) return;
    abovePoint:
        call.leave(fp, 1);
        insideFlag = call.reg(fp);
        goto planes;
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPrev, {argIn(a0, sdata->hdPrevMat_4fbe54), argIn(a1, call.reg(a1) + pointByteOffset), argIn64(a2, call.reg64(sp))})) return;
offsetInPrev:
    {
        const uint32_t hdPrevPt_4fbe50 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t rhs2 = call.reg64(sp);
        if (call.callGuest(8, kMathfAddVector, kWorldPrev, {argIn(a0, sym::hdWsPrevPt.address), argIn(a1, hdPrevPt_4fbe50), argIn64(a2, rhs2)})) return;
    }
worldPrev:
    {
        const uint64_t rhs3 = call.reg64(s3);
        // hdWsPrevPt;
        const uint64_t stepOut = call.reg64(sp);
        if (call.callGuest(8, kMathfSubVector, kStep, {argIn64(a0, stepOut), argIn(a1, sym::hdWsPrevPt.address), argIn64(a2, rhs3)})) return;
    }
step:
    {
        const uint32_t curMatrixIndex2 = call.read<uint16_t>((curStackAt + 0x28));
        const uint64_t out2 = call.reg64(sp);
        const uint64_t stepArg = stepPtr.full();
        const uint32_t curMatrixOffset2 = curMatrixIndex2 << 6;
        const uint32_t vector3 = curMatrixOffset2 + matStackAt;
        if (call.callGuest(8, kMulVec, kLocalStep, {argIn(a0, vector3), argIn64(a1, out2), argIn64(a2, stepArg)})) return;
    }
localStep:
    stepX2 = as<HdColNodeFrame>(call.sp())->stepX;
    f[4] = stepX2;
    call.leave(at, 0x3f800000); // 1.0f
    unitLimit = 0x3f800000u;
    absStepX = stepX2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepX, 0x3f800000u));
    stepAlongY = as<HdColNodeFrame>(call.sp())->stepY;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    absStepY = stepAlongY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepY, unitLimit));
    stepAlongZ = as<HdColNodeFrame>(call.sp())->stepZ;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    absStepZ = stepAlongZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepZ, unitLimit));
    if (!bozo::fcond(ctx))
    {
        prevPointAt = as<HdColNodeFrame>(call.sp())->prevPointPtr;
        goto shortStep;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(stepAlongY, 0u));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s0);
            goto clampStep;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(stepAlongZ, f[0]));
        prevPointAt = as<HdColNodeFrame>(call.sp())->prevPointPtr;
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfCopyVector, kStillPoint, {argIn64(a1, call.reg64(fp)), argIn64(a0, prevPointAt.full())})) return;
        stillPoint:
            call.move(a2, s0);
            goto prevReady;
        }
        call.move(a0, s0);
    }
clampStep:
    if (call.callGuest(8, kMathfNormalize, kStepClamped, {argIn64(a1, stepPtr.full())})) return;
stepClamped:
    prevPointAt = as<HdColNodeFrame>(call.sp())->prevPointPtr;
    if (call.callGuest(8, kMathfAddVector, kClampedPrev, {argIn64(a1, placedPointAt.full()), argIn64(a2, stepPtr.full()), argIn64(a0, prevPointAt.full())})) return;
clampedPrev:
    call.move(a2, s0);
    goto prevReady;
shortStepReload:
    prevPointAt = as<HdColNodeFrame>(call.sp())->prevPointPtr;
shortStep:
    if (call.callGuest(8, kMathfAddVector, kShortPrev, {argIn64(a1, placedPointAt.full()), argIn64(a2, stepPtr.full()), argIn64(a0, prevPointAt.full())})) return;
shortPrev:
    call.move(a2, s0);
prevReady:
    if (call.callGuest(8, kMathfAddVector, kPrevPlaced, {argIn64(a0, prevPointAt.full()), argIn64(a1, placedPointAt.full())})) return;
prevPlaced:
    bothInside = 1;
    insideFlag = bothInside;
planes:
    planeCount3 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount3);
    sdata->hdBothInCollision_4fbe64 = insideFlag;
    planeIndex = 0;
    if (static_cast<int64_t>(wide(planeCount3)) <= 0)
        goto noPlanes;
    nextPointCursor = pointIndex + 1;
    call.leave(v0, planeIndex << 4);
plane:
    {
        const uint64_t rhs5 = placedPointAt.full();
        const uint32_t planeOffset = call.reg(v0) + 0x30;
        zero = 0;
        const uint32_t lhs = hiercollisionvolume2Saved + planeOffset;
        const uint32_t dotOffset = planeIndex << 2;
        call.leave(v0, planeOffset);
        call.leave(a0, lhs);
        call.leave64(a1, rhs5);
        planePtr = lhs;
        hierColPlane = planePtr;
        call.leave(s1, dotOffset);
    }
    if (call.callGuest(8, kMathfDotProduct, kPointDot)) return;
pointDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        // hdTestPtDot;
        testPlaneDist = bozo::fsub(ctx, testDot, planeDistance);
        testPtDotAt = call.reg(s1) + sym::hdTestPtDot.address;
        call.leave(v0, testPtDotAt);
        call.leave(v1, 0x510000);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(zero, testPlaneDist));
    element<&GameBss::hdTestPtDot>(testPtDotAt) = testPlaneDist;
    if (!bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfDotProduct, kPrevDot, {argIn64(a0, planePtr.full()), argIn64(a1, prevPointAt.full())})) return;
    prevDot:
        {
            planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
            // hdPrevPtDot;
            prevPlaneDist = bozo::fsub(ctx, prevPointDot, planeDistance);
            prevPtDotAt = call.reg(s1) + sym::hdPrevPtDot.address;
            call.leave(v0, prevPtDotAt);
            call.leave(v1, sym::hdPrevPtDot.address);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(zero, prevPlaneDist));
        element<&GameBss::hdPrevPtDot>(prevPtDotAt) = prevPlaneDist;
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe64 = 0;
        }
        {
            const uint32_t planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
            nextPlane = planeIndex + 1;
            morePlanes = static_cast<int64_t>(wide(nextPlane)) < static_cast<int64_t>(wide(planeCount));
            planeIndex = nextPlane;
        }
        {
            const bool c = wide(morePlanes) != 0;
            call.leave(v0, nextPlane << 4);
            if (c)
            {
                if (call.checkpoint(32, kPlane)) return;
                goto plane;
            }
        }
         goto planesDone;
    }
    bothInside = 0;
    insideFlag = bothInside;
    goto planesDone;
noPlanes:
    nextPointCursor = pointIndex + 1;
planesDone:
    call.leave(v0, sdata->hdBothInCollision_4fbe64);
    if (bothInside.full() == 0)
        goto nextPointReload;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x510000);
        if (c)
            goto rayTest;
    }
    {
        const uint32_t curStack = call.reg(v0) + 0x2730;
        const uint64_t point2 = placedPointAt.full();
        const uint32_t matrixIndex = element<&GameBss::hdCurStack>(curStack).matrixIndex;
        const uint64_t prev = prevPointAt.full();
        // hdMatStack_512770;
        const uint64_t index = pointCursor.full();
        const uint32_t matrixOffset = matrixIndex << 6;
        const uint64_t vol = collisionVolume.full();
        const uint32_t matrix3 = matrixOffset + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        if (call.callGuest(8, kHdPunt, kPunted, {argIn64(a0, point2), argIn64(a1, prev), argIn(a2, matrix3), argIn64(a3, vol), argIn64(t0, index)})) return;
    }
punted:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
rayTest:
    {
        const uint32_t hdCurStack = call.reg(v0) + 0x2730;
        const uint64_t point3 = placedPointAt.full();
        // type: hdCurStack HdCurStack
        const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint64_t prev2 = prevPointAt.full();
        // hdMatStack_512770;
        const uint64_t index2 = pointCursor.full();
        const uint32_t matrixOffset2 = matrixIndex2 << 6;
        const uint64_t vol2 = collisionVolume.full();
        const uint32_t matrix4 = matrixOffset2 + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        if (call.callGuest(8, kHdRayTest, kRayTested, {argIn64(a0, point3), argIn64(a1, prev2), argIn(a2, matrix4), argIn64(a3, vol2), argIn64(t0, index2)})) return;
    }
rayTested:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
nextPointReload:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
nextPoint:
    {
        hdCsTestPts2 = call.reg64(a2);
        nextPointIndex = nextPointCursor.full();
        // type: hdCsTestPts2 HdCsTestPts
        const uint32_t pointCount2 = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts2))->pointCount;
        morePoints = static_cast<int64_t>(nextPointIndex) < static_cast<int64_t>(wide(pointCount2));
        call.leave64(a1, hdCsTestPts2);
        pointCursor.setFull(nextPointIndex);
        pointIndex = pointCursor;
    }
    {
        const bool c = wide(morePoints) != 0;
        call.leave(v0, static_cast<uint32_t>(hdCsTestPts2) + static_cast<uint32_t>(nextPointIndex));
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
    matStackPage = 0x510000;
    bothInside = 1;
    insideFlag = bothInside;
    planeIndex = 0;
    if (call.callGuest(8, kMathfSubVector, kSingleStep)) return;
singleStep:
    {
        const uint32_t singleMatrixIndex = call.read<uint16_t>((call.reg(s1) + 0x18));
        const uint32_t stepAddr2 = call.sp() + offsetof(HdColNodeFrame, stepX);
        const uint32_t matStack = matStackPage + 0x2770;
        const uint64_t out3 = call.reg64(sp);
        const uint32_t singleMatrixOffset = singleMatrixIndex << 6;
        const uint32_t vector = singleMatrixOffset + matStack;
        call.leave(v0, matStack);
        call.leave(a0, vector);
        call.leave64(a1, out3);
        call.leave(a2, stepAddr2);
        stepPtr = stepAddr2;
        hierColPlane = stepPtr;
    }
    if (call.callGuest(8, kMulVec, kSingleLocalStep)) return;
singleLocalStep:
    prevPointAt = call.sp() + offsetof(HdColNodeFrame, prevPoint);
    if (call.callGuest(8, kMathfAddVector, kSinglePrev, {argIn64(a1, call.reg64(s1)), argIn64(a2, stepPtr.full()), argIn64(a0, prevPointAt.full())})) return;
singlePrev:
    planeCount4 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount4);
    sdata->hdBothInCollision_4fbe64 = insideFlag;
    if (static_cast<int64_t>(wide(planeCount4)) <= 0)
        goto singleDone;
    call.leave(v0, planeIndex << 4);
singlePlane:
    {
        const uint32_t rhs4 = pointIndex + 0x2740;
        const uint32_t planeOffset2 = call.reg(v0) + 0x30;
        zero = 0;
        const uint32_t lhs2 = hiercollisionvolume2Saved + planeOffset2;
        const uint32_t dotOffset2 = planeIndex << 2;
        call.leave(v0, planeOffset2);
        call.leave(a0, lhs2);
        call.leave(a1, rhs4);
        call.leave(s0, lhs2);
        hierColPlane = call.reg(s0);
        call.leave(s1, dotOffset2);
    }
    if (call.callGuest(8, kMathfDotProduct, kSinglePointDot)) return;
singlePointDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        // hdTestPtDot;
        testPlaneDist = bozo::fsub(ctx, testDot, planeDistance);
        testPtDotAt2 = call.reg(s1) + sym::hdTestPtDot.address;
        call.leave(v0, testPtDotAt2);
        call.leave(v1, 0x510000);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(zero, testPlaneDist));
    element<&GameBss::hdTestPtDot>(testPtDotAt2) = testPlaneDist;
    if (bozo::fcond(ctx))
    {
        bothInside = 0;
        insideFlag = bothInside;
    }
    call.move(a0, s0);
    if (bothInside.full() != 0)
    {
        if (call.callGuest(8, kMathfDotProduct, kSinglePrevDot, {argIn64(a1, prevPointAt.full())})) return;
    singlePrevDot:
        {
            planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
            // hdPrevPtDot;
            prevPlaneDist = bozo::fsub(ctx, prevPointDot, planeDistance);
            prevPtDotAt2 = call.reg(s1) + sym::hdPrevPtDot.address;
            call.leave(v0, prevPtDotAt2);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(zero, prevPlaneDist));
        element<&GameBss::hdPrevPtDot>(prevPtDotAt2) = prevPlaneDist;
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe64 = 0;
        }
    }
    {
        const uint32_t planeCount2 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
        nextPlane2 = planeIndex + 1;
        morePlanes2 = static_cast<int64_t>(wide(nextPlane2)) < static_cast<int64_t>(wide(planeCount2));
        planeIndex = nextPlane2;
    }
    {
        const bool c = wide(morePlanes2) != 0;
        call.leave(v0, nextPlane2 << 4);
        if (c)
        {
            if (call.checkpoint(32, kSinglePlane)) return;
            goto singlePlane;
        }
    }
singleDone:
    call.leave(v0, sdata->hdBothInCollision_4fbe64);
    if (bothInside.full() == 0)
        goto done;
    call.leave(a0, pointIndex + 0x2740);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t matStack2 = matStackPage + 0x2770;
            const uint32_t puntMatrixIndex = call.read<uint16_t>((call.reg(a0) + 0x18));
            const uint64_t prev3 = prevPointAt.full();
            const uint64_t vol3 = collisionVolume.full();
            const uint32_t puntMatrixOffset = puntMatrixIndex << 6;
            const uint32_t matrix = puntMatrixOffset + matStack2;
            call.leave(v0, matStack2);
            if (call.callGuest(8, kHdPunt, kSinglePunted, {argIn64(a1, prev3), argIn(a2, matrix), argIn64(a3, vol3), argIn(t0, 0)})) return;
        }
    singlePunted:
        call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
        goto doneKeepRa;
    }
    {
        const uint32_t matStack3 = matStackPage + 0x2770;
        const uint32_t rayMatrixIndex = call.read<uint16_t>((call.reg(a0) + 0x18));
        const uint64_t prev4 = prevPointAt.full();
        const uint64_t vol4 = collisionVolume.full();
        const uint32_t rayMatrixOffset = rayMatrixIndex << 6;
        const uint32_t matrix2 = rayMatrixOffset + matStack3;
        call.leave(v0, matStack3);
        if (call.callGuest(8, kHdRayTest, kSingleRayTested, {argIn64(a1, prev4), argIn(a2, matrix2), argIn64(a3, vol4), argIn(t0, 0)})) return;
    }
singleRayTested:
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    goto doneKeepRa;
sphereOnly:
    // type: v1 HdResult
    hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v1))->hit));
    call.leave64(v0, hit2);
    call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
    if (hit2 != 0)
        goto doneKeepRa;
    {
        as<HdResult>(call.reg(v1))->hit = 1u;
        volumeWord2 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->word;
        wordTopBits2 = wide(volumeWord2) & call.reg64(s0);
        hdResult_4fbe582 = sdata->hdResult_4fbe58;
        call.leave64(v0, wordTopBits2);
        call.leave(v1, volumeWord2);
        call.leave(a0, hdResult_4fbe582);
    }
    if (wordTopBits2 != 0)
    {
        {
            const uint32_t surface = volumeWord2 >> 18;
            as<HdResult>(hdResult_4fbe582)->surface = surface;
            const uint32_t volumeWord3 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->word;
            const uint32_t handleRaw = volumeWord3 >> 7;
            call.leave(v0, handleRaw);
            call.leave(v1, surface);
        }
    }
    else
    {
        const uint32_t nodeId = as<HdCurStack>(call.reg(s1) - 0x10)->nodeId;
        const uint64_t surface2 = wide(nodeId) & 0x3fffull;
        as<HdResult>(hdResult_4fbe582)->surface = static_cast<uint32_t>(surface2);
        const uint64_t nodeFields = as<HdCurStack>(call.reg(s1) - 0x10)->nodeFields;
        const uint64_t curFieldsShifted = nodeFields << 16;
        const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
        call.leave64(v0, handleRaw2);
        call.leave64(v1, surface2);
    }
    {
        const uint64_t handle = call.reg64(v0) & 0x7ffull;
        as<HdResult>(hdResult_4fbe582)->handle = static_cast<uint32_t>(handle);
        csTraverse_4fb860 = sdata->csTraverse_4fb860;
    }
    {
        const bool c = wide(csTraverse_4fb860) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<HdResult>(hdResult_4fbe582)->csHit = 1u;
            const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            as<HdResult>(hdResult_4fbe583)->otherCs = hdCsBeingTested_4fbe5c;
            call.leave(v0, hdCsBeingTested_4fbe5c);
            call.leave(v1, hdResult_4fbe583);
        }
    }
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
    uint32_t negAngleX2;
    uint32_t negAngleY;
    uint32_t negAngleZ;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint32_t tracingGrid_4fbe74;
    uint32_t childCountMinus1;
    uint64_t headWords;
    uint32_t hdMatIdx_4fbe6c2;
    uint32_t animInst;
    uint32_t animated;
    uint64_t preBit;
    uint32_t matrixRoom;
    uint64_t idBits;
    uint32_t channelValuesAt;
    uint64_t headTopBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1c6818, kMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kChecked = 0x1c73ec, kRotated = 0x1c752c, kPreApplied = 0x1c755c, kPostApplied = 0x1c756c, kPreMultiplied = 0x1c7584, kPreCopied = 0x1c7590, kCopiedForPost = 0x1c75b0, kPostOnly = 0x1c75c0, kTranslated = 0x1c75d4, kCleared = 0x1c75f4, kPointMoved = 0x1c7604, kPointCopied = 0x1c7610, kPointTransformed = 0x1c7620, kMatrixPushed = 0x1c7658, kChildrenPushed = 0x1c7728
    };
    const RegVar nodeHeadWords{call, a0}; // a0, role 20
    const RegVar channelValuesPtr{call, s0}; // s0, role 1,2
    const RegVar tempMatrixAt{call, s0}; // s0, role 3,6
    const RegVar translationRow{call, s0}; // s0, role 7,8
    const RegVar transformNode{call, s1}; // s1, role 1
    const RegVar instanceMatrix{call, s2}; // s2, role 1
    const RegVar stackPage{call, s3}; // s3, role 1
    const RegVar curStackEntry{call, s3}; // s3, role 2,3
    const RegVar stackPoint{call, s4}; // s4, role 1
    uint32_t nodeKeptSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t matrix = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &channelValue = f[0]; // f0, role 3,6,9,12,13,14
    uint32_t &nodeAngle = f[0]; // f0, role 4,7,10
    uint32_t &weight = f[1]; // f1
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
    {
        // hdCurStack_512730;
        {
            const uint64_t node = call.reg64(a0);
            const uint64_t next = call.reg64(a1);
            animInst = as<HdCurStack>(sym::hdCurStack_512730.address)->animInst;
            channelValuesAt = animInst + 4;
            const uint64_t nodeArg = node;
            const uint64_t nodeKept = node;
            const uint64_t nextKept = next;
            hierHeadRef = static_cast<uint32_t>(nextKept);
            call.leave(v0, animInst);
            call.leave(v1, channelValuesAt);
            call.leave(a0, animInst);
            call.leave64(a1, nodeArg);
            channelValuesPtr = 0;
            transformNode.setFull(nodeKept);
            nodeKeptSaved = transformNode;
            stackPage = 0x510000;
            hdCurStack = stackPage;
            call.leave64(s5, nextKept);
        }
    }
    if (wide(animInst) != 0)
        channelValuesPtr.setFull(wide(channelValuesAt));
    if (call.callGuest(8, kAnimationCheckDirty, kChecked)) return;
checked:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->weightChannel)));
    call.leave64(a0, weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        call.leave(v1, as<animCharInstance>(channelValuesPtr - 0x4)->channelValues);
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        weight = 0x3f800000u;
         goto checkWeight;
    }
    {
        const uint32_t animChannelArray = call.reg(a0) << 2;
        const uint32_t animChannelArray2 = animChannelArray + call.reg(v1);
        // type: animChannelArray2 AnimChannelArray
        weight = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, animChannelArray2);
    }
checkWeight:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(weight, 0u));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, hdCurStack + 0x2730);
    if (channelValuesPtr.full() == 0)
        goto noInstance;
    {
        const uint32_t matrixIndex = as<animtransform>(nodeKeptSaved)->matrixIndex;
        const uint32_t animInst2 = as<HdCurStack>(call.reg(v0))->animInst;
        const uint32_t matrixOffset = matrixIndex << 6;
        animated = as<animtransform>(nodeKeptSaved)->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t instMatrix = matrices + matrixOffset;
        call.leave(v0, matrices);
        call.leave(v1, matrixOffset);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        instanceMatrix = instMatrix;
        matrix = instanceMatrix;
    }
    if (wide(animated) == 0)
        goto unanimated;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        call.leave(v1, static_cast<uint32_t>(angleChannel0) << 2);
        if (!c)
        {
            const uint32_t channelValues = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray3 = call.reg(v1) + channelValues;
            // type: animChannelArray3 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(nodeKeptSaved)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues);
        }
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel1)));
    call.leave64(v1, angleChannel1);
    negAngleX2 = nodeAngle ^ 0x80000000;
    f[0] = negAngleX2;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleX = negAngleX2;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        const uint32_t channelValues2 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t channelOffset1 = static_cast<uint32_t>(angleChannel1) << 2;
        const uint32_t animChannelArray7 = channelOffset1 + channelValues2;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
        as<animtransform>(nodeKeptSaved)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues2);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel2)));
    call.leave64(v1, angleChannel2);
    negAngleY = nodeAngle ^ 0x80000000;
    f[0] = negAngleY;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleY = negAngleY;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        const uint32_t channelValues3 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t channelOffset2 = static_cast<uint32_t>(angleChannel2) << 2;
        const uint32_t animChannelArray8 = channelOffset2 + channelValues3;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
        as<animtransform>(nodeKeptSaved)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues3);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->moveChannel0)));
    call.leave64(v1, moveChannel0);
    negAngleZ = nodeAngle ^ 0x80000000;
    f[0] = negAngleZ;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleZ = negAngleZ;
    if (static_cast<int64_t>(moveChannel0) >= 0)
    {
        const uint32_t channelValues4 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t animChannelArray4 = static_cast<uint32_t>(moveChannel0) << 2;
        const uint32_t animChannelArray5 = animChannelArray4 + channelValues4;
        // type: animChannelArray5 AnimChannelArray
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
        as<animtransform>(nodeKeptSaved)->translationX = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues4);
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        call.leave(v1, static_cast<uint32_t>(moveChannel1) << 2);
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray6 = call.reg(v1) + channelValues5;
            // type: animChannelArray6 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
            as<animtransform>(nodeKeptSaved)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        call.leave(v1, static_cast<uint32_t>(moveChannel2) << 2);
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray9 = call.reg(v1) + channelValues6;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray9)->value);
            as<animtransform>(nodeKeptSaved)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues6);
            call.leave(v1, animChannelArray9);
        }
    }
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated, {argIn64(a0, instanceMatrix.full()), argIn(a1, call.sp() + offsetof(HdAnimTransNodeFrame, negAngleX))})) return;
rotated:
    {
        const uint64_t flags = as<animtransform>(nodeKeptSaved)->flags;
        preBit = flags & 0x10000ull;
        call.leave64(v1, flags);
    }
    {
        const bool c = preBit == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto noPre;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kPreApplied, {argIn(a1, nodeKeptSaved + 0x40), argIn64(a0, tempMatrixAt.full()), argIn64(a2, instanceMatrix.full())})) return;
    preApplied:
        if (call.callGuest(8, kMathfMulMatrix, kPostApplied, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeKeptSaved + 0x80)})) return;
    postApplied:
        call.leave(s0, matrix + 0x30);
        goto addTranslation;
    }
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied, {argIn(a1, nodeKeptSaved + 0x40), argIn64(a0, call.reg64(s0)), argIn64(a2, instanceMatrix.full())})) return;
preMultiplied:
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied, {argIn64(a1, call.reg64(s0)), argIn64(a0, instanceMatrix.full())})) return;
preCopied:
    call.leave(s0, matrix + 0x30);
    goto addTranslation;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kCopiedForPost, {argIn64(a1, instanceMatrix.full()), argIn64(a0, tempMatrixAt.full())})) return;
    copiedForPost:
        if (call.callGuest(8, kMathfMulMatrix, kPostOnly, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeKeptSaved + 0x80)})) return;
    }
postOnly:
    translationRow = matrix + 0x30;
addTranslation:
    if (call.callGuest(8, kMathfAddVector, kTranslated, {argIn(a2, nodeKeptSaved + 0x30), argIn64(a0, translationRow.full()), argIn64(a1, translationRow.full())})) return;
translated:
    curStackEntry = hdCurStack + 0x2730;
    hdCurStack = curStackEntry;
    goto transformPoint;
unanimated:
    translationRow = matrix + 0x30;
    curStackEntry = hdCurStack + 0x2730;
    hdCurStack = curStackEntry;
transformPoint:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    stackPoint = hdCurStack + 0x10;
    if (call.callGuest(8, kAnimationClearDirty, kCleared)) return;
cleared:
    if (call.callGuest(8, kMathfSubVector, kPointMoved, {argIn64(a2, translationRow.full()), argIn64(a0, stackPoint.full()), argIn64(a1, stackPoint.full())})) return;
pointMoved:
    if (call.callGuest(8, kMathfCopyVector, kPointCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, stackPoint.full())})) return;
pointCopied:
    if (call.callGuest(8, kMulVec, kPointTransformed, {argIn64(a0, instanceMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackPoint.full())})) return;
pointTransformed:
    {
        const uint32_t hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        hdMatIdx_4fbe6c2 = hdMatIdx_4fbe6c + 1;
        call.leave(v0, matrixRoom);
        call.leave(v1, hdMatIdx_4fbe6c2);
    }
    if (wide(matrixRoom) != 0)
    {
        {
            const uint32_t parentMatrixIndex = call.read<uint16_t>((hdCurStack + 0x28));
            const uint32_t newMatrixOffset = hdMatIdx_4fbe6c2 << 6;
            // hdMatStack_512770;
            const uint32_t parentMatrixOffset = parentMatrixIndex << 6;
            const uint32_t lhs = parentMatrixOffset + sym::hdMatStack_512770.address;
            const uint32_t newMatrix = newMatrixOffset + sym::hdMatStack_512770.address;
            const uint64_t rhs = instanceMatrix.full();
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c2;
            call.leave(v0, sym::hdMatStack_512770.address);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed, {argIn(a0, newMatrix), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixPushed:
    tracingGrid_4fbe74 = sdata->tracingGrid_4fbe74;
    {
        const bool c = wide(tracingGrid_4fbe74) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbe6c));
        if (!c)
        {
            as<HdCurStack>(hdCurStack)->matrixIndex = call.reg(v0);
            goto childrenPushed;
        }
    }
    {
        const uint32_t firstChild = as<animtransform>(nodeKeptSaved)->firstChild;
        const uint64_t topBitsMask = 0xfffcull << 16;
        const uint32_t childCount = as<animtransform>(nodeKeptSaved)->childCount;
        // type: s5 HierHeadRef
        as<HierHeadRef>(hierHeadRef)->head = firstChild;
        childCountMinus1 = childCount - 0x1;
        const uint32_t newMatrixIndex = call.read<uint16_t>(sym::hdMatIdx_4fbe6c);
        as<HdCurStack>(hdCurStack)->matrixIndex = newMatrixIndex;
        headWords = as<animtransform>(nodeKeptSaved)->headWords;
        headTopBits = headWords & topBitsMask;
        call.leave(v0, newMatrixIndex);
        call.leave64(v1, headTopBits);
        call.leave64(a0, headWords);
        call.leave(a3, childCountMinus1);
    }
    if (headTopBits != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t upperRaw = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        const uint64_t stackFields = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
        const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
        const uint64_t highMaskShifted = highMaskTopLow << 16;
        const uint64_t highFieldMask = highMaskShifted | 0xffffull;
        const uint64_t upperBits = upperRaw & 0x3fffull;
        const uint64_t fieldsCleared = stackFields & highFieldMask;
        const uint64_t upperField = upperBits << 32;
        const uint64_t fieldsWithUpper = fieldsCleared | upperField;
        call.write<uint64_t>(hdCurStack + 0x28, fieldsWithUpper);
        const uint64_t headWords2 = as<animtransform>(nodeKeptSaved)->headWords;
        call.leave64(v1, fieldsWithUpper);
        nodeHeadWords.setFull(headWords2);
    }
    {
        idBits = nodeHeadWords.full() & 0x3ff80ull;
        call.leave64(v0, idBits);
    }
    if (idBits != 0)
    {
        const uint64_t headIdShifted = nodeHeadWords.full() << 25;
        const uint64_t idRaw = static_cast<uint64_t>(static_cast<int64_t>(headIdShifted) >> 32);
        const uint64_t stackFields2 = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t nodeId = idRaw & 0x7ffull;
        const uint64_t stackFieldsCleared = stackFields2 & 0xfffffffff800ffffull;
        const uint64_t idField = nodeId << 16;
        const uint64_t stackFieldsWithId = stackFieldsCleared | idField;
        call.write<uint64_t>(hdCurStack + 0x28, stackFieldsWithId);
        call.leave64(v0, idField);
        call.leave64(v1, stackFieldsWithId);
    }
    call.leave(a0, nodeKeptSaved + 0xd0);
    if (wide(childCountMinus1) != 0)
    {
        if (call.callGuest(8, kHdPush, kChildrenPushed, {argIn(t0, as<HdCurStack>(hdCurStack)->animInst), argIn(a1, sdata->hdMatIdx_4fbe6c), argIn64(a2, stackPoint.full())})) return;
    }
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
    uint32_t stepX2;
    uint32_t prevY;
    uint32_t prevZ;
    uint32_t pointX2;
    uint32_t pointY;
    uint32_t pointZ;
    uint32_t x;
    uint32_t mirrorX2;
    uint32_t y;
    uint32_t mirrorY;
    uint32_t z;
    uint32_t prevX2;
    uint32_t prevY2;
    uint32_t prevZ2;
    uint32_t hitPlaneDist;
    uint32_t hitPlaneOffset;
    uint32_t pointX3;
    uint32_t pointY2;
    uint32_t pointZ2;
    uint32_t stepX3;
    uint32_t hitPlaneDist2;
    uint32_t rayPlaneOffset;
    uint32_t depth;
    uint32_t prevPtr4;
    uint32_t prevPtr5;
    uint32_t prevPtr6;
    uint64_t hitIndex2;
    uint32_t hitKind;
    uint64_t hitIndex3;
    uint32_t hitKind2;
    uint32_t hdResult_4fbe5812;
    uint32_t hitKind3;
    uint64_t hitIndex4;
    uint32_t hitKind4;
    uint32_t hdResult_4fbe5811;
    uint32_t hdResult_4fbe588;
    uint32_t node3;
    uint32_t rayNodeWord;
    uint32_t csTraverse_4fb860;
    uint64_t hit2;
    uint64_t hit3;
    uint64_t pointActive;
    uint32_t pointCount;
    uint64_t pointFlagged;
    uint64_t wordTopBits;
    uint32_t morePoints;
    uint64_t wordTopBits3;
    uint64_t wordTopBits2;
    uint32_t hitNodeWord;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kBspVecTest = 0x201650, kMemset = 0x21d0b8, kOffsetInPoint = 0x1c7818, kWorldPoint = 0x1c783c, kLocalPoint = 0x1c7860, kPointPlaced = 0x1c7874, kAbovePoint = 0x1c78a8, kOffsetInPrev = 0x1c78c4, kWorldPrev = 0x1c78d8, kStep = 0x1c78ec, kLocalStep = 0x1c7904, kStillPoint = 0x1c7990, kStepClamped = 0x1c79a4, kClampedPrev = 0x1c79b8, kShortPrev = 0x1c79d4, kPrevPlaced = 0x1c79e4, kResultCleared = 0x1c7a28, kTested = 0x1c7a3c, kMirrorOffset = 0x1c7a90, kMirrorWorld = 0x1c7aa4, kMirrorStep = 0x1c7abc, kMirrorLocal = 0x1c7ae4, kMirrorPlaced = 0x1c7af4, kMirrorCleared = 0x1c7b1c, kMirrorTested = 0x1c7b30, kHitDepth = 0x1c7b90, kHitNormal = 0x1c7bc8, kHitOffset = 0x1c7bd8, kHitWorldOffset = 0x1c7bf8, kHitPoint = 0x1c7c10, kRayDir = 0x1c7d00, kRayCleared = 0x1c7d50, kRayTested = 0x1c7d64, kRayDepth = 0x1c7dbc, kRayNormal = 0x1c7de8, kRayOffset = 0x1c7dfc, kRayWorldOffset = 0x1c7e14, kRayHitPoint = 0x1c7e24, kPoint = 0x1c77d8
    };
    const RegVar csTestPoints{call, a1}; // a1, role 1
    const RegVar bspNode{call, a0}; // a0, role 0
    const RegVar prevPointPtr{call, s0}; // s0, role 2,3,4,5,6
    const RegVar resultNormalAt{call, s0}; // s0, role 8
    const RegVar mirrorAt{call, s0}; // s0, role 9
    const RegVar stepPtr{call, s1}; // s1, role 1
    const RegVar curStackEntry{call, s1}; // s1, role 2
    const RegVar scratchVectorAt{call, s2}; // s2, role 1
    const RegVar rayResultAt{call, s2}; // s2, role 2
    const RegVar pointAt{call, s3}; // s3, role 1
    const RegVar rayWorkAt{call, s3}; // s3, role 2
    const RegVar matStackBase{call, s4}; // s4, role 1,3
    const RegVar bspResultPtr{call, s4}; // s4, role 2
    const RegVar wsTestPtAt{call, s5}; // s5, role 2
    const RegVar stackPointAt{call, fp}; // fp, role 1
    const RegVar resultByteOffset{call, s6}; // s6
    const RegVar pointCounter{call, s7}; // s7
    uint32_t pointResultOffset = resultByteOffset; // what s6 holds (a resume re-enters here)
    uint32_t pointIndex = pointCounter; // what s7 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &testZ = f[0]; // f0, role 5
    uint32_t &absStepX = f[0]; // f0, role 11
    uint32_t &absStepY = f[0]; // f0, role 12
    uint32_t &absStepZ = f[0]; // f0, role 13
    uint32_t &hitDot = f[0]; // f0, role 32
    uint32_t &pushDepth = f[0]; // f0, role 33
    uint32_t &rayDot = f[0]; // f0, role 42
    uint32_t &stepAlongZ = f[1]; // f1, role 10
    uint32_t &unitLimit = f[2]; // f2, role 10
    uint32_t &stepAlongY = f[3]; // f3, role 10
    uint32_t &prevPointX = f[5]; // f5, role 16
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
    {
        as<HdBspNodeFrame>(call.sp())->node = bspNode;
        const uint32_t nodeWord = as<hierbspnode>(bspNode)->word;
        wordTopBits = wide(nodeWord) & 0xfffffffffffc0000ull;
        call.leave(v1, 0x2c0000);
        call.leave(s5, 0xfffc0000u);
    }
    {
        const bool c = wordTopBits == 0x2c0000ull;
        call.leave(v0, sdata->csTest);
        if (c)
            goto done;
    }
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (call.reg64(v0) == 0)
        goto singleRay;
    {
        const uint64_t hdCsTestPts = call.reg64(a2);
        // type: hdCsTestPts HdCsTestPts
        pointCount = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts))->pointCount;
        call.leave(v0, pointCount);
        csTestPoints.setFull(hdCsTestPts);
        pointCounter = 0;
        pointIndex = pointCounter;
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto done;
    {
        const uint32_t prevPtr3 = call.sp() + offsetof(HdBspNodeFrame, prevX);
        const uint32_t normalPtr3 = call.sp() + offsetof(HdBspNodeFrame, resultNormal);
        as<HdBspNodeFrame>(call.sp())->prevPtr = prevPtr3;
        as<HdBspNodeFrame>(call.sp())->normalPtr = normalPtr3;
        as<HdBspNodeFrame>(call.sp())->pointOffset = 0x70u;
        as<HdBspNodeFrame>(call.sp())->pointStride16 = 0;
        resultByteOffset = 0;
        pointResultOffset = resultByteOffset;
    }
point:
    {
        const uint32_t pointEntryAt = csTestPoints + pointIndex;
        pointActive = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointActive>(pointEntryAt + 0x8)));
        call.leave(v0, pointEntryAt);
    }
    {
        const bool c = pointActive != 0;
        call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
        if (c)
            goto nextPoint;
    }
    {
        const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
        as<HdBspNodeFrame>(call.sp())->resultOffset = pointResultOffset;
        const uint32_t hdResult = pointResultOffset + hdResult_4fbe58;
        // type: hdResult HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        call.leave(v0, hdResult);
    }
    {
        const bool c = hit2 != 0;
        call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
        if (c)
            goto nextPoint;
    }
    // type: a1 HdCsTestPts
    {
        const uint32_t cs = as<HdCsTestPts>(csTestPoints)->cs;
        const uint32_t scratchVector = call.sp() + offsetof(HdBspNodeFrame, mirrorX);
        const uint32_t csPlus32 = cs + 0x20;
        const uint32_t testPtAt = csTestPoints + call.reg(v1);
        call.leave(a0, csPlus32);
        call.leave(a1, testPtAt);
        call.leave(a2, scratchVector);
        scratchVectorAt = scratchVector;
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    {
        // hdWsTestPt;
        {
            const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
            // hdCurStack_512730;
            const uint64_t scratchVectorKept = scratchVectorAt.full();
            const uint64_t scratchOut = scratchVectorKept;
            hdCurStack = sym::hdCurStack_512730.address;
            call.leave(v0, 0x510000);
            call.leave(a0, sym::hdWsTestPt.address);
            call.leave(a1, hdTestPt_4fbe4c);
            call.leave64(a2, scratchOut);
            call.leave(s0, sym::hdCurStack_512730.address);
            wsTestPtAt = sym::hdWsTestPt.address;
            stackPointAt = (sym::hdCurStack_512730.address + 0x10);
        }
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint32_t stepAt = call.sp() + offsetof(HdBspNodeFrame, stepX);
        // hdMatStack_512770;
        const uint32_t curMatrixOffset = matrixIndex << 6;
        const uint64_t scratchIn = scratchVectorAt.full();
        const uint32_t curMatrix = curMatrixOffset + sym::hdMatStack_512770.address;
        call.leave(v0, 0x510000);
        call.leave(a0, curMatrix);
        call.leave64(a1, scratchIn);
        call.leave(a2, stepAt);
        stepPtr = stepAt;
        matStackBase = sym::hdMatStack_512770.address;
    }
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    pointAt = call.sp() + offsetof(HdBspNodeFrame, pointX);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn64(a1, stackPointAt.full()), argIn64(a0, pointAt.full()), argIn64(a2, stepPtr.full())})) return;
pointPlaced:
    {
        const uint32_t hdCsTestPts_4fbe48 = sdata->hdCsTestPts_4fbe48;
        const uint32_t pointEntryAt2 = hdCsTestPts_4fbe48 + pointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(pointEntryAt2 + 0x3a)));
        testZ = as<HdBspNodeFrame>(call.sp())->pointZ;
        call.leave(v0, pointEntryAt2);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdCsTestPts_4fbe48);
    }
    if (pointFlagged != 0)
    {
        {
            {
                const uint32_t prevPtr = as<HdBspNodeFrame>(call.sp())->prevPtr;
                f[14] = bozo::fadd(ctx, testZ, 0x40a00000u);
                f[12] = as<HdBspNodeFrame>(call.sp())->pointX;
                f[13] = as<HdBspNodeFrame>(call.sp())->pointY;
                hdCurStack = prevPtr;
                call.leave(at, 0x40a00000);
                call.leave(a0, prevPtr);
                prevPointPtr = prevPtr;
            }
        }
        if (call.callGuest(8, kMathfSetFVector, kAbovePoint)) return;
    abovePoint:
        f[5] = as<HdBspNodeFrame>(call.sp())->prevX;
        goto bspTest;
    }
    {
        const uint32_t pointOffset = as<HdBspNodeFrame>(call.sp())->pointOffset;
        const uint64_t out6 = scratchVectorAt.full();
        const uint32_t hdPrevMat_4fbe54 = sdata->hdPrevMat_4fbe54;
        const uint32_t vector4 = call.reg(a1) + pointOffset;
        call.leave(v1, pointOffset);
        if (call.callGuest(8, kMulTransVec, kOffsetInPrev, {argIn(a0, hdPrevMat_4fbe54), argIn(a1, vector4), argIn64(a2, out6)})) return;
    }
offsetInPrev:
    {
        const uint32_t hdPrevPt_4fbe50 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t rhs4 = scratchVectorAt.full();
        if (call.callGuest(8, kMathfAddVector, kWorldPrev, {argIn(a0, sym::hdWsPrevPt.address), argIn(a1, hdPrevPt_4fbe50), argIn64(a2, rhs4)})) return;
    }
worldPrev:
    {
        const uint64_t rhs5 = wsTestPtAt.full();
        // hdWsPrevPt;
        const uint64_t stepOut = scratchVectorAt.full();
        if (call.callGuest(8, kMathfSubVector, kStep, {argIn64(a0, stepOut), argIn(a1, sym::hdWsPrevPt.address), argIn64(a2, rhs5)})) return;
    }
step:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint64_t out2 = scratchVectorAt.full();
        const uint64_t stepArg = stepPtr.full();
        const uint32_t stepMatrixOffset = matrixIndex2 << 6;
        const uint32_t vector2 = stepMatrixOffset + matStackBase;
        if (call.callGuest(8, kMulVec, kLocalStep, {argIn(a0, vector2), argIn64(a1, out2), argIn64(a2, stepArg)})) return;
    }
localStep:
    stepX2 = as<HdBspNodeFrame>(call.sp())->stepX;
    f[4] = stepX2;
    call.leave(at, 0x3f800000); // 1.0f
    unitLimit = 0x3f800000u;
    absStepX = stepX2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepX, 0x3f800000u));
    stepAlongY = as<HdBspNodeFrame>(call.sp())->stepY;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    absStepY = stepAlongY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepY, unitLimit));
    stepAlongZ = as<HdBspNodeFrame>(call.sp())->stepZ;
    if (!bozo::fcond(ctx))
        goto shortStepReload;
    absStepZ = stepAlongZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absStepZ, unitLimit));
    if (!bozo::fcond(ctx))
    {
        prevPtr4 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        prevPointPtr = prevPtr4;
        hdCurStack = prevPointPtr;
        goto shortStep;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s1);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(stepAlongY, 0u));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s1);
            goto clampStep;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(stepAlongZ, f[0]));
        prevPtr5 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        prevPointPtr = prevPtr5;
        hdCurStack = prevPointPtr;
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfCopyVector, kStillPoint, {argIn64(a1, stackPointAt.full()), argIn64(a0, prevPointPtr.full())})) return;
        stillPoint:
            call.move(a0, s0);
            goto prevReady;
        }
        call.move(a0, s1);
    }
clampStep:
    if (call.callGuest(8, kMathfNormalize, kStepClamped, {argIn64(a1, stepPtr.full())})) return;
stepClamped:
    {
        const uint32_t prevPtr2 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        hdCurStack = prevPtr2;
        const uint64_t lhs3 = pointAt.full();
        const uint64_t rhs3 = stepPtr.full();
        call.leave(a0, prevPtr2);
        call.leave64(a1, lhs3);
        call.leave64(a2, rhs3);
        prevPointPtr = prevPtr2;
    }
    if (call.callGuest(8, kMathfAddVector, kClampedPrev)) return;
clampedPrev:
    call.move(a0, s0);
    goto prevReady;
shortStepReload:
    prevPtr6 = as<HdBspNodeFrame>(call.sp())->prevPtr;
    prevPointPtr = prevPtr6;
    hdCurStack = prevPointPtr;
shortStep:
    if (call.callGuest(8, kMathfAddVector, kShortPrev, {argIn64(a1, pointAt.full()), argIn64(a2, stepPtr.full()), argIn64(a0, prevPointPtr.full())})) return;
shortPrev:
    call.move(a0, s0);
prevReady:
    if (call.callGuest(8, kMathfAddVector, kPrevPlaced, {argIn64(a1, pointAt.full()), argIn64(a2, stepPtr.full())})) return;
prevPlaced:
    prevPointX = as<HdBspNodeFrame>(call.sp())->prevX;
bspTest:
    bspResultPtr = call.sp() + offsetof(HdBspNodeFrame, bspResult);
    prevY = as<HdBspNodeFrame>(call.sp())->prevY;
    f[4] = prevY;
    call.move(a0, s4);
    prevZ = as<HdBspNodeFrame>(call.sp())->prevZ;
    f[3] = prevZ;
    call.leave(a1, 0);
    pointX2 = as<HdBspNodeFrame>(call.sp())->pointX;
    f[2] = pointX2;
    call.leave(a2, 0x30);
    pointY = as<HdBspNodeFrame>(call.sp())->pointY;
    f[0] = pointY;
    pointZ = as<HdBspNodeFrame>(call.sp())->pointZ;
    f[1] = pointZ;
    as<HdBspNodeFrame>(call.sp())->segStartX = prevPointX;
    as<HdBspNodeFrame>(call.sp())->segStartY = prevY;
    as<HdBspNodeFrame>(call.sp())->segStartZ = prevZ;
    as<HdBspNodeFrame>(call.sp())->segEndX = pointX2;
    as<HdBspNodeFrame>(call.sp())->segEndY = pointY;
    as<HdBspNodeFrame>(call.sp())->segEndZ = pointZ;
    if (call.callGuest(8, kMemset, kResultCleared)) return;
resultCleared:
    {
        const uint32_t node = as<HdBspNodeFrame>(call.sp())->node;
        const uint64_t segment = call.reg64(sp);
        const uint32_t tree = as<hierbspnode>(node)->tree;
        const uint64_t bspResultArg = bspResultPtr.full();
        if (call.callGuest(8, kBspVecTest, kTested, {argIn(a0, tree), argIn64(a1, segment), argIn64(a2, bspResultArg)})) return;
    }
tested:
    hitIndex2 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex));
    call.leave64(v0, hitIndex2);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitIndex);
    if (hitIndex2 != 0)
        goto hit;
    hitKind = as<HdBspNodeFrame>(call.sp())->hitKind;
    call.leave(s5, 0x200);
    {
        const bool c = wide(hitKind) == 0x200ull;
        call.leave(v0, sdata->hdCsTestPts_4fbe48);
        if (c)
            goto checkHit;
    }
    {
        const uint64_t vector8 = scratchVectorAt.full();
        const uint32_t pointStride16 = as<HdBspNodeFrame>(call.sp())->pointStride16;
        const uint64_t out4 = stepPtr.full();
        const uint32_t hdPrevMat_4fbe542 = sdata->hdPrevMat_4fbe54;
        const uint32_t corpseStrategy_s_corpsePool = call.reg(v0) + pointStride16;
        x = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x620)->corpses[1].testPoints[0].x;
        mirrorX2 = x ^ 0x80000000;
        as<HdBspNodeFrame>(call.sp())->mirrorX = mirrorX2;
        y = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x620)->corpses[1].testPoints[0].y;
        mirrorY = y ^ 0x80000000;
        f[1] = mirrorY;
        as<HdBspNodeFrame>(call.sp())->mirrorY = mirrorY;
        z = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x620)->corpses[1].testPoints[0].z;
        f[0] = z;
        as<HdBspNodeFrame>(call.sp())->mirrorZ = z;
        call.leave(v0, corpseStrategy_s_corpsePool);
        call.leave(v1, pointStride16);
        if (call.callGuest(8, kMulTransVec, kMirrorOffset, {argIn(a0, hdPrevMat_4fbe542), argIn64(a1, vector8), argIn64(a2, out4)})) return;
    }
mirrorOffset:
    {
        const uint32_t hdPrevPt_4fbe502 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t rhs2 = stepPtr.full();
        if (call.callGuest(8, kMathfAddVector, kMirrorWorld, {argIn(a0, sym::hdWsPrevPt.address), argIn(a1, hdPrevPt_4fbe502), argIn64(a2, rhs2)})) return;
    }
mirrorWorld:
    {
        const uint64_t mirrorStepOut = scratchVectorAt.full();
        // hdWsPrevPt;
        call.leave(v0, 0x510000);
        if (call.callGuest(8, kMathfSubVector, kMirrorStep, {argIn64(a0, mirrorStepOut), argIn(a1, sym::hdWsPrevPt.address), argIn(a2, sym::hdWsTestPt.address)})) return;
    }
mirrorStep:
    {
        const uint64_t out = scratchVectorAt.full();
        // hdCurStack_512730;
        const uint64_t mirrorStepArg = stepPtr.full();
        const uint32_t matrixIndex3 = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).matrixIndex;
        const uint32_t mirrorMatrixOffset = matrixIndex3 << 6;
        // hdMatStack_512770;
        const uint32_t vector3 = mirrorMatrixOffset + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        if (call.callGuest(8, kMulVec, kMirrorLocal, {argIn(a0, vector3), argIn64(a1, out), argIn64(a2, mirrorStepArg)})) return;
    }
mirrorLocal:
    if (call.callGuest(8, kMathfAddVector, kMirrorPlaced, {argIn64(a0, prevPointPtr.full()), argIn64(a1, pointAt.full()), argIn64(a2, stepPtr.full())})) return;
mirrorPlaced:
    prevX2 = as<HdBspNodeFrame>(call.sp())->prevX;
    f[2] = prevX2;
    call.move(a0, s4);
    prevY2 = as<HdBspNodeFrame>(call.sp())->prevY;
    f[1] = prevY2;
    call.leave(a1, 0);
    prevZ2 = as<HdBspNodeFrame>(call.sp())->prevZ;
    f[0] = prevZ2;
    call.leave(a2, 0x30);
    as<HdBspNodeFrame>(call.sp())->segStartX = prevX2;
    as<HdBspNodeFrame>(call.sp())->segStartY = prevY2;
    as<HdBspNodeFrame>(call.sp())->segStartZ = prevZ2;
    if (call.callGuest(8, kMemset, kMirrorCleared)) return;
mirrorCleared:
    {
        const uint32_t node2 = as<HdBspNodeFrame>(call.sp())->node;
        const uint64_t segment2 = call.reg64(sp);
        const uint64_t mirrorResultArg = bspResultPtr.full();
        const uint32_t tree2 = as<hierbspnode>(node2)->tree;
        call.leave(v1, node2);
        if (call.callGuest(8, kBspVecTest, kMirrorTested, {argIn(a0, tree2), argIn64(a1, segment2), argIn64(a2, mirrorResultArg)})) return;
    }
mirrorTested:
    hitIndex3 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex));
    call.leave64(v0, hitIndex3);
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->hitIndex);
    if (hitIndex3 != 0)
        goto hit;
    hitKind2 = as<HdBspNodeFrame>(call.sp())->hitKind;
    {
        const bool c = wide(hitKind2) == call.reg64(s5);
        hdResult_4fbe5812 = sdata->hdResult_4fbe58;
        call.leave(v0, hdResult_4fbe5812);
        if (!c)
        {
            const uint32_t hdResult2 = pointResultOffset + hdResult_4fbe5812;
            // type: hdResult2 HdResult
            as<HdResult>(hdResult2)->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
            const uint32_t hitIndex = as<HdBspNodeFrame>(call.sp())->hitIndex;
            call.leave(v0, hdResult2);
            call.leave(v1, hitIndex);
        }
    }
checkHit:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    if (call.reg64(v1) == 0)
        goto nextOffsets;
hit:
    hitKind3 = as<HdBspNodeFrame>(call.sp())->hitKind;
    call.leave(v1, hitKind3);
    {
        const bool c = wide(hitKind3) == 0x200ull;
        call.leave(v0, sdata->hdResult_4fbe58);
        if (c)
            goto nextReload;
    }
    {
        {
            const uint32_t normalPtr = as<HdBspNodeFrame>(call.sp())->normalPtr;
            const uint32_t hdResult6 = pointResultOffset + call.reg(v0);
            // hdCurStack_512730;
            const uint64_t framePoint = pointAt.full();
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->hit = 1u;
            const uint64_t lhs4 = framePoint;
            hdCurStack = sym::hdCurStack_512730.address;
            call.leave(v0, hdResult6);
            call.leave(v1, 1);
            call.leave64(a0, lhs4);
            call.leave(a1, normalPtr);
            call.leave(a2, 0x510000);
            call.leave(s0, sym::hdCurStack_512730.address);
        }
    }
    if (call.callGuest(8, kMathfDotProduct, kHitDepth)) return;
hitDepth:
    {
        hitPlaneDist = as<HdBspNodeFrame>(call.sp())->hitPlaneDist;
        f[1] = hitPlaneDist;
        const uint32_t hdResult_4fbe582 = sdata->hdResult_4fbe58;
        // hdMatStack_512770;
        hitPlaneOffset = bozo::fsub(ctx, hitDot, hitPlaneDist);
        const uint32_t matrixIndex4 = element<&GameBss::hdCurStack>(hdCurStack).matrixIndex;
        const uint32_t hitResult = pointResultOffset + hdResult_4fbe582;
        const uint32_t normalPtr2 = as<HdBspNodeFrame>(call.sp())->normalPtr;
        const uint32_t hitMatrixOffset = matrixIndex4 << 6;
        const uint32_t out3 = hitResult + 0x10;
        pushDepth = hitPlaneOffset ^ 0x80000000;
        const uint32_t matrix4 = hitMatrixOffset + sym::hdMatStack_512770.address;
        call.write<uint32_t>(hitResult + 0x24, pushDepth);
        call.leave(v0, hitResult);
        call.leave(v1, sym::hdMatStack_512770.address);
        if (call.callGuest(8, kMulTransVec, kHitNormal, {argIn(a0, matrix4), argIn(a1, normalPtr2), argIn(a2, out3)})) return;
    }
hitNormal:
    if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn64(a1, bspResultPtr.full()), argIn64(a2, pointAt.full()), argIn64(a0, scratchVectorAt.full())})) return;
hitOffset:
    {
        const uint32_t matrixIndex5 = element<&GameBss::hdCurStack>(hdCurStack).matrixIndex;
        // hdMatStack_512770;
        const uint64_t vector7 = scratchVectorAt.full();
        const uint32_t offsetMatrixOffset = matrixIndex5 << 6;
        const uint64_t out5 = stepPtr.full();
        const uint32_t matrix = offsetMatrixOffset + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        if (call.callGuest(8, kMulTransVec, kHitWorldOffset, {argIn(a0, matrix), argIn64(a1, vector7), argIn64(a2, out5)})) return;
    }
hitWorldOffset:
    {
        const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
        const uint64_t lhs = stepPtr.full();
        // hdWsTestPt;
        const uint32_t hitPointAddr = hdResult_4fbe583 + pointResultOffset;
        call.leave(v1, 0x510000);
        if (call.callGuest(8, kMathfAddVector, kHitPoint, {argIn(a0, hitPointAddr), argIn64(a1, lhs), argIn(a2, sym::hdWsTestPt.address)})) return;
    }
hitPoint:
    {
        node3 = as<HdBspNodeFrame>(call.sp())->node;
        hitNodeWord = as<hierbspnode>(node3)->word;
        wordTopBits2 = wide(hitNodeWord) & 0xfffffffffffc0000ull;
        call.leave(v1, hitNodeWord);
        call.leave(a2, node3);
    }
    {
        const bool c = wordTopBits2 == 0;
        call.leave(v0, hitNodeWord >> 18);
        if (!c)
        {
            {
                const uint32_t hdResult_4fbe584 = sdata->hdResult_4fbe58;
                const uint32_t resultOffset = as<HdBspNodeFrame>(call.sp())->resultOffset;
                const uint32_t hdResult3 = resultOffset + hdResult_4fbe584;
                // type: hdResult3 HdResult
                as<HdResult>(hdResult3)->surface = call.reg(v0);
                const uint32_t hitNodeWord2 = as<hierbspnode>(node3)->word;
                const uint32_t handleRaw = hitNodeWord2 >> 7;
                call.leave(v1, handleRaw);
                call.leave(a0, hdResult3);
                call.leave(a1, hdResult_4fbe584);
            }
            goto storeFields;
        }
    }
    {
        const uint64_t nodeId = as<HdCurStack>(hdCurStack)->nodeId;
        const uint32_t resultOffset2 = as<HdBspNodeFrame>(call.sp())->resultOffset;
        const uint32_t hdResult_4fbe585 = sdata->hdResult_4fbe58;
        const uint64_t surfaceShifted = nodeId << 32;
        const uint64_t surfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted) >> 32);
        const uint64_t surface = surfaceRaw & 0x3fffull;
        const uint32_t hdResult4 = resultOffset2 + hdResult_4fbe585;
        // type: hdResult4 HdResult
        as<HdResult>(hdResult4)->surface = static_cast<uint32_t>(surface);
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t curFieldsShifted = nodeFields << 16;
        const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
        call.leave64(v1, handleRaw2);
        call.leave(a0, hdResult4);
        call.leave(a1, hdResult_4fbe585);
    }
storeFields:
    {
        const uint64_t handle2 = call.reg64(v1) & 0x7ffull;
        // type: a0 HdResult
        as<HdResult>(call.reg(a0))->handle = static_cast<uint32_t>(handle2);
        const uint32_t hitKindLow = as<HdBspNodeFrame>(call.sp())->hitKindLow;
        const uint32_t hdResult5 = pointResultOffset + call.reg(a1);
        // type: hdResult5 HdResult
        as<HdResult>(hdResult5)->volumeKind = hitKindLow;
    }
nextReload:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
nextOffsets:
    call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
nextPoint:
    {
        const uint64_t hdCsTestPts2 = call.reg64(a2);
        // type: hdCsTestPts2 HdCsTestPts
        const uint32_t pointCount2 = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts2))->pointCount;
        const uint32_t nextPointIndex = pointIndex + 1;
        const uint32_t pointOffset2 = call.reg(v1) + 0x10;
        const uint32_t nextResultOffset = pointResultOffset + 0x40;
        as<HdBspNodeFrame>(call.sp())->pointOffset = pointOffset2;
        morePoints = static_cast<int64_t>(wide(nextPointIndex)) < static_cast<int64_t>(wide(pointCount2));
        const uint32_t pointStride162 = as<HdBspNodeFrame>(call.sp())->pointStride16;
        const uint32_t pointStride163 = pointStride162 + 0x10;
        as<HdBspNodeFrame>(call.sp())->pointStride16 = pointStride163;
        call.leave(v0, morePoints);
        call.leave(v1, pointStride163);
        call.leave64(a1, hdCsTestPts2);
        resultByteOffset = nextResultOffset;
        pointResultOffset = resultByteOffset;
        pointCounter = nextPointIndex;
        pointIndex = pointCounter;
    }
    if (wide(morePoints) != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
    call.leave64(ra, as<HdBspNodeFrame>(call.sp())->savedRa);
    goto pointsDone;
singleRay:
    {
        const uint32_t hdResult_4fbe586 = sdata->hdResult_4fbe58;
        hit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult_4fbe586)->hit));
        const uint64_t savedRa = as<HdBspNodeFrame>(call.sp())->savedRa;
        call.leave(v0, hdResult_4fbe586);
        call.leave64(v1, hit3);
        call.leave64(ra, savedRa);
    }
    if (hit3 != 0)
        goto pointsDone;
    {
        // hdCurStack_512730;
        // hdMatStack_512770;
        const uint32_t rayMatrixIndex = call.read<uint16_t>((sym::hdCurStack_512730.address + 0x28));
        const uint32_t rayStepAddr = call.sp() + offsetof(HdBspNodeFrame, stepX);
        const uint32_t rayMatrixOffset = rayMatrixIndex << 6;
        // hdRayDir_510100;
        const uint32_t vector = rayMatrixOffset + sym::hdMatStack_512770.address;
        call.leave(v0, 0x510000);
        call.leave(v1, 0x510000);
        call.leave(a0, vector);
        call.leave(a1, sym::hdRayDir_510100.address);
        call.leave(a2, rayStepAddr);
        curStackEntry = sym::hdCurStack_512730.address;
        rayWorkAt = rayStepAddr;
        matStackBase = sym::hdMatStack_512770.address;
    }
    if (call.callGuest(8, kMulVec, kRayDir)) return;
rayDir:
    pointX3 = as<HdCurStack>(curStackEntry)->pointX;
    f[3] = pointX3;
    rayResultAt = call.sp() + offsetof(HdBspNodeFrame, bspResult);
    pointY2 = as<HdCurStack>(curStackEntry)->pointY;
    f[4] = pointY2;
    call.move(a0, s2);
    pointZ2 = as<HdCurStack>(curStackEntry)->pointZ;
    f[5] = pointZ2;
    call.leave(a1, 0);
    stepX3 = as<HdBspNodeFrame>(call.sp())->stepX;
    call.leave(a2, 0x30);
    {
        const uint32_t stepY = as<HdBspNodeFrame>(call.sp())->stepY;
        const uint32_t stepZ = as<HdBspNodeFrame>(call.sp())->stepZ;
        const uint32_t rayStartX = bozo::fsub(ctx, pointX3, stepX3);
        const uint32_t rayStartY = bozo::fsub(ctx, pointY2, stepY);
        as<HdBspNodeFrame>(call.sp())->segEndX = pointX3;
        const uint32_t rayStartZ = bozo::fsub(ctx, pointZ2, stepZ);
        as<HdBspNodeFrame>(call.sp())->segEndY = pointY2;
        as<HdBspNodeFrame>(call.sp())->segStartX = rayStartX;
        as<HdBspNodeFrame>(call.sp())->segStartY = rayStartY;
        as<HdBspNodeFrame>(call.sp())->segStartZ = rayStartZ;
        as<HdBspNodeFrame>(call.sp())->segEndZ = pointZ2;
        f[0] = rayStartY;
        f[1] = rayStartZ;
        f[2] = rayStartX;
    }
    if (call.callGuest(8, kMemset, kRayCleared)) return;
rayCleared:
    {
        const uint32_t node4 = as<HdBspNodeFrame>(call.sp())->node;
        const uint64_t segment3 = call.reg64(sp);
        const uint32_t tree3 = as<hierbspnode>(node4)->tree;
        const uint64_t rayResultArg = rayResultAt.full();
        if (call.callGuest(8, kBspVecTest, kRayTested, {argIn(a0, tree3), argIn64(a1, segment3), argIn64(a2, rayResultArg)})) return;
    }
rayTested:
    hitIndex4 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeFrame>(call.sp())->hitIndex));
    call.leave64(v0, hitIndex4);
    hitKind4 = as<HdBspNodeFrame>(call.sp())->hitKind;
    call.leave(v1, hitKind4);
    if (hitIndex4 != 0)
    {
        {
            const bool c = wide(hitKind4) == 0x200ull;
            call.leave(v0, sdata->hdResult_4fbe58);
            if (c)
                goto done;
        }
        {
            as<HdResult>(call.reg(v0))->hit = 1u;
            const uint32_t hdResult_4fbe587 = sdata->hdResult_4fbe58;
            const uint32_t hitKindLow2 = as<HdBspNodeFrame>(call.sp())->hitKindLow;
            as<HdResult>(hdResult_4fbe587)->volumeKind = hitKindLow2;
            csTraverse_4fb860 = sdata->csTraverse_4fb860;
            hdResult_4fbe588 = sdata->hdResult_4fbe58;
            call.leave(v0, hdResult_4fbe588);
            call.leave(v1, csTraverse_4fb860);
            call.leave(a0, hdResult_4fbe587);
            call.leave(a1, 1);
        }
        if (wide(csTraverse_4fb860) != 0)
        {
            as<HdResult>(hdResult_4fbe588)->csHit = 1u;
            const uint32_t hdResult_4fbe589 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            as<HdResult>(hdResult_4fbe589)->otherCs = hdCsBeingTested_4fbe5c;
            call.leave(v0, hdCsBeingTested_4fbe5c);
            call.leave(v1, hdResult_4fbe589);
        }
        {
            const uint32_t rhs6 = call.sp() + offsetof(HdBspNodeFrame, resultNormal);
            hdCurStack = rhs6;
            const uint32_t lhs5 = call.sp() + offsetof(HdBspNodeFrame, pointX);
            call.leave(a0, lhs5);
            call.leave(a1, rhs6);
            resultNormalAt = rhs6;
        }
        if (call.callGuest(8, kMathfDotProduct, kRayDepth)) return;
    rayDepth:
        {
            hitPlaneDist2 = as<HdBspNodeFrame>(call.sp())->hitPlaneDist;
            f[1] = hitPlaneDist2;
            const uint64_t vector5 = resultNormalAt.full();
            const uint32_t depthMatrixIndex = call.read<uint16_t>((curStackEntry + 0x28));
            rayPlaneOffset = bozo::fsub(ctx, rayDot, hitPlaneDist2);
            const uint32_t hdResult_4fbe5810 = sdata->hdResult_4fbe58;
            const uint32_t depthMatrixOffset = depthMatrixIndex << 6;
            const uint32_t matrix2 = depthMatrixOffset + matStackBase;
            const uint32_t normalXAt = hdResult_4fbe5810 + offsetof(HdResult, normalX);
            depth = rayPlaneOffset ^ 0x80000000;
            f[0] = depth;
            as<HdResult>(hdResult_4fbe5810)->depth = depth;
            call.leave(v0, hdResult_4fbe5810);
            if (call.callGuest(8, kMulTransVec, kRayNormal, {argIn(a0, matrix2), argIn64(a1, vector5), argIn(a2, normalXAt)})) return;
        }
    rayNormal:
        {
            const uint32_t mirrorAddr = call.sp() + offsetof(HdBspNodeFrame, mirrorX);
            hdCurStack = mirrorAddr;
            const uint64_t lhs2 = rayResultAt.full();
            const uint32_t rhs = curStackEntry + 0x10;
            call.leave(a0, mirrorAddr);
            call.leave64(a1, lhs2);
            call.leave(a2, rhs);
            mirrorAt = mirrorAddr;
        }
        if (call.callGuest(8, kMathfSubVector, kRayOffset)) return;
    rayOffset:
        {
            const uint32_t offsetMatrixIndex = call.read<uint16_t>((curStackEntry + 0x28));
            const uint64_t vector6 = mirrorAt.full();
            const uint64_t out7 = rayWorkAt.full();
            const uint32_t offsetMatrixOffset2 = offsetMatrixIndex << 6;
            const uint32_t matrix3 = offsetMatrixOffset2 + matStackBase;
            if (call.callGuest(8, kMulTransVec, kRayWorldOffset, {argIn(a0, matrix3), argIn64(a1, vector6), argIn64(a2, out7)})) return;
        }
    rayWorldOffset:
        if (call.callGuest(8, kMathfAddVector, kRayHitPoint, {argIn(a0, sdata->hdResult_4fbe58), argIn64(a1, rayWorkAt.full()), argIn(a2, sdata->hdTestPt_4fbe4c)})) return;
    rayHitPoint:
        {
            const uint32_t node5 = as<HdBspNodeFrame>(call.sp())->node;
            rayNodeWord = as<hierbspnode>(node5)->word;
            wordTopBits3 = wide(rayNodeWord) & call.reg64(s5);
            hdResult_4fbe5811 = sdata->hdResult_4fbe58;
            call.leave64(v0, wordTopBits3);
            call.leave(v1, rayNodeWord);
            call.leave(a1, hdResult_4fbe5811);
        }
        if (wordTopBits3 != 0)
        {
            {
                const uint32_t surface3 = rayNodeWord >> 18;
                as<HdResult>(hdResult_4fbe5811)->surface = surface3;
                const uint32_t node6 = as<HdBspNodeFrame>(call.sp())->node;
                const uint32_t rayNodeWord2 = as<hierbspnode>(node6)->word;
                const uint32_t handleRaw3 = rayNodeWord2 >> 7;
                call.leave(v0, handleRaw3);
                call.leave(v1, node6);
            }
        }
        else
        {
            const uint64_t nodeId2 = as<HdCurStack>(curStackEntry)->nodeId;
            const uint64_t surfaceShifted2 = nodeId2 << 32;
            const uint64_t surfaceRaw2 = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted2) >> 32);
            const uint64_t surface2 = surfaceRaw2 & 0x3fffull;
            as<HdResult>(hdResult_4fbe5811)->surface = static_cast<uint32_t>(surface2);
            const uint64_t nodeFields2 = as<HdCurStack>(curStackEntry)->nodeFields;
            const uint64_t curFieldsShifted2 = nodeFields2 << 16;
            const uint64_t handleRaw4 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted2) >> 32);
            call.leave64(v0, handleRaw4);
            call.leave64(v1, surface2);
        }
        {
            const uint64_t handle = call.reg64(v0) & 0x7ffull;
            as<HdResult>(hdResult_4fbe5811)->handle = static_cast<uint32_t>(handle);
            const uint32_t hitKindLow3 = as<HdBspNodeFrame>(call.sp())->hitKindLow;
            as<HdResult>(hdResult_4fbe5811)->volumeKind = hitKindLow3;
            call.leave(v0, hitKindLow3);
        }
    }
done:
    call.leave64(ra, as<HdBspNodeFrame>(call.sp())->savedRa);
pointsDone:
    {
        const uint64_t savedFp = as<HdBspNodeFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<HdBspNodeFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<HdBspNodeFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdBspNodeFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdBspNodeFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdBspNodeFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdBspNodeFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdBspNodeFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdBspNodeFrame>(call.sp())->savedS0;
        hdCurStack = static_cast<uint32_t>(savedS0);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        resultByteOffset.setFull(savedS6);
        pointResultOffset = resultByteOffset;
        pointCounter.setFull(savedS7);
        pointIndex = pointCounter;
        call.leave64(fp, savedFp);
    }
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
    uint32_t hdTestPtDot;
    uint32_t depth2;
    uint32_t hdTestPtDot2;
    uint32_t depth3;
    uint32_t hdTestPtDot3;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t csTest2;
    uint64_t pushPlane;
    uint32_t hdResult_4fbe5810;
    uint32_t csTest3;
    uint32_t csTest4;
    uint32_t volumeWord;
    uint32_t volumeKind2;
    uint32_t hdResult_4fbe588;
    uint32_t hdResult_4fbe589;
    uint32_t pushPlaneAt;
    uint32_t csTraverse_4fb860;
    uint32_t csTraverse_4fb8602;
    uint32_t severalPlanes;
    uint64_t wordTopBits2;
    uint64_t wordTopBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kNormalIndexed = 0x1c8094, kNormalSingle = 0x1c80ac, kMoved = 0x1c8108, kOffsetIndexed = 0x1c8120, kPointIndexed = 0x1c813c, kOffsetSingle = 0x1c8150, kPointSingle = 0x1c8160, kPlane = 0x1c7f58
    };
    const RegVar hitResultOffset{call, a0}; // a0, role 3
    const RegVar planeIndex{call, a1}; // a1, role 1,4
    const RegVar puntPlane{call, s0}; // s0, role 1
    const RegVar worldOffsetPtr{call, s1}; // s1, role 1,2
    const RegVar puntVolume{call, s3}; // s3, role 1
    const RegVar resultSlot{call, s4}; // s4, role 1
    const RegVar pushOffsetPtr{call, s5}; // s5, role 1,2
    const RegVar puntPoint{call, s6}; // s6, role 1
    const RegVar puntMatrix{call, s7}; // s7, role 1
    const RegVar hdBssPage{call, fp}; // fp
    const RegVar dotByteOffset{call, s2}; // s2
    uint32_t planeDotOffset = dotByteOffset; // what s2 holds (a resume re-enters here)
    uint32_t volume = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t resultIndex = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t hdDataPage = hdBssPage; // what fp holds (a resume re-enters here)
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bestDot = f[0]; // f0, role 1
    uint32_t &candidateDot = f[1]; // f1, role 1
    uint32_t &pushDepth = f[1]; // f1, role 4
    uint32_t &outY = f[4]; // f4
    uint32_t &outX = f[5]; // f5
    uint32_t &outZ = f[6]; // f6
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
    csTest2 = sdata->csTest;
    call.leave(v0, csTest2);
    puntMatrix.setFull(call.reg64(a2));
    puntPoint.setFull(call.reg64(a0));
    fvector = puntPoint;
    resultSlot.setFull(call.reg64(t0));
    resultIndex = resultSlot;
    puntVolume.setFull(call.reg64(a3));
    volume = puntVolume;
    as<HdPuntFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(csTest2) != 0)
    {
        {
            const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
            const uint32_t resultOffset = resultIndex << 6;
            const uint32_t hdResult = resultOffset + hdResult_4fbe58;
            // type: hdResult HdResult
            as<HdResult>(hdResult)->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
            call.leave(v0, hdResult_4fbe58);
            call.leave(v1, hdResult);
            call.leave(a0, 1);
        }
    }
    else
    {
        const uint32_t hdResult_4fbe582 = sdata->hdResult_4fbe58;
        as<HdResult>(hdResult_4fbe582)->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        call.leave(v0, 1);
        call.leave(v1, hdResult_4fbe582);
    }
    pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(volume)->pushPlane)));
    call.leave64(t2, pushPlane);
    call.leave(t1, sdata->csTest);
    if (static_cast<int64_t>(pushPlane) >= 0)
        goto givenPlane;
    {
        const uint32_t planeCount = as<hiercollisionvolume>(volume)->planeCount;
        severalPlanes = 1ull < wide(planeCount);
        call.leave(v0, severalPlanes);
        planeIndex = 1;
        call.leave(a3, planeCount);
        call.leave(t2, 0);
    }
    if (wide(severalPlanes) == 0)
        goto firstPlane;
    {
        const uint32_t csTest = sdata->csTest;
        const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
        const uint32_t planeMask = as<hiercollisionvolume>(volume)->planeMask;
        const uint32_t pushOffsetAt = call.sp() + offsetof(HdPuntFrame, pushOffset);
        const uint32_t worldOffsetAt = call.sp() + offsetof(HdPuntFrame, worldOffset);
        const uint32_t maskShifted = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (planeIndex & 31u));
        call.leave(v0, maskShifted);
        call.leave(a2, planeMask);
        call.leave(t0, hdResult_4fbe583);
        call.leave(t1, csTest);
        worldOffsetPtr = worldOffsetAt;
        dotByteOffset = 0;
        planeDotOffset = dotByteOffset;
        pushOffsetPtr = pushOffsetAt;
        hdBssPage = 0x510000;
        hdDataPage = hdBssPage;
    }
plane:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, planeIndex + 1);
    }
    else
    {
        {
            const uint32_t candidateOffset = call.reg(a1) << 2;
            // hdPrevPtDot;
            const uint32_t bestDotAt = planeDotOffset + sym::hdPrevPtDot.address;
            const uint32_t candidateDotAt = candidateOffset + sym::hdPrevPtDot.address;
            bestDot = element<&GameBss::hdPrevPtDot>(bestDotAt);
            candidateDot = element<&GameBss::hdPrevPtDot>(candidateDotAt);
            call.leave(v0, candidateDotAt);
            call.leave(v1, bestDotAt);
            call.leave(a0, candidateOffset);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(bestDot, candidateDot));
        if (!bozo::fcond(ctx))
        {
            call.leave(a1, call.reg(a1) + 1);
            goto nextPlane;
        }
        call.move(s2, a0);
        planeDotOffset = dotByteOffset;
        call.move(t2, a1);
        planeIndex = call.reg(a1) + 1;
    }
nextPlane:
    call.leave(v0, planeIndex.full() < call.reg64(a3));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> (planeIndex & 31u)));
        if (c)
        {
            if (call.checkpoint(32, kPlane)) return;
            goto plane;
        }
    }
     goto markHit;
givenPlane:
    dotByteOffset = call.reg(t2) << 2;
    planeDotOffset = dotByteOffset;
    goto reload;
firstPlane:
    dotByteOffset = 0;
    planeDotOffset = dotByteOffset;
reload:
    call.leave(t0, sdata->hdResult_4fbe58);
    hdBssPage = 0x510000;
    hdDataPage = hdBssPage;
    pushOffsetPtr = call.sp() + offsetof(HdPuntFrame, pushOffset);
    worldOffsetPtr = call.sp() + offsetof(HdPuntFrame, worldOffset);
markHit:
    hitResultOffset = resultIndex << 6;
    if (call.reg64(t1) != 0)
    {
        {
            const uint32_t hdResult2 = hitResultOffset + call.reg(t0);
            // type: hdResult2 HdResult
            as<HdResult>(hdResult2)->hit = 1u;
            csTraverse_4fb860 = sdata->csTraverse_4fb860;
            const uint32_t hdResult_4fbe584 = sdata->hdResult_4fbe58;
            call.leave(v0, hdResult_4fbe584);
            call.leave(v1, csTraverse_4fb860);
            call.leave(a1, 1);
        }
        if (wide(csTraverse_4fb860) == 0)
            goto reloadResult;
        {
            const uint32_t hdResult3 = hitResultOffset + call.reg(v0);
            // type: hdResult3 HdResult
            as<HdResult>(hdResult3)->csHit = call.reg(a1);
            const uint32_t hdResult_4fbe585 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            const uint32_t hdResult4 = hitResultOffset + hdResult_4fbe585;
            // type: hdResult4 HdResult
            as<HdResult>(hdResult4)->otherCs = hdCsBeingTested_4fbe5c;
            call.leave(v0, hdResult4);
            call.leave(v1, hdCsBeingTested_4fbe5c);
            call.leave(t0, hdResult_4fbe585);
        }
        goto depth;
    }
    {
        // type: t0 HdResult
        as<HdResult>(call.reg(t0))->hit = 1u;
        csTraverse_4fb8602 = sdata->csTraverse_4fb860;
        call.leave(v1, 1);
    }
    {
        const bool c = wide(csTraverse_4fb8602) == 0;
        hdResult_4fbe5810 = sdata->hdResult_4fbe58;
        call.leave(v0, hdResult_4fbe5810);
        if (!c)
        {
            {
                as<HdResult>(hdResult_4fbe5810)->csHit = 1u;
                const uint32_t hdResult_4fbe586 = sdata->hdResult_4fbe58;
                const uint32_t hdCsBeingTested_4fbe5c2 = sdata->hdCsBeingTested_4fbe5c;
                as<HdResult>(hdResult_4fbe586)->otherCs = hdCsBeingTested_4fbe5c2;
                call.leave(v0, hdCsBeingTested_4fbe5c2);
                call.leave(t0, hdResult_4fbe586);
            }
            goto depth;
        }
    }
reloadResult:
    call.leave(t0, sdata->hdResult_4fbe58);
depth:
    csTest3 = sdata->csTest;
    call.leave(a0, csTest3);
    call.leave(v0, hdDataPage + 0x130);
    if (wide(csTest3) != 0)
    {
        {
            const uint32_t resultOffset2 = resultIndex << 6;
            const uint32_t testDotAt = planeDotOffset + call.reg(v0);
            const uint32_t hdResult8 = resultOffset2 + call.reg(t0);
            hdTestPtDot = element<&GameBss::hdTestPtDot>(testDotAt);
            depth2 = hdTestPtDot ^ 0x80000000;
            f[0] = depth2;
            // type: hdResult8 HdResult
            as<HdResult>(hdResult8)->depth = depth2;
            call.leave(v0, testDotAt);
            call.leave(v1, hdResult8);
        }
    }
    else
    {
        call.leave(v0, planeDotOffset + call.reg(v0));
        hdTestPtDot2 = element<&GameBss::hdTestPtDot>(call.reg(v0));
        depth3 = hdTestPtDot2 ^ 0x80000000;
        f[0] = depth3;
        // type: t0 HdResult
        as<HdResult>(call.reg(t0))->depth = depth3;
    }
    {
        const uint32_t planeOffset = call.reg(t2) << 4;
        const uint32_t planeFieldOffset = planeOffset + 0x30;
        pushPlaneAt = volume + planeFieldOffset;
        call.leave(v0, planeFieldOffset);
        puntPlane = pushPlaneAt;
        hierColPlane = puntPlane;
    }
    if (wide(csTest3) != 0)
    {
        {
            const uint32_t resultOffset3 = resultIndex << 6;
            const uint64_t matrix = puntMatrix.full();
            const uint32_t resultAt = call.reg(t0) + resultOffset3;
            const uint64_t vector = wide(pushPlaneAt);
            const uint32_t out = resultAt + 0x10;
            if (call.callGuest(8, kMulTransVec, kNormalIndexed, {argIn64(a0, matrix), argIn64(a1, vector), argIn(a2, out)})) return;
        }
    normalIndexed:
        call.leave(v0, hdDataPage + 0x130);
    }
    else
    {
        if (call.callGuest(8, kMulTransVec, kNormalSingle, {argIn(a2, call.reg(t0) + 0x10), argIn64(a0, puntMatrix.full()), argIn64(a1, puntPlane.full())})) return;
    normalSingle:
        call.leave(v0, hdDataPage + 0x130);
    }
    {
        outZ = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalZ);
        const uint32_t testDotAt2 = planeDotOffset + call.reg(v0);
        outX = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalX);
        hdTestPtDot3 = element<&GameBss::hdTestPtDot>(testDotAt2);
        const uint64_t rhs2 = puntPoint.full();
        outY = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalY);
        const uint64_t pushOffsetOut = pushOffsetPtr.full();
        pushDepth = hdTestPtDot3 ^ 0x80000000;
        pointX = as<HdCurStack>(fvector - 0x10)->pointX;
        pointY = as<HdCurStack>(fvector - 0x10)->pointY;
        const uint64_t lhs = call.reg64(sp);
        {
            const uint32_t pointZ = as<HdCurStack>(fvector - 0x10)->pointZ;
            const uint32_t pushStepZ = bozo::fmul(ctx, outZ, pushDepth);
            const uint32_t pushStepX = bozo::fmul(ctx, outX, pushDepth);
            const uint32_t pushStepY = bozo::fmul(ctx, outY, pushDepth);
            const uint32_t pushedZ = bozo::fadd(ctx, pointZ, pushStepZ);
            const uint32_t pushedX = bozo::fadd(ctx, pointX, pushStepX);
            const uint32_t pushedY = bozo::fadd(ctx, pointY, pushStepY);
            as<HdPuntFrame>(call.sp())->pushZ = pushedZ;
            as<HdPuntFrame>(call.sp())->movedX = pushedX;
            as<HdPuntFrame>(call.sp())->pushY = pushedY;
            f[0] = pushedZ;
            f[2] = pushedX;
            f[3] = pushedY;
            outY = pushStepY;
            outX = pushStepX;
            outZ = pushStepZ;
        }
        call.leave(v0, testDotAt2);
        if (call.callGuest(8, kMathfSubVector, kMoved, {argIn64(a0, pushOffsetOut), argIn64(a1, lhs), argIn64(a2, rhs2)})) return;
    }
moved:
    csTest4 = sdata->csTest;
    call.leave(v0, csTest4);
    call.move(a0, s7);
    if (wide(csTest4) != 0)
    {
        if (call.callGuest(8, kMulTransVec, kOffsetIndexed, {argIn64(a1, pushOffsetPtr.full()), argIn64(a2, worldOffsetPtr.full())})) return;
    offsetIndexed:
        {
            const uint32_t hdResult_4fbe587 = sdata->hdResult_4fbe58;
            const uint32_t resultOffset4 = resultIndex << 6;
            const uint64_t rhs = worldOffsetPtr.full();
            const uint32_t resultPointAddr = hdResult_4fbe587 + resultOffset4;
            call.leave(v0, resultOffset4);
            if (call.callGuest(8, kMathfAddVector, kPointIndexed, {argIn(a0, resultPointAddr), argIn(a1, sym::hdWsTestPt.address), argIn64(a2, rhs)})) return;
        }
    pointIndexed:
        call.leave(v0, sdata->csTest);
    }
    else
    {
        if (call.callGuest(8, kMulTransVec, kOffsetSingle, {argIn64(a1, pushOffsetPtr.full()), argIn64(a2, worldOffsetPtr.full())})) return;
    offsetSingle:
        if (call.callGuest(8, kMathfAddVector, kPointSingle, {argIn(a0, sdata->hdResult_4fbe58), argIn64(a2, worldOffsetPtr.full()), argIn(a1, sdata->hdTestPt_4fbe4c)})) return;
    pointSingle:
        call.leave(v0, sdata->csTest);
    }
    volumeWord = as<hiercollisionvolume>(volume)->word;
    call.leave(v1, volumeWord);
    if (call.reg64(v0) != 0)
    {
        {
            wordTopBits = wide(volumeWord) & 0xfffffffffffc0000ull;
            hdResult_4fbe588 = sdata->hdResult_4fbe58;
            call.leave64(v0, wordTopBits);
            call.leave(t0, hdResult_4fbe588);
        }
        if (wordTopBits != 0)
        {
            {
                const uint32_t resultOffset5 = resultIndex << 6;
                const uint32_t surface = volumeWord >> 18;
                const uint32_t hdResult5 = resultOffset5 + hdResult_4fbe588;
                // type: hdResult5 HdResult
                as<HdResult>(hdResult5)->surface = surface;
                const uint32_t volumeWord2 = as<hiercollisionvolume>(volume)->word;
                const uint32_t handleRaw = volumeWord2 >> 7;
                const uint64_t handle4 = wide(handleRaw) & 0x7ffull;
                as<HdResult>(hdResult5)->handle = static_cast<uint32_t>(handle4);
                call.leave(v0, surface);
                call.leave64(v1, handle4);
                call.leave(a0, hdResult5);
                call.leave(a2, resultOffset5);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint32_t resultOffset6 = resultIndex << 6;
            const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint32_t hdResult7 = resultOffset6 + hdResult_4fbe588;
            const uint64_t surfaceShifted = nodeId << 32;
            const uint64_t surfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted) >> 32);
            const uint64_t surface4 = surfaceRaw & 0x3fffull;
            // type: hdResult7 HdResult
            as<HdResult>(hdResult7)->surface = static_cast<uint32_t>(surface4);
            const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t curFieldsShifted = nodeFields << 16;
            const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
            const uint64_t handle2 = handleRaw2 & 0x7ffull;
            as<HdResult>(hdResult7)->handle = static_cast<uint32_t>(handle2);
            call.leave(a0, sym::hdCurStack_512730.address);
            call.leave(a1, hdResult7);
            call.leave(a2, resultOffset6);
        }
        {
            const uint32_t volumeKind = as<hiercollisionvolume>(volume)->volumeKind;
            const uint32_t hdResult6 = call.reg(a2) + hdResult_4fbe588;
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->volumeKind = volumeKind;
            call.leave(v0, hdResult6);
            call.leave(v1, volumeKind);
        }
    }
    else
    {
        {
            wordTopBits2 = call.reg64(v1) & 0xfffffffffffc0000ull;
            hdResult_4fbe589 = sdata->hdResult_4fbe58;
            call.leave64(v0, wordTopBits2);
            call.leave(t0, hdResult_4fbe589);
        }
        if (wordTopBits2 != 0)
        {
            {
                const uint32_t surface2 = call.reg(v1) >> 18;
                as<HdResult>(hdResult_4fbe589)->surface = surface2;
                const uint32_t volumeWord3 = as<hiercollisionvolume>(volume)->word;
                const uint32_t handleRaw3 = volumeWord3 >> 7;
                const uint64_t handle3 = wide(handleRaw3) & 0x7ffull;
                as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle3);
                call.leave64(v0, handle3);
                call.leave(v1, surface2);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint64_t nodeId2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint64_t surfaceShifted2 = nodeId2 << 32;
            const uint64_t surfaceRaw2 = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted2) >> 32);
            const uint64_t surface3 = surfaceRaw2 & 0x3fffull;
            as<HdResult>(hdResult_4fbe589)->surface = static_cast<uint32_t>(surface3);
            const uint64_t nodeFields2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t curFieldsShifted2 = nodeFields2 << 16;
            const uint64_t handleRaw4 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted2) >> 32);
            const uint64_t handle = handleRaw4 & 0x7ffull;
            as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle);
            call.leave64(v1, surface3);
            call.leave64(a0, handle);
        }
        volumeKind2 = as<hiercollisionvolume>(volume)->volumeKind;
        call.leave(v0, volumeKind2);
        as<HdResult>(hdResult_4fbe589)->volumeKind = volumeKind2;
    }
    call.leave64(ra, as<HdPuntFrame>(call.sp())->savedRa);
    hdBssPage.setFull(as<HdPuntFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdPuntFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdPuntFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdPuntFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdPuntFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdPuntFrame>(call.sp())->savedS3);
    dotByteOffset.setFull(as<HdPuntFrame>(call.sp())->savedS2);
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
    uint32_t hdTestPtDot;
    uint32_t normalStepX;
    uint32_t dirX;
    uint32_t dirStepX;
    uint32_t hdTestPtDot2;
    uint32_t depth2;
    uint32_t hdTestPtDot3;
    uint32_t depth3;
    uint32_t rayT;
    uint64_t pushPlane;
    uint32_t csTest;
    uint32_t index6;
    uint32_t hdResult_4fbe5810;
    uint32_t csTest2;
    uint32_t csTest3;
    uint32_t volumeWord;
    uint32_t volumeKind2;
    uint32_t hdResult_4fbe589;
    uint32_t index4;
    uint32_t csTraverse_4fb860;
    uint32_t csTraverse_4fb8602;
    uint32_t planeCount;
    uint64_t wordTopBits;
    uint64_t wordTopBits2;
    uint64_t planeMasked;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kDirection = 0x1c82dc, kDirectionNormalized = 0x1c82e8, kFacing = 0x1c83bc, kFromPrev = 0x1c8440, kSegment = 0x1c8450, kSegmentLength = 0x1c845c, kCrossingLength = 0x1c846c, kToPoint = 0x1c8480, kToPointLength = 0x1c848c, kNormalIndexed = 0x1c85cc, kNormalSingle = 0x1c85e0, kCrossingOffset = 0x1c85f0, kOffsetIndexed = 0x1c8608, kPointIndexed = 0x1c8628, kOffsetSingle = 0x1c863c, kPointSingle = 0x1c864c, kPlane = 0x1c8398
    };
    const RegVar resultByteOffset{call, a0}; // a0, role 14
    const RegVar planeByteOffset{call, s0}; // s0, role 1,2,4,5
    const RegVar crossingPoint{call, s0}; // s0, role 3
    const RegVar segmentWorkPtr{call, s2}; // s2, role 1,2,3
    const RegVar prevPoint{call, s3}; // s3, role 1
    const RegVar testVolume{call, s4}; // s4, role 1
    const RegVar rayPoint{call, s7}; // s7, role 1
    const RegVar crossingsBase{call, fp}; // fp
    const RegVar bestPlaneIndex{call, s5}; // s5
    const RegVar planeCounter{call, s6}; // s6
    uint32_t volume = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t planeIndex = planeCounter; // what s6 holds (a resume re-enters here)
    uint32_t testPoint = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t crossingTable = crossingsBase; // what fp holds (a resume re-enters here)
    uint32_t best = bestPlaneIndex; // what s5 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &planeNormalX = f[0]; // f0, role 3
    uint32_t &facingDot = f[0]; // f0, role 5
    uint32_t &segmentLengthSq = f[0]; // f0, role 9
    uint32_t &crossingLengthSq = f[0]; // f0, role 10
    uint32_t &toPointLengthSq = f[0]; // f0, role 12
    uint32_t &testPointX = f[1]; // f1, role 3
    uint32_t &negTestDot = f[2]; // f2, role 3
    uint32_t &bestDistance = f[22]; // f22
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
    rayPoint.setFull(call.reg64(a0));
    testPoint = rayPoint;
    prevPoint.setFull(call.reg64(a1));
    fvector = prevPoint;
    as<HdRayTestFrame>(call.sp())->matrix = call.reg(a2);
    testVolume.setFull(call.reg64(a3));
    volume = testVolume;
    call.move(a0, sp);
    call.move(a1, s7);
    call.move(a2, s3);
    as<HdRayTestFrame>(call.sp())->savedF22 = f[22];
    as<HdRayTestFrame>(call.sp())->savedF21 = f[21];
    as<HdRayTestFrame>(call.sp())->savedF20 = f[20];
    as<HdRayTestFrame>(call.sp())->index = call.reg(t0);
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    if (call.callGuest(8, kMathfNormalize, kDirectionNormalized, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
directionNormalized:
    pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(volume)->pushPlane)));
    call.leave64(v0, pushPlane);
    call.move(s5, v0);
    best = bestPlaneIndex;
    if (static_cast<int64_t>(pushPlane) >= 0)
    {
        {
            // hdTestPtDot;
            const uint32_t dotOffset = best << 2;
            const uint32_t testDotAt = dotOffset + sym::hdTestPtDot.address;
            const uint32_t planeOffset = best << 4;
            hdTestPtDot = element<&GameBss::hdTestPtDot>(testDotAt);
            const uint32_t planeFieldOffset = planeOffset + 0x30;
            const uint32_t hierColPlane = volume + planeFieldOffset;
            // type: hierColPlane HierColPlane
            testPointX = std::bit_cast<uint32_t>(as<FVector>(testPoint)->x);
            negTestDot = hdTestPtDot ^ 0x80000000;
            planeNormalX = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalX);
            const uint32_t crossingsAt = call.sp() + offsetof(HdRayTestFrame, crossings);
            const uint32_t normalPtr3 = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
            as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr3;
            const uint32_t crossingAt = crossingsAt + planeOffset;
            normalStepX = bozo::fmul(ctx, planeNormalX, negTestDot);
            const uint32_t segmentWorkAt = call.sp() + offsetof(HdRayTestFrame, segmentWork);
            {
                const uint32_t crossingX = bozo::fadd(ctx, testPointX, normalStepX);
                call.write<uint32_t>(crossingAt, crossingX);
                const uint32_t planeNormalY = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalY);
                const uint32_t testPointY = std::bit_cast<uint32_t>(as<FVector>(testPoint)->y);
                const uint32_t normalStepY = bozo::fmul(ctx, planeNormalY, negTestDot);
                const uint32_t crossingY = bozo::fadd(ctx, testPointY, normalStepY);
                call.write<uint32_t>(crossingAt + 4, crossingY);
                const uint32_t planeNormalZ = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalZ);
                const uint32_t testPointZ = std::bit_cast<uint32_t>(as<FVector>(testPoint)->z);
                const uint32_t normalStepZ = bozo::fmul(ctx, planeNormalZ, negTestDot);
                const uint32_t crossingZ = bozo::fadd(ctx, testPointZ, normalStepZ);
                call.write<uint32_t>(crossingAt + 8, crossingZ);
                f[0] = normalStepZ;
                f[1] = crossingZ;
            }
            call.leave(v0, crossingAt);
            call.leave(v1, normalPtr3);
            call.leave(a1, hierColPlane);
            call.leave(a2, dotOffset);
            planeByteOffset = planeOffset;
            segmentWorkPtr = segmentWorkAt;
            crossingsBase = crossingsAt;
            crossingTable = crossingsBase;
        }
        goto markHit;
    }
    {
        planeCount = as<hiercollisionvolume>(volume)->planeCount;
        bestDistance = 0x4d800000u;
        call.leave(at, 0x4d800000);
        call.leave(v1, planeCount);
        bestPlaneIndex = 0;
        best = bestPlaneIndex;
        planeCounter = 0;
        planeIndex = planeCounter;
    }
    if (wide(planeCount) == 0)
        goto noPlanes;
    {
        const uint32_t normalPtr = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
        const uint32_t crossingsAt2 = call.sp() + offsetof(HdRayTestFrame, crossings);
        as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr;
        const uint32_t segmentWorkAt2 = call.sp() + offsetof(HdRayTestFrame, segmentWork);
        const uint32_t planeMask = as<hiercollisionvolume>(volume)->planeMask;
        call.leave(v0, planeMask);
        call.leave(a1, normalPtr);
        segmentWorkPtr = segmentWorkAt2;
        crossingsBase = crossingsAt2;
        crossingTable = crossingsBase;
    }
plane:
    {
        const uint32_t maskShifted = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (planeIndex & 31u));
        planeMasked = wide(maskShifted) & 0x1ull;
        call.leave64(v0, planeMasked);
    }
    if (planeMasked != 0)
    {
        planeCounter = planeIndex + 1;
        planeIndex = planeCounter;
        goto nextPlane;
    }
    {
        const uint32_t planeOffset2 = planeIndex << 4;
        const uint64_t rhs3 = call.reg64(sp);
        const uint32_t planeFieldOffset2 = planeOffset2 + 0x30;
        const uint32_t lhs = volume + planeFieldOffset2;
        call.leave(a0, lhs);
        call.leave64(a1, rhs3);
        planeByteOffset = planeOffset2;
    }
    if (call.callGuest(8, kMathfDotProduct, kFacing)) return;
facing:
    {
        const uint32_t dotOffset2 = planeIndex << 2;
        // hdPrevPtDot;
        f[2] = 0;
        const uint32_t prevDotAt = dotOffset2 + sym::hdPrevPtDot.address;
        {
            const uint32_t hdPrevPtDot2 = element<&GameBss::hdPrevPtDot>(prevDotAt);
            const uint32_t prevDotRatio = bozo::fdiv(ctx, hdPrevPtDot2, facingDot);
            rayT = prevDotRatio ^ 0x80000000;
            f[1] = prevDotRatio;
            f[3] = rayT;
        }
        call.leave(v0, sym::hdPrevPtDot.address);
        call.leave(v1, prevDotAt);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(rayT, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<hiercollisionvolume>(volume)->planeCount);
    }
    else
    {
        {
            dirX = as<HdRayTestFrame>(call.sp())->dirX;
            const uint32_t fVector = crossingTable + planeByteOffset;
            f[1] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t crossingFromPrevAddr = call.sp() + offsetof(HdRayTestFrame, crossingFromPrev);
            dirStepX = bozo::fmul(ctx, dirX, rayT);
            const uint64_t rhs2 = prevPoint.full();
            {
                const uint32_t rayCrossX = bozo::fadd(ctx, f[1], dirStepX);
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(rayCrossX));
                const uint32_t dirY = as<HdRayTestFrame>(call.sp())->dirY;
                const uint32_t prevPointY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                const uint32_t dirStepY = bozo::fmul(ctx, dirY, rayT);
                const uint32_t rayCrossY = bozo::fadd(ctx, prevPointY, dirStepY);
                as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(rayCrossY));
                const uint32_t dirZ = as<HdRayTestFrame>(call.sp())->dirZ;
                const uint32_t prevPointZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                const uint32_t dirStepZ = bozo::fmul(ctx, dirZ, rayT);
                const uint32_t rayCrossZ = bozo::fadd(ctx, prevPointZ, dirStepZ);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(rayCrossZ));
                f[0] = dirStepZ;
                f[1] = rayCrossZ;
            }
            call.leave(a0, crossingFromPrevAddr);
            call.leave(a1, fVector);
            call.leave64(a2, rhs2);
            crossingPoint = fVector;
            call.leave(s1, crossingFromPrevAddr);
        }
        if (call.callGuest(8, kMathfSubVector, kFromPrev)) return;
    fromPrev:
        if (call.callGuest(8, kMathfSubVector, kSegment, {argIn64(a0, segmentWorkPtr.full()), argIn64(a1, rayPoint.full()), argIn64(a2, prevPoint.full())})) return;
    segment:
        if (call.callGuest(8, kMathfDotProduct, kSegmentLength, {argIn64(a0, segmentWorkPtr.full()), argIn64(a1, segmentWorkPtr.full())})) return;
    segmentLength:
        call.move(a0, s1);
        f[21] = segmentLengthSq;
        if (call.callGuest(8, kMathfDotProduct, kCrossingLength, {argIn64(a1, call.reg64(a0))})) return;
    crossingLength:
        f[20] = crossingLengthSq;
        if (call.callGuest(8, kMathfSubVector, kToPoint, {argIn64(a1, crossingPoint.full()), argIn64(a0, segmentWorkPtr.full()), argIn64(a2, rayPoint.full())})) return;
    toPoint:
        if (call.callGuest(8, kMathfDotProduct, kToPointLength, {argIn64(a0, segmentWorkPtr.full()), argIn64(a1, segmentWorkPtr.full())})) return;
    toPointLength:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
        call.leave(v1, as<hiercollisionvolume>(volume)->planeCount);
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(toPointLengthSq, bestDistance));
            if (!bozo::fcond(ctx))
                goto nextPlaneCount;
            bestDistance = toPointLengthSq;
            call.move(s5, s6);
            best = bestPlaneIndex;
        }
    }
nextPlaneCount:
    planeCounter = planeIndex + 1;
    planeIndex = planeCounter;
nextPlane:
    call.leave(v0, planeCounter.full() < call.reg64(v1));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<hiercollisionvolume>(volume)->planeMask);
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
    call.leave(a2, best << 2);
    planeByteOffset = best << 4;
    goto markHit;
noPlanes:
    {
        const uint32_t normalPtr2 = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
        as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr2;
        const uint32_t crossingsAt3 = call.sp() + offsetof(HdRayTestFrame, crossings);
        const uint32_t segmentWorkAt3 = call.sp() + offsetof(HdRayTestFrame, segmentWork);
        call.leave(a2, 0);
        planeByteOffset = 0;
        segmentWorkPtr = segmentWorkAt3;
        crossingsBase = crossingsAt3;
        crossingTable = crossingsBase;
    }
markHit:
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    index6 = as<HdRayTestFrame>(call.sp())->index;
    call.leave(v1, index6);
    if (wide(csTest) != 0)
    {
        {
            const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
            const uint32_t resultOffset = index6 << 6;
            const uint32_t hdResult = resultOffset + hdResult_4fbe58;
            // type: hdResult HdResult
            as<HdResult>(hdResult)->hit = 1u;
            csTraverse_4fb860 = sdata->csTraverse_4fb860;
            const uint32_t hdResult_4fbe582 = sdata->hdResult_4fbe58;
            call.leave(v0, hdResult_4fbe582);
            call.leave(v1, csTraverse_4fb860);
            resultByteOffset = resultOffset;
            call.leave(a1, 1);
        }
        if (wide(csTraverse_4fb860) == 0)
            goto reloadResult;
        {
            const uint32_t hdResult2 = resultByteOffset + call.reg(v0);
            // type: hdResult2 HdResult
            as<HdResult>(hdResult2)->csHit = call.reg(a1);
            const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            const uint32_t hdResult3 = resultByteOffset + hdResult_4fbe583;
            // type: hdResult3 HdResult
            as<HdResult>(hdResult3)->otherCs = hdCsBeingTested_4fbe5c;
            call.leave(v0, hdResult3);
            call.leave(v1, hdCsBeingTested_4fbe5c);
            call.leave(t0, hdResult_4fbe583);
        }
        goto depth;
    }
    {
        const uint32_t hdResult_4fbe584 = sdata->hdResult_4fbe58;
        as<HdResult>(hdResult_4fbe584)->hit = 1u;
        csTraverse_4fb8602 = sdata->csTraverse_4fb860;
        call.leave(v1, hdResult_4fbe584);
        call.leave(a0, 1);
    }
    {
        const bool c = wide(csTraverse_4fb8602) == 0;
        hdResult_4fbe5810 = sdata->hdResult_4fbe58;
        call.leave(v0, hdResult_4fbe5810);
        if (!c)
        {
            {
                as<HdResult>(hdResult_4fbe5810)->csHit = 1u;
                const uint32_t hdResult_4fbe585 = sdata->hdResult_4fbe58;
                const uint32_t hdCsBeingTested_4fbe5c2 = sdata->hdCsBeingTested_4fbe5c;
                as<HdResult>(hdResult_4fbe585)->otherCs = hdCsBeingTested_4fbe5c2;
                call.leave(v0, hdCsBeingTested_4fbe5c2);
                call.leave(t0, hdResult_4fbe585);
            }
            goto depth;
        }
    }
reloadResult:
    call.leave(t0, sdata->hdResult_4fbe58);
depth:
    csTest2 = sdata->csTest;
    call.leave(a0, csTest2);
    call.leave(a1, 0x510000);
    if (wide(csTest2) != 0)
    {
        {
            const uint32_t testDotAt2 = call.reg(a2) + sym::hdTestPtDot.address;
            const uint32_t index = as<HdRayTestFrame>(call.sp())->index;
            hdTestPtDot2 = element<&GameBss::hdTestPtDot>(testDotAt2);
            const uint32_t resultOffset2 = index << 6;
            depth2 = hdTestPtDot2 ^ 0x80000000;
            f[0] = depth2;
            const uint32_t hdResult4 = resultOffset2 + call.reg(t0);
            // type: hdResult4 HdResult
            as<HdResult>(hdResult4)->depth = depth2;
            call.leave(v0, testDotAt2);
            call.leave(v1, hdResult4);
            call.leave(a1, index);
        }
    }
    else
    {
        // hdTestPtDot;
        const uint32_t testDotAt3 = call.reg(a2) + sym::hdTestPtDot.address;
        hdTestPtDot3 = element<&GameBss::hdTestPtDot>(testDotAt3);
        depth3 = hdTestPtDot3 ^ 0x80000000;
        f[0] = depth3;
        // type: t0 HdResult
        as<HdResult>(call.reg(t0))->depth = depth3;
        call.leave(v1, 0x510000);
    }
    {
        const uint32_t planeFieldOffset3 = planeByteOffset + 0x30;
        const uint32_t bestPlane = volume + planeFieldOffset3;
        call.leave(v0, planeFieldOffset3);
        call.leave(a1, bestPlane);
    }
    if (wide(csTest2) != 0)
    {
        {
            const uint32_t index2 = as<HdRayTestFrame>(call.sp())->index;
            const uint32_t matrix = as<HdRayTestFrame>(call.sp())->matrix;
            const uint32_t resultOffset3 = index2 << 6;
            const uint32_t resultAt = call.reg(t0) + resultOffset3;
            const uint32_t out = resultAt + 0x10;
            call.leave(v0, index2);
            if (call.callGuest(8, kMulTransVec, kNormalIndexed, {argIn(a0, matrix), argIn(a2, out)})) return;
        }
    normalIndexed:
        call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
    }
    else
    {
        if (call.callGuest(8, kMulTransVec, kNormalSingle, {argIn(a0, as<HdRayTestFrame>(call.sp())->matrix), argIn(a2, call.reg(t0) + 0x10)})) return;
    normalSingle:
        call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
    }
    if (call.callGuest(8, kMathfSubVector, kCrossingOffset, {argIn(a1, crossingTable + planeByteOffset), argIn64(a2, rayPoint.full())})) return;
crossingOffset:
    csTest3 = sdata->csTest;
    call.leave(v0, csTest3);
    call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
    if (wide(csTest3) != 0)
    {
        if (call.callGuest(8, kMulTransVec, kOffsetIndexed, {argIn64(a2, segmentWorkPtr.full()), argIn(a1, as<HdRayTestFrame>(call.sp())->normalPtr)})) return;
    offsetIndexed:
        {
            const uint32_t index3 = as<HdRayTestFrame>(call.sp())->index;
            const uint32_t hdResult_4fbe586 = sdata->hdResult_4fbe58;
            const uint64_t rhs = segmentWorkPtr.full();
            const uint32_t resultOffset4 = index3 << 6;
            // hdWsTestPt;
            const uint32_t resultPointAddr = hdResult_4fbe586 + resultOffset4;
            call.leave(v0, resultOffset4);
            call.leave(v1, index3);
            if (call.callGuest(8, kMathfAddVector, kPointIndexed, {argIn(a0, resultPointAddr), argIn(a1, sym::hdWsTestPt.address), argIn64(a2, rhs)})) return;
        }
    pointIndexed:
        call.leave(v0, sdata->csTest);
    }
    else
    {
        if (call.callGuest(8, kMulTransVec, kOffsetSingle, {argIn64(a2, segmentWorkPtr.full()), argIn(a1, as<HdRayTestFrame>(call.sp())->normalPtr)})) return;
    offsetSingle:
        if (call.callGuest(8, kMathfAddVector, kPointSingle, {argIn(a0, sdata->hdResult_4fbe58), argIn64(a2, segmentWorkPtr.full()), argIn(a1, sdata->hdTestPt_4fbe4c)})) return;
    pointSingle:
        call.leave(v0, sdata->csTest);
    }
    volumeWord = as<hiercollisionvolume>(volume)->word;
    call.leave(v1, volumeWord);
    if (call.reg64(v0) != 0)
    {
        {
            wordTopBits = wide(volumeWord) & 0xfffffffffffc0000ull;
            index4 = as<HdRayTestFrame>(call.sp())->index;
            call.leave64(v0, wordTopBits);
            call.leave(a1, index4);
        }
        if (wordTopBits != 0)
        {
            {
                const uint32_t surface = volumeWord >> 18;
                const uint32_t hdResult_4fbe587 = sdata->hdResult_4fbe58;
                const uint32_t resultOffset5 = index4 << 6;
                const uint32_t hdResult5 = resultOffset5 + hdResult_4fbe587;
                // type: hdResult5 HdResult
                as<HdResult>(hdResult5)->surface = surface;
                const uint32_t volumeWord2 = as<hiercollisionvolume>(volume)->word;
                const uint32_t handleRaw = volumeWord2 >> 7;
                const uint64_t handle4 = wide(handleRaw) & 0x7ffull;
                as<HdResult>(hdResult5)->handle = static_cast<uint32_t>(handle4);
                call.leave(v0, surface);
                call.leave64(v1, handle4);
                call.leave(a0, hdResult5);
                call.leave(a2, resultOffset5);
                call.leave(t0, hdResult_4fbe587);
            }
        }
        else
        {
            const uint32_t index5 = as<HdRayTestFrame>(call.sp())->index;
            // hdCurStack_512730;
            const uint32_t hdResult_4fbe588 = sdata->hdResult_4fbe58;
            const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint32_t resultOffset6 = index5 << 6;
            const uint32_t hdResult7 = resultOffset6 + hdResult_4fbe588;
            const uint64_t surfaceShifted = nodeId << 32;
            const uint64_t surfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted) >> 32);
            const uint64_t surface2 = surfaceRaw & 0x3fffull;
            // type: hdResult7 HdResult
            as<HdResult>(hdResult7)->surface = static_cast<uint32_t>(surface2);
            const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t curFieldsShifted = nodeFields << 16;
            const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted) >> 32);
            const uint64_t handle2 = handleRaw2 & 0x7ffull;
            as<HdResult>(hdResult7)->handle = static_cast<uint32_t>(handle2);
            call.leave(a0, sym::hdCurStack_512730.address);
            call.leave(a1, hdResult7);
            call.leave(a2, resultOffset6);
            call.leave(t0, hdResult_4fbe588);
        }
        {
            const uint32_t volumeKind = as<hiercollisionvolume>(volume)->volumeKind;
            const uint32_t hdResult6 = call.reg(a2) + call.reg(t0);
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->volumeKind = volumeKind;
            call.leave(v0, hdResult6);
            call.leave(v1, volumeKind);
        }
    }
    else
    {
        {
            wordTopBits2 = call.reg64(v1) & 0xfffffffffffc0000ull;
            hdResult_4fbe589 = sdata->hdResult_4fbe58;
            call.leave64(v0, wordTopBits2);
            call.leave(t0, hdResult_4fbe589);
        }
        if (wordTopBits2 != 0)
        {
            {
                const uint32_t surface3 = call.reg(v1) >> 18;
                as<HdResult>(hdResult_4fbe589)->surface = surface3;
                const uint32_t volumeWord3 = as<hiercollisionvolume>(volume)->word;
                const uint32_t handleRaw3 = volumeWord3 >> 7;
                const uint64_t handle3 = wide(handleRaw3) & 0x7ffull;
                as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle3);
                call.leave64(v0, handle3);
                call.leave(v1, surface3);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint64_t nodeId2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint64_t surfaceShifted2 = nodeId2 << 32;
            const uint64_t surfaceRaw2 = static_cast<uint64_t>(static_cast<int64_t>(surfaceShifted2) >> 32);
            const uint64_t surface4 = surfaceRaw2 & 0x3fffull;
            as<HdResult>(hdResult_4fbe589)->surface = static_cast<uint32_t>(surface4);
            const uint64_t nodeFields2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t curFieldsShifted2 = nodeFields2 << 16;
            const uint64_t handleRaw4 = static_cast<uint64_t>(static_cast<int64_t>(curFieldsShifted2) >> 32);
            const uint64_t handle = handleRaw4 & 0x7ffull;
            as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle);
            call.leave64(v1, surface4);
            call.leave64(a0, handle);
        }
        volumeKind2 = as<hiercollisionvolume>(volume)->volumeKind;
        call.leave(v0, volumeKind2);
        as<HdResult>(hdResult_4fbe589)->volumeKind = volumeKind2;
    }
    call.leave64(ra, as<HdRayTestFrame>(call.sp())->savedRa);
    crossingsBase.setFull(as<HdRayTestFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdRayTestFrame>(call.sp())->savedS7);
    planeCounter.setFull(as<HdRayTestFrame>(call.sp())->savedS6);
    bestPlaneIndex.setFull(as<HdRayTestFrame>(call.sp())->savedS5);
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
    uint32_t rowsInt;
    uint32_t columnsInt;
    uint32_t viewWord5;
    uint32_t colGrid2;
    uint32_t viewWord6;
    uint32_t cellCount4;
    uint32_t newCellAt;
    uint32_t nextNewCell;
    uint32_t columnCount;
    uint32_t rowCount;
    uint64_t nodeType;
    uint32_t collideMe;
    uint32_t epNode;
    uint32_t moreSlots;
    uint32_t newCellIndex;
    uint32_t moreNewCells;
    uint32_t moreKept;
    uint32_t viewWord;
    uint32_t viewWord2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdGetSphereGridCells = 0x1c87a0, kPushCsFront = 0x201dd8, kRemoveCs = 0x201e18, kPrintf = 0x21d1c8, kLeftCell = 0x1c8ab8, kLarge = 0x1c8ae4, kCellsFound = 0x1c8b00, kLeftOldCell = 0x1c8bb4, kLeftLarge = 0x1c8bd0, kWarned = 0x1c8c6c, kJoinedCell = 0x1c8c88, kLeaveCell = 0x1c8a98, kNewCell = 0x1c8b48, kOldCell = 0x1c8b20, kAddCell = 0x1c8c08, kCopyKept = 0x1c8cb8, kClearRest = 0x1c8cf0
    };
    const RegVar cellSlot{call, v1}; // v1, role 25
    const RegVar addCellIndex{call, a0}; // a0, role 17
    const RegVar newCellSlot{call, a1}; // a1, role 14
    const RegVar collisionGrid{call, a1}; // a1, role 18
    const RegVar oldSlotOffset{call, a3}; // a3, role 13
    const RegVar viewEntryAt{call, s0}; // s0, role 1,2
    const RegVar oldCellSlot{call, s0}; // s0, role 4,5
    const RegVar newCellCursor{call, s0}; // s0, role 6,7
    const RegVar reparentedCs{call, s3}; // s3, role 1
    const RegVar oldCellList{call, s4}; // s4, role 1
    const RegVar messagePage{call, s5}; // s5, role 2
    const RegVar slotIndex{call, s1}; // s1
    const RegVar keptEnd{call, s2}; // s2
    const RegVar keptTotal{call, s6}; // s6
    uint32_t cellIndex = slotIndex; // what s1 holds (a resume re-enters here)
    uint32_t oldCellsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t keptListEnd = keptEnd; // what s2 holds (a resume re-enters here)
    uint32_t keptCount = keptTotal; // what s6 holds (a resume re-enters here)
    uint32_t hierCsPoolSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &csRadius = f[12]; // f12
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
    {
        const uint64_t hierCsPool = call.reg64(a0);
        collideMe = as<HierCsPool>(static_cast<uint32_t>(hierCsPool))->collideMe;
        reparentedCs.setFull(hierCsPool);
        hierCsPoolSaved = reparentedCs;
    }
    {
        const bool c = wide(collideMe) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto done;
    }
    {
        epNode = as<HierCsPool>(hierCsPoolSaved)->epNode;
        const uint32_t minusOnesAt = call.reg(v0) + 0x22d8;
        const uint64_t firstPairPartial = tmb::decomp::lifted::ldl(call, (minusOnesAt + 7), call.reg64(v1));
        const uint64_t firstCellPair = tmb::decomp::lifted::ldr(call, minusOnesAt, firstPairPartial);
        const uint64_t secondPairPartial = tmb::decomp::lifted::ldl(call, (minusOnesAt + 0xf), call.reg64(a1));
        const uint64_t secondCellPair = tmb::decomp::lifted::ldr(call, (minusOnesAt + 8), secondPairPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl0)), firstCellPair);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCells)), firstCellPair);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl1)), secondCellPair);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsHigh)), secondCellPair);
        call.leave(a0, epNode);
        call.leave(a3, minusOnesAt);
    }
    {
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        nodeType = wide(nodeWord) & 0x3full;
        call.leave(v0, nodeWord);
        call.leave(v1, 2);
        call.leave64(a1, nodeType);
        keptTotal = 0;
        keptCount = keptTotal;
    }
    if (nodeType != 2ull)
    {
        {
            csRadius = 0x41f00000u;
            call.leave(at, 0x41f00000);
        }
        {
            const bool c = nodeType != 1ull;
            call.leave(v0, sdata->colGrid);
            if (c)
                goto checkSize;
        }
    }
    csRadius = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a0))->radius);
    call.leave(v0, sdata->colGrid);
checkSize:
    {
        const uint32_t twiceRadius = bozo::fadd(ctx, csRadius, csRadius);
        const uint32_t gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        bozo::fcompare(ctx, bozo::ps2f::le(gridCellSize, twiceRadius));
        f[0] = gridCellSize;
        f[1] = twiceRadius;
    }
    keptEnd = 0xffffffff;
    keptListEnd = keptEnd;
    if (bozo::fcond(ctx))
    {
        viewEntryAt = hierCsPoolSaved + 0x70;
        slotIndex = 3;
        cellIndex = slotIndex;
        while (true)
        {
    leaveCell:
            viewWord5 = element<&HierCsPool::viewWord>(viewEntryAt);
            call.leave(v1, viewWord5);
            colGrid2 = sdata->colGrid;
            call.leave(v0, colGrid2);
            if (static_cast<int64_t>(wide(viewWord5)) >= 0)
            {
                {
                    const uint32_t cellOffset = viewWord5 << 2;
                    const uint64_t csObject = reparentedCs.full();
                    const uint32_t csCells = as<HierCollisionGrid>(colGrid2)->csCells;
                    const uint32_t cellListAt = csCells + cellOffset;
                    call.leave(v1, cellOffset);
                    if (call.callGuest(8, kRemoveCs, kLeftCell, {argIn(a0, cellListAt), argIn64(a1, csObject)})) return;
                }
            leftCell:
                element<&HierCsPool::viewWord>(viewEntryAt) = keptListEnd;
            }
            slotIndex = cellIndex - 0x1;
            cellIndex = slotIndex;
            viewEntryAt = viewEntryAt + 4;
            if (static_cast<int64_t>(slotIndex.full()) < 0)
                break;
            if (call.checkpoint(32, kLeaveCell)) return;
        }
        viewWord6 = as<HierCsPool>(hierCsPoolSaved)->viewWord[0];
        call.leave(v0, viewWord6);
        call.leave(s0, 0xfffffffe);
        call.leave64(ra, as<HdReparentCsGridFrame>(call.sp())->savedRa);
        if (wide(viewWord6) == 0xfffffffffffffffeull)
            goto doneLarge;
        if (call.callGuest(8, kPushCsFront, kLarge, {argIn(a0, sym::g_largeCsList), argIn64(a1, reparentedCs.full())})) return;
    large:
        as<HierCsPool>(hierCsPoolSaved)->viewWord[0] = call.reg(s0);
        goto done;
    }
    call.leave(a0, hierCsPoolSaved + 0x10);
    call.move(a1, sp);
    call.leave(a2, call.sp() + offsetof(HdReparentCsGridFrame, cellCount));
    slotIndex = 0;
    cellIndex = slotIndex;
    if (call.callGuest(8, kHdGetSphereGridCells, kCellsFound)) return;
cellsFound:
    {
        const uint32_t oldCellsAt = hierCsPoolSaved + 0x70;
        const uint32_t keptCellsAt = call.sp() + offsetof(HdReparentCsGridFrame, keptCells);
        const uint32_t keptOffset = keptCount << 2;
        const uint32_t keptEndAt = keptCellsAt + keptOffset;
        const uint32_t oldCellOffset = cellIndex << 2;
        call.leave(v1, keptCellsAt);
        oldSlotOffset = oldCellOffset;
        keptEnd = keptEndAt;
        keptListEnd = keptEnd;
        oldCellList = oldCellsAt;
        oldCellsAtSaved = oldCellList;
        call.leave(s5, 0xffffffffu);
        call.leave(s7, 0xfffffffeu);
    }
oldCell:
    {
        const uint32_t oldCellAt = oldCellsAtSaved + oldSlotOffset;
        viewWord = element<&HierCsPool::viewWord>(oldCellAt);
        const uint32_t cellCount2 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
        call.leave(v0, viewWord);
        call.leave(a2, cellCount2);
        oldCellSlot = oldCellAt;
    }
    if (static_cast<int64_t>(wide(viewWord)) < 0)
        goto notInCell;
    call.leave(t0, 1);
    newCellSlot = 0;
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto noNewCells;
    slotIndex = cellIndex + 1;
    cellIndex = slotIndex;
    call.leave(v0, newCellSlot << 2);
newCell:
    {
        const uint32_t oldCellAt2 = oldCellsAtSaved + oldSlotOffset;
        newCellAt = call.sp() + call.reg(v0);
        viewWord2 = element<&HierCsPool::viewWord>(oldCellAt2);
        newCellIndex = call.read<uint32_t>(newCellAt);
        nextNewCell = newCellSlot + 1;
        call.leave(v0, newCellIndex);
        call.leave(v1, viewWord2);
        call.leave(a0, newCellAt);
        call.leave(a1, nextNewCell);
    }
    if (wide(viewWord2) == wide(newCellIndex))
    {
        call.write<uint32_t>(keptListEnd, viewWord2);
        call.leave(t0, 0);
        call.write<uint32_t>(newCellAt, call.reg(s5));
        keptEnd = keptListEnd + 4;
        keptListEnd = keptEnd;
        keptTotal = keptCount + 1;
        keptCount = keptTotal;
        call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    }
    call.leave(v0, static_cast<int64_t>(wide(nextNewCell)) < static_cast<int64_t>(call.reg64(a2)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, nextNewCell << 2);
        if (c)
        {
            if (call.checkpoint(32, kNewCell)) return;
            goto newCell;
        }
    }
     goto oldChecked;
noNewCells:
    slotIndex = cellIndex + 1;
    cellIndex = slotIndex;
oldChecked:
    oldCellSlot = oldCellsAtSaved + oldSlotOffset;
    if (call.reg64(t0) == 0)
        goto nextOld;
    {
        const uint32_t colGrid = sdata->colGrid;
        const uint32_t viewWord3 = element<&HierCsPool::viewWord>(oldCellSlot);
        const uint64_t csObject2 = reparentedCs.full();
        const uint32_t csCells2 = as<HierCollisionGrid>(colGrid)->csCells;
        const uint32_t oldCellOffset2 = viewWord3 << 2;
        const uint32_t oldCellListAt = csCells2 + oldCellOffset2;
        call.leave(v0, csCells2);
        call.leave(v1, colGrid);
        if (call.callGuest(8, kRemoveCs, kLeftOldCell, {argIn(a0, oldCellListAt), argIn64(a1, csObject2)})) return;
    }
leftOldCell:
    element<&HierCsPool::viewWord>(oldCellSlot) = call.reg(s5);
    goto nextOld;
notInCell:
    if (call.reg64(v0) != call.reg64(s7))
    {
        slotIndex = cellIndex + 1;
        cellIndex = slotIndex;
    }
    else
    {
        if (call.callGuest(8, kRemoveCs, kLeftLarge, {argIn(a0, sym::g_largeCsList), argIn64(a1, reparentedCs.full())})) return;
    leftLarge:
        slotIndex = cellIndex + 1;
        cellIndex = slotIndex;
        call.write<uint32_t>(oldCellSlot, call.reg(s5));
    }
nextOld:
    call.leave(v0, static_cast<int64_t>(slotIndex.full()) < 4);
    call.leave(a3, cellIndex << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kOldCell)) return;
        goto oldCell;
    }
    cellCount4 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
    call.leave(a2, cellCount4);
    slotIndex = 0;
    cellIndex = slotIndex;
    if (static_cast<int64_t>(wide(cellCount4)) <= 0)
        goto addsDone;
    {
        const uint32_t keptCellsAt2 = call.sp() + offsetof(HdReparentCsGridFrame, keptCells);
        const uint32_t keptOffset2 = keptCount << 2;
        const uint32_t keptEndAt2 = keptCellsAt2 + keptOffset2;
        const uint64_t newCellsAt = call.reg64(sp);
        call.leave(v0, keptOffset2);
        call.leave(v1, keptCellsAt2);
        newCellCursor.setFull(newCellsAt);
        keptEnd = keptEndAt2;
        keptListEnd = keptEnd;
        messagePage = 0x4f0000;
        call.leave(s7, 0xffffffffu);
    }
addCell:
    addCellIndex = call.read<uint32_t>(newCellCursor);
    collisionGrid = sdata->colGrid;
    if (addCellIndex.full() == call.reg64(s7))
        goto nextAdd;
    {
        {
            const uint32_t gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->maxX);
            const uint32_t gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->minX);
            const uint32_t gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->maxY);
            const uint32_t gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->minY);
            const uint32_t gridSpanX = bozo::fsub(ctx, gridMaxX, gridMinX);
            const uint32_t spanCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(collisionGrid)->cellSize);
            const uint32_t gridSpanY = bozo::fsub(ctx, gridMaxY, gridMinY);
            const uint32_t columnSpan = bozo::fdiv(ctx, gridSpanX, spanCellSize);
            const uint32_t rowSpan = bozo::fdiv(ctx, gridSpanY, spanCellSize);
            columnsInt = bozo::ps2f::toInt(columnSpan);
            f[0] = rowSpan;
            f[2] = columnsInt;
            f[3] = gridMinX;
            f[4] = gridMinY;
        }
        const uint32_t columnsMinus1 = columnsInt;
        rowsInt = bozo::ps2f::toInt(f[0]);
        f[1] = rowsInt;
        const uint32_t rowsMinus1 = rowsInt;
        columnCount = columnsMinus1 + 1;
        rowCount = rowsMinus1 + 1;
        call.leave(v0, rowCount);
        call.leave(v1, rowsMinus1);
        call.leave(a2, columnCount);
    }
    if (static_cast<int64_t>(addCellIndex.full()) >= 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, columnCount, rowCount));
        call.leave(v0, static_cast<int64_t>(addCellIndex.full()) < static_cast<int64_t>(call.reg64(v0)));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, as<HierCollisionGrid>(collisionGrid)->csCells);
            goto joinCell;
        }
    }
    if (call.callGuest(8, kPrintf, kWarned, {argIn(a0, messagePage + 0x23f0)})) return;
warned:
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    goto nextAdd;
joinCell:
    {
        const uint32_t newCellOffset = call.reg(a0) << 2;
        const uint64_t csObject3 = reparentedCs.full();
        const uint32_t nextKeptCount = keptCount + 1;
        const uint32_t newCellListAt = call.reg(v0) + newCellOffset;
        call.leave(a0, newCellListAt);
        call.leave64(a1, csObject3);
        keptTotal = nextKeptCount;
        keptCount = keptTotal;
    }
    if (call.callGuest(8, kPushCsFront, kJoinedCell)) return;
joinedCell:
    {
        const uint32_t addedCell = call.read<uint32_t>(newCellCursor);
        call.write<uint32_t>(keptListEnd, addedCell);
        const uint32_t nextKeptEnd = keptListEnd + 4;
        const uint32_t cellCount3 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
        call.leave(a2, cellCount3);
        keptEnd = nextKeptEnd;
        keptListEnd = keptEnd;
    }
nextAdd:
    {
        const uint32_t nextNewIndex = cellIndex + 1;
        moreNewCells = static_cast<int64_t>(wide(nextNewIndex)) < static_cast<int64_t>(call.reg64(a2));
        const uint32_t nextNewCellAt = newCellCursor + 4;
        call.leave(v0, moreNewCells);
        newCellCursor = nextNewCellAt;
        slotIndex = nextNewIndex;
        cellIndex = slotIndex;
    }
    if (wide(moreNewCells) != 0)
    {
        if (call.checkpoint(32, kAddCell)) return;
        goto addCell;
    }
addsDone:
    slotIndex = 0;
    cellIndex = slotIndex;
    if (static_cast<int64_t>(keptTotal.full()) > 0)
    {
        call.leave(a1, call.sp() + offsetof(HdReparentCsGridFrame, keptCells));
        while (true)
        {
    copyKept:
            {
                const uint32_t keptOffset3 = cellIndex << 2;
                const uint32_t keptCellAt = call.reg(a1) + keptOffset3;
                const uint32_t nextKeptIndex = cellIndex + 1;
                const uint32_t viewWord4 = call.read<uint32_t>(keptCellAt);
                const uint32_t viewWordAt = oldCellsAtSaved + keptOffset3;
                moreKept = static_cast<int64_t>(wide(nextKeptIndex)) < static_cast<int64_t>(keptTotal.full());
                element<&HierCsPool::viewWord>(viewWordAt) = viewWord4;
                call.leave(v0, viewWordAt);
                call.leave(v1, moreKept);
                call.leave(a0, viewWord4);
                slotIndex = nextKeptIndex;
                cellIndex = slotIndex;
            }
            if (wide(moreKept) == 0)
                break;
            if (call.checkpoint(32, kCopyKept)) return;
        }
    }
    call.leave(v0, static_cast<int64_t>(slotIndex.full()) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, cellIndex << 2);
        if (c)
            goto done;
    }
    call.leave(a0, 0xffffffff);
    cellSlot = call.reg(v0) + oldCellsAtSaved;
    while (true)
    {
clearRest:
        {
            call.write<uint32_t>(cellSlot, call.reg(a0));
            const uint32_t nextSlot = cellIndex + 1;
            const uint32_t nextSlotAt = cellSlot + 4;
            moreSlots = static_cast<int64_t>(wide(nextSlot)) < 4;
            call.leave(v0, moreSlots);
            call.leave(v1, nextSlotAt);
            slotIndex = nextSlot;
            cellIndex = slotIndex;
        }
        if (wide(moreSlots) == 0)
            break;
        if (call.checkpoint(32, kClearRest)) return;
    }
done:
    call.leave64(ra, as<HdReparentCsGridFrame>(call.sp())->savedRa);
doneLarge:
    call.leave64(s7, as<HdReparentCsGridFrame>(call.sp())->savedS7);
    keptTotal.setFull(as<HdReparentCsGridFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdReparentCsGridFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdReparentCsGridFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdReparentCsGridFrame>(call.sp())->savedS3);
    keptEnd.setFull(as<HdReparentCsGridFrame>(call.sp())->savedS2);
    slotIndex.setFull(as<HdReparentCsGridFrame>(call.sp())->savedS1);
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
    uint32_t csTest;
    uint64_t csNodeType;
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
    uint32_t &sphereRadius = f[12]; // f12, role 3
    uint32_t &csOwnRadius = f[0]; // f0, role 4
    uint32_t &adjustedRadius = f[3]; // f3
    uint32_t &minDistSq = f[13]; // f13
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
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    if (wide(csTest) == 0)
        goto noCsTest;
    {
        const uint32_t cs = as<HdCsTestPts>(call.reg(v1))->cs;
        const uint32_t epNode = as<HierCsPool>(cs)->epNode;
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        csNodeType = wide(nodeWord) & 0x3full; // the test point's type
        call.leave(v0, 1);
        call.leave64(v1, csNodeType);
        call.leave(a0, 2);
        call.leave(a1, epNode);
    }
    if (csNodeType != 2ull)
    {
        if (csNodeType != 1ull)
            goto wideRadius;
    }
ownRadius:
    csOwnRadius = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a1))->radius);
    call.leave(at, 0x41200000); // 10.0f
    {
        const uint32_t radiusSum = bozo::fadd(ctx, csOwnRadius, sphereRadius);
        const uint32_t paddedRadius = bozo::fadd(ctx, radiusSum, 0x41200000u);
        f[0] = radiusSum;
        f[1] = 0x41200000u;
        adjustedRadius = paddedRadius;
    }
    goto compareRadius;
wideRadius:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    adjustedRadius = bozo::fadd(ctx, sphereRadius, 0x41f00000u);
compareRadius:
    {
        const uint32_t diffX = as<HdSphereTestFrame>(call.sp())->diffX;
        const uint32_t radiusSq = bozo::fmul(ctx, adjustedRadius, adjustedRadius);
        const uint32_t diffY = as<HdSphereTestFrame>(call.sp())->diffY;
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<HdSphereTestFrame>(call.sp())->diffZ;
        const uint32_t dySq = bozo::fmul(ctx, diffY, diffY);
        const uint32_t dzSq = bozo::fmul(ctx, diffZ, diffZ);
        const uint32_t dxySq = bozo::fadd(ctx, dxSq, dySq);
        const uint32_t distSq = bozo::fadd(ctx, dxySq, dzSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSq, radiusSq));
        f[0] = distSq;
        f[1] = dzSq;
        f[2] = dySq;
        adjustedRadius = radiusSq;
    }
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto end;
    call.leave(v0, 0);
    goto end;
noCsTest:
    call.leave(at, 0x43610000); // 225.0f
    f[0] = 0x43610000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(minDistSq, 0x43610000u));
    if (bozo::fcond(ctx))
    {
        minDistSq = 0x43610000u;
    }
compareMinDist:
    {
        const uint32_t diffX2 = as<HdSphereTestFrame>(call.sp())->diffX;
        const uint32_t diffY2 = as<HdSphereTestFrame>(call.sp())->diffY;
        const uint32_t dxSq2 = bozo::fmul(ctx, diffX2, diffX2);
        const uint32_t diffZ2 = as<HdSphereTestFrame>(call.sp())->diffZ;
        const uint32_t dySq2 = bozo::fmul(ctx, diffY2, diffY2);
        const uint32_t dzSq2 = bozo::fmul(ctx, diffZ2, diffZ2);
        const uint32_t dxySq2 = bozo::fadd(ctx, dxSq2, dySq2);
        const uint32_t distSq2 = bozo::fadd(ctx, dxySq2, dzSq2);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSq2, minDistSq));
        f[0] = distSq2;
        f[1] = dzSq2;
        f[2] = dySq2;
    }
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
    }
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
    uint32_t dzSq;
    uint32_t dxySq;
    uint32_t diffZ;
    uint32_t levelHead;
    uint32_t headWord;
    uint32_t headWord2;
    uint64_t wordTopBits;
    uint64_t idBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, levelOffset = 6, node = 7, next = 8, sp = 29
    };
    enum : uint32_t
    {
        kNextLevel = 0x1c6a00, kNoHighBits = 0x1c6a64, kTakeLevel = 0x1c6aa4, kSkipLevel = 0x1c6ab8, kNoLevel = 0x1c6ac4, kEnd = 0x1c6ac8
    };
    const RegVar nextHead{call, v1}; // v1, role 7
    const RegVar levelCount{call, a1}; // a1, role 4
    const RegVar nextHeadSlot{call, next}; // next
    const RegVar lodNode{call, node}; // node
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &rangeSq = f[0]; // f0, role 5
    uint32_t &distanceSq = f[1]; // f1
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
    call.leave(v0, lodNode + 0x10);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69bc))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c0))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c4))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c69c8))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    {
        const uint32_t diffX = as<HdLodNodeFrame>(call.sp())->diffX;
        const uint32_t diffY = as<HdLodNodeFrame>(call.sp())->diffY;
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        diffZ = as<HdLodNodeFrame>(call.sp())->diffZ;
        const uint32_t dySq = bozo::fmul(ctx, diffY, diffY);
        distanceSq = dxSq;
        f[2] = dySq;
    }
    levelCount = call.read<uint16_t>((lodNode + 4));
    dzSq = bozo::fmul(ctx, diffZ, diffZ);
    f[0] = dzSq;
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(levelCount.full()));
    dxySq = bozo::fadd(ctx, distanceSq, f[2]);
    distanceSq = bozo::fadd(ctx, dxySq, dzSq);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, lodNode + 0x24);
        call.leave(levelOffset, call.reg(a0) << 4);
        while (true)
        {
    nextLevel:
            call.leave(v0, call.reg(v1) + call.reg(levelOffset));
            rangeSq = std::bit_cast<uint32_t>(as<hierlod>(call.reg(v0) - 0x24)->levelRangeSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, rangeSq));
            if (!bozo::fcond(ctx))
            {
                call.leave(a0, call.reg(a0) + 1);
            }
            else
            {
                nextHead = call.read<uint32_t>(nextHeadSlot);
                {
                    headWord = as<hierhead>(nextHead)->word;
                    wordTopBits = wide(headWord) & 0xfffffffffffc0000ull;
                    call.leave64(v0, wordTopBits);
                    call.leave(a0, 0x510000);
                    call.leave(a1, headWord);
                }
                if (wordTopBits != 0)
                {
                    {
                        const uint32_t upperBits = headWord >> 18;
                        const uint64_t highMaskTop = 0xffffffffffffc000ull << 16;
                        const uint64_t highMaskTopLow = highMaskTop | 0xffffull;
                        const uint64_t highMaskShifted = highMaskTopLow << 16;
                        const uint64_t highFieldMask = highMaskShifted | 0xffffull;
                        const uint64_t nodeFields = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields;
                        const uint64_t upperField = wide(upperBits) << 32;
                        const uint64_t fieldsCleared = nodeFields & highFieldMask;
                        const uint64_t fieldsWithUpper = fieldsCleared | upperField;
                        element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields = fieldsWithUpper;
                        call.leave64(v0, fieldsWithUpper);
                        call.leave64(v1, upperField);
                        call.leave(a0, sym::hdCurStack_512730.address);
                        call.leave64(a1, highFieldMask);
                    }
                    call.leave(v1, call.read<uint32_t>(nextHeadSlot));
                }
            noHighBits:
                {
                    headWord2 = as<hierhead>(call.reg(v1))->word;
                    idBits = wide(headWord2) & 0x3ff80ull;
                    call.leave64(v0, idBits);
                    call.leave(v1, headWord2);
                    call.leave(a1, 0x510000);
                }
                if (idBits != 0)
                {
                    const uint32_t idRaw = headWord2 >> 7;
                    const uint64_t nodeId = wide(idRaw) & 0x7ffull;
                    const uint64_t nodeFields2 = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields;
                    const uint64_t idField = nodeId << 16;
                    const uint64_t stackFieldsCleared = nodeFields2 & 0xfffffffff800ffffull;
                    const uint64_t stackFieldsWithId = stackFieldsCleared | idField;
                    element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields = stackFieldsWithId;
                    call.leave64(v0, stackFieldsWithId);
                    call.leave64(v1, idField);
                    call.leave64(a0, 0xfffffffff800ffffull);
                    call.leave(a1, sym::hdCurStack_512730.address);
                }
            takeLevel:
                call.leave(a0, lodNode + call.reg(levelOffset));
                call.leave(v0, 1);
                levelHead = as<hierlod>(call.reg(a0))->levelHead;
                call.leave(v1, levelHead);
                call.write<uint32_t>(nextHeadSlot, levelHead);
                goto end;
            }
        skipLevel:
            call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
            call.leave(levelOffset, call.reg(a0) << 4);
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNextLevel)) return;
        }
    }
noLevel:
    call.leave(v0, 0);
end:
    call.close64(0x10, {});
}
TMB_RESUMES(0x1c69a0, 0x1c6a00u, 0x1c6a64u, 0x1c6aa4u, 0x1c6ab8u, 0x1c6ac4u, 0x1c6ac8u);
TMB_WAITS(0x1c69a0);
