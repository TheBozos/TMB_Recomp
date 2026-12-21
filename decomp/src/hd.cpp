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
    const uint32_t current = sdata->colGrid;
    call.leave(v0, current);
    if (call.reg64(a0) == 0)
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
            const uint64_t a0Value2 = call.reg64(a0);
            hdCsTestPts = static_cast<uint32_t>(a0Value2);
            call.leave64(t1, hdPrevPt_4fbe50);
            call.leave64(s1, a0Value2);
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
            const uint32_t a0Value = sym::hdRayDir_510100;
            sdata->hdResult_4fbe58 = call.reg(t0);
            const uint64_t t1Value = hdPrevPt_4fbe50;
            sdata->hdIgnoreInteractive_4fbe60 = id;
            sdata->sphereOnlyTest = 0;
            sdata->csSphereTest = 0;
            sdata->csTest = 1;
            sdata->hdCsTestPts_4fbe48 = hdCsTestPts;
            sdata->hdTestPt_4fbe4c = hdTestPt_4fbe4c;
            sdata->hdPrevPt_4fbe50 = static_cast<uint32_t>(hdPrevPt_4fbe50);
            call.leave(v0, id);
            call.leave(v1, node);
            call.leave(a0, a0Value);
            call.leave(a1, hdTestPt_4fbe4c);
            call.leave64(a2, t1Value);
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
    uint32_t hdCsTestPts = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        hdCsTestPts = call.reg(s1);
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
    uint64_t a1Value2;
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
        const uint64_t a0Value = call.reg64(a0);
        hdCsTestPts = static_cast<uint32_t>(a0Value);
        a1Value2 = call.reg64(a1);
        hierCsPool = static_cast<uint32_t>(a1Value2);
        call.leave64(s2, a1Value2);
        call.leave64(s3, a0Value);
    }
    {
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        // type: cs HierCsPool
        call.leave(a1, cs);
        call.move(t1, a2);
        if (wide(cs) == 0 || a1Value2 == 0)
        {
            call.leave(a0, kBadCs);
            call.leave(a1, as<HierCsPool>(cs)->epNode);
            call.move(a2, s2);
            if (call.callGuest(8, kPrintf, kReported))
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
        call.leave(s1, hierCsPool + 0x20);
        if (wide(epNode2) == 0)
            goto one;
        call.leave(a0, sym::hdMatStack_512770);
        call.move(a1, s1);
        if (call.callGuest(8, kCopyMatrix, kMatrix))
            return;
    }
matrix:
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.move(a0, sp);
    call.leave(a2, hierCsPool + 0x10);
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
        {
            const uint32_t otherNode = as<HierCsPool>(hierCsPool)->epNode;
            // type: otherNode hierhead
            const uint32_t entry = call.reg(s0) - 0x10;
            uint64_t bits = call.read<uint64_t>(entry + 0x28);
            const uint64_t v1Value = 0xffffc000ffffffffull;
            const uint32_t high = as<hierhead>(otherNode)->word >> 18;
            const uint64_t a1Value = 0xfffffffff800ffffull;
            bits &= 0xffffc000ffffffffull;
            sdata->hdMatIdx_4fbe6c = 0;
            sdata->hdStackIdx_4fbe68 = 0;
            bits |= static_cast<uint64_t>(high) << 32;
            call.write<uint64_t>(entry + 0x28, bits);
            const uint64_t point = call.reg64(s0);
            bits &= 0xfffffffff800ffffull;
            const uint64_t nodes = call.reg64(s2);
            const uint32_t node = as<HierCsPool>(hierCsPool)->epNode;
            // type: node hierhead
            const uint64_t id = static_cast<uint64_t>(drv_hdNodeId(as<hierhead>(node)->word)) << 16;
            bits |= id;
            const uint64_t t1Value = bits;
            call.write<uint64_t>(entry + 0x28, bits);
            call.leave(v0, id);
            call.leave(v1, node);
            call.leave64(a0, nodes);
            call.leave(a1, 0);
            call.leave64(a2, point);
            call.leave(a3, 1);
            call.leave(t0, 0);
            call.leave64(t1, t1Value);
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
    uint32_t asInt;
    uint32_t value3;
    uint64_t v0Value2;
    uint32_t v1Value;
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
    {
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        as<HdGetSphereGridCellsFrame>(call.sp())->savedF21 = f[21];
        f[21] = f[12];
        as<HdGetSphereGridCellsFrame>(call.sp())->savedF20 = f[20];
        as<IntCell>(static_cast<uint32_t>(a2Value))->value = 0;
        call.write<uint32_t>(static_cast<uint32_t>(a1Value) + 0xc, 0xffffffffu);
        as<IntCell>(static_cast<uint32_t>(a1Value))->value = 0xffffffffu;
        call.write<uint32_t>(static_cast<uint32_t>(a1Value) + 0x4, 0xffffffffu);
        call.write<uint32_t>(static_cast<uint32_t>(a1Value) + 0x8, 0xffffffffu);
        call.leave(s0, 0);
        call.leave64(s1, a0Value);
        call.leave64(s2, a1Value);
        call.leave64(s3, a2Value);
    }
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
        {
            const uint32_t difference = bozo::fsub(ctx, f[1], f[2]);
            const uint32_t f12Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
            const uint32_t quotient = bozo::fdiv(ctx, difference, f12Value);
            f[0] = difference;
            f[12] = quotient;
        }
        if (call.callGuest(8, kFloorf, kRowFloor))
            return;
    }
rowFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        {
            const uint32_t f20Value = f[0];
            const uint32_t cornerX2 = as<HdGetSphereGridCellsFrame>(call.sp())->cornerX;
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
            const uint32_t difference2 = bozo::fsub(ctx, cornerX2, f0Value);
            const uint32_t quotient2 = bozo::fdiv(ctx, difference2, f1Value);
            f[0] = f0Value;
            f[1] = f1Value;
            f[12] = quotient2;
            f[20] = f20Value;
        }
        if (call.callGuest(8, kFloorf, kColumnFloor))
            return;
    }
columnFloor:
    {
        const uint32_t grid = sdata->colGrid;
        call.leave(v0, grid);
        value3 = as<IntCell>(call.reg(s3))->value;
        call.leave(a1, value3);
        const uint32_t columns = static_cast<uint32_t>(static_cast<int32_t>(as<HierCollisionGrid>(grid)->rowLength));
        call.leave(v1, columns);
        {
            const uint32_t asFloat = bozo::ps2f::fromInt(columns);
            const uint32_t product = bozo::fmul(ctx, f[20], asFloat);
            const uint32_t sum = bozo::fadd(ctx, product, f[0]);
            asInt = bozo::ps2f::toInt(sum);
            f[0] = asInt;
            f[1] = asFloat;
            f[20] = sum;
        }
        call.leave(a2, asInt);
        call.leave(a3, 0);
        if (static_cast<int64_t>(wide(value3)) < 0)
            goto placed;
        call.leave(t0, 1);
        call.move(a0, s2);
        call.leave(v1, call.reg(a1) + 1);
    }
scan:
    // cells[0..count] (count + 1 of them, a0 walking, v1 left) searched for the cell: a3 = 1 when found.
    {
        const uint32_t v0Value = call.read<uint32_t>(call.reg(a0));
        v1Value = call.reg(v1) - 1;
        const uint32_t a0Value2 = call.reg(a0) + 4;
        v0Value2 = call.reg64(a2) ^ wide(v0Value);
        call.leave64(v0, v0Value2);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value2);
    }
    if (v0Value2 == 0)
        call.move(a3, t0);
    if (wide(v1Value) != 0)
    {
        if (call.checkpoint(32, kScan))
            return;
        goto scan;
    }
placed:
    call.leave(v0, call.reg(a1) << 2);
    if (call.reg64(a3) == 0)
    {
        {
            const uint32_t v0Value3 = call.reg(v0) + call.reg(s2);
            call.write<uint32_t>(v0Value3, call.reg(a2));
            const uint32_t value2 = as<IntCell>(call.reg(s3))->value + 1;
            as<IntCell>(call.reg(s3))->value = value2;
            call.leave(v0, v0Value3);
            call.leave(v1, value2);
        }
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], 0u));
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
        call.leave(s3, 0);
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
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
    if (call.reg64(v0) != 0)
    {
        call.leave(at, kFive);
        f[12] = kFive;
        call.move(a1, s0);
        call.leave(a2, 0);
        if (call.callGuest(8, kGetHat, kHat))
            return;
    hat:
        recordHeight = as<HdTerrainFrame>(call.sp())->recordHeight;
        f[1] = recordHeight;
        bozo::fcompare(ctx, bozo::ps2f::lt(recordHeight, f[20]));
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
    }
    else
    {
        call.move(a0, s1);
        if (call.callGuest(8, kGetQuickHat, kQuickHat))
            return;
    quickHat:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        call.leave(a1, sdata->hdPrevPt_4fbe50);
        if (bozo::fcond(ctx))
        {
            call.move(a0, s5);
            if (call.callGuest(8, kCopyVector, kCopied))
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
        call.move(a0, s1);
        call.move(a1, s2);
        call.move(a2, s0);
        if (call.callGuest(8, kCollision, kCollided))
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
            const uint32_t v1Value = call.reg(s3) << 6;
            const uint32_t a1Value = v1Value + call.reg(v0);
            call.leave(v1, v1Value);
            call.leave(a1, a1Value);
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
        call.leave(s3, call.reg(s3) + 1);
        // type: a1 HdCsTestPts
        pointCount2 = as<HdCsTestPts>(call.reg(a1))->pointCount;
        const bool more = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(wide(pointCount2));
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
    uint32_t csTest;
    uint32_t enableCsGrid;
    uint32_t csSphereTest2;
    uint32_t drawMe;
    uint32_t collideMe;
    uint32_t epNode;
    uint32_t hdIgnoreInteractive_4fbe60;
    uint32_t word;
    uint32_t csTest2;
    uint32_t cellCount2;
    uint32_t g_largeCsList;
    uint32_t g_csListNodeArr;
    uint32_t drawMe2;
    uint32_t g_csListNodeArr2;
    uint32_t collideMe2;
    uint32_t g_csListNodeArr3;
    uint32_t epNode2;
    uint32_t word2;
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
    uint32_t record = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t link = call.reg(s1); // what s1 holds (a resume re-enters here)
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
        call.leave(s0, 0);
        record = call.reg(s0);
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto grids;
    call.leave(v0, sdata->hdResult_4fbe58);
clear:
    // v0 hdResult.
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    call.leave(a0, call.reg(v0) + (record << 6));
    call.leave(s0, record + 1);
    record = call.reg(s0);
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
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(wide(pointCount2));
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
    call.move(a1, v0);
    sdata->hdCsBeingTested_4fbe5c = call.reg(a1);
    if (call.reg64(a1) == 0)
        goto exit;
listCs:
    // a1 the cs.
    // type: a1 HierCsPool
    drawMe = as<HierCsPool>(call.reg(a1))->drawMe;
    call.leave(v0, drawMe);
    if (wide(drawMe) == 0)
    {
        call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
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
        word = drv_hdNodeId(as<hierhead>(epNode)->word);
        call.leave(v0, word);
        call.leave(a0, 0x510000);
        if (wide(word) == wide(hdIgnoreInteractive_4fbe60))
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
        record = call.reg(s0);
        call.move(a1, sp);
        call.leave(a0, sdata->hdCsBeingTested_4fbe5c + 0x20);
        call.move(a2, s0);
        if (call.callGuest(8, kMulVec, kListLocal))
            return;
    listLocal:
        {
            const uint32_t entry = record - 0x10;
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
        f[12] = 0;
    }
    else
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
        record = call.reg(s0);
        call.leave(v0, sdata->hdTraceId_4fb854 + 1);
        cellCount2 = as<HdHierFrame>(call.sp())->cellCount;
        call.leave(a3, cellCount2);
        const bool any = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(cellCount2));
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
    call.leave(v1, record << 2);
    if (static_cast<int64_t>(call.reg64(s0)) < 0)
    {
        g_largeCsList = sdata->g_largeCsList;
        call.leave(s1, g_largeCsList);
        link = call.reg(s1);
        sdata->sphereOnlyTest = 0;
    }
    else
    {
        {
            const uint32_t colGrid = sdata->colGrid;
            const uint32_t v1Value = call.reg(s4) + call.reg(v1);
            csSphereTest = sdata->csSphereTest;
            const uint32_t v0Value = call.read<uint32_t>(v1Value);
            const uint32_t csCells = as<HierCollisionGrid>(colGrid)->csCells;
            const uint32_t csList = (v0Value << 2) + csCells;
            const uint32_t head = as<CsList>(csList)->head;
            call.leave(v0, csList);
            call.leave(v1, v1Value);
            call.leave(a0, csCells);
            call.leave(a1, colGrid);
            call.leave(a2, csSphereTest);
            call.leave(s1, head);
            link = call.reg(s1);
        }
        if (wide(csSphereTest) != 0)
        {
            call.leave(v0, 1);
            sdata->sphereOnlyTest = 1;
        }
    }
    if (call.reg64(s1) == 0)
    {
        call.leave(s0, record + 1);
        record = call.reg(s0);
        goto cellNext;
    }
    g_csListNodeArr = element<&GameBss::g_csListNodeArr>(link + 0x4);
    call.leave(a1, g_csListNodeArr);
    sdata->hdCsBeingTested_4fbe5c = g_csListNodeArr;
    if (wide(g_csListNodeArr) == 0)
        goto cellEmpty;
    call.leave(s0, record + 1);
    record = call.reg(s0);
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
            call.leave(s1, g_csListNodeArr2);
            link = call.reg(s1);
            goto cellLink;
        }
        collideMe2 = as<HierCsPool>(cs)->collideMe;
        call.leave(v0, collideMe2);
        if (wide(collideMe2) == 0)
        {
            g_csListNodeArr3 = element<&GameBss::g_csListNodeArr>(link);
            call.leave(s1, g_csListNodeArr3);
            link = call.reg(s1);
            goto cellLink;
        }
        epNode2 = as<HierCsPool>(cs)->epNode;
        call.leave(v0, epNode2);
        call.leave(v1, sdata->hdIgnoreInteractive_4fbe60);
        if (wide(epNode2) == 0)
            goto cellSkip;
        word2 = drv_hdNodeId(as<hierhead>(call.reg(v0))->word);
        call.leave(v0, word2);
        const bool ignored = wide(word2) == call.reg64(v1);
        call.leave(v1, sdata->hdTraceId_4fb854);
        if (ignored)
            goto cellSkip;
        hdTraceId = as<HierCsPool>(cs)->hdTraceId;
        call.leave(v0, hdTraceId);
        call.leave(a0, call.reg(s5) + 0x2770); // hdMatStack
        if (wide(hdTraceId) == call.reg64(v1))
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
    g_csListNodeArr4 = element<&GameBss::g_csListNodeArr>(link);
    call.leave(s1, g_csListNodeArr4);
    link = call.reg(s1);
cellLink:
    call.leave(a3, as<HdHierFrame>(call.sp())->cellCount);
    if (call.reg64(s1) != 0)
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
    call.leave(s0, record + 1);
    record = call.reg(s0);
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
    uint32_t cornerX6;
    uint32_t difference11;
    uint32_t cornerX7;
    uint32_t cornerX8;
    uint32_t cornerX9;
    uint32_t positionY;
    uint32_t difference12;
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
    uint32_t a1Value11;
    uint32_t a1Value12;
    uint32_t a1Value13;
    uint32_t hdCurStack5;
    uint32_t hdCurStack6;
    uint32_t hdCurStack7;
    uint32_t a1Value19;
    uint32_t cellCount;
    uint32_t cellList1;
    uint32_t hdMatIdx_4fbe6c;
    uint64_t headWords;
    uint32_t hierTableSwitch;
    uint32_t nodes3;
    uint32_t nodes4;
    uint32_t nodes6;
    uint32_t word10;
    uint32_t word4;
    uint32_t word6;
    uint32_t word8;
    uint32_t a1Value3;
    uint32_t a1Value5;
    uint32_t a1Value7;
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
    uint64_t v0Value13;
    uint64_t v0Value14;
    uint64_t v0Value15;
    uint64_t v0Value19;
    uint64_t v0Value23;
    uint64_t v0Value28;
    uint32_t v0Value33;
    uint64_t v0Value37;
    uint64_t v0Value43;
    uint64_t v0Value48;
    uint64_t v0Value52;
    uint64_t v0Value56;
    uint64_t v0Value60;
    uint32_t v0Value68;
    uint32_t v0Value72;
    uint64_t v1Value;
    uint32_t v1Value11;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1c60e8, kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdAnimTransNode = 0x1c73a0, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfUnitMatrix = 0x1db098, kMathfSetFVector = 0x1dc008, kFloorf = 0x2139b8, kCorner1Set = 0x1c5538, kCorner1Moved = 0x1c5550, kCorner1Row = 0x1c55c0, kCorner1Column = 0x1c55e0, kCorner2Set = 0x1c5618, kCorner2Moved = 0x1c5630, kCorner2Row = 0x1c5698, kCorner2Column = 0x1c56b8, kCorner3Set = 0x1c5718, kCorner3Moved = 0x1c5730, kCorner3Row = 0x1c5798, kCorner3Column = 0x1c57b8, kCorner4Set = 0x1c5820, kCorner4Moved = 0x1c5838, kCorner4Row = 0x1c58a0, kCorner4Column = 0x1c58c0, kPointRow = 0x1c5998, kPointColumn = 0x1c59bc, kStackReset = 0x1c5a7c, kPointSet = 0x1c5a88, kSphereTested = 0x1c5b44, kOffsetDone = 0x1c5c90, kTransformCopied = 0x1c5cfc, kTransformApplied = 0x1c5d0c, kMatrixPushed = 0x1c5d40, kAnimDone = 0x1c5f78, kRestPushed = 0x1c6064, kTraversed = 0x1c6078, kNode = 0x1c5ac0, kGridEntry = 0x1c5a28, kCell = 0x1c59f8, kType1 = 0x1c5af8, kNextNode = 0x1c5fb8, kType3 = 0x1c5bf0, kType4 = 0x1c5ca8, kType6 = 0x1c5de8, kType9 = 0x1c5fa4, kType17 = 0x1c5f64, kType25 = 0x1c5f8c, kType31 = 0x1c5ea4
    };
    uint32_t hierGridCell = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t nodeIndex = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t nodes5Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hdCurStack3Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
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
    hdTraceId_4fb8542 = sdata->hdTraceId_4fb854;
    call.leave(v0, hdTraceId_4fb8542);
    call.leave(sp, call.sp() - 0x100);
    {
        as<HdColGrid4Frame>(call.sp())->savedRa = call.reg64(ra);
        as<HdColGrid4Frame>(call.sp())->savedFp = call.reg64(fp);
        const uint32_t v0Value = hdTraceId_4fb8542 + 1;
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
        const uint32_t csTest = sdata->csTest;
        call.leave(v0, v0Value);
        call.leave(v1, 0x4f0000);
        call.leave(a0, csTest);
        call.leave(t0, 0x4f22d8u);
    }
    {
        const uint64_t a1Value23 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 7), call.reg64(a1));
        const uint64_t a1Value24 = tmb::decomp::lifted::ldr(call, call.reg(t0), a1Value23);
        const uint64_t a2Value5 = tmb::decomp::lifted::ldl(call, (call.reg(t0) + 0xf), call.reg64(a2));
        const uint64_t a2Value6 = tmb::decomp::lifted::ldr(call, (call.reg(t0) + 8), a2Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + 7), a1Value24);
        tmb::decomp::lifted::sdr(call, call.sp(), a1Value24);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), a2Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdColGrid4Frame, cellList2)), a2Value6);
        sdata->hdTraceId_4fb854 = call.reg(v0);
        call.leave64(a1, a1Value24);
        call.leave64(a2, a2Value6);
    }
    if (call.reg64(a0) == 0)
        goto singlePoint;
    {
        const uint32_t hdCsTestPts = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts HdCsTestPts
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts)->cs;
        const uint32_t epNode = as<HierCsPool>(cs)->epNode;
        const uint32_t word = as<hierhead>(epNode)->word;
        v1Value = wide(word) & 0x3full;
        call.leave(v0, 1);
        call.leave64(v1, v1Value);
        call.leave(a0, 2);
        call.leave(a1, epNode);
    }
    if (v1Value != 2ull)
    {
        call.leave(at, 0x41f00000); // 30.0f
        f[21] = 0x41f00000u;
        if (v1Value != 1ull)
        {
            f[22] = 0x41f00000u ^ 0x80000000;
            goto corner1;
        }
    }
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
    {
        const uint32_t hdCsTestPts2 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts2 HdCsTestPts
        const uint64_t s0Value = call.reg64(s0);
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t cs2 = as<HdCsTestPts>(hdCsTestPts2)->cs;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, hdCsTestPts2);
        call.leave64(a0, s0Value);
        call.leave(a1, cs2Plus16);
        call.leave64(a2, s0Value2);
    }
    if (call.callGuest(8, kMathfAddVector, kCorner1Moved)) return;
corner1Moved:
    colGrid9 = sdata->colGrid;
    call.leave(v0, colGrid9);
    cornerX6 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX6;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid9)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], cornerX6));
    if (bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid9)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(cornerX6, f[0]));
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
        difference11 = bozo::fsub(ctx, f[1], f[2]);
        f[0] = difference11;
        f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        call.leave(v0, 1);
        as<HdColGrid4Frame>(call.sp())->cellCount = 1u;
        f[12] = bozo::fdiv(ctx, difference11, f[12]);
        if (call.callGuest(8, kFloorf, kCorner1Row)) return;
    corner1Row:
        colGrid10 = sdata->colGrid;
        call.leave(v0, colGrid10);
        {
            const uint32_t f20Value = f[0];
            const uint32_t cornerX2 = as<HdColGrid4Frame>(call.sp())->cornerX;
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid10)->minX);
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid10)->cellSize);
            const uint32_t difference = bozo::fsub(ctx, cornerX2, f0Value);
            const uint32_t quotient = bozo::fdiv(ctx, difference, f1Value);
            f[0] = f0Value;
            f[1] = f1Value;
            f[12] = quotient;
            f[20] = f20Value;
        }
        if (call.callGuest(8, kFloorf, kCorner1Column)) return;
    corner1Column:
        {
            const uint32_t colGrid = sdata->colGrid;
            const uint64_t rowLength = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid)->rowLength)));
            {
                const uint32_t f1Value2 = static_cast<uint32_t>(rowLength);
                const uint32_t asFloat = bozo::ps2f::fromInt(f1Value2);
                const uint32_t product = bozo::fmul(ctx, f[20], asFloat);
                const uint32_t sum = bozo::fadd(ctx, product, f[0]);
                const uint32_t asInt = bozo::ps2f::toInt(sum);
                as<HdColGrid4Frame>(call.sp())->cellList0 = asInt;
                f[0] = asInt;
                f[1] = asFloat;
                f[20] = sum;
            }
            call.leave(v0, colGrid);
            call.leave64(v1, rowLength);
        }
    }
corner2:
    f[14] = 0;
    call.move(a0, s0);
    f[12] = f[21];
    f[13] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kCorner2Set)) return;
corner2Set:
    {
        const uint32_t hdCsTestPts3 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts3 HdCsTestPts
        const uint64_t s0Value3 = call.reg64(s0);
        const uint64_t s0Value4 = call.reg64(s0);
        const uint32_t cs3 = as<HdCsTestPts>(hdCsTestPts3)->cs;
        const uint32_t cs3Plus16 = cs3 + 0x10;
        call.leave(v0, hdCsTestPts3);
        call.leave64(a0, s0Value3);
        call.leave(a1, cs3Plus16);
        call.leave64(a2, s0Value4);
    }
    if (call.callGuest(8, kMathfAddVector, kCorner2Moved)) return;
corner2Moved:
    colGrid11 = sdata->colGrid;
    call.leave(v0, colGrid11);
    cornerX7 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX7;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid11)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], cornerX7));
    if (bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid11)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(cornerX7, f[0]));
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
        {
            const uint32_t difference2 = bozo::fsub(ctx, f[1], f[2]);
            const uint32_t f12Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
            const uint32_t quotient2 = bozo::fdiv(ctx, difference2, f12Value);
            f[0] = difference2;
            f[12] = quotient2;
        }
        if (call.callGuest(8, kFloorf, kCorner2Row)) return;
    corner2Row:
        colGrid12 = sdata->colGrid;
        call.leave(v0, colGrid12);
        {
            const uint32_t f20Value2 = f[0];
            const uint32_t cornerX3 = as<HdColGrid4Frame>(call.sp())->cornerX;
            const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid12)->minX);
            const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid12)->cellSize);
            const uint32_t difference3 = bozo::fsub(ctx, cornerX3, f0Value2);
            const uint32_t quotient3 = bozo::fdiv(ctx, difference3, f1Value3);
            f[0] = f0Value2;
            f[1] = f1Value3;
            f[12] = quotient3;
            f[20] = f20Value2;
        }
        if (call.callGuest(8, kFloorf, kCorner2Column)) return;
    corner2Column:
        {
            const uint32_t colGrid2 = sdata->colGrid;
            cellList0 = as<HdColGrid4Frame>(call.sp())->cellList0;
            const uint64_t rowLength2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid2)->rowLength)));
            {
                const uint32_t f1Value4 = static_cast<uint32_t>(rowLength2);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value4);
                const uint32_t product2 = bozo::fmul(ctx, f[20], asFloat2);
                const uint32_t sum2 = bozo::fadd(ctx, product2, f[0]);
                const uint32_t asInt2 = bozo::ps2f::toInt(sum2);
                a1Value3 = asInt2;
                cellCount = as<HdColGrid4Frame>(call.sp())->cellCount;
                f[0] = asInt2;
                f[1] = asFloat2;
                f[20] = sum2;
            }
            call.leave64(v0, rowLength2);
            call.leave(v1, cellCount);
            call.leave(a0, cellList0);
            call.leave(a1, a1Value3);
        }
        if (wide(a1Value3) != wide(cellList0))
        {
            const uint32_t cellCount2 = as<HdColGrid4Frame>(call.sp())->cellCount;
            const uint32_t v0Value2 = cellCount << 2;
            const uint32_t cellCount6 = cellCount2 + 1;
            const uint32_t v1Value2 = call.sp() + v0Value2;
            as<HdColGrid4Frame>(call.sp())->cellCount = cellCount6;
            call.write<uint32_t>(v1Value2, a1Value3);
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value2);
            call.leave(a2, cellCount6);
        }
    }
corner3:
    f[14] = 0;
    f[12] = f[21];
    call.move(a0, s0);
    f[13] = f[22];
    if (call.callGuest(8, kMathfSetFVector, kCorner3Set)) return;
corner3Set:
    {
        const uint32_t hdCsTestPts4 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts4 HdCsTestPts
        const uint64_t s0Value5 = call.reg64(s0);
        const uint64_t s0Value6 = call.reg64(s0);
        const uint32_t cs4 = as<HdCsTestPts>(hdCsTestPts4)->cs;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        call.leave(v0, hdCsTestPts4);
        call.leave64(a0, s0Value5);
        call.leave(a1, cs4Plus16);
        call.leave64(a2, s0Value6);
    }
    if (call.callGuest(8, kMathfAddVector, kCorner3Moved)) return;
corner3Moved:
    colGrid13 = sdata->colGrid;
    call.leave(v0, colGrid13);
    cornerX8 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX8;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid13)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], cornerX8));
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
    {
        const uint32_t difference4 = bozo::fsub(ctx, f[1], f[2]);
        const uint32_t f12Value2 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        const uint32_t quotient4 = bozo::fdiv(ctx, difference4, f12Value2);
        f[0] = difference4;
        f[12] = quotient4;
    }
    if (call.callGuest(8, kFloorf, kCorner3Row)) return;
corner3Row:
    colGrid14 = sdata->colGrid;
    call.leave(v0, colGrid14);
    {
        const uint32_t f20Value3 = f[0];
        const uint32_t cornerX4 = as<HdColGrid4Frame>(call.sp())->cornerX;
        const uint32_t f0Value3 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid14)->minX);
        const uint32_t f1Value5 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid14)->cellSize);
        const uint32_t difference5 = bozo::fsub(ctx, cornerX4, f0Value3);
        const uint32_t quotient5 = bozo::fdiv(ctx, difference5, f1Value5);
        f[0] = f0Value3;
        f[1] = f1Value5;
        f[12] = quotient5;
        f[20] = f20Value3;
    }
    if (call.callGuest(8, kFloorf, kCorner3Column)) return;
corner3Column:
    {
        const uint32_t colGrid3 = sdata->colGrid;
        cellList02 = as<HdColGrid4Frame>(call.sp())->cellList0;
        const uint64_t rowLength3 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid3)->rowLength)));
        {
            const uint32_t f1Value6 = static_cast<uint32_t>(rowLength3);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f1Value6);
            const uint32_t product3 = bozo::fmul(ctx, f[20], asFloat3);
            const uint32_t sum3 = bozo::fadd(ctx, product3, f[0]);
            const uint32_t asInt3 = bozo::ps2f::toInt(sum3);
            a1Value5 = asInt3;
            cellList1 = as<HdColGrid4Frame>(call.sp())->cellList1;
            f[0] = asInt3;
            f[1] = asFloat3;
            f[20] = sum3;
        }
        call.leave(v0, cellList1);
        call.leave(v1, colGrid3);
        call.leave(a0, cellList02);
        call.leave(a1, a1Value5);
    }
    if (wide(a1Value5) != wide(cellList02))
    {
        call.leave(v1, as<HdColGrid4Frame>(call.sp())->cellCount);
        if (wide(a1Value5) == wide(cellList1))
            goto corner4Radius;
        {
            const uint32_t cellCount3 = as<HdColGrid4Frame>(call.sp())->cellCount;
            const uint32_t v0Value3 = call.reg(v1) << 2;
            const uint32_t cellCount7 = cellCount3 + 1;
            const uint32_t v1Value3 = call.sp() + v0Value3;
            as<HdColGrid4Frame>(call.sp())->cellCount = cellCount7;
            call.write<uint32_t>(v1Value3, call.reg(a1));
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value3);
            call.leave(a2, cellCount7);
        }
    }
corner4Radius:
    f[12] = f[22];
corner4:
    f[14] = 0;
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCorner4Set)) return;
corner4Set:
    {
        const uint32_t hdCsTestPts5 = sdata->hdCsTestPts_4fbe48;
        // type: hdCsTestPts5 HdCsTestPts
        const uint64_t s0Value7 = call.reg64(s0);
        const uint32_t cs5 = as<HdCsTestPts>(hdCsTestPts5)->cs;
        const uint32_t cs5Plus16 = cs5 + 0x10;
        call.leave(v0, hdCsTestPts5);
        call.leave64(a0, s0Value7);
        call.leave(a1, cs5Plus16);
        call.leave64(a2, s0Value7);
    }
    if (call.callGuest(8, kMathfAddVector, kCorner4Moved)) return;
corner4Moved:
    colGrid15 = sdata->colGrid;
    call.leave(a2, colGrid15);
    cornerX9 = as<HdColGrid4Frame>(call.sp())->cornerX;
    f[1] = cornerX9;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid15)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], cornerX9));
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
    {
        const uint32_t difference6 = bozo::fsub(ctx, f[1], f[2]);
        const uint32_t f12Value3 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a2))->cellSize);
        const uint32_t quotient6 = bozo::fdiv(ctx, difference6, f12Value3);
        f[0] = difference6;
        f[12] = quotient6;
    }
    if (call.callGuest(8, kFloorf, kCorner4Row)) return;
corner4Row:
    colGrid16 = sdata->colGrid;
    call.leave(v0, colGrid16);
    {
        const uint32_t f20Value4 = f[0];
        const uint32_t cornerX5 = as<HdColGrid4Frame>(call.sp())->cornerX;
        const uint32_t f0Value4 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid16)->minX);
        const uint32_t f1Value7 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid16)->cellSize);
        const uint32_t difference7 = bozo::fsub(ctx, cornerX5, f0Value4);
        const uint32_t quotient7 = bozo::fdiv(ctx, difference7, f1Value7);
        f[0] = f0Value4;
        f[1] = f1Value7;
        f[12] = quotient7;
        f[20] = f20Value4;
    }
    if (call.callGuest(8, kFloorf, kCorner4Column)) return;
corner4Column:
    {
        const uint32_t colGrid4 = sdata->colGrid;
        cellList03 = as<HdColGrid4Frame>(call.sp())->cellList0;
        const uint64_t rowLength4 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid4)->rowLength)));
        {
            const uint32_t f1Value8 = static_cast<uint32_t>(rowLength4);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f1Value8);
            const uint32_t product4 = bozo::fmul(ctx, f[20], asFloat4);
            const uint32_t sum4 = bozo::fadd(ctx, product4, f[0]);
            const uint32_t asInt4 = bozo::ps2f::toInt(sum4);
            a1Value7 = asInt4;
            f[0] = asInt4;
            f[1] = asFloat4;
            f[20] = sum4;
        }
        const uint32_t cellList12 = as<HdColGrid4Frame>(call.sp())->cellList1;
        call.leave(v0, cellList12);
        call.leave(v1, cellList03);
        call.leave(a1, a1Value7);
        call.leave(a2, colGrid4);
    }
    if (wide(a1Value7) == wide(cellList03))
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
    {
        const uint32_t cellCount4 = as<HdColGrid4Frame>(call.sp())->cellCount;
        const uint32_t v0Value4 = call.reg(v1) << 2;
        const uint32_t cellCount8 = cellCount4 + 1;
        const uint32_t v1Value4 = call.sp() + v0Value4;
        as<HdColGrid4Frame>(call.sp())->cellCount = cellCount8;
        call.write<uint32_t>(v1Value4, call.reg(a1));
        call.leave(v0, v0Value4);
        call.leave(v1, v1Value4);
        call.leave(a3, cellCount8);
    }
    goto cellsReady;
singlePoint:
    {
        const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
        const uint32_t colGrid5 = sdata->colGrid;
        f[1] = as<HierCsPool>(hdTestPt_4fbe4c - 0x10)->positionX;
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid5)->minX);
        call.leave(v0, colGrid5);
        call.leave(v1, hdTestPt_4fbe4c);
    }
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
    positionY = as<HierCsPool>(call.reg(v1) - 0x10)->positionY;
    f[1] = positionY;
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(positionY, f[2]));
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
    difference12 = bozo::fsub(ctx, f[1], f[2]);
    f[0] = difference12;
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    call.leave(t0, 1);
    as<HdColGrid4Frame>(call.sp())->cellCount = 1u;
    f[12] = bozo::fdiv(ctx, difference12, f[12]);
    if (call.callGuest(8, kFloorf, kPointRow)) return;
pointRow:
    {
        const uint32_t colGrid6 = sdata->colGrid;
        f[20] = f[0];
        const uint32_t hdTestPt_4fbe4c2 = sdata->hdTestPt_4fbe4c;
        {
            const uint32_t f1Value9 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid6)->minX);
            const uint32_t positionX = as<HierCsPool>(hdTestPt_4fbe4c2 - 0x10)->positionX;
            const uint32_t f0Value5 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid6)->cellSize);
            const uint32_t difference8 = bozo::fsub(ctx, positionX, f1Value9);
            const uint32_t quotient8 = bozo::fdiv(ctx, difference8, f0Value5);
            f[0] = f0Value5;
            f[1] = f1Value9;
            f[12] = quotient8;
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
            const uint32_t f1Value10 = static_cast<uint32_t>(rowLength5);
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f1Value10);
            const uint32_t product5 = bozo::fmul(ctx, f[20], asFloat5);
            const uint32_t sum5 = bozo::fadd(ctx, product5, f[0]);
            const uint32_t asInt5 = bozo::ps2f::toInt(sum5);
            as<HdColGrid4Frame>(call.sp())->cellList0 = asInt5;
            f[0] = asInt5;
            f[1] = asFloat5;
            f[20] = sum5;
        }
        call.leave(a2, colGrid7);
    }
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
    {
        const uint32_t v1Value5 = call.sp() + call.reg(v0);
        const uint32_t a1Value8 = call.read<uint32_t>(v1Value5);
        const uint32_t v0Value5 = a1Value8 << 2;
        const uint32_t hierCollisionGrid = call.reg(a2) + v0Value5;
        cells = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, hierCollisionGrid);
        call.leave(v1, v1Value5);
        call.leave(a1, a1Value8);
        call.leave(s6, cells);
        hierGridCell = call.reg(s6);
        call.leave(s7, 0x510000);
    }
    if (wide(cells) == 0)
        goto emptyCell;
    {
        const uint32_t cellIndex2 = call.reg(a0) + 1;
        as<HdColGrid4Frame>(call.sp())->cellIndex = cellIndex2;
        const uint32_t s0Value8 = call.reg(s7) + 0x2730;
        call.leave(s0, s0Value8);
    }
gridEntry:
    {
        const uint64_t v1Value6 = 0xffffffffffffc000ull << 16;
        const uint64_t v1Value7 = v1Value6 | 0xffffull;
        const uint64_t v1Value8 = v1Value7 << 16;
        const uint64_t v1Value9 = v1Value8 | 0xffffull;
        const uint64_t nodeFields = as<HdCurStack>(call.reg(s0))->nodeFields;
        const uint64_t a0Value3 = 0x8000ull << 17;
        sdata->hdMatIdx_4fbe6c = 0;
        const uint64_t v0Value7 = nodeFields & v1Value9;
        sdata->hdStackIdx_4fbe68 = 0;
        const uint64_t v0Value8 = v0Value7 | a0Value3;
        const uint64_t nodeFields10 = v0Value8 & 0xfffffffff800ffffull;
        as<HdCurStack>(call.reg(s0))->animInst = 0;
        as<HdCurStack>(call.reg(s0))->nodeFields = nodeFields10;
        // hdMatStack_512770;
        call.write<uint16_t>(call.reg(s0) + 0x28, 0);
        call.leave64(v0, nodeFields10);
        call.leave(v1, 0x510000);
        call.leave(a0, sym::hdMatStack_512770.address);
        call.leave64(a1, 0xfffffffff800ffffull);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kStackReset)) return;
stackReset:
    call.leave(a1, sdata->hdTestPt_4fbe4c);
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kPointSet)) return;
pointSet:
    {
        const uint32_t nodes = as<HierGridCell>(hierGridCell)->nodes;
        hdTraceId_4fb854 = sdata->hdTraceId_4fb854;
        traceId = as<HierNodeList>(nodes)->traceId;
        sdata->tracingGrid_4fbe74 = 1u;
        call.leave(v0, traceId);
        call.leave(v1, 1);
        call.leave(a0, hdTraceId_4fb854);
        call.leave(a2, nodes);
    }
    if (wide(traceId) == wide(hdTraceId_4fb854))
        goto traversed;
    {
        const uint32_t count = as<HierNodeList>(call.reg(a2))->count;
        as<HierNodeList>(call.reg(a2))->traceId = call.reg(a0);
        countMinus1 = count - 0x1;
        call.leave(v0, countMinus1);
        call.leave(s3, 0);
        nodeIndex = call.reg(s3);
        call.leave(fp, 0);
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto nodesDone;
    call.leave(a1, nodeIndex << 2);
node:
    {
        const uint32_t hierNodeList10 = call.reg(a2) + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList10)->nodes;
        const uint32_t word2 = as<hierhead>(nodes2)->word;
        const uint64_t v0Value11 = wide(word2) & 0x3full;
        const uint32_t a0Value4 = static_cast<uint32_t>(v0Value11) - 0x1;
        v1Value11 = wide(a0Value4) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value11);
        call.leave(a0, a0Value4);
    }
    if (wide(v1Value11) == 0)
        goto nextNode;
    {
        const uint32_t a0Value5 = call.reg(a0) << 2;
        const uint32_t v0Value12 = call.reg(v0) + 0x22f0;
        const uint32_t a0Value6 = a0Value5 + v0Value12;
        hdColGridJumps = element<&GameConst::hdColGridJumps>(a0Value6);
        call.leave(v0, v0Value12);
        call.leave(v1, hdColGridJumps);
        call.leave(a0, a0Value6);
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
        v0Value13 = wide(flags) & 0x4ull;
        call.leave(v1, hierNodeList11);
        call.leave(s0, nodes3);
    }
    {
        const bool c = v0Value13 != 0;
        call.leave(v0, 1);
        if (!c)
        {
            {
                const uint32_t word3 = as<hiergroup>(nodes3)->word;
                v0Value14 = wide(word3) & 0xfffffffffffc0000ull;
                call.leave64(v0, v0Value14);
                call.leave(v1, 0xfffc0000u);
                call.leave(a0, 0x2c0000);
                call.leave(a1, 0x510000);
            }
            if (v0Value14 == 0x2c0000ull)
            {
                call.leave(v0, 0);
                goto sphereTested;
            }
            f[12] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s0))->radius);
            f[13] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s0))->radiusSq);
            call.leave(a1, call.reg(a1) + 0x2740);
            call.leave(a0, call.reg(s0) + 0x10);
            if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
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
            word4 = as<hiergroup>(call.reg(s0))->word;
            v0Value15 = wide(word4) & 0xfffffffffffc0000ull;
            hdCurStack4 = call.reg(s7) + 0x2730;
            call.leave64(v0, v0Value15);
            call.leave(v1, word4);
            call.leave(a1, hdCurStack4);
        }
        if (v0Value15 != 0)
        {
            const uint32_t v1Value13 = word4 >> 18;
            const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack4)->nodeFields;
            const uint64_t a0Value7 = 0xffffffffffffc000ull << 16;
            const uint64_t a0Value8 = a0Value7 | 0xffffull;
            const uint64_t a0Value9 = a0Value8 << 16;
            const uint64_t a0Value10 = a0Value9 | 0xffffull;
            const uint64_t v1Value14 = wide(v1Value13) << 32;
            const uint64_t v0Value16 = nodeFields2 & a0Value10;
            const uint64_t nodeFields8 = v0Value16 | v1Value14;
            as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields8;
            const uint32_t word5 = as<hiergroup>(call.reg(s0))->word;
            call.leave(v1, word5);
            call.leave64(a0, a0Value10);
        }
        {
            v0Value19 = call.reg64(v1) & 0x3ff80ull;
            a1Value11 = call.reg(s7) + 0x2730;
            call.leave64(v0, v0Value19);
            call.leave(a1, a1Value11);
        }
        if (v0Value19 != 0)
        {
            const uint32_t v0Value20 = call.reg(v1) >> 7;
            const uint64_t v1Value15 = call.read<uint64_t>(a1Value11 + 0x28);
            const uint64_t v0Value21 = wide(v0Value20) & 0x7ffull;
            const uint64_t v0Value22 = v0Value21 << 16;
            const uint64_t v1Value16 = v1Value15 & 0xfffffffff800ffffull;
            const uint64_t v1Value17 = v1Value16 | v0Value22;
            call.write<uint64_t>(a1Value11 + 0x28, v1Value17);
            call.leave64(v1, v1Value17);
            call.leave64(a0, 0xfffffffff800ffffull);
        }
        childCount = as<hiergroup>(call.reg(s0))->childCount;
        call.leave(v0, childCount);
        call.leave(s0, nodeIndex + 1);
        if (wide(childCount) != 0)
            goto nextReload;
        {
            const uint32_t hierNodeList = as<HierGridCell>(hierGridCell)->nodes;
            // type: hierNodeList HierNodeList
            const uint32_t count2 = as<HierNodeList>(hierNodeList)->count;
            call.leave(a2, hierNodeList);
            call.leave(s3, count2);
            nodeIndex = call.reg(s3);
            call.leave(fp, 1);
        }
        goto nextNode;
    }
    call.leave(fp, 1);
    count5 = as<HierNodeList>(call.reg(a2))->count;
    call.leave(s3, count5);
    nodeIndex = call.reg(s3);
    goto nextNode;
type3:
    {
        const uint32_t hierNodeList12 = call.reg(a2) + call.reg(a1);
        nodes4 = as<HierNodeList>(hierNodeList12)->nodes;
        word6 = as<hiertranslate>(nodes4)->word;
        v0Value23 = wide(word6) & 0xfffffffffffc0000ull;
        a1Value12 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value23);
        call.leave(v1, word6);
        call.leave(a1, a1Value12);
        call.leave(a2, nodes4);
    }
    if (v0Value23 != 0)
    {
        const uint32_t v1Value19 = word6 >> 18;
        const uint64_t v0Value24 = call.read<uint64_t>(a1Value12 + 0x28);
        const uint64_t a0Value12 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value13 = a0Value12 | 0xffffull;
        const uint64_t a0Value14 = a0Value13 << 16;
        const uint64_t a0Value15 = a0Value14 | 0xffffull;
        const uint64_t v1Value20 = wide(v1Value19) << 32;
        const uint64_t v0Value25 = v0Value24 & a0Value15;
        const uint64_t v0Value26 = v0Value25 | v1Value20;
        call.write<uint64_t>(a1Value12 + 0x28, v0Value26);
        const uint32_t word7 = as<hiertranslate>(nodes4)->word;
        call.leave(v1, word7);
        call.leave64(a0, a0Value15);
    }
    {
        v0Value28 = call.reg64(v1) & 0x3ff80ull;
        a1Value13 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value28);
        call.leave(a1, a1Value13);
    }
    if (v0Value28 != 0)
    {
        const uint32_t v0Value29 = call.reg(v1) >> 7;
        const uint64_t v1Value21 = call.read<uint64_t>(a1Value13 + 0x28);
        const uint64_t v0Value30 = wide(v0Value29) & 0x7ffull;
        const uint64_t v0Value31 = v0Value30 << 16;
        const uint64_t v1Value22 = v1Value21 & 0xfffffffff800ffffull;
        const uint64_t v1Value23 = v1Value22 | v0Value31;
        call.write<uint64_t>(a1Value13 + 0x28, v1Value23);
        call.leave64(v1, v1Value23);
    }
    childCountHalf2 = as<hiertranslate>(nodes4)->childCountHalf;
    call.leave(v0, childCountHalf2);
    call.leave(a0, 0x510000);
    if (wide(childCountHalf2) != 0)
    {
        call.leave(a2, nodes4 + 0x10);
        call.leave(a0, 0x510000u + 0x2740);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfSubVector, kOffsetDone)) return;
    offsetDone:
        call.leave(s0, nodeIndex + 1);
        goto nextReload;
    }
    {
        const uint32_t hierNodeList2 = as<HierGridCell>(hierGridCell)->nodes;
        // type: hierNodeList2 HierNodeList
        const uint32_t count3 = as<HierNodeList>(hierNodeList2)->count;
        call.leave(a2, hierNodeList2);
        call.leave(s3, count3);
        nodeIndex = call.reg(s3);
        call.leave(fp, 1);
    }
    goto nextNode;
type4:
    {
        const uint32_t hierNodeList7 = call.reg(a2) + call.reg(a1);
        const uint32_t hdCurStack3 = call.reg(s7) + 0x2730;
        const uint32_t nodes5 = as<HierNodeList>(hierNodeList7)->nodes;
        const uint32_t s1Value = call.sp() + 0x20;
        pointX = as<HdCurStack>(hdCurStack3)->pointX;
        const uint32_t pointAt = hdCurStack3 + offsetof(HdCurStack, point);
        f[0] = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
        pointY = as<HdCurStack>(hdCurStack3)->pointY;
        pointX2 = bozo::fsub(ctx, pointX, f[0]);
        f[3] = pointX2;
        pointZ = as<HdCurStack>(hdCurStack3)->pointZ;
        const uint32_t m00At = nodes5 + offsetof(hierrotate, m00);
        {
            as<HdCurStack>(hdCurStack3)->pointX = pointX2;
            const uint32_t f0Value6 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
            const uint32_t difference9 = bozo::fsub(ctx, pointY, f0Value6);
            as<HdCurStack>(hdCurStack3)->pointY = difference9;
            const uint32_t f0Value7 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
            const uint32_t difference10 = bozo::fsub(ctx, pointZ, f0Value7);
            as<HdCurStack>(hdCurStack3)->pointZ = difference10;
            f[0] = f0Value7;
            f[1] = difference9;
            f[2] = difference10;
        }
        call.leave(v0, hierNodeList7);
        call.leave(a0, s1Value);
        call.leave(a1, pointAt);
        call.leave(s0, pointAt);
        call.leave(s1, s1Value);
        call.leave(s2, nodes5);
        nodes5Saved = call.reg(s2);
        call.leave(s4, hdCurStack3);
        hdCurStack3Saved = call.reg(s4);
        call.leave(s5, m00At);
    }
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    call.move(a1, s1);
    call.move(a2, s0);
    call.move(a0, s5);
    if (call.callGuest(8, kMulVec, kTransformApplied)) return;
transformApplied:
    {
        hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        v0Value33 = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        call.leave(v0, v0Value33);
        call.leave(v1, hdMatIdx_4fbe6c);
        call.leave(a1, 0x510000);
    }
    if (wide(v0Value33) != 0)
    {
        {
            const uint32_t hdMatIdx_4fbe6c3 = hdMatIdx_4fbe6c + 1;
            const uint32_t v0Value34 = hdMatIdx_4fbe6c3 << 6;
            const uint32_t a1Value14 = sym::hdMatStack_512770.address - 0x40;
            const uint64_t s5Value2 = call.reg64(s5);
            const uint32_t a1Value15 = v0Value34 + a1Value14;
            const uint32_t a0Value18 = v0Value34 + sym::hdMatStack_512770.address;
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c3;
            call.leave(v0, v0Value34);
            call.leave(v1, hdMatIdx_4fbe6c3);
            call.leave(a0, a0Value18);
            call.leave(a1, a1Value15);
            call.leave64(a2, s5Value2);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
    }
matrixPushed:
    {
        headWords = as<hierrotate>(nodes5Saved)->headWords;
        const uint64_t v0Value36 = 0xfffcull << 16;
        v0Value37 = headWords & v0Value36;
        call.leave64(v0, v0Value37);
        call.leave64(v1, headWords);
    }
    if (v0Value37 != 0)
    {
        const uint64_t v0Value38 = headWords << 14;
        const uint64_t v0Value39 = static_cast<uint64_t>(static_cast<int64_t>(v0Value38) >> 32);
        const uint64_t a0Value19 = call.read<uint64_t>(hdCurStack3Saved + 0x28);
        const uint64_t v1Value25 = 0xffffffffffffc000ull << 16;
        const uint64_t v1Value26 = v1Value25 | 0xffffull;
        const uint64_t v1Value27 = v1Value26 << 16;
        const uint64_t v1Value28 = v1Value27 | 0xffffull;
        const uint64_t v0Value40 = v0Value39 & 0x3fffull;
        const uint64_t a0Value20 = a0Value19 & v1Value28;
        const uint64_t v0Value41 = v0Value40 << 32;
        const uint64_t a0Value21 = a0Value20 | v0Value41;
        call.write<uint64_t>(hdCurStack3Saved + 0x28, a0Value21);
        const uint64_t headWords2 = as<hierrotate>(nodes5Saved)->headWords;
        call.leave64(v1, headWords2);
        call.leave64(a0, a0Value21);
    }
    {
        v0Value43 = call.reg64(v1) & 0x3ff80ull;
        call.leave64(v0, v0Value43);
    }
    if (v0Value43 == 0)
    {
        call.leave(v0, as<hierrotate>(nodes5Saved)->childCountHalf);
    }
    else
    {
        const uint64_t v0Value44 = call.reg64(v1) << 25;
        const uint64_t v0Value45 = static_cast<uint64_t>(static_cast<int64_t>(v0Value44) >> 32);
        const uint64_t a0Value22 = call.read<uint64_t>(hdCurStack3Saved + 0x28);
        const uint64_t v0Value46 = v0Value45 & 0x7ffull;
        const uint64_t a0Value23 = a0Value22 & 0xfffffffff800ffffull;
        const uint64_t v0Value47 = v0Value46 << 16;
        const uint64_t a0Value24 = a0Value23 | v0Value47;
        call.write<uint64_t>(hdCurStack3Saved + 0x28, a0Value24);
        const uint32_t childCountHalf = as<hierrotate>(nodes5Saved)->childCountHalf;
        call.leave(v0, childCountHalf);
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(a0, a0Value24);
    }
    call.leave(s0, nodeIndex + 1);
    if (call.reg64(v0) != 0)
        goto nextReload;
    {
        const uint32_t hierNodeList3 = as<HierGridCell>(hierGridCell)->nodes;
        // type: hierNodeList3 HierNodeList
        const uint32_t count4 = as<HierNodeList>(hierNodeList3)->count;
        call.leave(a2, hierNodeList3);
        call.leave(s3, count4);
        nodeIndex = call.reg(s3);
        call.leave(fp, 1);
    }
    goto nextNode;
type6:
    {
        const uint32_t hierNodeList13 = call.reg(a2) + call.reg(a1);
        nodes6 = as<HierNodeList>(hierNodeList13)->nodes;
        word8 = as<hierswitch>(nodes6)->word;
        v0Value48 = wide(word8) & 0xfffffffffffc0000ull;
        hdCurStack5 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value48);
        call.leave(v1, word8);
        call.leave(a1, hdCurStack5);
        call.leave(a3, nodes6);
    }
    if (v0Value48 != 0)
    {
        const uint32_t v1Value31 = word8 >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack5)->nodeFields;
        const uint64_t a0Value25 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value26 = a0Value25 | 0xffffull;
        const uint64_t a0Value27 = a0Value26 << 16;
        const uint64_t a0Value28 = a0Value27 | 0xffffull;
        const uint64_t v1Value32 = wide(v1Value31) << 32;
        const uint64_t v0Value49 = nodeFields3 & a0Value28;
        const uint64_t nodeFields9 = v0Value49 | v1Value32;
        as<HdCurStack>(hdCurStack5)->nodeFields = nodeFields9;
        const uint32_t word9 = as<hierswitch>(nodes6)->word;
        call.leave(v1, word9);
        call.leave64(a0, a0Value28);
    }
    {
        v0Value52 = call.reg64(v1) & 0x3ff80ull;
        hdCurStack6 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value52);
        call.leave(a1, hdCurStack6);
    }
    if (v0Value52 != 0)
    {
        const uint32_t v0Value53 = call.reg(v1) >> 7;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack6)->nodeFields;
        const uint64_t v0Value54 = wide(v0Value53) & 0x7ffull;
        const uint64_t v0Value55 = v0Value54 << 16;
        const uint64_t v1Value33 = nodeFields4 & 0xfffffffff800ffffull;
        const uint64_t nodeFields11 = v1Value33 | v0Value55;
        as<HdCurStack>(hdCurStack6)->nodeFields = nodeFields11;
    }
    {
        const uint32_t selected = as<hierswitch>(nodes6)->selected;
        const uint32_t s0Value10 = nodeIndex + 1;
        nodes7 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t a0Value30 = s0Value10 << 2;
        const uint32_t v1Value35 = selected << 2;
        const uint32_t hierswitch2 = nodes6 + v1Value35;
        const uint32_t hierNodeList6 = nodes7 + a0Value30;
        children = as<hierswitch>(hierswitch2)->children[0];
        nodes8 = as<HierNodeList>(hierNodeList6)->nodes;
        call.leave(v0, nodes8);
        call.leave(v1, hierswitch2);
        call.leave(a0, hierNodeList6);
        call.leave(a1, children);
        call.leave(a2, nodes7);
        call.leave(s0, s0Value10);
    }
    if (wide(children) == wide(nodes8))
    {
        call.leave(v0, as<HierNodeList>(nodes7)->count);
        goto nextAdvance;
    }
    count6 = as<HierNodeList>(call.reg(a2))->count;
    call.leave(s3, count6);
    nodeIndex = call.reg(s3);
    call.leave(fp, 1);
    goto nextNode;
type31:
    {
        const uint32_t hierNodeList4 = call.reg(a2) + call.reg(a1);
        // type: hierNodeList4 HierNodeList
        hierTableSwitch = as<HierNodeList>(hierNodeList4)->nodes;
        // type: hierTableSwitch HierTableSwitch
        word10 = as<HierTableSwitch>(hierTableSwitch)->word;
        v0Value56 = wide(word10) & 0xfffffffffffc0000ull;
        hdCurStack7 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value56);
        call.leave(v1, word10);
        call.leave(a1, hdCurStack7);
        call.leave(a3, hierTableSwitch);
    }
    if (v0Value56 != 0)
    {
        const uint32_t v1Value37 = word10 >> 18;
        const uint64_t nodeFields5 = as<HdCurStack>(hdCurStack7)->nodeFields;
        const uint64_t a0Value32 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value33 = a0Value32 | 0xffffull;
        const uint64_t a0Value34 = a0Value33 << 16;
        const uint64_t a0Value35 = a0Value34 | 0xffffull;
        const uint64_t v1Value38 = wide(v1Value37) << 32;
        const uint64_t v0Value57 = nodeFields5 & a0Value35;
        const uint64_t v0Value58 = v0Value57 | v1Value38;
        call.write<uint64_t>(hdCurStack7 + 0x28, v0Value58);
        const uint32_t word11 = as<HierTableSwitch>(hierTableSwitch)->word;
        call.leave(v1, word11);
        call.leave64(a0, a0Value35);
    }
    {
        v0Value60 = call.reg64(v1) & 0x3ff80ull;
        a1Value19 = call.reg(s7) + 0x2730;
        call.leave64(v0, v0Value60);
        call.leave(a1, a1Value19);
    }
    if (v0Value60 != 0)
    {
        const uint32_t v0Value61 = call.reg(v1) >> 7;
        const uint64_t v1Value39 = call.read<uint64_t>(a1Value19 + 0x28);
        const uint64_t v0Value62 = wide(v0Value61) & 0x7ffull;
        const uint64_t v0Value63 = v0Value62 << 16;
        const uint64_t v1Value40 = v1Value39 & 0xfffffffff800ffffull;
        const uint64_t v1Value41 = v1Value40 | v0Value63;
        call.write<uint64_t>(a1Value19 + 0x28, v1Value41);
        call.leave64(v0, v0Value63);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: a3 HierTableSwitch
    choice = as<HierTableSwitch>(hierTableSwitch)->choice;
    call.leave(a1, choice);
    call.leave(v1, 0x14);
    call.leave(s0, nodeIndex + 1);
    nodes14 = as<HierGridCell>(hierGridCell)->nodes;
    call.leave(a2, nodes14);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch2 = call.reg(v0) + hierTableSwitch;
        const uint32_t v0Value64 = call.reg(s0) << 2;
        // type: hierTableSwitch2 HierTableSwitch
        child = as<HierTableSwitch>(hierTableSwitch2)->child;
        const uint32_t hierNodeList5 = nodes14 + v0Value64;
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
    count7 = as<HierNodeList>(call.reg(a2))->count;
    call.leave(s3, count7);
    nodeIndex = call.reg(s3);
    call.leave(fp, 1);
    goto nextNode;
type17:
    {
        const uint32_t hierNodeList8 = call.reg(a2) + call.reg(a1);
        const uint32_t a1Value20 = call.reg(a1) + 8;
        const uint32_t nodes10 = as<HierNodeList>(hierNodeList8)->nodes;
        const uint32_t next = call.reg(a2) + a1Value20;
        call.leave(v0, hierNodeList8);
        call.leave(a0, nodes10);
        call.leave(a1, next);
    }
    if (call.callGuest(8, kHdAnimTransNode, kAnimDone)) return;
animDone:
    call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
    if (call.reg64(v0) != 0)
        goto nextNode;
    call.leave(fp, 1);
    // type: a2 HierNodeList
    count8 = as<HierNodeList>(call.reg(a2))->count;
    call.leave(s3, count8);
    nodeIndex = call.reg(s3);
    goto nextNode;
type25:
    {
        const uint32_t hierNodeList9 = call.reg(a2) + call.reg(a1);
        const uint32_t hdCurStack = call.reg(s7) + 0x2730;
        const uint32_t nodes11 = as<HierNodeList>(hierNodeList9)->nodes;
        const uint32_t s0Value11 = nodeIndex + 1;
        as<HdCurStack>(hdCurStack)->animInst = nodes11;
        call.leave(v0, hierNodeList9);
        call.leave(v1, nodes11);
        call.leave(a0, hdCurStack);
        call.leave(s0, s0Value11);
    }
    goto nextCount;
type9:
    count9 = as<HierNodeList>(call.reg(a2))->count;
    call.leave(s3, count9);
    nodeIndex = call.reg(s3);
    call.leave(fp, 1);
    goto nextNode;
nextReload:
    call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
    goto nextCount;
nextNode:
    call.leave(s0, nodeIndex + 1);
nextCount:
    call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
nextAdvance:
    {
        const uint64_t s0Value12 = call.reg64(s0);
        const uint32_t v0Value67 = call.reg(v0) - 0x1;
        v0Value68 = static_cast<int64_t>(s0Value12) < static_cast<int64_t>(wide(v0Value67));
        const uint32_t a1Value22 = static_cast<uint32_t>(s0Value12) << 2;
        call.leave(v0, v0Value68);
        call.leave(a1, a1Value22);
        call.leave64(s3, s0Value12);
        nodeIndex = call.reg(s3);
    }
    if (wide(v0Value68) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
nodesDone:
    if (call.reg64(fp) != 0)
    {
        call.leave(s6, as<HierGridCell>(hierGridCell)->next);
        hierGridCell = call.reg(s6);
        goto nextGridEntry;
    }
    {
        const uint32_t hdCurStack2 = call.reg(s7) + 0x2730;
        const uint64_t nodeFields6 = as<HdCurStack>(hdCurStack2)->nodeFields;
        // hdStack_5101b0;
        const uint64_t nodeFields7 = as<HdStack>(sym::hdStack_5101b0.address)->nodeFields;
        const uint64_t a3Value2 = 0xffffffffffffc000ull << 16;
        const uint64_t a3Value3 = a3Value2 | 0xffffull;
        const uint64_t a3Value4 = a3Value3 << 16;
        const uint64_t a3Value5 = a3Value4 | 0xffffull;
        const uint64_t v0Value69 = static_cast<uint64_t>(static_cast<int64_t>(nodeFields6) >> 32);
        const uint64_t v0Value70 = v0Value69 & 0x3fffull;
        const uint64_t v1Value42 = nodeFields7 & a3Value5;
        const uint64_t a0Value38 = nodeFields6 << 16;
        const uint64_t a0Value39 = static_cast<uint64_t>(static_cast<int64_t>(a0Value38) >> 32);
        const uint64_t v0Value71 = v0Value70 << 32;
        const uint64_t a0Value40 = a0Value39 & 0x7ffull;
        const uint64_t v1Value43 = v1Value42 | v0Value71;
        const uint64_t a0Value41 = a0Value40 << 16;
        const uint64_t v1Value44 = v1Value43 & 0xfffffffff800ffffull;
        const uint32_t animInst = as<HdCurStack>(hdCurStack2)->animInst;
        const uint64_t nodeFields12 = v1Value44 | a0Value41;
        as<HdStack>(sym::hdStack_5101b0.address)->nodeFields = nodeFields12;
        const uint32_t s0Value13 = nodeIndex << 2;
        const uint32_t s0Value14 = s0Value13 + 8;
        const uint32_t hdMatIdx_4fbe6c2 = sdata->hdMatIdx_4fbe6c;
        const uint32_t nodes12 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t pointAt2 = hdCurStack2 + offsetof(HdCurStack, point);
        sdata->hdStackIdx_4fbe68 = 0;
        const uint32_t nodes15 = nodes12 + s0Value14;
        call.leave64(v0, v0Value71);
        call.leave64(v1, nodeFields12);
        call.leave(a0, nodes15);
        call.leave(a1, hdMatIdx_4fbe6c2);
        call.leave(a2, pointAt2);
        call.leave(a3, 1);
        call.leave(t0, animInst);
        call.leave64(t1, 0xfffffffff800ffffull);
        call.leave(s0, s0Value14);
    }
    if (call.callGuest(8, kHdPush, kRestPushed)) return;
restPushed:
    {
        const uint32_t nodes13 = as<HierGridCell>(hierGridCell)->nodes;
        sdata->csTraverse_4fb860 = 0;
        const uint32_t nodes16 = nodes13 + call.reg(s0);
        sdata->tracingGrid_4fbe74 = 0;
        call.leave(a0, nodes16);
    }
    if (call.callGuest(8, kHdTraverse, kTraversed)) return;
traversed:
    call.leave(s6, as<HierGridCell>(hierGridCell)->next);
    hierGridCell = call.reg(s6);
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
    {
        const uint32_t cellIndex3 = call.reg(a0) + 1;
        as<HdColGrid4Frame>(call.sp())->cellIndex = cellIndex3;
        const uint32_t cellIndex = as<HdColGrid4Frame>(call.sp())->cellIndex;
        call.leave(a0, cellIndex);
    }
nextCell:
    {
        const uint32_t cellCount5 = as<HdColGrid4Frame>(call.sp())->cellCount;
        v0Value72 = static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(wide(cellCount5));
        const uint32_t colGrid8 = sdata->colGrid;
        call.leave(v0, v0Value72);
        call.leave(v1, cellCount5);
        call.leave(a2, colGrid8);
    }
    if (wide(v0Value72) != 0)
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
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointX2;
    uint32_t pointZ;
    uint32_t boundsHalf2;
    uint32_t boundsHalf3;
    uint32_t choice;
    uint32_t childCount;
    uint32_t a1Value10;
    uint32_t a1Value11;
    uint32_t a1Value12;
    uint32_t a1Value13;
    uint32_t hdCurStack3;
    uint32_t a1Value3;
    uint32_t a1Value4;
    uint32_t hdCurStack4;
    uint32_t a1Value9;
    uint32_t boundsHalfMinus1;
    uint32_t childCountHalfMinus1;
    uint32_t childCountHalf2Minus1;
    uint64_t headWords;
    uint32_t hdMatIdx_4fbe6c2;
    uint32_t word11;
    uint32_t word3;
    uint32_t word5;
    uint32_t word7;
    uint32_t word9;
    uint32_t hdTraverseJumps;
    uint32_t testFlags;
    uint64_t v0Value17;
    uint32_t v0Value21;
    uint64_t v0Value25;
    uint64_t v0Value31;
    uint64_t v0Value36;
    uint64_t v0Value4;
    uint64_t v0Value40;
    uint64_t v0Value46;
    uint64_t v0Value5;
    uint64_t v0Value51;
    uint64_t v0Value56;
    uint64_t v0Value61;
    uint64_t v0Value9;
    uint32_t v1Value;
    uint64_t v1Value2;
    uint64_t v1Value7;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPush = 0x1c6818, kHdPop = 0x1c68b8, kHdLodNode = 0x1c69a0, kHdColNode = 0x1c6ad0, kHdAnimTransNode = 0x1c73a0, kHdBspNode = 0x1c7758, kMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1c61b0, kLodDone = 0x1c6268, kOffsetDone = 0x1c6294, kOffsetChildren = 0x1c633c, kTransformCopied = 0x1c638c, kTransformApplied = 0x1c639c, kMatrixPushed = 0x1c63d0, kChildrenPushed = 0x1c6490, kType8Pushed = 0x1c6664, kColDone = 0x1c6674, kAnimDone = 0x1c6688, kBspDone = 0x1c66a0, kPopNext = 0x1c66c8, kPopped = 0x1c66d4, kSibling = 0x1c6128, kNode = 0x1c612c, kType1 = 0x1c615c, kType2 = 0x1c625c, kType3 = 0x1c6278, kType4 = 0x1c6344, kType6 = 0x1c6498, kType8 = 0x1c65c4, kType10 = 0x1c666c, kType17 = 0x1c667c, kType18 = 0x1c6698, kType25 = 0x1c66a8, kType31 = 0x1c652c
    };
    uint32_t hdCurStack2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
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
    {
        const uint32_t word = as<hierhead>(call.reg(s1))->word;
        const uint64_t v0Value = wide(word) & 0x3full;
        v1Value = v0Value < 0x20ull;
        const uint64_t s1Value = call.reg64(s1);
        call.leave64(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave64(s0, s1Value);
    }
    if (wide(v1Value) == 0)
        goto popNext;
    {
        const uint32_t v0Value2 = call.reg(v0) << 2;
        const uint32_t v0Value3 = v0Value2 + 0x4f2370u;
        hdTraverseJumps = element<&GameConst::hdTraverseJumps>(v0Value3);
        call.leave(v0, v0Value3);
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
    boundsHalf2 = as<hierlod>(call.reg(s0))->boundsHalf;
    call.leave(v0, boundsHalf2);
    call.leave(a0, call.reg(s5) + 0x2730);
    if (wide(boundsHalf2) == 0)
        goto pop;
    {
        testFlags = as<hierlod>(call.reg(s1))->testFlags;
        v0Value4 = wide(testFlags) & 0x2ull;
        call.leave(v1, testFlags);
    }
    {
        const bool c = v0Value4 == 0;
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
                const uint32_t word2 = as<hiergroup>(call.reg(s1))->word;
                v0Value5 = wide(word2) & 0xfffffffffffc0000ull;
                call.leave64(v0, v0Value5);
                call.leave(v1, 0xfffc0000u);
                call.leave(a0, 0x2c0000);
            }
            if (v0Value5 != 0x2c0000ull)
            {
                f[12] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s1))->radius);
            }
            else
            {
                call.leave(v0, 0);
                goto sphereTested;
            }
            call.leave(a0, call.reg(s1) + 0x10);
            f[13] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s1))->radiusSq);
            call.leave(a1, call.reg(s7) + 0x2740);
            if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
        }
    }
sphereTested:
    call.leave(a0, call.reg(s5) + 0x2730);
    if (call.reg64(v0) == 0)
        goto pop;
    {
        const uint32_t boundsHalf = as<hierlod>(call.reg(s1))->boundsHalf;
        word3 = as<hiergroup>(call.reg(s1))->word;
        const uint32_t firstChild = as<hiergroup>(call.reg(s1))->firstChild;
        boundsHalfMinus1 = boundsHalf - 0x1;
        v1Value2 = wide(word3) & 0xfffffffffffc0000ull;
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild;
        call.leave(v0, firstChild);
        call.leave64(v1, v1Value2);
        call.leave(a0, boundsHalf);
        call.leave(a2, word3);
        call.leave(a3, boundsHalfMinus1);
    }
    if (v1Value2 != 0)
    {
        const uint32_t hdCurStack = call.reg(s5) + 0x2730;
        const uint32_t v1Value3 = word3 >> 18;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t a0Value = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value2 = a0Value | 0xffffull;
        const uint64_t a0Value3 = a0Value2 << 16;
        const uint64_t a0Value4 = a0Value3 | 0xffffull;
        const uint64_t v1Value4 = wide(v1Value3) << 32;
        const uint64_t v0Value6 = nodeFields & a0Value4;
        const uint64_t nodeFields5 = v0Value6 | v1Value4;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields5;
        const uint32_t word4 = as<hiergroup>(call.reg(s1))->word;
        call.leave64(v1, v1Value4);
        call.leave64(a0, a0Value4);
        call.leave(a2, word4);
    }
    {
        v0Value9 = call.reg64(a2) & 0x3ff80ull;
        hdCurStack3 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value9);
        call.leave(a1, hdCurStack3);
    }
    if (v0Value9 != 0)
    {
        const uint32_t v0Value10 = call.reg(a2) >> 7;
        const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack3)->nodeFields;
        const uint64_t v0Value11 = wide(v0Value10) & 0x7ffull;
        const uint64_t v0Value12 = v0Value11 << 16;
        const uint64_t v1Value5 = nodeFields2 & 0xfffffffff800ffffull;
        const uint64_t nodeFields6 = v1Value5 | v0Value12;
        as<HdCurStack>(hdCurStack3)->nodeFields = nodeFields6;
        call.leave64(v0, v0Value12);
        call.leave64(v1, nodeFields6);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    call.leave(a2, call.reg(s5) + 0x2730);
    if (wide(boundsHalfMinus1) == 0)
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
    boundsHalf3 = as<hierlod>(call.reg(s0))->boundsHalf;
    call.leave(v0, boundsHalf3);
    call.leave(s0, call.reg(s7) + 0x2740);
    if (wide(boundsHalf3) == 0)
        goto popNext;
    call.leave(a2, call.reg(s1) + 0x10);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfSubVector, kOffsetDone)) return;
offsetDone:
    {
        const uint32_t firstChild2 = as<hiertranslate>(call.reg(s1))->firstChild;
        const uint32_t childCountHalf = as<hiertranslate>(call.reg(s1))->childCountHalf;
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild2;
        childCountHalfMinus1 = childCountHalf - 0x1;
        word5 = as<hiertranslate>(call.reg(s1))->word;
        v1Value7 = wide(word5) & 0xfffffffffffc0000ull;
        a1Value3 = call.reg(s0) - 0x10;
        call.leave(v0, firstChild2);
        call.leave64(v1, v1Value7);
        call.leave(a0, word5);
        call.leave(a1, a1Value3);
        call.leave(a3, childCountHalfMinus1);
    }
    if (v1Value7 != 0)
    {
        const uint32_t v1Value8 = word5 >> 18;
        const uint64_t v0Value13 = call.read<uint64_t>(a1Value3 + 0x28);
        const uint64_t a0Value6 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value7 = a0Value6 | 0xffffull;
        const uint64_t a0Value8 = a0Value7 << 16;
        const uint64_t a0Value9 = a0Value8 | 0xffffull;
        const uint64_t v1Value9 = wide(v1Value8) << 32;
        const uint64_t v0Value14 = v0Value13 & a0Value9;
        const uint64_t v0Value15 = v0Value14 | v1Value9;
        call.write<uint64_t>(a1Value3 + 0x28, v0Value15);
        const uint32_t word6 = as<hiertranslate>(call.reg(s1))->word;
        call.leave64(v1, v1Value9);
        call.leave(a0, word6);
    }
    {
        v0Value17 = call.reg64(a0) & 0x3ff80ull;
        a1Value4 = call.reg(s0) - 0x10;
        call.leave64(v0, v0Value17);
        call.leave(a1, a1Value4);
    }
    if (v0Value17 != 0)
    {
        const uint32_t v0Value18 = call.reg(a0) >> 7;
        const uint64_t v1Value10 = call.read<uint64_t>(a1Value4 + 0x28);
        const uint64_t v0Value19 = wide(v0Value18) & 0x7ffull;
        const uint64_t v0Value20 = v0Value19 << 16;
        const uint64_t v1Value11 = v1Value10 & 0xfffffffff800ffffull;
        const uint64_t v1Value12 = v1Value11 | v0Value20;
        call.write<uint64_t>(a1Value4 + 0x28, v1Value12);
        call.leave64(v1, v1Value12);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    call.leave(v0, call.reg(s0) - 0x10);
    if (wide(childCountHalfMinus1) == 0)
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
    {
        const uint32_t hdCurStack2 = call.reg(s5) + 0x2730;
        f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
        pointX = as<HdCurStack>(hdCurStack2)->pointX;
        const uint32_t pointAt = hdCurStack2 + offsetof(HdCurStack, point);
        pointY = as<HdCurStack>(hdCurStack2)->pointY;
        const uint64_t a0Value11 = call.reg64(sp);
        pointX2 = bozo::fsub(ctx, pointX, f[0]);
        f[1] = pointX2;
        pointZ = as<HdCurStack>(hdCurStack2)->pointZ;
        const uint32_t s3Value = call.reg(s0) + 0x10;
        {
            as<HdCurStack>(hdCurStack2)->pointX = pointX2;
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
            const uint32_t difference = bozo::fsub(ctx, pointY, f0Value);
            as<HdCurStack>(hdCurStack2)->pointY = difference;
            const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
            const uint32_t difference2 = bozo::fsub(ctx, pointZ, f0Value2);
            as<HdCurStack>(hdCurStack2)->pointZ = difference2;
            f[0] = f0Value2;
            f[2] = difference;
            f[3] = difference2;
        }
        call.leave64(a0, a0Value11);
        call.leave(a1, pointAt);
        call.leave(s2, hdCurStack2);
        hdCurStack2Saved = call.reg(s2);
        call.leave(s3, s3Value);
        call.leave(s4, pointAt);
    }
    if (call.callGuest(8, kMathfCopyVector, kTransformCopied)) return;
transformCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kMulVec, kTransformApplied)) return;
transformApplied:
    {
        const uint32_t hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        v0Value21 = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        hdMatIdx_4fbe6c2 = hdMatIdx_4fbe6c + 1;
        call.leave(v0, v0Value21);
        call.leave(v1, hdMatIdx_4fbe6c2);
    }
    if (wide(v0Value21) != 0)
    {
        {
            const uint32_t a1Value5 = call.read<uint16_t>((hdCurStack2Saved + 0x28));
            const uint32_t v0Value22 = call.reg(fp) + 0x2770;
            const uint32_t a0Value12 = hdMatIdx_4fbe6c2 << 6;
            const uint32_t a1Value6 = a1Value5 << 6;
            const uint32_t a0Value13 = a0Value12 + v0Value22;
            const uint32_t a1Value7 = a1Value6 + v0Value22;
            const uint64_t s3Value2 = call.reg64(s3);
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c2;
            call.leave(v0, v0Value22);
            call.leave(a0, a0Value13);
            call.leave(a1, a1Value7);
            call.leave64(a2, s3Value2);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
    }
matrixPushed:
    {
        const uint32_t firstChild3 = as<hierrotate>(call.reg(s1))->firstChild;
        const uint64_t v0Value24 = 0xfffcull << 16;
        const uint32_t childCountHalf2 = as<hierrotate>(call.reg(s1))->childCountHalf;
        const uint32_t v1Value14 = call.read<uint16_t>(sym::hdMatIdx_4fbe6c);
        as<HdTraverseFrame>(call.sp())->nextSibling = firstChild3;
        call.write<uint16_t>(hdCurStack2Saved + 0x28, v1Value14);
        headWords = as<hierrotate>(call.reg(s1))->headWords;
        v0Value25 = headWords & v0Value24;
        childCountHalf2Minus1 = childCountHalf2 - 0x1;
        call.leave64(v0, v0Value25);
        call.leave64(v1, headWords);
        call.leave(a0, childCountHalf2);
        call.leave(a1, firstChild3);
        call.leave(a3, childCountHalf2Minus1);
    }
    if (v0Value25 != 0)
    {
        const uint64_t v0Value26 = headWords << 14;
        const uint64_t v0Value27 = static_cast<uint64_t>(static_cast<int64_t>(v0Value26) >> 32);
        const uint64_t a0Value14 = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t v1Value15 = 0xffffffffffffc000ull << 16;
        const uint64_t v1Value16 = v1Value15 | 0xffffull;
        const uint64_t v1Value17 = v1Value16 << 16;
        const uint64_t v1Value18 = v1Value17 | 0xffffull;
        const uint64_t v0Value28 = v0Value27 & 0x3fffull;
        const uint64_t a0Value15 = a0Value14 & v1Value18;
        const uint64_t v0Value29 = v0Value28 << 32;
        const uint64_t a0Value16 = a0Value15 | v0Value29;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, a0Value16);
        const uint64_t headWords2 = as<hierrotate>(call.reg(s1))->headWords;
        call.leave64(v1, headWords2);
        call.leave64(a0, a0Value16);
    }
    {
        v0Value31 = call.reg64(v1) & 0x3ff80ull;
        call.leave64(v0, v0Value31);
    }
    if (v0Value31 != 0)
    {
        const uint64_t v0Value32 = call.reg64(v1) << 25;
        const uint64_t v0Value33 = static_cast<uint64_t>(static_cast<int64_t>(v0Value32) >> 32);
        const uint64_t a0Value17 = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t v0Value34 = v0Value33 & 0x7ffull;
        const uint64_t a0Value18 = a0Value17 & 0xfffffffff800ffffull;
        const uint64_t v0Value35 = v0Value34 << 16;
        const uint64_t a0Value19 = a0Value18 | v0Value35;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, a0Value19);
        call.leave64(v0, v0Value35);
        call.leave64(v1, 0xfffffffff800ffffull);
    }
    call.leave(a0, call.reg(s1) + 0x54);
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
    call.leave(s1, as<HdTraverseFrame>(call.sp())->nextSibling);
    if (call.checkpoint(32, kNode)) return;
    goto node;
type6:
    {
        word7 = as<hierswitch>(call.reg(s0))->word;
        v0Value36 = wide(word7) & 0xfffffffffffc0000ull;
        hdCurStack4 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value36);
        call.leave(v1, word7);
        call.leave(a1, hdCurStack4);
    }
    if (v0Value36 != 0)
    {
        const uint32_t v1Value20 = word7 >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack4)->nodeFields;
        const uint64_t a0Value20 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value21 = a0Value20 | 0xffffull;
        const uint64_t a0Value22 = a0Value21 << 16;
        const uint64_t a0Value23 = a0Value22 | 0xffffull;
        const uint64_t v1Value21 = wide(v1Value20) << 32;
        const uint64_t v0Value37 = nodeFields3 & a0Value23;
        const uint64_t nodeFields4 = v0Value37 | v1Value21;
        as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields4;
        const uint32_t word8 = as<hierswitch>(call.reg(s1))->word;
        call.leave(v1, word8);
        call.leave64(a0, a0Value23);
    }
    {
        v0Value40 = call.reg64(v1) & 0x3ff80ull;
        a1Value9 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value40);
        call.leave(a1, a1Value9);
    }
    if (v0Value40 != 0)
    {
        const uint32_t v0Value41 = call.reg(v1) >> 7;
        const uint64_t v1Value22 = call.read<uint64_t>(a1Value9 + 0x28);
        const uint64_t v0Value42 = wide(v0Value41) & 0x7ffull;
        const uint64_t v0Value43 = v0Value42 << 16;
        const uint64_t v1Value23 = v1Value22 & 0xfffffffff800ffffull;
        const uint64_t v1Value24 = v1Value23 | v0Value43;
        call.write<uint64_t>(a1Value9 + 0x28, v1Value24);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    {
        const uint32_t selected = as<hierswitch>(call.reg(s1))->selected;
        const uint32_t v0Value44 = selected << 2;
        const uint32_t hierswitch2 = call.reg(s1) + v0Value44;
        const uint32_t children = as<hierswitch>(hierswitch2)->children[0];
        as<HdTraverseFrame>(call.sp())->nextSibling = children;
        call.leave(v0, hierswitch2);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type31:
    {
        word9 = as<HierTableSwitch>(call.reg(s0))->word;
        v0Value46 = wide(word9) & 0xfffffffffffc0000ull;
        a1Value10 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value46);
        call.leave(v1, word9);
        call.leave(a1, a1Value10);
    }
    if (v0Value46 != 0)
    {
        const uint32_t v1Value25 = word9 >> 18;
        const uint64_t v0Value47 = call.read<uint64_t>(a1Value10 + 0x28);
        const uint64_t a0Value25 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value26 = a0Value25 | 0xffffull;
        const uint64_t a0Value27 = a0Value26 << 16;
        const uint64_t a0Value28 = a0Value27 | 0xffffull;
        const uint64_t v1Value26 = wide(v1Value25) << 32;
        const uint64_t v0Value48 = v0Value47 & a0Value28;
        const uint64_t v0Value49 = v0Value48 | v1Value26;
        call.write<uint64_t>(a1Value10 + 0x28, v0Value49);
        // type: s1 HierTableSwitch
        const uint32_t word10 = as<HierTableSwitch>(call.reg(s1))->word;
        call.leave(v1, word10);
        call.leave64(a0, a0Value28);
    }
    {
        v0Value51 = call.reg64(v1) & 0x3ff80ull;
        a1Value11 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value51);
        call.leave(a1, a1Value11);
    }
    if (v0Value51 != 0)
    {
        const uint32_t v0Value52 = call.reg(v1) >> 7;
        const uint64_t v1Value27 = call.read<uint64_t>(a1Value11 + 0x28);
        const uint64_t v0Value53 = wide(v0Value52) & 0x7ffull;
        const uint64_t v0Value54 = v0Value53 << 16;
        const uint64_t v1Value28 = v1Value27 & 0xfffffffff800ffffull;
        const uint64_t v1Value29 = v1Value28 | v0Value54;
        call.write<uint64_t>(a1Value11 + 0x28, v1Value29);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: s1 HierTableSwitch
    choice = as<HierTableSwitch>(call.reg(s1))->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = call.reg(a0) + call.reg(s1);
        const uint32_t child = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HdTraverseFrame>(call.sp())->nextSibling = child;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child);
    }
    if (call.checkpoint(32, kSibling)) return;
    goto sibling;
type8:
    {
        const uint32_t word42 = as<hierhead>(call.reg(s0))->word4;
        as<HdTraverseFrame>(call.sp())->nextSibling = word42;
        // type: s0 hierhead
        word11 = as<hierhead>(call.reg(s0))->word;
        v0Value56 = wide(word11) & 0xfffffffffffc0000ull;
        a1Value12 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value56);
        call.leave(v1, word11);
        call.leave(a1, a1Value12);
    }
    if (v0Value56 != 0)
    {
        const uint32_t v1Value30 = word11 >> 18;
        const uint64_t v0Value57 = call.read<uint64_t>(a1Value12 + 0x28);
        const uint64_t a0Value30 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value31 = a0Value30 | 0xffffull;
        const uint64_t a0Value32 = a0Value31 << 16;
        const uint64_t a0Value33 = a0Value32 | 0xffffull;
        const uint64_t v1Value31 = wide(v1Value30) << 32;
        const uint64_t v0Value58 = v0Value57 & a0Value33;
        const uint64_t v0Value59 = v0Value58 | v1Value31;
        call.write<uint64_t>(a1Value12 + 0x28, v0Value59);
        // type: s1 hierhead
        const uint32_t word12 = as<hierhead>(call.reg(s1))->word;
        call.leave(v1, word12);
        call.leave64(a0, a0Value33);
    }
    {
        v0Value61 = call.reg64(v1) & 0x3ff80ull;
        a1Value13 = call.reg(s5) + 0x2730;
        call.leave64(v0, v0Value61);
        call.leave(a1, a1Value13);
    }
    if (v0Value61 != 0)
    {
        const uint32_t v0Value62 = call.reg(v1) >> 7;
        const uint64_t v1Value32 = call.read<uint64_t>(a1Value13 + 0x28);
        const uint64_t v0Value63 = wide(v0Value62) & 0x7ffull;
        const uint64_t v0Value64 = v0Value63 << 16;
        const uint64_t v1Value33 = v1Value32 & 0xfffffffff800ffffull;
        const uint64_t v1Value34 = v1Value33 | v0Value64;
        call.write<uint64_t>(a1Value13 + 0x28, v1Value34);
        call.leave64(v1, v1Value34);
    }
    {
        const uint32_t v0Value65 = call.reg(s5) + 0x2730;
        const uint32_t nodes = call.reg(s1) + 8;
        const uint32_t inst = call.read<uint32_t>(v0Value65 + 0x30);
        const uint32_t point2 = v0Value65 + 0x10;
        const uint32_t matrixIndex = call.read<uint16_t>((v0Value65 + 0x28));
        call.leave(v0, v0Value65);
        call.leave(a0, nodes);
        call.leave(a1, matrixIndex);
        call.leave(a2, point2);
        call.leave(a3, 1);
        call.leave(t0, inst);
    }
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
    childCount = as<animCharInstance>(call.reg(s0))->childCount;
    call.leave(a3, childCount);
    call.leave(a2, call.reg(s5) + 0x2730);
    if (wide(childCount) != 0)
    {
        call.move(t0, s1);
        call.leave(a1, call.read<uint16_t>((call.reg(a2) + 0x28)));
        call.leave(a0, call.reg(s1) + 0x2c);
        call.leave(a2, call.reg(a2) + 0x10);
        if (call.callGuest(8, kHdPush, kPopNext)) return;
    }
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
    uint32_t a1Value;
    const uint32_t animCharInstance = call.arg(4);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    {
        const uint32_t hdStackIdx_4fbe68 = sdata->hdStackIdx_4fbe68;
        // hdStack_5101b0;
        const uint32_t t1Value = hdStackIdx_4fbe68 << 6;
        const uint32_t hdStack = t1Value + sym::hdStack_5101b0.address;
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
    tmb::decomp::lifted::ld128(call, call.reg(a2), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
    {
        const uint64_t nodeFields = as<HdStack>(call.reg(t1))->nodeFields;
        const uint64_t nodeFields2 = as<HdCurStack>(0x510000u + 0x2730)->nodeFields;
        // hdCurStack_512730+0x28;
        const uint64_t a0Value = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value2 = a0Value | 0xffffull;
        const uint64_t a0Value3 = a0Value2 << 16;
        const uint64_t a0Value4 = a0Value3 | 0xffffull;
        const uint64_t v1Value2 = nodeFields & a0Value4;
        const uint64_t a0Value5 = static_cast<uint64_t>(static_cast<int64_t>(nodeFields2) >> 32);
        a1Value = static_cast<int64_t>(call.reg64(t2)) < 150;
        const uint64_t a0Value6 = a0Value5 & 0x3fffull;
        const uint64_t v0Value = nodeFields2 << 16;
        const uint64_t v0Value2 = static_cast<uint64_t>(static_cast<int64_t>(v0Value) >> 32);
        const uint64_t a0Value7 = a0Value6 << 32;
        const uint64_t v0Value3 = v0Value2 & 0x7ffull;
        const uint64_t v1Value3 = v1Value2 | a0Value7;
        const uint64_t v0Value4 = v0Value3 << 16;
        const uint64_t v1Value4 = v1Value3 & 0xfffffffff800ffffull;
        const uint64_t nodeFields3 = v1Value4 | v0Value4;
        as<HdStack>(call.reg(t1))->nodeFields = nodeFields3;
        call.leave64(v0, v0Value4);
        call.leave64(v1, nodeFields3);
        call.leave64(a0, a0Value7);
        call.leave(a1, a1Value);
        call.leave64(a2, 0xfffffffff800ffffull);
    }
    if (wide(a1Value) != 0)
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    {
        hdStackIdx_4fbe68 = sdata->hdStackIdx_4fbe68;
        // hdStack_5101b0;
        hdstack = call.reg64(a0);
        const uint32_t v1Value = hdStackIdx_4fbe68 << 6;
        hdStack = v1Value + sym::hdPrevPtDot.address;
        hierHeadRef = call.reg64(a1);
        call.leave(v0, sym::hdPrevPtDot.address);
        call.leave(v1, v1Value);
        call.leave(a2, hdStack);
        call.leave(a3, hdStackIdx_4fbe68);
        call.leave64(t0, hdstack);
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
            const uint64_t nodeId = as<HdStack>(call.reg(a2))->nodeId;
            const uint64_t v0Value = 0xffffffffffffc000ull << 16;
            const uint64_t v0Value2 = v0Value | 0xffffull;
            const uint64_t v0Value3 = v0Value2 << 16;
            const uint64_t v0Value4 = v0Value3 | 0xffffull;
            const uint64_t nodeFields = as<HdCurStack>(call.reg(t0))->nodeFields;
            const uint64_t v1Value2 = nodeId << 32;
            const uint64_t v1Value3 = static_cast<uint64_t>(static_cast<int64_t>(v1Value2) >> 32);
            const uint64_t v1Value4 = v1Value3 & 0x3fffull;
            const uint64_t a0Value3 = nodeFields & v0Value4;
            const uint64_t v1Value5 = v1Value4 << 32;
            const uint64_t nodeFields3 = a0Value3 | v1Value5;
            as<HdCurStack>(call.reg(t0))->nodeFields = nodeFields3;
            const uint64_t a0Value5 = nodeFields3 & 0xfffffffff800ffffull;
            const uint64_t nodeFields2 = as<HdStack>(call.reg(a2))->nodeFields;
            const uint64_t v0Value5 = nodeFields2 << 16;
            const uint64_t v0Value6 = static_cast<uint64_t>(static_cast<int64_t>(v0Value5) >> 32);
            const uint64_t v0Value7 = v0Value6 & 0x7ffull;
            const uint64_t v0Value8 = v0Value7 << 16;
            const uint64_t nodeFields4 = a0Value5 | v0Value8;
            as<HdCurStack>(call.reg(t0))->nodeFields = nodeFields4;
            const uint32_t nodeCount = as<HdStack>(call.reg(a2))->nodeCount;
            // type: a2 HdStack
            const uint32_t matrixIndex = as<HdStack>(call.reg(a2))->matrixIndex;
            const uint32_t animInst = as<HdStack>(call.reg(a2))->animInst;
            nodeCount2 = nodeCount - 0x1;
            as<HdStack>(call.reg(t0))->matrixIndex = matrixIndex;
            as<HdCurStack>(call.reg(t0))->animInst = animInst;
            as<HdStack>(call.reg(a2))->nodeCount = nodeCount2;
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
            const uint32_t nodes2 = as<HdStack>(call.reg(a2))->nodes;
            const uint32_t nodes3 = nodes2 + 4;
            as<HdStack>(call.reg(a2))->nodes = nodes3;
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
    uint32_t word2;
    uint64_t hdCsTestPts2;
    uint32_t csTraverse_4fb860;
    uint64_t hit;
    uint32_t pointCount;
    uint64_t pointFlagged;
    uint32_t s2Value2;
    uint32_t s2Value3;
    uint64_t s6Value;
    uint64_t v0Value;
    uint32_t v0Value11;
    uint32_t v0Value14;
    uint32_t v0Value15;
    uint32_t v0Value16;
    uint64_t v0Value19;
    uint32_t v0Value7;
    uint32_t v0Value8;
    uint32_t v0Value9;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1c6710, kHdPunt = 0x1c7eb0, kHdRayTest = 0x1c8280, kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSphereTested = 0x1c6b34, kOffsetInPoint = 0x1c6bac, kWorldPoint = 0x1c6bcc, kLocalPoint = 0x1c6bf4, kPointPlaced = 0x1c6c08, kAbovePoint = 0x1c6c3c, kOffsetInPrev = 0x1c6c54, kWorldPrev = 0x1c6c68, kStep = 0x1c6c7c, kLocalStep = 0x1c6c94, kStillPoint = 0x1c6d20, kStepClamped = 0x1c6d34, kClampedPrev = 0x1c6d48, kShortPrev = 0x1c6d64, kPrevPlaced = 0x1c6d74, kPointDot = 0x1c6dac, kPrevDot = 0x1c6ddc, kPunted = 0x1c6e68, kRayTested = 0x1c6e9c, kSingleStep = 0x1c6ee4, kSingleLocalStep = 0x1c6f04, kSinglePrev = 0x1c6f18, kSinglePointDot = 0x1c6f44, kSinglePrevDot = 0x1c6f7c, kSinglePunted = 0x1c6fe8, kSingleRayTested = 0x1c7010, kPlane = 0x1c6d90, kPoint = 0x1c6b70, kSinglePlane = 0x1c6f28
    };
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pointIndex = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t insideFlag = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s7); // what s7 holds (a resume re-enters here)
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
    {
        const uint64_t hiercollisionvolume2 = call.reg64(a0);
        as<HdColNodeFrame>(call.sp())->savedF20 = f[20];
        const uint32_t word = as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->word;
        v0Value = wide(word) & 0xfffffffffffc0000ull;
        call.leave64(v0, v0Value);
        call.leave(v1, 0x2c0000);
        call.leave(s0, 0xfffc0000u);
        hierColPlane = call.reg(s0);
        call.leave(s4, 0x510000);
        pointIndex = call.reg(s4);
        call.leave64(s7, hiercollisionvolume2);
        hiercollisionvolume2Saved = call.reg(s7);
    }
    if (v0Value == 0x2c0000ull)
        goto done;
    f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->radius);
    call.leave(s1, pointIndex + 0x2740);
    f[13] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->radiusSq);
    call.leave(a0, hiercollisionvolume2Saved + 0x10);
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
        call.leave64(a1, hdCsTestPts);
        call.leave(s4, 0);
        pointIndex = call.reg(s4);
    }
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto done;
    {
        const uint32_t prevPointPtr2 = call.sp() + offsetof(HdColNodeFrame, prevPoint);
        as<HdColNodeFrame>(call.sp())->prevPointPtr = prevPointPtr2;
        const uint32_t v0Value3 = call.reg(a1) + pointIndex;
        call.leave(v0, v0Value3);
    }
point:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v0) + 8))));
    call.leave(s6, pointIndex + 1);
    if (call.reg64(v1) != 0)
        goto nextPoint;
    {
        const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
        const uint32_t hdResult = pointIndex << 6;
        const uint32_t hdResult2 = hdResult + hdResult_4fbe58;
        // type: hdResult2 HdResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult2)->hit));
        const uint32_t v0Value4 = pointIndex << 4;
        call.leave(v0, v0Value4);
        call.leave(v1, hdResult2);
        call.leave64(a0, hit);
    }
    if (hit != 0)
        goto nextPoint;
    // type: a1 HdCsTestPts
    {
        const uint32_t cs = as<HdCsTestPts>(call.reg(a1))->cs;
        const uint32_t s2Value = call.reg(v0) + 0x70;
        const uint64_t a2Value2 = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        const uint32_t a1Value = call.reg(a1) + s2Value;
        call.leave(a0, csPlus32);
        call.leave(a1, a1Value);
        call.leave64(a2, a2Value2);
        call.leave(s2, s2Value);
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    {
        // hdWsTestPt;
        const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
        // hdMatStack_512770;
        const uint64_t a2Value3 = call.reg64(sp);
        call.leave(v0, 0x510000);
        call.leave(v1, 0x510000);
        call.leave(a0, sym::hdWsTestPt.address);
        call.leave(a1, hdTestPt_4fbe4c);
        call.leave64(a2, a2Value3);
        call.leave(s3, sym::hdWsTestPt.address);
        call.leave(s6, sym::hdMatStack_512770.address);
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    {
        const uint32_t s0Value = call.sp() + offsetof(HdColNodeFrame, stepX);
        // hdCurStack_512730;
        const uint64_t out = call.reg64(sp);
        const uint32_t a0Value3 = call.read<uint16_t>((sym::hdCurStack_512730.address + 0x28));
        const uint32_t a0Value4 = a0Value3 << 6;
        const uint32_t a0Value5 = a0Value4 + call.reg(s6);
        call.leave(v0, 0x510000);
        call.leave(a0, a0Value5);
        call.leave64(a1, out);
        call.leave(a2, s0Value);
        call.leave(s0, s0Value);
        hierColPlane = call.reg(s0);
        call.leave(s1, sym::hdCurStack_512730.address);
        call.leave(fp, (sym::hdCurStack_512730.address + 0x10));
        insideFlag = call.reg(fp);
    }
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    call.leave(s5, call.sp() + offsetof(HdColNodeFrame, pointX));
    call.move(a1, fp);
    call.move(a0, s5);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    {
        const uint32_t hdCsTestPts_4fbe48 = sdata->hdCsTestPts_4fbe48;
        const uint32_t v0Value5 = hdCsTestPts_4fbe48 + pointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(v0Value5 + 0x3a)));
        f[0] = as<HdColNodeFrame>(call.sp())->pointZ;
        call.leave(v0, v0Value5);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdCsTestPts_4fbe48);
    }
    if (pointFlagged != 0)
    {
        {
            const uint32_t prevPointPtr = as<HdColNodeFrame>(call.sp())->prevPointPtr;
            f[14] = bozo::fadd(ctx, f[0], 0x40a00000u);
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
    call.leave(a0, sdata->hdPrevMat_4fbe54);
    call.leave(a1, call.reg(a1) + call.reg(s2));
    call.move(a2, sp);
    if (call.callGuest(8, kMulTransVec, kOffsetInPrev)) return;
offsetInPrev:
    {
        const uint32_t hdPrevPt_4fbe50 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t a2Value4 = call.reg64(sp);
        call.leave(a0, sym::hdWsPrevPt.address);
        call.leave(a1, hdPrevPt_4fbe50);
        call.leave64(a2, a2Value4);
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPrev)) return;
worldPrev:
    {
        const uint64_t s3Value = call.reg64(s3);
        // hdWsPrevPt;
        const uint64_t a0Value6 = call.reg64(sp);
        call.leave64(a0, a0Value6);
        call.leave(a1, sym::hdWsPrevPt.address);
        call.leave64(a2, s3Value);
    }
    if (call.callGuest(8, kMathfSubVector, kStep)) return;
step:
    {
        const uint32_t a0Value7 = call.read<uint16_t>((call.reg(s1) + 0x28));
        const uint64_t out2 = call.reg64(sp);
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t a0Value8 = a0Value7 << 6;
        const uint32_t a0Value9 = a0Value8 + call.reg(s6);
        call.leave(a0, a0Value9);
        call.leave64(a1, out2);
        call.leave64(a2, s0Value2);
    }
    if (call.callGuest(8, kMulVec, kLocalStep)) return;
localStep:
    stepX2 = as<HdColNodeFrame>(call.sp())->stepX;
    f[4] = stepX2;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    f[0] = stepX2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x3f800000u));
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
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(f[3], 0u));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s0);
            goto clampStep;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
        call.leave(s3, as<HdColNodeFrame>(call.sp())->prevPointPtr);
        if (bozo::fcond(ctx))
        {
            call.move(a1, fp);
            call.move(a0, s3);
            if (call.callGuest(8, kMathfCopyVector, kStillPoint)) return;
        stillPoint:
            call.move(a2, s0);
            goto prevReady;
        }
        call.move(a0, s0);
    }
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
    insideFlag = call.reg(fp);
planes:
    planeCount3 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount3);
    sdata->hdBothInCollision_4fbe64 = insideFlag;
    call.leave(s2, 0);
    if (static_cast<int64_t>(wide(planeCount3)) <= 0)
        goto noPlanes;
    call.leave(s6, pointIndex + 1);
    call.leave(v0, call.reg(s2) << 4);
plane:
    {
        const uint64_t s5Value = call.reg64(s5);
        const uint32_t v0Value6 = call.reg(v0) + 0x30;
        f[20] = 0;
        const uint32_t s0Value3 = hiercollisionvolume2Saved + v0Value6;
        const uint32_t s1Value = call.reg(s2) << 2;
        call.leave(v0, v0Value6);
        call.leave(a0, s0Value3);
        call.leave64(a1, s5Value);
        call.leave(s0, s0Value3);
        hierColPlane = call.reg(s0);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kMathfDotProduct, kPointDot)) return;
pointDot:
    {
        f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        // hdTestPtDot;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        v0Value7 = call.reg(s1) + sym::hdTestPtDot.address;
        call.leave(v0, v0Value7);
        call.leave(v1, 0x510000);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdTestPtDot>(v0Value7) = f[0];
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
        call.move(a1, s3);
        if (call.callGuest(8, kMathfDotProduct, kPrevDot)) return;
    prevDot:
        {
            f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
            // hdPrevPtDot;
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            v0Value8 = call.reg(s1) + sym::hdPrevPtDot.address;
            call.leave(v0, v0Value8);
            call.leave(v1, sym::hdPrevPtDot.address);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
        element<&GameBss::hdPrevPtDot>(v0Value8) = f[0];
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe64 = 0;
        }
        {
            const uint32_t planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
            s2Value2 = call.reg(s2) + 1;
            v0Value9 = static_cast<int64_t>(wide(s2Value2)) < static_cast<int64_t>(wide(planeCount));
            call.leave(s2, s2Value2);
        }
        {
            const bool c = wide(v0Value9) != 0;
            call.leave(v0, s2Value2 << 4);
            if (c)
            {
                if (call.checkpoint(32, kPlane)) return;
                goto plane;
            }
        }
         goto planesDone;
    }
    call.leave(fp, 0);
    insideFlag = call.reg(fp);
    goto planesDone;
noPlanes:
    call.leave(s6, pointIndex + 1);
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
    {
        const uint32_t v0Value10 = call.reg(v0) + 0x2730;
        const uint64_t s5Value2 = call.reg64(s5);
        const uint32_t matrixIndex = element<&GameBss::hdCurStack>(v0Value10).matrixIndex;
        const uint64_t s3Value2 = call.reg64(s3);
        // hdMatStack_512770;
        const uint64_t s4Value = call.reg64(s4);
        const uint32_t a2Value5 = matrixIndex << 6;
        const uint64_t s7Value = call.reg64(s7);
        const uint32_t a2Value6 = a2Value5 + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        call.leave64(a0, s5Value2);
        call.leave64(a1, s3Value2);
        call.leave(a2, a2Value6);
        call.leave64(a3, s7Value);
        call.leave64(t0, s4Value);
    }
    if (call.callGuest(8, kHdPunt, kPunted)) return;
punted:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
rayTest:
    {
        const uint32_t hdCurStack = call.reg(v0) + 0x2730;
        const uint64_t s5Value3 = call.reg64(s5);
        // type: hdCurStack HdCurStack
        const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint64_t s3Value3 = call.reg64(s3);
        // hdMatStack_512770;
        const uint64_t s4Value2 = call.reg64(s4);
        const uint32_t a2Value7 = matrixIndex2 << 6;
        const uint64_t s7Value2 = call.reg64(s7);
        const uint32_t a2Value8 = a2Value7 + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        call.leave64(a0, s5Value3);
        call.leave64(a1, s3Value3);
        call.leave(a2, a2Value8);
        call.leave64(a3, s7Value2);
        call.leave64(t0, s4Value2);
    }
    if (call.callGuest(8, kHdRayTest, kRayTested)) return;
rayTested:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
    goto nextPoint;
nextPointReload:
    call.leave(a2, sdata->hdCsTestPts_4fbe48);
nextPoint:
    {
        hdCsTestPts2 = call.reg64(a2);
        s6Value = call.reg64(s6);
        // type: hdCsTestPts2 HdCsTestPts
        const uint32_t pointCount2 = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts2))->pointCount;
        v0Value11 = static_cast<int64_t>(s6Value) < static_cast<int64_t>(wide(pointCount2));
        call.leave64(a1, hdCsTestPts2);
        call.leave64(s4, s6Value);
        pointIndex = call.reg(s4);
    }
    {
        const bool c = wide(v0Value11) != 0;
        call.leave(v0, static_cast<uint32_t>(hdCsTestPts2) + static_cast<uint32_t>(s6Value));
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
    insideFlag = call.reg(fp);
    call.leave(s2, 0);
    if (call.callGuest(8, kMathfSubVector, kSingleStep)) return;
singleStep:
    {
        const uint32_t a0Value10 = call.read<uint16_t>((call.reg(s1) + 0x18));
        const uint32_t s0Value4 = call.sp() + offsetof(HdColNodeFrame, stepX);
        const uint32_t v0Value12 = call.reg(s5) + 0x2770;
        const uint64_t out3 = call.reg64(sp);
        const uint32_t a0Value11 = a0Value10 << 6;
        const uint32_t a0Value12 = a0Value11 + v0Value12;
        call.leave(v0, v0Value12);
        call.leave(a0, a0Value12);
        call.leave64(a1, out3);
        call.leave(a2, s0Value4);
        call.leave(s0, s0Value4);
        hierColPlane = call.reg(s0);
    }
    if (call.callGuest(8, kMulVec, kSingleLocalStep)) return;
singleLocalStep:
    call.leave(s3, call.sp() + offsetof(HdColNodeFrame, prevPoint));
    call.move(a1, s1);
    call.move(a2, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfAddVector, kSinglePrev)) return;
singlePrev:
    planeCount4 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount4);
    sdata->hdBothInCollision_4fbe64 = insideFlag;
    if (static_cast<int64_t>(wide(planeCount4)) <= 0)
        goto singleDone;
    call.leave(v0, call.reg(s2) << 4);
singlePlane:
    {
        const uint32_t a1Value5 = pointIndex + 0x2740;
        const uint32_t v0Value13 = call.reg(v0) + 0x30;
        f[20] = 0;
        const uint32_t s0Value5 = hiercollisionvolume2Saved + v0Value13;
        const uint32_t s1Value2 = call.reg(s2) << 2;
        call.leave(v0, v0Value13);
        call.leave(a0, s0Value5);
        call.leave(a1, a1Value5);
        call.leave(s0, s0Value5);
        hierColPlane = call.reg(s0);
        call.leave(s1, s1Value2);
    }
    if (call.callGuest(8, kMathfDotProduct, kSinglePointDot)) return;
singlePointDot:
    {
        f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        // hdTestPtDot;
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        v0Value14 = call.reg(s1) + sym::hdTestPtDot.address;
        call.leave(v0, v0Value14);
        call.leave(v1, 0x510000);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
    element<&GameBss::hdTestPtDot>(v0Value14) = f[0];
    if (bozo::fcond(ctx))
    {
        call.leave(fp, 0);
        insideFlag = call.reg(fp);
    }
    call.move(a0, s0);
    if (call.reg64(fp) != 0)
    {
        call.move(a1, s3);
        if (call.callGuest(8, kMathfDotProduct, kSinglePrevDot)) return;
    singlePrevDot:
        {
            f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
            // hdPrevPtDot;
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            v0Value15 = call.reg(s1) + sym::hdPrevPtDot.address;
            call.leave(v0, v0Value15);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
        element<&GameBss::hdPrevPtDot>(v0Value15) = f[0];
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe64 = 0;
        }
    }
    {
        const uint32_t planeCount2 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
        s2Value3 = call.reg(s2) + 1;
        v0Value16 = static_cast<int64_t>(wide(s2Value3)) < static_cast<int64_t>(wide(planeCount2));
        call.leave(s2, s2Value3);
    }
    {
        const bool c = wide(v0Value16) != 0;
        call.leave(v0, s2Value3 << 4);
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
    call.leave(a0, pointIndex + 0x2740);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t v0Value17 = call.reg(s5) + 0x2770;
            const uint32_t a2Value10 = call.read<uint16_t>((call.reg(a0) + 0x18));
            const uint64_t s3Value4 = call.reg64(s3);
            const uint64_t s7Value3 = call.reg64(s7);
            const uint32_t a2Value11 = a2Value10 << 6;
            const uint32_t a2Value12 = a2Value11 + v0Value17;
            call.leave(v0, v0Value17);
            call.leave64(a1, s3Value4);
            call.leave(a2, a2Value12);
            call.leave64(a3, s7Value3);
            call.leave(t0, 0);
        }
        if (call.callGuest(8, kHdPunt, kSinglePunted)) return;
    singlePunted:
        call.leave64(ra, as<HdColNodeFrame>(call.sp())->savedRa);
        goto doneKeepRa;
    }
    {
        const uint32_t v0Value18 = call.reg(s5) + 0x2770;
        const uint32_t a2Value13 = call.read<uint16_t>((call.reg(a0) + 0x18));
        const uint64_t s3Value5 = call.reg64(s3);
        const uint64_t s7Value4 = call.reg64(s7);
        const uint32_t a2Value14 = a2Value13 << 6;
        const uint32_t a2Value15 = a2Value14 + v0Value18;
        call.leave(v0, v0Value18);
        call.leave64(a1, s3Value5);
        call.leave(a2, a2Value15);
        call.leave64(a3, s7Value4);
        call.leave(t0, 0);
    }
    if (call.callGuest(8, kHdRayTest, kSingleRayTested)) return;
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
        word2 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->word;
        v0Value19 = wide(word2) & call.reg64(s0);
        hdResult_4fbe582 = sdata->hdResult_4fbe58;
        call.leave64(v0, v0Value19);
        call.leave(v1, word2);
        call.leave(a0, hdResult_4fbe582);
    }
    if (v0Value19 != 0)
    {
        {
            const uint32_t surface = word2 >> 18;
            as<HdResult>(hdResult_4fbe582)->surface = surface;
            const uint32_t word3 = as<hiercollisionvolume>(hiercollisionvolume2Saved)->word;
            const uint32_t v0Value20 = word3 >> 7;
            call.leave(v0, v0Value20);
            call.leave(v1, surface);
        }
    }
    else
    {
        const uint32_t nodeId = as<HdCurStack>(call.reg(s1) - 0x10)->nodeId;
        const uint64_t surface2 = wide(nodeId) & 0x3fffull;
        as<HdResult>(hdResult_4fbe582)->surface = static_cast<uint32_t>(surface2);
        const uint64_t nodeFields = as<HdCurStack>(call.reg(s1) - 0x10)->nodeFields;
        const uint64_t v0Value21 = nodeFields << 16;
        const uint64_t v0Value22 = static_cast<uint64_t>(static_cast<int64_t>(v0Value21) >> 32);
        call.leave64(v0, v0Value22);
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
    uint64_t v0Value;
    uint32_t v0Value2;
    uint64_t v0Value9;
    uint32_t v1Value;
    uint64_t v1Value11;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1c6818, kMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kChecked = 0x1c73ec, kRotated = 0x1c752c, kPreApplied = 0x1c755c, kPostApplied = 0x1c756c, kPreMultiplied = 0x1c7584, kPreCopied = 0x1c7590, kCopiedForPost = 0x1c75b0, kPostOnly = 0x1c75c0, kTranslated = 0x1c75d4, kCleared = 0x1c75f4, kPointMoved = 0x1c7604, kPointCopied = 0x1c7610, kPointTransformed = 0x1c7620, kMatrixPushed = 0x1c7658, kChildrenPushed = 0x1c7728
    };
    uint32_t hdCurStack = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t matrix = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s5); // what s5 holds (a resume re-enters here)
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
    {
        // hdCurStack_512730;
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t a1Value = call.reg64(a1);
            animInst = as<HdCurStack>(sym::hdCurStack_512730.address)->animInst;
            v1Value = animInst + 4;
            const uint64_t a1Value5 = a0Value;
            const uint64_t s1Value = a0Value;
            const uint64_t s5Value = a1Value;
            hierHeadRef = static_cast<uint32_t>(s5Value);
            call.leave(v0, animInst);
            call.leave(v1, v1Value);
            call.leave(a0, animInst);
            call.leave64(a1, a1Value5);
            call.leave(s0, 0);
            call.leave64(s1, s1Value);
            call.leave(s3, 0x510000);
            hdCurStack = call.reg(s3);
            call.leave64(s5, s5Value);
        }
    }
    if (wide(animInst) != 0)
        call.leave64(s0, wide(v1Value));
    if (call.callGuest(8, kAnimationCheckDirty, kChecked)) return;
checked:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->weightChannel)));
    call.leave64(a0, weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        call.leave(v1, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[1] = 0x3f800000u;
         goto checkWeight;
    }
    {
        const uint32_t animChannelArray = call.reg(a0) << 2;
        const uint32_t animChannelArray2 = animChannelArray + call.reg(v1);
        // type: animChannelArray2 AnimChannelArray
        f[1] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, animChannelArray2);
    }
checkWeight:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, hdCurStack + 0x2730);
    if (call.reg64(s0) == 0)
        goto noInstance;
    {
        const uint32_t matrixIndex = as<animtransform>(call.reg(s1))->matrixIndex;
        const uint32_t animInst2 = as<HdCurStack>(call.reg(v0))->animInst;
        const uint32_t v1Value2 = matrixIndex << 6;
        animated = as<animtransform>(call.reg(s1))->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t s2Value = matrices + v1Value2;
        call.leave(v0, matrices);
        call.leave(v1, v1Value2);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        call.leave(s2, s2Value);
        matrix = call.reg(s2);
    }
    if (wide(animated) == 0)
        goto unanimated;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        call.leave(v1, static_cast<uint32_t>(angleChannel0) << 2);
        if (!c)
        {
            const uint32_t channelValues = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
            const uint32_t animChannelArray3 = call.reg(v1) + channelValues;
            // type: animChannelArray3 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(call.reg(s1))->angle0 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, channelValues);
        }
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel1)));
    call.leave64(v1, angleChannel1);
    negAngleX2 = f[0] ^ 0x80000000;
    f[0] = negAngleX2;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleX = negAngleX2;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        const uint32_t channelValues2 = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
        const uint32_t v1Value3 = static_cast<uint32_t>(angleChannel1) << 2;
        const uint32_t animChannelArray7 = v1Value3 + channelValues2;
        f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
        as<animtransform>(call.reg(s1))->angle1 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        call.leave(v0, channelValues2);
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel2)));
    call.leave64(v1, angleChannel2);
    negAngleY = f[0] ^ 0x80000000;
    f[0] = negAngleY;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleY = negAngleY;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        const uint32_t channelValues3 = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
        const uint32_t v1Value5 = static_cast<uint32_t>(angleChannel2) << 2;
        const uint32_t animChannelArray8 = v1Value5 + channelValues3;
        f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
        as<animtransform>(call.reg(s1))->angle2 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        call.leave(v0, channelValues3);
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel0)));
    call.leave64(v1, moveChannel0);
    negAngleZ = f[0] ^ 0x80000000;
    f[0] = negAngleZ;
    as<HdAnimTransNodeFrame>(call.sp())->negAngleZ = negAngleZ;
    if (static_cast<int64_t>(moveChannel0) >= 0)
    {
        const uint32_t channelValues4 = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
        const uint32_t animChannelArray4 = static_cast<uint32_t>(moveChannel0) << 2;
        const uint32_t animChannelArray5 = animChannelArray4 + channelValues4;
        // type: animChannelArray5 AnimChannelArray
        f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
        as<animtransform>(call.reg(s1))->translationX = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        call.leave(v0, channelValues4);
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        call.leave(v1, static_cast<uint32_t>(moveChannel1) << 2);
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
            const uint32_t animChannelArray6 = call.reg(v1) + channelValues5;
            // type: animChannelArray6 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
            as<animtransform>(call.reg(s1))->translationY = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        call.leave(v1, static_cast<uint32_t>(moveChannel2) << 2);
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(call.reg(s0) - 0x4)->channelValues;
            const uint32_t animChannelArray9 = call.reg(v1) + channelValues6;
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray9)->value);
            as<animtransform>(call.reg(s1))->translationZ = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, channelValues6);
            call.leave(v1, animChannelArray9);
        }
    }
    call.move(a0, s2);
    call.leave(a1, call.sp() + offsetof(HdAnimTransNodeFrame, negAngleX));
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated)) return;
rotated:
    {
        const uint64_t flags = as<animtransform>(call.reg(s1))->flags;
        v0Value = flags & 0x10000ull;
        call.leave64(v1, flags);
    }
    {
        const bool c = v0Value == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto noPre;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix));
    if (call.reg64(v0) != 0)
    {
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
        call.leave(s0, matrix + 0x30);
        goto addTranslation;
    }
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied)) return;
preMultiplied:
    call.move(a1, s0);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied)) return;
preCopied:
    call.leave(s0, matrix + 0x30);
    goto addTranslation;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNodeFrame, tempMatrix));
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s2);
        call.move(a0, s0);
        if (call.callGuest(8, kMathfCopyMatrix, kCopiedForPost)) return;
    copiedForPost:
        call.move(a1, s0);
        call.move(a0, s2);
        call.leave(a2, call.reg(s1) + 0x80);
        if (call.callGuest(8, kMathfMulMatrix, kPostOnly)) return;
    }
postOnly:
    call.leave(s0, matrix + 0x30);
addTranslation:
    call.leave(a2, call.reg(s1) + 0x30);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kTranslated)) return;
translated:
    call.leave(s3, hdCurStack + 0x2730);
    hdCurStack = call.reg(s3);
    goto transformPoint;
unanimated:
    call.leave(s0, matrix + 0x30);
    call.leave(s3, hdCurStack + 0x2730);
    hdCurStack = call.reg(s3);
transformPoint:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    call.leave(s4, hdCurStack + 0x10);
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
    {
        const uint32_t hdMatIdx_4fbe6c = sdata->hdMatIdx_4fbe6c;
        v0Value2 = static_cast<int64_t>(wide(hdMatIdx_4fbe6c)) < 1200;
        hdMatIdx_4fbe6c2 = hdMatIdx_4fbe6c + 1;
        call.leave(v0, v0Value2);
        call.leave(v1, hdMatIdx_4fbe6c2);
    }
    if (wide(v0Value2) != 0)
    {
        {
            const uint32_t a1Value2 = call.read<uint16_t>((hdCurStack + 0x28));
            const uint32_t a0Value2 = hdMatIdx_4fbe6c2 << 6;
            // hdMatStack_512770;
            const uint32_t a1Value3 = a1Value2 << 6;
            const uint32_t a1Value4 = a1Value3 + sym::hdMatStack_512770.address;
            const uint32_t a0Value3 = a0Value2 + sym::hdMatStack_512770.address;
            const uint64_t s2Value2 = call.reg64(s2);
            sdata->hdMatIdx_4fbe6c = hdMatIdx_4fbe6c2;
            call.leave(v0, sym::hdMatStack_512770.address);
            call.leave(a0, a0Value3);
            call.leave(a1, a1Value4);
            call.leave64(a2, s2Value2);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed)) return;
    }
matrixPushed:
    tracingGrid_4fbe74 = sdata->tracingGrid_4fbe74;
    {
        const bool c = wide(tracingGrid_4fbe74) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbe6c));
        if (!c)
        {
            call.write<uint16_t>(hdCurStack + 0x28, call.reg(v0));
            goto childrenPushed;
        }
    }
    {
        const uint32_t firstChild = as<animtransform>(call.reg(s1))->firstChild;
        const uint64_t v1Value10 = 0xfffcull << 16;
        const uint32_t childCount = as<animtransform>(call.reg(s1))->childCount;
        // type: s5 HierHeadRef
        as<HierHeadRef>(hierHeadRef)->head = firstChild;
        childCountMinus1 = childCount - 0x1;
        const uint32_t v0Value3 = call.read<uint16_t>(sym::hdMatIdx_4fbe6c);
        call.write<uint16_t>(hdCurStack + 0x28, v0Value3);
        headWords = as<animtransform>(call.reg(s1))->headWords;
        v1Value11 = headWords & v1Value10;
        call.leave(v0, v0Value3);
        call.leave64(v1, v1Value11);
        call.leave64(a0, headWords);
        call.leave(a3, childCountMinus1);
    }
    if (v1Value11 != 0)
    {
        const uint64_t v0Value4 = headWords << 14;
        const uint64_t v0Value5 = static_cast<uint64_t>(static_cast<int64_t>(v0Value4) >> 32);
        const uint64_t v1Value12 = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t a0Value4 = 0xffffffffffffc000ull << 16;
        const uint64_t a0Value5 = a0Value4 | 0xffffull;
        const uint64_t a0Value6 = a0Value5 << 16;
        const uint64_t a0Value7 = a0Value6 | 0xffffull;
        const uint64_t v0Value6 = v0Value5 & 0x3fffull;
        const uint64_t v1Value13 = v1Value12 & a0Value7;
        const uint64_t v0Value7 = v0Value6 << 32;
        const uint64_t v1Value14 = v1Value13 | v0Value7;
        call.write<uint64_t>(hdCurStack + 0x28, v1Value14);
        const uint64_t headWords2 = as<animtransform>(call.reg(s1))->headWords;
        call.leave64(v1, v1Value14);
        call.leave64(a0, headWords2);
    }
    {
        v0Value9 = call.reg64(a0) & 0x3ff80ull;
        call.leave64(v0, v0Value9);
    }
    if (v0Value9 != 0)
    {
        const uint64_t v0Value10 = call.reg64(a0) << 25;
        const uint64_t v0Value11 = static_cast<uint64_t>(static_cast<int64_t>(v0Value10) >> 32);
        const uint64_t v1Value15 = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t v0Value12 = v0Value11 & 0x7ffull;
        const uint64_t v1Value16 = v1Value15 & 0xfffffffff800ffffull;
        const uint64_t v0Value13 = v0Value12 << 16;
        const uint64_t v1Value17 = v1Value16 | v0Value13;
        call.write<uint64_t>(hdCurStack + 0x28, v1Value17);
        call.leave64(v0, v0Value13);
        call.leave64(v1, v1Value17);
    }
    call.leave(a0, call.reg(s1) + 0xd0);
    if (wide(childCountMinus1) != 0)
    {
        call.leave(t0, as<HdCurStack>(hdCurStack)->animInst);
        call.leave(a1, sdata->hdMatIdx_4fbe6c);
        call.move(a2, s4);
        if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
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
    uint32_t difference4;
    uint32_t pointX3;
    uint32_t pointY2;
    uint32_t pointZ2;
    uint32_t stepX3;
    uint32_t hitPlaneDist2;
    uint32_t difference5;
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
    uint32_t word4;
    uint32_t csTraverse_4fb860;
    uint64_t hit2;
    uint64_t hit3;
    uint64_t pointActive;
    uint32_t pointCount;
    uint64_t pointFlagged;
    uint64_t v0Value;
    uint32_t v0Value12;
    uint64_t v0Value13;
    uint64_t v0Value8;
    uint32_t word2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kBspVecTest = 0x201650, kMemset = 0x21d0b8, kOffsetInPoint = 0x1c7818, kWorldPoint = 0x1c783c, kLocalPoint = 0x1c7860, kPointPlaced = 0x1c7874, kAbovePoint = 0x1c78a8, kOffsetInPrev = 0x1c78c4, kWorldPrev = 0x1c78d8, kStep = 0x1c78ec, kLocalStep = 0x1c7904, kStillPoint = 0x1c7990, kStepClamped = 0x1c79a4, kClampedPrev = 0x1c79b8, kShortPrev = 0x1c79d4, kPrevPlaced = 0x1c79e4, kResultCleared = 0x1c7a28, kTested = 0x1c7a3c, kMirrorOffset = 0x1c7a90, kMirrorWorld = 0x1c7aa4, kMirrorStep = 0x1c7abc, kMirrorLocal = 0x1c7ae4, kMirrorPlaced = 0x1c7af4, kMirrorCleared = 0x1c7b1c, kMirrorTested = 0x1c7b30, kHitDepth = 0x1c7b90, kHitNormal = 0x1c7bc8, kHitOffset = 0x1c7bd8, kHitWorldOffset = 0x1c7bf8, kHitPoint = 0x1c7c10, kRayDir = 0x1c7d00, kRayCleared = 0x1c7d50, kRayTested = 0x1c7d64, kRayDepth = 0x1c7dbc, kRayNormal = 0x1c7de8, kRayOffset = 0x1c7dfc, kRayWorldOffset = 0x1c7e14, kRayHitPoint = 0x1c7e24, kPoint = 0x1c77d8
    };
    uint32_t pointIndex = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        as<HdBspNodeFrame>(call.sp())->node = call.reg(a0);
        const uint32_t word = as<hierbspnode>(call.reg(a0))->word;
        v0Value = wide(word) & 0xfffffffffffc0000ull;
        call.leave(v1, 0x2c0000);
        call.leave(s5, 0xfffc0000u);
    }
    {
        const bool c = v0Value == 0x2c0000ull;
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
        call.leave64(a1, hdCsTestPts);
        call.leave(s7, 0);
        pointIndex = call.reg(s7);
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
        call.leave(s6, 0);
    }
point:
    {
        const uint32_t v0Value3 = call.reg(a1) + pointIndex;
        pointActive = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointActive>(v0Value3 + 0x8)));
        call.leave(v0, v0Value3);
    }
    {
        const bool c = pointActive != 0;
        call.leave(v1, as<HdBspNodeFrame>(call.sp())->pointOffset);
        if (c)
            goto nextPoint;
    }
    {
        const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
        as<HdBspNodeFrame>(call.sp())->resultOffset = call.reg(s6);
        const uint32_t hdResult = call.reg(s6) + hdResult_4fbe58;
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
        const uint32_t cs = as<HdCsTestPts>(call.reg(a1))->cs;
        const uint32_t s2Value = call.sp() + offsetof(HdBspNodeFrame, mirrorX);
        const uint32_t csPlus32 = cs + 0x20;
        const uint32_t a1Value = call.reg(a1) + call.reg(v1);
        call.leave(a0, csPlus32);
        call.leave(a1, a1Value);
        call.leave(a2, s2Value);
        call.leave(s2, s2Value);
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPoint)) return;
offsetInPoint:
    {
        // hdWsTestPt;
        {
            const uint32_t hdTestPt_4fbe4c = sdata->hdTestPt_4fbe4c;
            // hdCurStack_512730;
            const uint64_t s2Value2 = call.reg64(s2);
            const uint64_t a2Value5 = s2Value2;
            hdCurStack = sym::hdCurStack_512730.address;
            call.leave(v0, 0x510000);
            call.leave(a0, sym::hdWsTestPt.address);
            call.leave(a1, hdTestPt_4fbe4c);
            call.leave64(a2, a2Value5);
            call.leave(s0, sym::hdCurStack_512730.address);
            call.leave(s5, sym::hdWsTestPt.address);
            call.leave(fp, (sym::hdCurStack_512730.address + 0x10));
        }
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPoint)) return;
worldPoint:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint32_t s1Value = call.sp() + offsetof(HdBspNodeFrame, stepX);
        // hdMatStack_512770;
        const uint32_t a0Value2 = matrixIndex << 6;
        const uint64_t s2Value3 = call.reg64(s2);
        const uint32_t a0Value3 = a0Value2 + sym::hdMatStack_512770.address;
        call.leave(v0, 0x510000);
        call.leave(a0, a0Value3);
        call.leave64(a1, s2Value3);
        call.leave(a2, s1Value);
        call.leave(s1, s1Value);
        call.leave(s4, sym::hdMatStack_512770.address);
    }
    if (call.callGuest(8, kMulVec, kLocalPoint)) return;
localPoint:
    call.leave(s3, call.sp() + offsetof(HdBspNodeFrame, pointX));
    call.move(a1, fp);
    call.move(a0, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    {
        const uint32_t hdCsTestPts_4fbe48 = sdata->hdCsTestPts_4fbe48;
        const uint32_t v0Value4 = hdCsTestPts_4fbe48 + pointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(v0Value4 + 0x3a)));
        f[0] = as<HdBspNodeFrame>(call.sp())->pointZ;
        call.leave(v0, v0Value4);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdCsTestPts_4fbe48);
    }
    if (pointFlagged != 0)
    {
        {
            {
                const uint32_t prevPtr = as<HdBspNodeFrame>(call.sp())->prevPtr;
                f[14] = bozo::fadd(ctx, f[0], 0x40a00000u);
                f[12] = as<HdBspNodeFrame>(call.sp())->pointX;
                f[13] = as<HdBspNodeFrame>(call.sp())->pointY;
                hdCurStack = prevPtr;
                call.leave(at, 0x40a00000);
                call.leave(a0, prevPtr);
                call.leave(s0, prevPtr);
            }
        }
        if (call.callGuest(8, kMathfSetFVector, kAbovePoint)) return;
    abovePoint:
        f[5] = as<HdBspNodeFrame>(call.sp())->prevX;
        goto bspTest;
    }
    {
        const uint32_t pointOffset = as<HdBspNodeFrame>(call.sp())->pointOffset;
        const uint64_t s2Value4 = call.reg64(s2);
        const uint32_t hdPrevMat_4fbe54 = sdata->hdPrevMat_4fbe54;
        const uint32_t a1Value2 = call.reg(a1) + pointOffset;
        call.leave(v1, pointOffset);
        call.leave(a0, hdPrevMat_4fbe54);
        call.leave(a1, a1Value2);
        call.leave64(a2, s2Value4);
    }
    if (call.callGuest(8, kMulTransVec, kOffsetInPrev)) return;
offsetInPrev:
    {
        const uint32_t hdPrevPt_4fbe50 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t s2Value5 = call.reg64(s2);
        call.leave(a0, sym::hdWsPrevPt.address);
        call.leave(a1, hdPrevPt_4fbe50);
        call.leave64(a2, s2Value5);
    }
    if (call.callGuest(8, kMathfAddVector, kWorldPrev)) return;
worldPrev:
    {
        const uint64_t s5Value = call.reg64(s5);
        // hdWsPrevPt;
        const uint64_t s2Value6 = call.reg64(s2);
        call.leave64(a0, s2Value6);
        call.leave(a1, sym::hdWsPrevPt.address);
        call.leave64(a2, s5Value);
    }
    if (call.callGuest(8, kMathfSubVector, kStep)) return;
step:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint64_t s2Value7 = call.reg64(s2);
        const uint64_t s1Value2 = call.reg64(s1);
        const uint32_t a0Value4 = matrixIndex2 << 6;
        const uint32_t a0Value5 = a0Value4 + call.reg(s4);
        call.leave(a0, a0Value5);
        call.leave64(a1, s2Value7);
        call.leave64(a2, s1Value2);
    }
    if (call.callGuest(8, kMulVec, kLocalStep)) return;
localStep:
    stepX2 = as<HdBspNodeFrame>(call.sp())->stepX;
    f[4] = stepX2;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    f[0] = stepX2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x3f800000u));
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
        prevPtr4 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        call.leave(s0, prevPtr4);
        hdCurStack = call.reg(s0);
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
        bozo::fcompare(ctx, bozo::ps2f::eq(f[3], 0u));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s1);
            goto clampStep;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
        prevPtr5 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        call.leave(s0, prevPtr5);
        hdCurStack = call.reg(s0);
        if (bozo::fcond(ctx))
        {
            call.move(a1, fp);
            call.move(a0, s0);
            if (call.callGuest(8, kMathfCopyVector, kStillPoint)) return;
        stillPoint:
            call.move(a0, s0);
            goto prevReady;
        }
        call.move(a0, s1);
    }
clampStep:
    call.move(a1, s1);
    if (call.callGuest(8, kMathfNormalize, kStepClamped)) return;
stepClamped:
    {
        const uint32_t prevPtr2 = as<HdBspNodeFrame>(call.sp())->prevPtr;
        hdCurStack = prevPtr2;
        const uint64_t s3Value4 = call.reg64(s3);
        const uint64_t s1Value8 = call.reg64(s1);
        call.leave(a0, prevPtr2);
        call.leave64(a1, s3Value4);
        call.leave64(a2, s1Value8);
        call.leave(s0, prevPtr2);
    }
    if (call.callGuest(8, kMathfAddVector, kClampedPrev)) return;
clampedPrev:
    call.move(a0, s0);
    goto prevReady;
shortStepReload:
    prevPtr6 = as<HdBspNodeFrame>(call.sp())->prevPtr;
    call.leave(s0, prevPtr6);
    hdCurStack = call.reg(s0);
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
    as<HdBspNodeFrame>(call.sp())->segStartX = f[5];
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
        const uint64_t result2 = call.reg64(s4);
        call.leave(a0, tree);
        call.leave64(a1, segment);
        call.leave64(a2, result2);
    }
    if (call.callGuest(8, kBspVecTest, kTested)) return;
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
        const uint64_t s2Value8 = call.reg64(s2);
        const uint32_t pointStride16 = as<HdBspNodeFrame>(call.sp())->pointStride16;
        const uint64_t s1Value3 = call.reg64(s1);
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
        call.leave(a0, hdPrevMat_4fbe542);
        call.leave64(a1, s2Value8);
        call.leave64(a2, s1Value3);
    }
    if (call.callGuest(8, kMulTransVec, kMirrorOffset)) return;
mirrorOffset:
    {
        const uint32_t hdPrevPt_4fbe502 = sdata->hdPrevPt_4fbe50;
        // hdWsPrevPt;
        const uint64_t s1Value4 = call.reg64(s1);
        call.leave(a0, sym::hdWsPrevPt.address);
        call.leave(a1, hdPrevPt_4fbe502);
        call.leave64(a2, s1Value4);
    }
    if (call.callGuest(8, kMathfAddVector, kMirrorWorld)) return;
mirrorWorld:
    {
        const uint64_t s2Value9 = call.reg64(s2);
        // hdWsPrevPt;
        call.leave(v0, 0x510000);
        call.leave64(a0, s2Value9);
        call.leave(a1, sym::hdWsPrevPt.address);
        call.leave(a2, sym::hdWsTestPt.address);
    }
    if (call.callGuest(8, kMathfSubVector, kMirrorStep)) return;
mirrorStep:
    {
        const uint64_t out = call.reg64(s2);
        // hdCurStack_512730;
        const uint64_t s1Value5 = call.reg64(s1);
        const uint32_t matrixIndex3 = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).matrixIndex;
        const uint32_t a0Value6 = matrixIndex3 << 6;
        // hdMatStack_512770;
        const uint32_t a0Value7 = a0Value6 + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(v1, 0x510000);
        call.leave(a0, a0Value7);
        call.leave64(a1, out);
        call.leave64(a2, s1Value5);
    }
    if (call.callGuest(8, kMulVec, kMirrorLocal)) return;
mirrorLocal:
    call.move(a0, s0);
    call.move(a1, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfAddVector, kMirrorPlaced)) return;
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
        const uint64_t result3 = call.reg64(s4);
        const uint32_t tree2 = as<hierbspnode>(node2)->tree;
        call.leave(v1, node2);
        call.leave(a0, tree2);
        call.leave64(a1, segment2);
        call.leave64(a2, result3);
    }
    if (call.callGuest(8, kBspVecTest, kMirrorTested)) return;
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
            const uint32_t hdResult2 = call.reg(s6) + hdResult_4fbe5812;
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
            const uint32_t hdResult6 = call.reg(s6) + call.reg(v0);
            // hdCurStack_512730;
            const uint64_t s3Value = call.reg64(s3);
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->hit = 1u;
            const uint64_t a0Value22 = s3Value;
            hdCurStack = sym::hdCurStack_512730.address;
            call.leave(v0, hdResult6);
            call.leave(v1, 1);
            call.leave64(a0, a0Value22);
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
        difference4 = bozo::fsub(ctx, f[0], hitPlaneDist);
        const uint32_t matrixIndex4 = element<&GameBss::hdCurStack>(hdCurStack).matrixIndex;
        const uint32_t v0Value7 = call.reg(s6) + hdResult_4fbe582;
        const uint32_t normalPtr2 = as<HdBspNodeFrame>(call.sp())->normalPtr;
        const uint32_t a0Value8 = matrixIndex4 << 6;
        const uint32_t a2Value2 = v0Value7 + 0x10;
        f[0] = difference4 ^ 0x80000000;
        const uint32_t a0Value9 = a0Value8 + sym::hdMatStack_512770.address;
        call.write<uint32_t>(v0Value7 + 0x24, f[0]);
        call.leave(v0, v0Value7);
        call.leave(v1, sym::hdMatStack_512770.address);
        call.leave(a0, a0Value9);
        call.leave(a1, normalPtr2);
        call.leave(a2, a2Value2);
    }
    if (call.callGuest(8, kMulTransVec, kHitNormal)) return;
hitNormal:
    call.move(a1, s4);
    call.move(a2, s3);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
hitOffset:
    {
        const uint32_t matrixIndex5 = element<&GameBss::hdCurStack>(hdCurStack).matrixIndex;
        // hdMatStack_512770;
        const uint64_t s2Value11 = call.reg64(s2);
        const uint32_t a0Value10 = matrixIndex5 << 6;
        const uint64_t s1Value6 = call.reg64(s1);
        const uint32_t a0Value11 = a0Value10 + sym::hdMatStack_512770.address;
        call.leave(v0, sym::hdMatStack_512770.address);
        call.leave(a0, a0Value11);
        call.leave64(a1, s2Value11);
        call.leave64(a2, s1Value6);
    }
    if (call.callGuest(8, kMulTransVec, kHitWorldOffset)) return;
hitWorldOffset:
    {
        const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
        const uint64_t s1Value7 = call.reg64(s1);
        // hdWsTestPt;
        const uint32_t a0Value12 = hdResult_4fbe583 + call.reg(s6);
        call.leave(v1, 0x510000);
        call.leave(a0, a0Value12);
        call.leave64(a1, s1Value7);
        call.leave(a2, sym::hdWsTestPt.address);
    }
    if (call.callGuest(8, kMathfAddVector, kHitPoint)) return;
hitPoint:
    {
        node3 = as<HdBspNodeFrame>(call.sp())->node;
        word2 = as<hierbspnode>(node3)->word;
        v0Value8 = wide(word2) & 0xfffffffffffc0000ull;
        call.leave(v1, word2);
        call.leave(a2, node3);
    }
    {
        const bool c = v0Value8 == 0;
        call.leave(v0, word2 >> 18);
        if (!c)
        {
            {
                const uint32_t hdResult_4fbe584 = sdata->hdResult_4fbe58;
                const uint32_t resultOffset = as<HdBspNodeFrame>(call.sp())->resultOffset;
                const uint32_t hdResult3 = resultOffset + hdResult_4fbe584;
                // type: hdResult3 HdResult
                as<HdResult>(hdResult3)->surface = call.reg(v0);
                const uint32_t word3 = as<hierbspnode>(node3)->word;
                const uint32_t v1Value2 = word3 >> 7;
                call.leave(v1, v1Value2);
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
        const uint64_t v0Value9 = nodeId << 32;
        const uint64_t v0Value10 = static_cast<uint64_t>(static_cast<int64_t>(v0Value9) >> 32);
        const uint64_t surface = v0Value10 & 0x3fffull;
        const uint32_t hdResult4 = resultOffset2 + hdResult_4fbe585;
        // type: hdResult4 HdResult
        as<HdResult>(hdResult4)->surface = static_cast<uint32_t>(surface);
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t v1Value3 = nodeFields << 16;
        const uint64_t v1Value4 = static_cast<uint64_t>(static_cast<int64_t>(v1Value3) >> 32);
        call.leave64(v1, v1Value4);
        call.leave(a0, hdResult4);
        call.leave(a1, hdResult_4fbe585);
    }
storeFields:
    {
        const uint64_t handle2 = call.reg64(v1) & 0x7ffull;
        // type: a0 HdResult
        as<HdResult>(call.reg(a0))->handle = static_cast<uint32_t>(handle2);
        const uint32_t hitKindLow = as<HdBspNodeFrame>(call.sp())->hitKindLow;
        const uint32_t hdResult5 = call.reg(s6) + call.reg(a1);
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
        const uint32_t s7Value = pointIndex + 1;
        const uint32_t pointOffset2 = call.reg(v1) + 0x10;
        const uint32_t s6Value = call.reg(s6) + 0x40;
        as<HdBspNodeFrame>(call.sp())->pointOffset = pointOffset2;
        v0Value12 = static_cast<int64_t>(wide(s7Value)) < static_cast<int64_t>(wide(pointCount2));
        const uint32_t pointStride162 = as<HdBspNodeFrame>(call.sp())->pointStride16;
        const uint32_t pointStride163 = pointStride162 + 0x10;
        as<HdBspNodeFrame>(call.sp())->pointStride16 = pointStride163;
        call.leave(v0, v0Value12);
        call.leave(v1, pointStride163);
        call.leave64(a1, hdCsTestPts2);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
        pointIndex = call.reg(s7);
    }
    if (wide(v0Value12) != 0)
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
        const uint32_t a0Value13 = call.read<uint16_t>((sym::hdCurStack_512730.address + 0x28));
        const uint32_t s3Value2 = call.sp() + offsetof(HdBspNodeFrame, stepX);
        const uint32_t a0Value14 = a0Value13 << 6;
        // hdRayDir_510100;
        const uint32_t a0Value15 = a0Value14 + sym::hdMatStack_512770.address;
        call.leave(v0, 0x510000);
        call.leave(v1, 0x510000);
        call.leave(a0, a0Value15);
        call.leave(a1, sym::hdRayDir_510100.address);
        call.leave(a2, s3Value2);
        call.leave(s1, sym::hdCurStack_512730.address);
        call.leave(s3, s3Value2);
        call.leave(s4, sym::hdMatStack_512770.address);
    }
    if (call.callGuest(8, kMulVec, kRayDir)) return;
rayDir:
    pointX3 = as<HdCurStack>(call.reg(s1))->pointX;
    f[3] = pointX3;
    call.leave(s2, call.sp() + offsetof(HdBspNodeFrame, bspResult));
    pointY2 = as<HdCurStack>(call.reg(s1))->pointY;
    f[4] = pointY2;
    call.move(a0, s2);
    pointZ2 = as<HdCurStack>(call.reg(s1))->pointZ;
    f[5] = pointZ2;
    call.leave(a1, 0);
    stepX3 = as<HdBspNodeFrame>(call.sp())->stepX;
    call.leave(a2, 0x30);
    {
        const uint32_t stepY = as<HdBspNodeFrame>(call.sp())->stepY;
        const uint32_t stepZ = as<HdBspNodeFrame>(call.sp())->stepZ;
        const uint32_t difference = bozo::fsub(ctx, pointX3, stepX3);
        const uint32_t difference2 = bozo::fsub(ctx, pointY2, stepY);
        as<HdBspNodeFrame>(call.sp())->segEndX = pointX3;
        const uint32_t difference3 = bozo::fsub(ctx, pointZ2, stepZ);
        as<HdBspNodeFrame>(call.sp())->segEndY = pointY2;
        as<HdBspNodeFrame>(call.sp())->segStartX = difference;
        as<HdBspNodeFrame>(call.sp())->segStartY = difference2;
        as<HdBspNodeFrame>(call.sp())->segStartZ = difference3;
        as<HdBspNodeFrame>(call.sp())->segEndZ = pointZ2;
        f[0] = difference2;
        f[1] = difference3;
        f[2] = difference;
    }
    if (call.callGuest(8, kMemset, kRayCleared)) return;
rayCleared:
    {
        const uint32_t node4 = as<HdBspNodeFrame>(call.sp())->node;
        const uint64_t segment3 = call.reg64(sp);
        const uint32_t tree3 = as<hierbspnode>(node4)->tree;
        const uint64_t result = call.reg64(s2);
        call.leave(a0, tree3);
        call.leave64(a1, segment3);
        call.leave64(a2, result);
    }
    if (call.callGuest(8, kBspVecTest, kRayTested)) return;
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
            const uint32_t s0Value3 = call.sp() + offsetof(HdBspNodeFrame, resultNormal);
            hdCurStack = s0Value3;
            const uint32_t a0Value23 = call.sp() + offsetof(HdBspNodeFrame, pointX);
            call.leave(a0, a0Value23);
            call.leave(a1, s0Value3);
            call.leave(s0, s0Value3);
        }
        if (call.callGuest(8, kMathfDotProduct, kRayDepth)) return;
    rayDepth:
        {
            hitPlaneDist2 = as<HdBspNodeFrame>(call.sp())->hitPlaneDist;
            f[1] = hitPlaneDist2;
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t a0Value16 = call.read<uint16_t>((call.reg(s1) + 0x28));
            difference5 = bozo::fsub(ctx, f[0], hitPlaneDist2);
            const uint32_t hdResult_4fbe5810 = sdata->hdResult_4fbe58;
            const uint32_t a0Value17 = a0Value16 << 6;
            const uint32_t a0Value18 = a0Value17 + call.reg(s4);
            const uint32_t normalXAt = hdResult_4fbe5810 + offsetof(HdResult, normalX);
            depth = difference5 ^ 0x80000000;
            f[0] = depth;
            as<HdResult>(hdResult_4fbe5810)->depth = depth;
            call.leave(v0, hdResult_4fbe5810);
            call.leave(a0, a0Value18);
            call.leave64(a1, s0Value);
            call.leave(a2, normalXAt);
        }
        if (call.callGuest(8, kMulTransVec, kRayNormal)) return;
    rayNormal:
        {
            const uint32_t s0Value4 = call.sp() + offsetof(HdBspNodeFrame, mirrorX);
            hdCurStack = s0Value4;
            const uint64_t s2Value13 = call.reg64(s2);
            const uint32_t a2Value6 = call.reg(s1) + 0x10;
            call.leave(a0, s0Value4);
            call.leave64(a1, s2Value13);
            call.leave(a2, a2Value6);
            call.leave(s0, s0Value4);
        }
        if (call.callGuest(8, kMathfSubVector, kRayOffset)) return;
    rayOffset:
        {
            const uint32_t a0Value19 = call.read<uint16_t>((call.reg(s1) + 0x28));
            const uint64_t s0Value2 = call.reg64(s0);
            const uint64_t s3Value3 = call.reg64(s3);
            const uint32_t a0Value20 = a0Value19 << 6;
            const uint32_t a0Value21 = a0Value20 + call.reg(s4);
            call.leave(a0, a0Value21);
            call.leave64(a1, s0Value2);
            call.leave64(a2, s3Value3);
        }
        if (call.callGuest(8, kMulTransVec, kRayWorldOffset)) return;
    rayWorldOffset:
        call.leave(a0, sdata->hdResult_4fbe58);
        call.move(a1, s3);
        call.leave(a2, sdata->hdTestPt_4fbe4c);
        if (call.callGuest(8, kMathfAddVector, kRayHitPoint)) return;
    rayHitPoint:
        {
            const uint32_t node5 = as<HdBspNodeFrame>(call.sp())->node;
            word4 = as<hierbspnode>(node5)->word;
            v0Value13 = wide(word4) & call.reg64(s5);
            hdResult_4fbe5811 = sdata->hdResult_4fbe58;
            call.leave64(v0, v0Value13);
            call.leave(v1, word4);
            call.leave(a1, hdResult_4fbe5811);
        }
        if (v0Value13 != 0)
        {
            {
                const uint32_t surface3 = word4 >> 18;
                as<HdResult>(hdResult_4fbe5811)->surface = surface3;
                const uint32_t node6 = as<HdBspNodeFrame>(call.sp())->node;
                const uint32_t word5 = as<hierbspnode>(node6)->word;
                const uint32_t v0Value14 = word5 >> 7;
                call.leave(v0, v0Value14);
                call.leave(v1, node6);
            }
        }
        else
        {
            const uint64_t nodeId2 = as<HdCurStack>(call.reg(s1))->nodeId;
            const uint64_t v1Value9 = nodeId2 << 32;
            const uint64_t v1Value10 = static_cast<uint64_t>(static_cast<int64_t>(v1Value9) >> 32);
            const uint64_t surface2 = v1Value10 & 0x3fffull;
            as<HdResult>(hdResult_4fbe5811)->surface = static_cast<uint32_t>(surface2);
            const uint64_t nodeFields2 = as<HdCurStack>(call.reg(s1))->nodeFields;
            const uint64_t v0Value15 = nodeFields2 << 16;
            const uint64_t v0Value16 = static_cast<uint64_t>(static_cast<int64_t>(v0Value15) >> 32);
            call.leave64(v0, v0Value16);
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
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        pointIndex = call.reg(s7);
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
    uint32_t word3;
    uint32_t volumeKind2;
    uint32_t hdResult_4fbe588;
    uint32_t hdResult_4fbe589;
    uint32_t s0Value;
    uint32_t csTraverse_4fb860;
    uint32_t csTraverse_4fb8602;
    uint32_t v0Value;
    uint64_t v0Value14;
    uint64_t v0Value9;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kNormalIndexed = 0x1c8094, kNormalSingle = 0x1c80ac, kMoved = 0x1c8108, kOffsetIndexed = 0x1c8120, kPointIndexed = 0x1c813c, kOffsetSingle = 0x1c8150, kPointSingle = 0x1c8160, kPlane = 0x1c7f58
    };
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s6); // what s6 holds (a resume re-enters here)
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
    csTest2 = sdata->csTest;
    call.leave(v0, csTest2);
    call.move(s7, a2);
    call.move(s6, a0);
    fvector = call.reg(s6);
    call.move(s4, t0);
    call.move(s3, a3);
    as<HdPuntFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(csTest2) != 0)
    {
        {
            const uint32_t hdResult_4fbe58 = sdata->hdResult_4fbe58;
            const uint32_t v1Value = call.reg(s4) << 6;
            const uint32_t hdResult = v1Value + hdResult_4fbe58;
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
    pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(call.reg(s3))->pushPlane)));
    call.leave64(t2, pushPlane);
    call.leave(t1, sdata->csTest);
    if (static_cast<int64_t>(pushPlane) >= 0)
        goto givenPlane;
    {
        const uint32_t planeCount = as<hiercollisionvolume>(call.reg(s3))->planeCount;
        v0Value = 1ull < wide(planeCount);
        call.leave(v0, v0Value);
        call.leave(a1, 1);
        call.leave(a3, planeCount);
        call.leave(t2, 0);
    }
    if (wide(v0Value) == 0)
        goto firstPlane;
    {
        const uint32_t csTest = sdata->csTest;
        const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
        const uint32_t planeMask = as<hiercollisionvolume>(call.reg(s3))->planeMask;
        const uint32_t s5Value = call.sp() + offsetof(HdPuntFrame, pushOffset);
        const uint32_t s1Value = call.sp() + offsetof(HdPuntFrame, worldOffset);
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (call.reg(a1) & 31u));
        call.leave(v0, v0Value2);
        call.leave(a2, planeMask);
        call.leave(t0, hdResult_4fbe583);
        call.leave(t1, csTest);
        call.leave(s1, s1Value);
        call.leave(s2, 0);
        call.leave(s5, s5Value);
        call.leave(fp, 0x510000);
    }
plane:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.reg(a1) + 1);
    }
    else
    {
        {
            const uint32_t a0Value = call.reg(a1) << 2;
            // hdPrevPtDot;
            const uint32_t v1Value2 = call.reg(s2) + sym::hdPrevPtDot.address;
            const uint32_t v0Value3 = a0Value + sym::hdPrevPtDot.address;
            f[0] = element<&GameBss::hdPrevPtDot>(v1Value2);
            f[1] = element<&GameBss::hdPrevPtDot>(v0Value3);
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value2);
            call.leave(a0, a0Value);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(a1, call.reg(a1) + 1);
            goto nextPlane;
        }
        call.move(s2, a0);
        call.move(t2, a1);
        call.leave(a1, call.reg(a1) + 1);
    }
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
    if (call.reg64(t1) != 0)
    {
        {
            const uint32_t hdResult2 = call.reg(a0) + call.reg(t0);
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
            const uint32_t hdResult3 = call.reg(a0) + call.reg(v0);
            // type: hdResult3 HdResult
            as<HdResult>(hdResult3)->csHit = call.reg(a1);
            const uint32_t hdResult_4fbe585 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            const uint32_t hdResult4 = call.reg(a0) + hdResult_4fbe585;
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
    call.leave(v0, call.reg(fp) + 0x130);
    if (wide(csTest3) != 0)
    {
        {
            const uint32_t v1Value3 = call.reg(s4) << 6;
            const uint32_t v0Value4 = call.reg(s2) + call.reg(v0);
            const uint32_t hdResult8 = v1Value3 + call.reg(t0);
            hdTestPtDot = element<&GameBss::hdTestPtDot>(v0Value4);
            depth2 = hdTestPtDot ^ 0x80000000;
            f[0] = depth2;
            // type: hdResult8 HdResult
            as<HdResult>(hdResult8)->depth = depth2;
            call.leave(v0, v0Value4);
            call.leave(v1, hdResult8);
        }
    }
    else
    {
        call.leave(v0, call.reg(s2) + call.reg(v0));
        hdTestPtDot2 = element<&GameBss::hdTestPtDot>(call.reg(v0));
        depth3 = hdTestPtDot2 ^ 0x80000000;
        f[0] = depth3;
        // type: t0 HdResult
        as<HdResult>(call.reg(t0))->depth = depth3;
    }
    {
        const uint32_t v0Value5 = call.reg(t2) << 4;
        const uint32_t v0Value6 = v0Value5 + 0x30;
        s0Value = call.reg(s3) + v0Value6;
        call.leave(v0, v0Value6);
        call.leave(s0, s0Value);
        hierColPlane = call.reg(s0);
    }
    if (wide(csTest3) != 0)
    {
        {
            const uint32_t a2Value = call.reg(s4) << 6;
            const uint64_t s7Value = call.reg64(s7);
            const uint32_t a2Value2 = call.reg(t0) + a2Value;
            const uint64_t s0Value2 = wide(s0Value);
            const uint32_t a2Value3 = a2Value2 + 0x10;
            call.leave64(a0, s7Value);
            call.leave64(a1, s0Value2);
            call.leave(a2, a2Value3);
        }
        if (call.callGuest(8, kMulTransVec, kNormalIndexed)) return;
    normalIndexed:
        call.leave(v0, call.reg(fp) + 0x130);
    }
    else
    {
        call.leave(a2, call.reg(t0) + 0x10);
        call.move(a0, s7);
        call.move(a1, s0);
        if (call.callGuest(8, kMulTransVec, kNormalSingle)) return;
    normalSingle:
        call.leave(v0, call.reg(fp) + 0x130);
    }
    {
        f[6] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalZ);
        const uint32_t v0Value7 = call.reg(s2) + call.reg(v0);
        f[5] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalX);
        hdTestPtDot3 = element<&GameBss::hdTestPtDot>(v0Value7);
        const uint64_t s6Value = call.reg64(s6);
        f[4] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalY);
        const uint64_t s5Value2 = call.reg64(s5);
        f[1] = hdTestPtDot3 ^ 0x80000000;
        pointX = as<HdCurStack>(fvector - 0x10)->pointX;
        pointY = as<HdCurStack>(fvector - 0x10)->pointY;
        const uint64_t a1Value = call.reg64(sp);
        {
            const uint32_t pointZ = as<HdCurStack>(fvector - 0x10)->pointZ;
            const uint32_t product = bozo::fmul(ctx, f[6], f[1]);
            const uint32_t product2 = bozo::fmul(ctx, f[5], f[1]);
            const uint32_t product3 = bozo::fmul(ctx, f[4], f[1]);
            const uint32_t sum = bozo::fadd(ctx, pointZ, product);
            const uint32_t sum2 = bozo::fadd(ctx, pointX, product2);
            const uint32_t sum3 = bozo::fadd(ctx, pointY, product3);
            as<HdPuntFrame>(call.sp())->pushZ = sum;
            as<HdPuntFrame>(call.sp())->movedX = sum2;
            as<HdPuntFrame>(call.sp())->pushY = sum3;
            f[0] = sum;
            f[2] = sum2;
            f[3] = sum3;
            f[4] = product3;
            f[5] = product2;
            f[6] = product;
        }
        call.leave(v0, v0Value7);
        call.leave64(a0, s5Value2);
        call.leave64(a1, a1Value);
        call.leave64(a2, s6Value);
    }
    if (call.callGuest(8, kMathfSubVector, kMoved)) return;
moved:
    csTest4 = sdata->csTest;
    call.leave(v0, csTest4);
    call.move(a0, s7);
    if (wide(csTest4) != 0)
    {
        call.move(a1, s5);
        call.move(a2, s1);
        if (call.callGuest(8, kMulTransVec, kOffsetIndexed)) return;
    offsetIndexed:
        {
            const uint32_t hdResult_4fbe587 = sdata->hdResult_4fbe58;
            const uint32_t v0Value8 = call.reg(s4) << 6;
            const uint64_t s1Value2 = call.reg64(s1);
            const uint32_t a0Value2 = hdResult_4fbe587 + v0Value8;
            call.leave(v0, v0Value8);
            call.leave(a0, a0Value2);
            call.leave(a1, sym::hdWsTestPt.address);
            call.leave64(a2, s1Value2);
        }
        if (call.callGuest(8, kMathfAddVector, kPointIndexed)) return;
    pointIndexed:
        call.leave(v0, sdata->csTest);
    }
    else
    {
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
    }
    word3 = as<hiercollisionvolume>(call.reg(s3))->word;
    call.leave(v1, word3);
    if (call.reg64(v0) != 0)
    {
        {
            v0Value9 = wide(word3) & 0xfffffffffffc0000ull;
            hdResult_4fbe588 = sdata->hdResult_4fbe58;
            call.leave64(v0, v0Value9);
            call.leave(t0, hdResult_4fbe588);
        }
        if (v0Value9 != 0)
        {
            {
                const uint32_t a2Value4 = call.reg(s4) << 6;
                const uint32_t surface = word3 >> 18;
                const uint32_t hdResult5 = a2Value4 + hdResult_4fbe588;
                // type: hdResult5 HdResult
                as<HdResult>(hdResult5)->surface = surface;
                const uint32_t word = as<hiercollisionvolume>(call.reg(s3))->word;
                const uint32_t v1Value5 = word >> 7;
                const uint64_t handle4 = wide(v1Value5) & 0x7ffull;
                as<HdResult>(hdResult5)->handle = static_cast<uint32_t>(handle4);
                call.leave(v0, surface);
                call.leave64(v1, handle4);
                call.leave(a0, hdResult5);
                call.leave(a2, a2Value4);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint32_t a2Value5 = call.reg(s4) << 6;
            const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint32_t hdResult7 = a2Value5 + hdResult_4fbe588;
            const uint64_t v1Value7 = nodeId << 32;
            const uint64_t v1Value8 = static_cast<uint64_t>(static_cast<int64_t>(v1Value7) >> 32);
            const uint64_t surface4 = v1Value8 & 0x3fffull;
            // type: hdResult7 HdResult
            as<HdResult>(hdResult7)->surface = static_cast<uint32_t>(surface4);
            const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t v0Value11 = nodeFields << 16;
            const uint64_t v0Value12 = static_cast<uint64_t>(static_cast<int64_t>(v0Value11) >> 32);
            const uint64_t handle2 = v0Value12 & 0x7ffull;
            as<HdResult>(hdResult7)->handle = static_cast<uint32_t>(handle2);
            call.leave(a0, sym::hdCurStack_512730.address);
            call.leave(a1, hdResult7);
            call.leave(a2, a2Value5);
        }
        {
            const uint32_t volumeKind = as<hiercollisionvolume>(call.reg(s3))->volumeKind;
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
            v0Value14 = call.reg64(v1) & 0xfffffffffffc0000ull;
            hdResult_4fbe589 = sdata->hdResult_4fbe58;
            call.leave64(v0, v0Value14);
            call.leave(t0, hdResult_4fbe589);
        }
        if (v0Value14 != 0)
        {
            {
                const uint32_t surface2 = call.reg(v1) >> 18;
                as<HdResult>(hdResult_4fbe589)->surface = surface2;
                const uint32_t word2 = as<hiercollisionvolume>(call.reg(s3))->word;
                const uint32_t v0Value15 = word2 >> 7;
                const uint64_t handle3 = wide(v0Value15) & 0x7ffull;
                as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle3);
                call.leave64(v0, handle3);
                call.leave(v1, surface2);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint64_t nodeId2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint64_t v1Value11 = nodeId2 << 32;
            const uint64_t v1Value12 = static_cast<uint64_t>(static_cast<int64_t>(v1Value11) >> 32);
            const uint64_t surface3 = v1Value12 & 0x3fffull;
            as<HdResult>(hdResult_4fbe589)->surface = static_cast<uint32_t>(surface3);
            const uint64_t nodeFields2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t a0Value3 = nodeFields2 << 16;
            const uint64_t a0Value4 = static_cast<uint64_t>(static_cast<int64_t>(a0Value3) >> 32);
            const uint64_t handle = a0Value4 & 0x7ffull;
            as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle);
            call.leave64(v1, surface3);
            call.leave64(a0, handle);
        }
        volumeKind2 = as<hiercollisionvolume>(call.reg(s3))->volumeKind;
        call.leave(v0, volumeKind2);
        as<HdResult>(hdResult_4fbe589)->volumeKind = volumeKind2;
    }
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
    uint32_t hdTestPtDot;
    uint32_t product5;
    uint32_t dirX;
    uint32_t product6;
    uint32_t hdTestPtDot2;
    uint32_t depth2;
    uint32_t hdTestPtDot3;
    uint32_t depth3;
    uint32_t f3Value;
    uint64_t pushPlane;
    uint32_t csTest;
    uint32_t index6;
    uint32_t hdResult_4fbe5810;
    uint32_t csTest2;
    uint32_t csTest3;
    uint32_t word3;
    uint32_t volumeKind2;
    uint32_t hdResult_4fbe589;
    uint32_t index4;
    uint32_t csTraverse_4fb860;
    uint32_t csTraverse_4fb8602;
    uint32_t planeCount;
    uint64_t v0Value11;
    uint64_t v0Value16;
    uint64_t v0Value4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kDirection = 0x1c82dc, kDirectionNormalized = 0x1c82e8, kFacing = 0x1c83bc, kFromPrev = 0x1c8440, kSegment = 0x1c8450, kSegmentLength = 0x1c845c, kCrossingLength = 0x1c846c, kToPoint = 0x1c8480, kToPointLength = 0x1c848c, kNormalIndexed = 0x1c85cc, kNormalSingle = 0x1c85e0, kCrossingOffset = 0x1c85f0, kOffsetIndexed = 0x1c8608, kPointIndexed = 0x1c8628, kOffsetSingle = 0x1c863c, kPointSingle = 0x1c864c, kPlane = 0x1c8398
    };
    uint32_t best = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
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
    fvector = call.reg(s3);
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
    pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(call.reg(s4))->pushPlane)));
    call.leave64(v0, pushPlane);
    call.move(s5, v0);
    best = call.reg(s5);
    if (static_cast<int64_t>(pushPlane) >= 0)
    {
        {
            // hdTestPtDot;
            const uint32_t a2Value = best << 2;
            const uint32_t v0Value = a2Value + sym::hdTestPtDot.address;
            const uint32_t s0Value = best << 4;
            hdTestPtDot = element<&GameBss::hdTestPtDot>(v0Value);
            const uint32_t v1Value = s0Value + 0x30;
            const uint32_t hierColPlane = call.reg(s4) + v1Value;
            // type: hierColPlane HierColPlane
            f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->x);
            f[2] = hdTestPtDot ^ 0x80000000;
            f[0] = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalX);
            const uint32_t fpValue = call.sp() + offsetof(HdRayTestFrame, crossings);
            const uint32_t normalPtr3 = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
            as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr3;
            const uint32_t v0Value2 = fpValue + s0Value;
            product5 = bozo::fmul(ctx, f[0], f[2]);
            const uint32_t s2Value = call.sp() + offsetof(HdRayTestFrame, segmentWork);
            {
                const uint32_t sum = bozo::fadd(ctx, f[1], product5);
                call.write<uint32_t>(v0Value2, sum);
                const uint32_t f0Value = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalY);
                const uint32_t f1Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->y);
                const uint32_t product = bozo::fmul(ctx, f0Value, f[2]);
                const uint32_t sum2 = bozo::fadd(ctx, f1Value, product);
                call.write<uint32_t>(v0Value2 + 4, sum2);
                const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalZ);
                const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
                const uint32_t product2 = bozo::fmul(ctx, f0Value2, f[2]);
                const uint32_t sum3 = bozo::fadd(ctx, f1Value2, product2);
                call.write<uint32_t>(v0Value2 + 8, sum3);
                f[0] = product2;
                f[1] = sum3;
            }
            call.leave(v0, v0Value2);
            call.leave(v1, normalPtr3);
            call.leave(a1, hierColPlane);
            call.leave(a2, a2Value);
            call.leave(s0, s0Value);
            call.leave(s2, s2Value);
            call.leave(fp, fpValue);
        }
        goto markHit;
    }
    {
        planeCount = as<hiercollisionvolume>(call.reg(s4))->planeCount;
        f[22] = 0x4d800000u;
        call.leave(at, 0x4d800000);
        call.leave(v1, planeCount);
        call.leave(s5, 0);
        best = call.reg(s5);
        call.leave(s6, 0);
    }
    if (wide(planeCount) == 0)
        goto noPlanes;
    {
        const uint32_t normalPtr = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
        const uint32_t fpValue2 = call.sp() + offsetof(HdRayTestFrame, crossings);
        as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr;
        const uint32_t s2Value2 = call.sp() + offsetof(HdRayTestFrame, segmentWork);
        const uint32_t planeMask = as<hiercollisionvolume>(call.reg(s4))->planeMask;
        call.leave(v0, planeMask);
        call.leave(a1, normalPtr);
        call.leave(s2, s2Value2);
        call.leave(fp, fpValue2);
    }
plane:
    {
        const uint32_t v0Value3 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (call.reg(s6) & 31u));
        v0Value4 = wide(v0Value3) & 0x1ull;
        call.leave64(v0, v0Value4);
    }
    if (v0Value4 != 0)
    {
        call.leave(s6, call.reg(s6) + 1);
        goto nextPlane;
    }
    {
        const uint32_t s0Value2 = call.reg(s6) << 4;
        const uint64_t a1Value2 = call.reg64(sp);
        const uint32_t a0Value = s0Value2 + 0x30;
        const uint32_t a0Value2 = call.reg(s4) + a0Value;
        call.leave(a0, a0Value2);
        call.leave64(a1, a1Value2);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kMathfDotProduct, kFacing)) return;
facing:
    {
        const uint32_t v1Value3 = call.reg(s6) << 2;
        // hdPrevPtDot;
        f[2] = 0;
        const uint32_t v1Value4 = v1Value3 + sym::hdPrevPtDot.address;
        {
            const uint32_t hdPrevPtDot2 = element<&GameBss::hdPrevPtDot>(v1Value4);
            const uint32_t quotient = bozo::fdiv(ctx, hdPrevPtDot2, f[0]);
            f3Value = quotient ^ 0x80000000;
            f[1] = quotient;
            f[3] = f3Value;
        }
        call.leave(v0, sym::hdPrevPtDot.address);
        call.leave(v1, v1Value4);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f3Value, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<hiercollisionvolume>(call.reg(s4))->planeCount);
    }
    else
    {
        {
            dirX = as<HdRayTestFrame>(call.sp())->dirX;
            const uint32_t fVector = call.reg(fp) + call.reg(s0);
            f[1] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t s1Value = call.sp() + offsetof(HdRayTestFrame, crossingFromPrev);
            product6 = bozo::fmul(ctx, dirX, f3Value);
            const uint64_t s3Value = call.reg64(s3);
            {
                const uint32_t sum4 = bozo::fadd(ctx, f[1], product6);
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(sum4));
                const uint32_t dirY = as<HdRayTestFrame>(call.sp())->dirY;
                const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                const uint32_t product3 = bozo::fmul(ctx, dirY, f3Value);
                const uint32_t sum5 = bozo::fadd(ctx, f1Value3, product3);
                as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(sum5));
                const uint32_t dirZ = as<HdRayTestFrame>(call.sp())->dirZ;
                const uint32_t f1Value4 = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                const uint32_t product4 = bozo::fmul(ctx, dirZ, f3Value);
                const uint32_t sum6 = bozo::fadd(ctx, f1Value4, product4);
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(sum6));
                f[0] = product4;
                f[1] = sum6;
            }
            call.leave(a0, s1Value);
            call.leave(a1, fVector);
            call.leave64(a2, s3Value);
            call.leave(s0, fVector);
            call.leave(s1, s1Value);
        }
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
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
            if (!bozo::fcond(ctx))
                goto nextPlaneCount;
            f[22] = f[0];
            call.move(s5, s6);
            best = call.reg(s5);
        }
    }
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
    call.leave(a2, best << 2);
    call.leave(s0, best << 4);
    goto markHit;
noPlanes:
    {
        const uint32_t normalPtr2 = call.sp() + offsetof(HdRayTestFrame, normalBuffer);
        as<HdRayTestFrame>(call.sp())->normalPtr = normalPtr2;
        const uint32_t fpValue3 = call.sp() + offsetof(HdRayTestFrame, crossings);
        const uint32_t s2Value3 = call.sp() + offsetof(HdRayTestFrame, segmentWork);
        call.leave(a2, 0);
        call.leave(s0, 0);
        call.leave(s2, s2Value3);
        call.leave(fp, fpValue3);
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
            const uint32_t a0Value3 = index6 << 6;
            const uint32_t hdResult = a0Value3 + hdResult_4fbe58;
            // type: hdResult HdResult
            as<HdResult>(hdResult)->hit = 1u;
            csTraverse_4fb860 = sdata->csTraverse_4fb860;
            const uint32_t hdResult_4fbe582 = sdata->hdResult_4fbe58;
            call.leave(v0, hdResult_4fbe582);
            call.leave(v1, csTraverse_4fb860);
            call.leave(a0, a0Value3);
            call.leave(a1, 1);
        }
        if (wide(csTraverse_4fb860) == 0)
            goto reloadResult;
        {
            const uint32_t hdResult2 = call.reg(a0) + call.reg(v0);
            // type: hdResult2 HdResult
            as<HdResult>(hdResult2)->csHit = call.reg(a1);
            const uint32_t hdResult_4fbe583 = sdata->hdResult_4fbe58;
            const uint32_t hdCsBeingTested_4fbe5c = sdata->hdCsBeingTested_4fbe5c;
            const uint32_t hdResult3 = call.reg(a0) + hdResult_4fbe583;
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
            const uint32_t v0Value7 = call.reg(a2) + sym::hdTestPtDot.address;
            const uint32_t index = as<HdRayTestFrame>(call.sp())->index;
            hdTestPtDot2 = element<&GameBss::hdTestPtDot>(v0Value7);
            const uint32_t v1Value5 = index << 6;
            depth2 = hdTestPtDot2 ^ 0x80000000;
            f[0] = depth2;
            const uint32_t hdResult4 = v1Value5 + call.reg(t0);
            // type: hdResult4 HdResult
            as<HdResult>(hdResult4)->depth = depth2;
            call.leave(v0, v0Value7);
            call.leave(v1, hdResult4);
            call.leave(a1, index);
        }
    }
    else
    {
        // hdTestPtDot;
        const uint32_t v0Value8 = call.reg(a2) + sym::hdTestPtDot.address;
        hdTestPtDot3 = element<&GameBss::hdTestPtDot>(v0Value8);
        depth3 = hdTestPtDot3 ^ 0x80000000;
        f[0] = depth3;
        // type: t0 HdResult
        as<HdResult>(call.reg(t0))->depth = depth3;
        call.leave(v1, 0x510000);
    }
    {
        const uint32_t v0Value9 = call.reg(s0) + 0x30;
        const uint32_t a1Value3 = call.reg(s4) + v0Value9;
        call.leave(v0, v0Value9);
        call.leave(a1, a1Value3);
    }
    if (wide(csTest2) != 0)
    {
        {
            const uint32_t index2 = as<HdRayTestFrame>(call.sp())->index;
            const uint32_t matrix = as<HdRayTestFrame>(call.sp())->matrix;
            const uint32_t a2Value2 = index2 << 6;
            const uint32_t a2Value3 = call.reg(t0) + a2Value2;
            const uint32_t a2Value4 = a2Value3 + 0x10;
            call.leave(v0, index2);
            call.leave(a0, matrix);
            call.leave(a2, a2Value4);
        }
        if (call.callGuest(8, kMulTransVec, kNormalIndexed)) return;
    normalIndexed:
        call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
    }
    else
    {
        call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
        call.leave(a2, call.reg(t0) + 0x10);
        if (call.callGuest(8, kMulTransVec, kNormalSingle)) return;
    normalSingle:
        call.leave(a0, as<HdRayTestFrame>(call.sp())->normalPtr);
    }
    call.leave(a1, call.reg(fp) + call.reg(s0));
    call.move(a2, s7);
    if (call.callGuest(8, kMathfSubVector, kCrossingOffset)) return;
crossingOffset:
    csTest3 = sdata->csTest;
    call.leave(v0, csTest3);
    call.leave(a0, as<HdRayTestFrame>(call.sp())->matrix);
    if (wide(csTest3) != 0)
    {
        call.move(a2, s2);
        call.leave(a1, as<HdRayTestFrame>(call.sp())->normalPtr);
        if (call.callGuest(8, kMulTransVec, kOffsetIndexed)) return;
    offsetIndexed:
        {
            const uint32_t index3 = as<HdRayTestFrame>(call.sp())->index;
            const uint32_t hdResult_4fbe586 = sdata->hdResult_4fbe58;
            const uint64_t s2Value4 = call.reg64(s2);
            const uint32_t v0Value10 = index3 << 6;
            // hdWsTestPt;
            const uint32_t a0Value4 = hdResult_4fbe586 + v0Value10;
            call.leave(v0, v0Value10);
            call.leave(v1, index3);
            call.leave(a0, a0Value4);
            call.leave(a1, sym::hdWsTestPt.address);
            call.leave64(a2, s2Value4);
        }
        if (call.callGuest(8, kMathfAddVector, kPointIndexed)) return;
    pointIndexed:
        call.leave(v0, sdata->csTest);
    }
    else
    {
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
    }
    word3 = as<hiercollisionvolume>(call.reg(s4))->word;
    call.leave(v1, word3);
    if (call.reg64(v0) != 0)
    {
        {
            v0Value11 = wide(word3) & 0xfffffffffffc0000ull;
            index4 = as<HdRayTestFrame>(call.sp())->index;
            call.leave64(v0, v0Value11);
            call.leave(a1, index4);
        }
        if (v0Value11 != 0)
        {
            {
                const uint32_t surface = word3 >> 18;
                const uint32_t hdResult_4fbe587 = sdata->hdResult_4fbe58;
                const uint32_t a2Value5 = index4 << 6;
                const uint32_t hdResult5 = a2Value5 + hdResult_4fbe587;
                // type: hdResult5 HdResult
                as<HdResult>(hdResult5)->surface = surface;
                const uint32_t word = as<hiercollisionvolume>(call.reg(s4))->word;
                const uint32_t v1Value6 = word >> 7;
                const uint64_t handle4 = wide(v1Value6) & 0x7ffull;
                as<HdResult>(hdResult5)->handle = static_cast<uint32_t>(handle4);
                call.leave(v0, surface);
                call.leave64(v1, handle4);
                call.leave(a0, hdResult5);
                call.leave(a2, a2Value5);
                call.leave(t0, hdResult_4fbe587);
            }
        }
        else
        {
            const uint32_t index5 = as<HdRayTestFrame>(call.sp())->index;
            // hdCurStack_512730;
            const uint32_t hdResult_4fbe588 = sdata->hdResult_4fbe58;
            const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint32_t a2Value6 = index5 << 6;
            const uint32_t hdResult7 = a2Value6 + hdResult_4fbe588;
            const uint64_t v1Value8 = nodeId << 32;
            const uint64_t v1Value9 = static_cast<uint64_t>(static_cast<int64_t>(v1Value8) >> 32);
            const uint64_t surface2 = v1Value9 & 0x3fffull;
            // type: hdResult7 HdResult
            as<HdResult>(hdResult7)->surface = static_cast<uint32_t>(surface2);
            const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t v0Value13 = nodeFields << 16;
            const uint64_t v0Value14 = static_cast<uint64_t>(static_cast<int64_t>(v0Value13) >> 32);
            const uint64_t handle2 = v0Value14 & 0x7ffull;
            as<HdResult>(hdResult7)->handle = static_cast<uint32_t>(handle2);
            call.leave(a0, sym::hdCurStack_512730.address);
            call.leave(a1, hdResult7);
            call.leave(a2, a2Value6);
            call.leave(t0, hdResult_4fbe588);
        }
        {
            const uint32_t volumeKind = as<hiercollisionvolume>(call.reg(s4))->volumeKind;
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
            v0Value16 = call.reg64(v1) & 0xfffffffffffc0000ull;
            hdResult_4fbe589 = sdata->hdResult_4fbe58;
            call.leave64(v0, v0Value16);
            call.leave(t0, hdResult_4fbe589);
        }
        if (v0Value16 != 0)
        {
            {
                const uint32_t surface3 = call.reg(v1) >> 18;
                as<HdResult>(hdResult_4fbe589)->surface = surface3;
                const uint32_t word2 = as<hiercollisionvolume>(call.reg(s4))->word;
                const uint32_t v0Value17 = word2 >> 7;
                const uint64_t handle3 = wide(v0Value17) & 0x7ffull;
                as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle3);
                call.leave64(v0, handle3);
                call.leave(v1, surface3);
            }
        }
        else
        {
            // hdCurStack_512730;
            const uint64_t nodeId2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeId;
            const uint64_t v1Value12 = nodeId2 << 32;
            const uint64_t v1Value13 = static_cast<uint64_t>(static_cast<int64_t>(v1Value12) >> 32);
            const uint64_t surface4 = v1Value13 & 0x3fffull;
            as<HdResult>(hdResult_4fbe589)->surface = static_cast<uint32_t>(surface4);
            const uint64_t nodeFields2 = as<HdCurStack>(sym::hdCurStack_512730.address)->nodeFields;
            const uint64_t a0Value5 = nodeFields2 << 16;
            const uint64_t a0Value6 = static_cast<uint64_t>(static_cast<int64_t>(a0Value5) >> 32);
            const uint64_t handle = a0Value6 & 0x7ffull;
            as<HdResult>(hdResult_4fbe589)->handle = static_cast<uint32_t>(handle);
            call.leave64(v1, surface4);
            call.leave64(a0, handle);
        }
        volumeKind2 = as<hiercollisionvolume>(call.reg(s4))->volumeKind;
        call.leave(v0, volumeKind2);
        as<HdResult>(hdResult_4fbe589)->volumeKind = volumeKind2;
    }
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
    uint32_t asInt2;
    uint32_t asInt;
    uint32_t viewWord5;
    uint32_t colGrid2;
    uint32_t viewWord6;
    uint32_t cellCount4;
    uint32_t a0Value3;
    uint32_t a1Value2;
    uint32_t a2Value;
    uint32_t v0Value5;
    uint64_t a1Value;
    uint32_t collideMe;
    uint32_t epNode;
    uint32_t v0Value10;
    uint32_t v0Value2;
    uint32_t v0Value7;
    uint32_t v1Value7;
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
    uint32_t keptListEnd = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t keptCount = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t hierCsPoolSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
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
    {
        const uint64_t hierCsPool = call.reg64(a0);
        collideMe = as<HierCsPool>(static_cast<uint32_t>(hierCsPool))->collideMe;
        call.leave64(s3, hierCsPool);
        hierCsPoolSaved = call.reg(s3);
    }
    {
        const bool c = wide(collideMe) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto done;
    }
    {
        epNode = as<HierCsPool>(hierCsPoolSaved)->epNode;
        const uint32_t a3Value2 = call.reg(v0) + 0x22d8;
        const uint64_t v1Value9 = tmb::decomp::lifted::ldl(call, (a3Value2 + 7), call.reg64(v1));
        const uint64_t v1Value10 = tmb::decomp::lifted::ldr(call, a3Value2, v1Value9);
        const uint64_t a1Value3 = tmb::decomp::lifted::ldl(call, (a3Value2 + 0xf), call.reg64(a1));
        const uint64_t a1Value4 = tmb::decomp::lifted::ldr(call, (a3Value2 + 8), a1Value3);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl0)), v1Value10);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCells)), v1Value10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsSdl1)), a1Value4);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdReparentCsGridFrame, keptCellsHigh)), a1Value4);
        call.leave(a0, epNode);
        call.leave(a3, a3Value2);
    }
    {
        const uint32_t word = as<hierhead>(epNode)->word;
        a1Value = wide(word) & 0x3full;
        call.leave(v0, word);
        call.leave(v1, 2);
        call.leave64(a1, a1Value);
        call.leave(s6, 0);
        keptCount = call.reg(s6);
    }
    if (a1Value != 2ull)
    {
        {
            f[12] = 0x41f00000u;
            call.leave(at, 0x41f00000);
        }
        {
            const bool c = a1Value != 1ull;
            call.leave(v0, sdata->colGrid);
            if (c)
                goto checkSize;
        }
    }
    f[12] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a0))->radius);
    call.leave(v0, sdata->colGrid);
checkSize:
    {
        const uint32_t sum = bozo::fadd(ctx, f[12], f[12]);
        const uint32_t f0Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        bozo::fcompare(ctx, bozo::ps2f::le(f0Value, sum));
        f[0] = f0Value;
        f[1] = sum;
    }
    call.leave(s2, 0xffffffff);
    keptListEnd = call.reg(s2);
    if (bozo::fcond(ctx))
    {
        call.leave(s0, hierCsPoolSaved + 0x70);
        call.leave(s1, 3);
        while (true)
        {
    leaveCell:
            viewWord5 = element<&HierCsPool::viewWord>(call.reg(s0));
            call.leave(v1, viewWord5);
            colGrid2 = sdata->colGrid;
            call.leave(v0, colGrid2);
            if (static_cast<int64_t>(wide(viewWord5)) >= 0)
            {
                {
                    const uint32_t v1Value = viewWord5 << 2;
                    const uint64_t s3Value = call.reg64(s3);
                    const uint32_t csCells = as<HierCollisionGrid>(colGrid2)->csCells;
                    const uint32_t a0Value2 = csCells + v1Value;
                    call.leave(v1, v1Value);
                    call.leave(a0, a0Value2);
                    call.leave64(a1, s3Value);
                }
                if (call.callGuest(8, kRemoveCs, kLeftCell)) return;
            leftCell:
                element<&HierCsPool::viewWord>(call.reg(s0)) = keptListEnd;
            }
            call.leave(s1, call.reg(s1) - 0x1);
            call.leave(s0, call.reg(s0) + 4);
            if (static_cast<int64_t>(call.reg64(s1)) < 0)
                break;
            if (call.checkpoint(32, kLeaveCell)) return;
        }
        viewWord6 = as<HierCsPool>(hierCsPoolSaved)->viewWord[0];
        call.leave(v0, viewWord6);
        call.leave(s0, 0xfffffffe);
        call.leave64(ra, as<HdReparentCsGridFrame>(call.sp())->savedRa);
        if (wide(viewWord6) == 0xfffffffffffffffeull)
            goto doneLarge;
        call.leave(a0, sym::g_largeCsList);
        call.move(a1, s3);
        if (call.callGuest(8, kPushCsFront, kLarge)) return;
    large:
        as<HierCsPool>(hierCsPoolSaved)->viewWord[0] = call.reg(s0);
        goto done;
    }
    call.leave(a0, hierCsPoolSaved + 0x10);
    call.move(a1, sp);
    call.leave(a2, call.sp() + offsetof(HdReparentCsGridFrame, cellCount));
    call.leave(s1, 0);
    if (call.callGuest(8, kHdGetSphereGridCells, kCellsFound)) return;
cellsFound:
    {
        const uint32_t s4Value = hierCsPoolSaved + 0x70;
        const uint32_t v1Value2 = call.sp() + offsetof(HdReparentCsGridFrame, keptCells);
        const uint32_t v0Value = keptCount << 2;
        const uint32_t s2Value = v1Value2 + v0Value;
        const uint32_t a3Value = call.reg(s1) << 2;
        call.leave(v1, v1Value2);
        call.leave(a3, a3Value);
        call.leave(s2, s2Value);
        keptListEnd = call.reg(s2);
        call.leave(s4, s4Value);
        call.leave(s5, 0xffffffffu);
        call.leave(s7, 0xfffffffeu);
    }
oldCell:
    {
        const uint32_t s0Value = call.reg(s4) + call.reg(a3);
        viewWord = element<&HierCsPool::viewWord>(s0Value);
        const uint32_t cellCount2 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
        call.leave(v0, viewWord);
        call.leave(a2, cellCount2);
        call.leave(s0, s0Value);
    }
    if (static_cast<int64_t>(wide(viewWord)) < 0)
        goto notInCell;
    call.leave(t0, 1);
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto noNewCells;
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.reg(a1) << 2);
newCell:
    {
        const uint32_t v1Value3 = call.reg(s4) + call.reg(a3);
        a0Value3 = call.sp() + call.reg(v0);
        viewWord2 = element<&HierCsPool::viewWord>(v1Value3);
        v0Value2 = call.read<uint32_t>(a0Value3);
        a1Value2 = call.reg(a1) + 1;
        call.leave(v0, v0Value2);
        call.leave(v1, viewWord2);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value2);
    }
    if (wide(viewWord2) == wide(v0Value2))
    {
        call.write<uint32_t>(keptListEnd, viewWord2);
        call.leave(t0, 0);
        call.write<uint32_t>(a0Value3, call.reg(s5));
        call.leave(s2, keptListEnd + 4);
        keptListEnd = call.reg(s2);
        call.leave(s6, keptCount + 1);
        keptCount = call.reg(s6);
        call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    }
    call.leave(v0, static_cast<int64_t>(wide(a1Value2)) < static_cast<int64_t>(call.reg64(a2)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, a1Value2 << 2);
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
    {
        const uint32_t colGrid = sdata->colGrid;
        const uint32_t viewWord3 = element<&HierCsPool::viewWord>(call.reg(s0));
        const uint64_t s3Value2 = call.reg64(s3);
        const uint32_t csCells2 = as<HierCollisionGrid>(colGrid)->csCells;
        const uint32_t a0Value4 = viewWord3 << 2;
        const uint32_t a0Value5 = csCells2 + a0Value4;
        call.leave(v0, csCells2);
        call.leave(v1, colGrid);
        call.leave(a0, a0Value5);
        call.leave64(a1, s3Value2);
    }
    if (call.callGuest(8, kRemoveCs, kLeftOldCell)) return;
leftOldCell:
    element<&HierCsPool::viewWord>(call.reg(s0)) = call.reg(s5);
    goto nextOld;
notInCell:
    if (call.reg64(v0) != call.reg64(s7))
    {
        call.leave(s1, call.reg(s1) + 1);
    }
    else
    {
        call.leave(a0, sym::g_largeCsList);
        call.move(a1, s3);
        if (call.callGuest(8, kRemoveCs, kLeftLarge)) return;
    leftLarge:
        call.leave(s1, call.reg(s1) + 1);
        call.write<uint32_t>(call.reg(s0), call.reg(s5));
    }
nextOld:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    call.leave(a3, call.reg(s1) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kOldCell)) return;
        goto oldCell;
    }
    cellCount4 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
    call.leave(a2, cellCount4);
    call.leave(s1, 0);
    if (static_cast<int64_t>(wide(cellCount4)) <= 0)
        goto addsDone;
    {
        const uint32_t v1Value4 = call.sp() + offsetof(HdReparentCsGridFrame, keptCells);
        const uint32_t v0Value3 = keptCount << 2;
        const uint32_t s2Value2 = v1Value4 + v0Value3;
        const uint64_t s0Value2 = call.reg64(sp);
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value4);
        call.leave64(s0, s0Value2);
        call.leave(s2, s2Value2);
        keptListEnd = call.reg(s2);
        call.leave(s5, 0x4f0000);
        call.leave(s7, 0xffffffffu);
    }
addCell:
    call.leave(a0, call.read<uint32_t>(call.reg(s0)));
    call.leave(a1, sdata->colGrid);
    if (call.reg64(a0) == call.reg64(s7))
        goto nextAdd;
    {
        {
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->maxX);
            const uint32_t f3Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->minX);
            const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->maxY);
            const uint32_t f4Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->minY);
            const uint32_t difference = bozo::fsub(ctx, f1Value, f3Value);
            const uint32_t f2Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(a1))->cellSize);
            const uint32_t difference2 = bozo::fsub(ctx, f0Value2, f4Value);
            const uint32_t quotient = bozo::fdiv(ctx, difference, f2Value);
            const uint32_t quotient2 = bozo::fdiv(ctx, difference2, f2Value);
            asInt = bozo::ps2f::toInt(quotient);
            f[0] = quotient2;
            f[2] = asInt;
            f[3] = f3Value;
            f[4] = f4Value;
        }
        const uint32_t v0Value4 = asInt;
        asInt2 = bozo::ps2f::toInt(f[0]);
        f[1] = asInt2;
        const uint32_t v1Value5 = asInt2;
        a2Value = v0Value4 + 1;
        v0Value5 = v1Value5 + 1;
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value5);
        call.leave(a2, a2Value);
    }
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, a2Value, v0Value5));
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, as<HierCollisionGrid>(call.reg(a1))->csCells);
            goto joinCell;
        }
    }
    call.leave(a0, call.reg(s5) + 0x23f0);
    if (call.callGuest(8, kPrintf, kWarned)) return;
warned:
    call.leave(a2, as<HdReparentCsGridFrame>(call.sp())->cellCount);
    goto nextAdd;
joinCell:
    {
        const uint32_t a0Value6 = call.reg(a0) << 2;
        const uint64_t s3Value3 = call.reg64(s3);
        const uint32_t s6Value = keptCount + 1;
        const uint32_t a0Value7 = call.reg(v0) + a0Value6;
        call.leave(a0, a0Value7);
        call.leave64(a1, s3Value3);
        call.leave(s6, s6Value);
        keptCount = call.reg(s6);
    }
    if (call.callGuest(8, kPushCsFront, kJoinedCell)) return;
joinedCell:
    {
        const uint32_t v0Value6 = call.read<uint32_t>(call.reg(s0));
        call.write<uint32_t>(keptListEnd, v0Value6);
        const uint32_t s2Value3 = keptListEnd + 4;
        const uint32_t cellCount3 = as<HdReparentCsGridFrame>(call.sp())->cellCount;
        call.leave(a2, cellCount3);
        call.leave(s2, s2Value3);
        keptListEnd = call.reg(s2);
    }
nextAdd:
    {
        const uint32_t s1Value = call.reg(s1) + 1;
        v0Value7 = static_cast<int64_t>(wide(s1Value)) < static_cast<int64_t>(call.reg64(a2));
        const uint32_t s0Value3 = call.reg(s0) + 4;
        call.leave(v0, v0Value7);
        call.leave(s0, s0Value3);
        call.leave(s1, s1Value);
    }
    if (wide(v0Value7) != 0)
    {
        if (call.checkpoint(32, kAddCell)) return;
        goto addCell;
    }
addsDone:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(s6)) > 0)
    {
        call.leave(a1, call.sp() + offsetof(HdReparentCsGridFrame, keptCells));
        while (true)
        {
    copyKept:
            {
                const uint32_t v0Value8 = call.reg(s1) << 2;
                const uint32_t v1Value6 = call.reg(a1) + v0Value8;
                const uint32_t s1Value2 = call.reg(s1) + 1;
                const uint32_t viewWord4 = call.read<uint32_t>(v1Value6);
                const uint32_t v0Value9 = call.reg(s4) + v0Value8;
                v1Value7 = static_cast<int64_t>(wide(s1Value2)) < static_cast<int64_t>(call.reg64(s6));
                element<&HierCsPool::viewWord>(v0Value9) = viewWord4;
                call.leave(v0, v0Value9);
                call.leave(v1, v1Value7);
                call.leave(a0, viewWord4);
                call.leave(s1, s1Value2);
            }
            if (wide(v1Value7) == 0)
                break;
            if (call.checkpoint(32, kCopyKept)) return;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 4);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
            goto done;
    }
    call.leave(a0, 0xffffffff);
    call.leave(v1, call.reg(v0) + call.reg(s4));
    while (true)
    {
clearRest:
        {
            call.write<uint32_t>(call.reg(v1), call.reg(a0));
            const uint32_t s1Value3 = call.reg(s1) + 1;
            const uint32_t v1Value8 = call.reg(v1) + 4;
            v0Value10 = static_cast<int64_t>(wide(s1Value3)) < 4;
            call.leave(v0, v0Value10);
            call.leave(v1, v1Value8);
            call.leave(s1, s1Value3);
        }
        if (wide(v0Value10) == 0)
            break;
        if (call.checkpoint(32, kClearRest)) return;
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
    uint32_t csTest;
    uint64_t v1Value;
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
    csTest = sdata->csTest;
    call.leave(v0, csTest);
    call.leave(v1, sdata->hdCsTestPts_4fbe48);
    // type: v1 HdCsTestPts
    if (wide(csTest) == 0)
        goto noCsTest;
    {
        const uint32_t cs = as<HdCsTestPts>(call.reg(v1))->cs;
        const uint32_t epNode = as<HierCsPool>(cs)->epNode;
        const uint32_t word = as<hierhead>(epNode)->word;
        v1Value = wide(word) & 0x3full; // the test point's type
        call.leave(v0, 1);
        call.leave64(v1, v1Value);
        call.leave(a0, 2);
        call.leave(a1, epNode);
    }
    if (v1Value != 2ull)
    {
        if (v1Value != 1ull)
            goto wideRadius;
    }
ownRadius:
    f[0] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(a1))->radius);
    call.leave(at, 0x41200000); // 10.0f
    {
        const uint32_t sum = bozo::fadd(ctx, f[0], f[12]);
        const uint32_t sum2 = bozo::fadd(ctx, sum, 0x41200000u);
        f[0] = sum;
        f[1] = 0x41200000u;
        f[3] = sum2;
    }
    goto compareRadius;
wideRadius:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    f[3] = bozo::fadd(ctx, f[12], 0x41f00000u);
compareRadius:
    {
        const uint32_t diffX = as<HdSphereTestFrame>(call.sp())->diffX;
        const uint32_t product = bozo::fmul(ctx, f[3], f[3]);
        const uint32_t diffY = as<HdSphereTestFrame>(call.sp())->diffY;
        const uint32_t product2 = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<HdSphereTestFrame>(call.sp())->diffZ;
        const uint32_t product3 = bozo::fmul(ctx, diffY, diffY);
        const uint32_t product4 = bozo::fmul(ctx, diffZ, diffZ);
        const uint32_t sum3 = bozo::fadd(ctx, product2, product3);
        const uint32_t sum4 = bozo::fadd(ctx, sum3, product4);
        bozo::fcompare(ctx, bozo::ps2f::lt(sum4, product));
        f[0] = sum4;
        f[1] = product4;
        f[2] = product3;
        f[3] = product;
    }
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto end;
    call.leave(v0, 0);
    goto end;
noCsTest:
    call.leave(at, 0x43610000); // 225.0f
    f[0] = 0x43610000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], 0x43610000u));
    if (bozo::fcond(ctx))
    {
        f[13] = 0x43610000u;
    }
compareMinDist:
    {
        const uint32_t diffX2 = as<HdSphereTestFrame>(call.sp())->diffX;
        const uint32_t diffY2 = as<HdSphereTestFrame>(call.sp())->diffY;
        const uint32_t product5 = bozo::fmul(ctx, diffX2, diffX2);
        const uint32_t diffZ2 = as<HdSphereTestFrame>(call.sp())->diffZ;
        const uint32_t product6 = bozo::fmul(ctx, diffY2, diffY2);
        const uint32_t product7 = bozo::fmul(ctx, diffZ2, diffZ2);
        const uint32_t sum5 = bozo::fadd(ctx, product5, product6);
        const uint32_t sum6 = bozo::fadd(ctx, sum5, product7);
        bozo::fcompare(ctx, bozo::ps2f::lt(sum6, f[13]));
        f[0] = sum6;
        f[1] = product7;
        f[2] = product6;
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
    uint32_t product3;
    uint32_t sum;
    uint32_t diffZ;
    uint32_t levelHead;
    uint32_t word;
    uint32_t word2;
    uint64_t v0Value;
    uint64_t v0Value5;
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
    {
        const uint32_t diffX = as<HdLodNodeFrame>(call.sp())->diffX;
        const uint32_t diffY = as<HdLodNodeFrame>(call.sp())->diffY;
        const uint32_t product = bozo::fmul(ctx, diffX, diffX);
        diffZ = as<HdLodNodeFrame>(call.sp())->diffZ;
        const uint32_t product2 = bozo::fmul(ctx, diffY, diffY);
        f[1] = product;
        f[2] = product2;
    }
    call.leave(a1, call.read<uint16_t>((call.reg(node) + 4)));
    product3 = bozo::fmul(ctx, diffZ, diffZ);
    f[0] = product3;
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a1)));
    sum = bozo::fadd(ctx, f[1], f[2]);
    f[1] = bozo::fadd(ctx, sum, product3);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.reg(node) + 0x24);
        call.leave(levelOffset, call.reg(a0) << 4);
        while (true)
        {
    nextLevel:
            call.leave(v0, call.reg(v1) + call.reg(levelOffset));
            f[0] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(v0) - 0x24)->levelRangeSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (!bozo::fcond(ctx))
            {
                call.leave(a0, call.reg(a0) + 1);
            }
            else
            {
                call.leave(v1, call.read<uint32_t>(call.reg(next)));
                {
                    word = as<hierhead>(call.reg(v1))->word;
                    v0Value = wide(word) & 0xfffffffffffc0000ull;
                    call.leave64(v0, v0Value);
                    call.leave(a0, 0x510000);
                    call.leave(a1, word);
                }
                if (v0Value != 0)
                {
                    {
                        const uint32_t v1Value = word >> 18;
                        const uint64_t a1Value = 0xffffffffffffc000ull << 16;
                        const uint64_t a1Value2 = a1Value | 0xffffull;
                        const uint64_t a1Value3 = a1Value2 << 16;
                        const uint64_t a1Value4 = a1Value3 | 0xffffull;
                        const uint64_t nodeFields = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields;
                        const uint64_t v1Value2 = wide(v1Value) << 32;
                        const uint64_t v0Value2 = nodeFields & a1Value4;
                        const uint64_t v0Value3 = v0Value2 | v1Value2;
                        element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields = v0Value3;
                        call.leave64(v0, v0Value3);
                        call.leave64(v1, v1Value2);
                        call.leave(a0, sym::hdCurStack_512730.address);
                        call.leave64(a1, a1Value4);
                    }
                    call.leave(v1, call.read<uint32_t>(call.reg(next)));
                }
            noHighBits:
                {
                    word2 = as<hierhead>(call.reg(v1))->word;
                    v0Value5 = wide(word2) & 0x3ff80ull;
                    call.leave64(v0, v0Value5);
                    call.leave(v1, word2);
                    call.leave(a1, 0x510000);
                }
                if (v0Value5 != 0)
                {
                    const uint32_t v1Value3 = word2 >> 7;
                    const uint64_t v1Value4 = wide(v1Value3) & 0x7ffull;
                    const uint64_t nodeFields2 = element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields;
                    const uint64_t v1Value5 = v1Value4 << 16;
                    const uint64_t v0Value6 = nodeFields2 & 0xfffffffff800ffffull;
                    const uint64_t v0Value7 = v0Value6 | v1Value5;
                    element<&GameBss::hdCurStack>(sym::hdCurStack_512730.address).nodeFields = v0Value7;
                    call.leave64(v0, v0Value7);
                    call.leave64(v1, v1Value5);
                    call.leave64(a0, 0xfffffffff800ffffull);
                    call.leave(a1, sym::hdCurStack_512730.address);
                }
            takeLevel:
                call.leave(a0, call.reg(node) + call.reg(levelOffset));
                call.leave(v0, 1);
                levelHead = as<hierlod>(call.reg(a0))->levelHead;
                call.leave(v1, levelHead);
                call.write<uint32_t>(call.reg(next), levelHead);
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
