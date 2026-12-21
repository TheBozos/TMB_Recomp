// TMB decompilation: hdlos, the line-of-sight queries against the world's hierarchy (their own stack, hdCurStack
// and results beside hdhat's). Written by hand from the lifted routines; the traversal stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/HdCurStack.h"
#include "records/Vehicle.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::HdCurStack;
using tmb::decomp::records::Vehicle;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/CameraLos.h"
using tmb::decomp::records::CameraLos;
#include "records/AnimChannelArray.h"
#include "records/HierColPlane.h"
#include "records/HierCollisionGrid.h"
#include "records/HierGridCell.h"
#include "records/HierNodeList.h"
#include "records/HierNodeSlot.h"
#include "records/HierTableSwitch.h"
#include "records/animCharInstance.h"
#include "records/animtransform.h"
#include "records/hierbspnode.h"
#include "records/hiercollisionvolume.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierrotate.h"
#include "records/hierswitch.h"
#include "records/hiertranslate.h"
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::HierColPlane;
using tmb::decomp::records::HierCollisionGrid;
using tmb::decomp::records::HierGridCell;
using tmb::decomp::records::HierNodeList;
using tmb::decomp::records::HierNodeSlot;
using tmb::decomp::records::HierTableSwitch;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hierbspnode;
using tmb::decomp::records::hiercollisionvolume;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::hiertranslate;
#include "records/TheGame.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/HierHeadRef.h"
#include "records/HierCsPool.h"
#include "records/CsList.h"
#include "records/CsLink.h"
#include "records/GameConst.h"
#include "records/HdStack.h"
#include "frames/hdlos.h"
#include "records/HdResult.h"
#include "records/HdClosestResult.h"
#include "records/FVector.h"
#include "records/Camera.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::CsList;
using tmb::decomp::records::CsLink;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::records::HdStack;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::HdClosestResult;
using tmb::decomp::records::FVector;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCopyVector = 0x1daf88; // mathfCopyVector
    constexpr int32_t kStackSize = 150;        // hdStack's entries (64 bytes each)
}

// void hdPush(_hierhead **head, int node, _fvector *from, _fvector *to, unsigned int flags, _animCharInstance
// *instance): a query pushed on the line-of-sight stack: from at +0, to at +0x10, head +0x20, flags +0x24, node (the
// halfword at +0x28), instance +0x30. With a result to fill (hdResult), the entry's doubleword at +0x28 takes bits 16
// to 26 and 32 to 45 of the current query's. hdStackIdx moved on unless the stack is full. s0 to, s1 the entry.
TMB_ROUTINE(0x1d1bc0, "hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance", calls, none)
{
    uint32_t hdResult_4fbedc;
    enum : uint32_t
    {
        kFrom = 0x1d1c04, kTo = 0x1d1c10
    };
    const RegVar pushedNodes{call, a0}; // a0, role 0
    const RegVar matrixIdx{call, a1}; // a1, role 0
    const RegVar nodeTotal{call, t0}; // t0, role 0
    const RegVar animInstance{call, t1}; // t1, role 0
    uint32_t entrySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t index = sdata->hdStackIdx_4fbee0;
        call.leave(v1, index << 6);
        call.leave(v0, sym::hdStack_54f8c0);
        const uint32_t entry = (index << 6) + sym::hdStack_54f8c0;
        {
            // type: entry HdStack
            entrySaved = entry;
            const uint64_t toArg = call.reg64(a3);
            as<HdStack>(entry)->nodes = pushedNodes;
            as<HdStack>(entry)->matrixIndex = static_cast<uint16_t>(matrixIdx);
            as<HdStack>(entry)->nodeCount = nodeTotal;
            const uint64_t from = call.reg64(a2);
            as<HdStack>(entry)->animInst = animInstance;
            call.leave(a0, entry);
            call.leave64(a1, from);
            call.leave64(s0, toArg);
            call.leave(s1, entry);
        }
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        if (call.callGuest(8, kCopyVector, kTo, {argIn64(a1, call.reg64(s0)), argIn(a0, entrySaved + 0x10)}))
            return;
        [[fallthrough]];
    case kTo:
    {
        hdResult_4fbedc = sdata->hdResult_4fbedc;
        call.leave(v0, hdResult_4fbedc);
        call.leave(a1, 0x550000);
        if (wide(hdResult_4fbedc) != 0)
        {
            const uint32_t entry = entrySaved;
            // type: entry HdStack
            const uint64_t current = element<&GameBss::hdCurStack_551e40>(sym::hdCurStack_551e40).nodeFields;
            const uint64_t high = (static_cast<uint64_t>(static_cast<int64_t>(current) >> 32) & 0x3fff) << 32;
            const uint64_t low = (static_cast<uint64_t>(static_cast<int64_t>(current << 16) >> 32) & 0x7ff) << 16;
            constexpr uint64_t kLowMask = 0xfffffffff800ffffull;
            const uint64_t mine = (as<HdStack>(entry)->nodeFields & 0xffffc000ffffffffull) | high;
            const uint64_t merged = (mine & kLowMask) | low;
            call.leave64(a0, high);
            call.leave64(a1, kLowMask);
            call.leave64(v0, low);
            call.leave64(v1, merged);
            as<HdStack>(entry)->nodeFields = merged;
        }
        break;
    }
    default:
        break;
    }
    const int32_t index = std::bit_cast<int32_t>(sdata->hdStackIdx_4fbee0);
    call.leave(v1, static_cast<uint32_t>(index));
    call.leave(v0, static_cast<uint32_t>(index + 1));
    if (index < kStackSize)
        sdata->hdStackIdx_4fbee0 = std::bit_cast<uint32_t>(static_cast<int32_t>(index + 1));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d1bc0, 0x1d1c04u, 0x1d1c10u);

// int hdPop(_hdstack *out, _hierhead **head): the top line-of-sight query taken into out: from, to, the bits of the
// doubleword at +0x28 (32 to 45 from the entry's word at +0x2c, 16 to 26 from its doubleword at +0x28), the node
// (+0x28) and instance (+0x30), its current head in *head; the entry's count (+0x24) used up pops it, otherwise its
// head pointer moves on. Returns the stack index after (-1 when it was empty). s0 the entry, s1 out.
TMB_ROUTINE(0x1d1c98, "hdPop__FP8_hdstackPP9_hierhead", calls, v0)
{
    enum : uint32_t
    {
        kFrom = 0x1d1ce0, kTo = 0x1d1cec
    };
    constexpr uint32_t kFrame = 0x30;
    const RegVar headSlot{call, a3}; // a3, role 1
    const RegVar topEntryAt{call, s0}; // s0, role 1
    uint32_t topEntrySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hdstack = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&](uint32_t index) {
        call.leave(a2, index);
        call.leave(v0, index);
        call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t index = sdata->hdStackIdx_4fbee0;
        call.leave(a2, index);
        call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint32_t stackBaseLess1 = sym::hdStack_54f8c0 - 0x40;
            const uint32_t indexOffset = index << 6;
            const uint64_t out2 = call.reg64(a0);
            hdstack = static_cast<uint32_t>(out2);
            const uint32_t topEntry = (index << 6) + sym::hdStack_54f8c0 - 0x40;
            const uint64_t head = call.reg64(a1);
            call.leave(v0, stackBaseLess1);
            call.leave(v1, indexOffset);
            headSlot.setFull(head);
            topEntryAt = topEntry;
            topEntrySaved = topEntryAt;
            call.leave64(s1, out2);
        }
        if (static_cast<int32_t>(index) <= 0)
        {
            sdata->hdStackIdx_4fbee0 = 0xffffffffu;
            return finish(0xffffffffu);
        }
        const uint32_t entry = topEntrySaved;
        {
            const uint32_t hierNodeSlot = call.read<uint32_t>(entry + 0x20);
            const uint64_t topEntryFrom = topEntryAt.full();
            const uint32_t node = as<HierNodeSlot>(hierNodeSlot)->node;
            // type: a3 HierHeadRef
            as<HierHeadRef>(headSlot)->head = node;
            call.leave(v0, node);
            call.leave(v1, hierNodeSlot);
            call.leave64(a1, topEntryFrom);
        }
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        if (call.callGuest(8, kCopyVector, kTo, {argIn(a0, hdstack + 0x10), argIn(a1, topEntrySaved + 0x10)}))
            return;
        [[fallthrough]];
    case kTo:
    {
        const uint32_t entry = topEntrySaved, out = hdstack;
        // type: entry HdStack
        constexpr uint64_t kLowMask = 0xfffffffff800ffffull;
        const uint64_t high = static_cast<uint64_t>(as<HdStack>(entry)->nodeId & 0x3fff) << 32;
        uint64_t merged = (call.read<uint64_t>(out + 0x28) & 0xffffc000ffffffffull) | high;
        call.write<uint64_t>(out + 0x28, merged);
        const uint64_t low =
            (static_cast<uint64_t>(static_cast<int64_t>(as<HdStack>(entry)->nodeFields << 16) >> 32) & 0x7ff) << 16;
        merged = (merged & kLowMask) | low;
        call.write<uint64_t>(out + 0x28, merged);
        const uint32_t left = as<HdStack>(entry)->nodeCount - 1;
        {
            const uint32_t matrixIndex = as<HdStack>(entry)->matrixIndex;
            const uint32_t animInst = as<HdStack>(entry)->animInst;
            call.write<uint16_t>(out + 0x28, static_cast<uint16_t>(matrixIndex));
            call.write<uint32_t>(out + 0x30, animInst);
            as<HdStack>(entry)->nodeCount = left;
            call.leave(v0, left);
            call.leave(v1, matrixIndex);
            call.leave(a0, animInst);
            call.leave(a1, 0xf800ffffu);
        }
        if (left == 0)
        {
            const uint32_t index = sdata->hdStackIdx_4fbee0 - 1;
            sdata->hdStackIdx_4fbee0 = index;
            return finish(index);
        }
        call.leave(v0, as<HdStack>(entry)->nodes + 4);
        as<HdStack>(entry)->nodes = call.reg(v0);
        return finish(sdata->hdStackIdx_4fbee0);
    }
    default:
        break;
    }
}
TMB_RESUMES(0x1d1c98, 0x1d1ce0u, 0x1d1cecu);

// void hdSetModelMode(_hierhead *node): the line-of-sight tests in model mode (hdModelMode 1) against node
// (worldEpNode).
TMB_ROUTINE(0x1d28d8, "hdSetModelMode__FP9_hierhead", leaf, none)
{
    const uint32_t hierhead = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 1);
    sdata->worldEpNode = hierhead;
    sdata->hdModelMode = 1;
}
TMB_WAITS(0x1d28d8);

// void hdLosCsTest(_fvector *from, _fvector *to, _hdResult *result, int ignoreInteractive, int arg): hdLosTest(from,
// to, result, arg) with hdIgnoreInteractive set from the fourth argument and doCSTest 1 for its length.
TMB_ROUTINE(0x1d0288, "hdLosCsTest__FP8_fvectorT0P9_hdResultii", calls, none)
{
    enum
    {
        v0 = 2, a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kLosTest = 0x1d02b8, kTested = 0x1d02a4
    };
    const RegVar ignoredHandle{call, a3}; // a3, role 0
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        sdata->hdIgnoreInteractive_4fbeec = ignoredHandle;
        call.leave(v0, 1);
        sdata->doCSTest = 1;
        if (call.callGuest(8, kLosTest, kTested, {argIn64(a3, call.reg64(t0))}))
            return;
    }
    else if (call.from != kTested)
        return;
    call.close64(0x10, {{ra, 0}});
    sdata->doCSTest = 0;
}
TMB_RESUMES(0x1d0288, 0x1d02a4u);
TMB_WAITS(0x1d0288);
// int hdLosTest(_fvector *from, _fvector *to, _hdResult *result, int camera): the line-of-sight test from..to.
// cameraTest = camera. With no result the one at sp is used and losFirstHit = 1 (any hit will do), else losFirstHit
// = 0; hdResult = it, cleared (memset 64). hdTestPt = to, hdMatIdx 0, hdPrevPt = from; the terrain is tested first
// (terrainCollision into the result at sp + 0x40; hit byte +0x30, its squared distance from from at +0x24). A
// terrain hit with losFirstHit returns 0 at once. Then hdWalkColGrid; the result is the closer of the terrain's and
// hdClosestResult's (with losFirstHit, an object hit is taken as soon as it exists), copied into hdResult (64
// bytes). A hit's +0x24 becomes the distance (fsqrt of the squared one; sqrtf when that is not a number). Returns 1
// when nothing was hit (the hit byte xor 1), 0 otherwise. s2 from, s0 to then the result, s1 sp + 0x40 (s1 kept at
// sp + 0xb0).
TMB_ROUTINE(0x1d02b8, "hdLosTest__FP8_fvectorT0P9_hdResulti", calls, none)
{
    uint32_t terrainDistSq;
    uint32_t positionWord4;
    uint64_t terrainHit;
    uint32_t losFirstHit;
    uint32_t losFirstHit2;
    uint64_t terrainHit2;
    uint64_t terrainHit3;
    uint32_t hdClosestResult;
    uint32_t hdResult3;
    uint64_t hit;
    uint64_t hit2;
    uint64_t closestHit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdWalkColGrid = 0x1d0538, kMathfDotProduct = 0x1da710, kMathfSubVector = 0x1daf28, kTerrainCollision = 0x1f2140, kSqrtf = 0x2142d0, kMemset = 0x21d0b8, kResultCleared = 0x1d0304, kTerrainCleared = 0x1d0324, kTerrainTested = 0x1d0334, kTerrainOffset = 0x1d0350, kTerrainDistance = 0x1d035c, kObjectsTested = 0x1d0378, kDistanceFixed = 0x1d0508
    };
    const RegVar resultSlot{call, v1}; // v1, role 13
    const RegVar closestAt{call, a1}; // a1, role 9
    const RegVar resultOut{call, a2}; // a2, role 0
    const RegVar closestSrc{call, a2}; // a2, role 7
    const RegVar isCameraTest{call, a3}; // a3, role 0
    const RegVar toPoint{call, s0}; // s0, role 1
    const RegVar terrainOffsetAt{call, s0}; // s0, role 2
    const RegVar resultAt{call, s0}; // s0, role 3
    const RegVar terrainResultAt{call, s1}; // s1, role 1
    const RegVar fromPoint{call, s2}; // s2, role 1
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hitDistance = f[0]; // f0, role 9
    switch (call.from)
    {
    case 0:
        break;
    case kResultCleared:
        goto resultCleared;
    case kTerrainCleared:
        goto terrainCleared;
    case kTerrainTested:
        goto terrainTested;
    case kTerrainOffset:
        goto terrainOffset;
    case kTerrainDistance:
        goto terrainDistance;
    case kObjectsTested:
        goto objectsTested;
    case kDistanceFixed:
        goto distanceFixed;
    default:
        return;
    }
    call.open64(0xe0, {{s2, 0xc0}, {s0, 0xa0}, {ra, 0xd0}});
    sdata->cameraTest = isCameraTest;
    fromPoint.setFull(call.reg64(a0));
    fvector = fromPoint;
    toPoint.setFull(call.reg64(a1));
    as<HdLosTestFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (resultOut.full() == 0)
    {
        call.leave(v0, 1);
        sdata->hdResult_4fbedc = call.sp();
        sdata->losFirstHit = 1u;
    }
    else
    {
        sdata->hdResult_4fbedc = resultOut;
        sdata->losFirstHit = 0;
    }
    if (call.callGuest(8, kMemset, kResultCleared, {argIn(a0, sdata->hdResult_4fbedc), argIn(a1, 0), argIn(a2, 0x40)})) return;
resultCleared:
    terrainResultAt = call.sp() + offsetof(HdLosTestFrame, terrainResult);
    sdata->hdTestPt_4fbecc = toPoint;
    sdata->hdMatIdx_4fbee4 = 0;
    call.move(a0, s1);
    sdata->hdPrevPt_4fbed0 = fvector;
    if (call.callGuest(8, kMemset, kTerrainCleared, {argIn(a1, 0), argIn(a2, 0x40)})) return;
terrainCleared:
    if (call.callGuest(8, kTerrainCollision, kTerrainTested, {argIn(a0, sdata->hdPrevPt_4fbed0), argIn64(a2, terrainResultAt.full()), argIn(a1, sdata->hdTestPt_4fbecc)})) return;
terrainTested:
    terrainHit = static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit));
    call.leave64(v1, terrainHit);
    terrainOffsetAt = call.sp() + offsetof(HdLosTestFrame, terrainOffset);
    if (terrainHit != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kTerrainOffset, {argIn(a2, sdata->hdPrevPt_4fbed0), argIn64(a1, terrainResultAt.full()), argIn64(a0, terrainOffsetAt.full())})) return;
    terrainOffset:
        call.move(a0, s0);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfDotProduct, kTerrainDistance)) return;
    terrainDistance:
        losFirstHit = sdata->losFirstHit;
        call.leave(v0, losFirstHit);
        as<HdLosTestFrame>(call.sp())->terrainDistSq = f[0];
        if (wide(losFirstHit) != 0)
        {
            call.leave(v0, 0);
            goto done;
        }
    }
    if (call.callGuest(8, kHdWalkColGrid, kObjectsTested)) return;
objectsTested:
    losFirstHit2 = sdata->losFirstHit;
    call.leave(v0, losFirstHit2);
    call.leave(v1, 0x550000);
    if (wide(losFirstHit2) != 0)
    {
        {
            const uint32_t closestResult = 0x550000u - 0x780;
            closestHit = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(closestResult + 0x30)));
            const uint64_t closestFirstWord = call.read<uint64_t>(0x550000u - 0x780);
            call.leave64(v0, closestHit);
            call.leave64(a0, closestFirstWord);
            closestSrc = closestResult;
        }
        if (closestHit == 0)
            goto checkTerrain;
        {
            const uint32_t hdResult = sdata->hdResult_4fbedc;
            // type: hdResult HdResult
            call.write<uint64_t>(hdResult, call.reg64(a0));
            const uint64_t hdClosestResult_54f880 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x8);
            call.write<uint64_t>(hdResult + 8, hdClosestResult_54f880);
            const uint64_t hdClosestResult_54f8802 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x10);
            call.write<uint64_t>(hdResult + 0x10, hdClosestResult_54f8802);
            const uint64_t hdClosestResult_54f8803 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x18);
            call.write<uint64_t>(hdResult + 0x18, hdClosestResult_54f8803);
            const uint64_t hdClosestResult_54f8804 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x20);
            call.write<uint64_t>(hdResult + 0x20, hdClosestResult_54f8804);
            const uint64_t hdClosestResult_54f8805 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x28);
            call.write<uint64_t>(hdResult + 0x28, hdClosestResult_54f8805);
            const uint64_t hdClosestResult_54f8806 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x30);
            call.write<uint64_t>(hdResult + 0x30, hdClosestResult_54f8806);
            const uint64_t hdClosestResult_54f8807 = element<&GameBss::hdClosestResult_54f880>(closestSrc + 0x38);
            call.write<uint64_t>(hdResult + 0x38, hdClosestResult_54f8807);
            call.leave(v0, 0);
            call.leave64(v1, hdClosestResult_54f8807);
            call.leave64(a0, hdClosestResult_54f8806);
            call.leave(a1, hdResult);
        }
        goto done;
    }
    {
        hdClosestResult = call.reg(v1) - 0x780;
        // type: hdClosestResult HdClosestResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdClosestResult>(hdClosestResult)->hit));
        closestAt = hdClosestResult;
    }
    {
        const bool c = hit == 0;
        terrainHit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit));
        call.leave64(v0, terrainHit2);
        if (!c)
        {
            terrainDistSq = as<HdLosTestFrame>(call.sp())->terrainDistSq;
            f[0] = terrainDistSq;
            if (terrainHit2 != 0)
            {
                positionWord4 = as<Vehicle>(hdClosestResult - 0x1b0)->positionWord4;
                f[1] = positionWord4;
                bozo::fcompare(ctx, bozo::ps2f::lt(positionWord4, terrainDistSq));
                call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResult);
                if (!bozo::fcond(ctx))
                    goto takeTerrain;
            }
            {
                const uint64_t closestWord0 = call.read<uint64_t>(call.reg(v1) - 0x780);
                const uint32_t hdResult_4fbedc = sdata->hdResult_4fbedc;
                as<CameraLos>(hdResult_4fbedc)->result00 = closestWord0;
                const uint64_t hdClosestResult_54f8808 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x8);
                element<&Camera::los>(hdResult_4fbedc).result08 = hdClosestResult_54f8808;
                const uint64_t hdClosestResult_54f8809 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x10);
                element<&Camera::los>(hdResult_4fbedc).result10 = hdClosestResult_54f8809;
                const uint64_t hdClosestResult_54f88010 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x18);
                element<&Camera::los>(hdResult_4fbedc).result18 = hdClosestResult_54f88010;
                const uint64_t hdClosestResult_54f88011 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x20);
                element<&Camera::los>(hdResult_4fbedc).result20 = hdClosestResult_54f88011;
                const uint64_t hdClosestResult_54f88012 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x28);
                element<&Camera::los>(hdResult_4fbedc).result28 = hdClosestResult_54f88012;
                const uint64_t hdClosestResult_54f88013 = element<&GameBss::hdClosestResult_54f880>(closestAt + 0x30);
                element<&Camera::los>(hdResult_4fbedc).result30 = hdClosestResult_54f88013;
                // type: a1 HdClosestResult
                const uint64_t tail38 = as<HdClosestResult>(closestAt)->tail38;
                element<&Camera::los>(hdResult_4fbedc).result38 = tail38;
                call.leave64(v0, tail38);
                call.leave64(v1, hdClosestResult_54f88013);
                call.leave(a0, hdResult_4fbedc);
            }
            goto distance;
        }
    }
checkTerrain:
    terrainHit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit));
    {
        const bool c = terrainHit3 == 0;
        call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResult);
        if (c)
            goto distance;
    }
takeTerrain:
    {
        const uint32_t hdResult2 = sdata->hdResult_4fbedc;
        // type: hdResult2 HdResult
        call.write<uint64_t>(hdResult2, call.reg64(v0));
        const uint64_t terrainResultQ1 = as<HdLosTestFrame>(call.sp())->terrainResultQ1;
        call.write<uint64_t>(hdResult2 + 8, terrainResultQ1);
        const uint64_t terrainResultQ2 = as<HdLosTestFrame>(call.sp())->terrainResultQ2;
        call.write<uint64_t>(hdResult2 + 0x10, terrainResultQ2);
        const uint64_t terrainResultQ3 = as<HdLosTestFrame>(call.sp())->terrainResultQ3;
        call.write<uint64_t>(hdResult2 + 0x18, terrainResultQ3);
        const uint64_t terrainResultQ4 = as<HdLosTestFrame>(call.sp())->terrainResultQ4;
        call.write<uint64_t>(hdResult2 + 0x20, terrainResultQ4);
        const uint64_t terrainResultQ5 = as<HdLosTestFrame>(call.sp())->terrainResultQ5;
        call.write<uint64_t>(hdResult2 + 0x28, terrainResultQ5);
        const uint64_t terrainResultQ6 = as<HdLosTestFrame>(call.sp())->terrainResultQ6;
        call.write<uint64_t>(hdResult2 + 0x30, terrainResultQ6);
        const uint64_t terrainResultQ7 = as<HdLosTestFrame>(call.sp())->terrainResultQ7;
        call.write<uint64_t>(hdResult2 + 0x38, terrainResultQ7);
        call.leave(a0, hdResult2);
    }
distance:
    {
        hdResult3 = sdata->hdResult_4fbedc;
        // type: hdResult3 HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult3)->hit));
        call.leave64(v0, hit2);
        call.leave(v1, hdResult3);
        resultAt = hdResult3;
    }
    if (hit2 != 0)
    {
        {
            const uint32_t fromX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t pointX = as<HdResult>(hdResult3)->pointX;
            const uint32_t fromY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            const uint32_t hitDx = bozo::fsub(ctx, pointX, fromX);
            const uint32_t fromZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t dxSquared = bozo::fmul(ctx, hitDx, hitDx);
            as<HdLosTestFrame>(call.sp())->dxSq = dxSquared;
            const uint32_t pointY = as<HdResult>(hdResult3)->pointY;
            const uint32_t hitDy = bozo::fsub(ctx, pointY, fromY);
            const uint32_t dySquared = bozo::fmul(ctx, hitDy, hitDy);
            as<HdLosTestFrame>(call.sp())->dySq = dySquared;
            const uint32_t dxySquared = bozo::fadd(ctx, dxSquared, dySquared);
            const uint32_t pointZ = as<HdResult>(hdResult3)->pointZ;
            const uint32_t hitDz = bozo::fsub(ctx, pointZ, fromZ);
            const uint32_t dzSquared = bozo::fmul(ctx, hitDz, hitDz);
            const uint32_t distSquared = bozo::fadd(ctx, dxySquared, dzSquared);
            const uint32_t root = bozo::fsqrt(ctx, distSquared);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            as<HdLosTestFrame>(call.sp())->dzSq = dzSquared;
            f[0] = root;
            f[1] = dzSquared;
            f[2] = dxySquared;
            f[3] = fromZ;
            f[12] = distSquared;
        }
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrtf, kDistanceFixed)) return;
        distanceFixed:
            resultSlot = sdata->hdResult_4fbedc;
        }
        // type: s0 HdResult
        as<HdResult>(resultAt)->depth = hitDistance;
    }
    // type: v1 HdResult
    {
        const uint32_t hit3 = as<HdResult>(resultSlot)->hit;
        const uint64_t missFlag = wide(hit3) ^ 0x1ull;
        const uint32_t missShifted = static_cast<uint32_t>(missFlag) << 24;
        const uint32_t missResult = static_cast<uint32_t>(static_cast<int32_t>(missShifted) >> 24);
        call.leave(v0, missResult);
    }
done:
    call.leave64(ra, as<HdLosTestFrame>(call.sp())->savedRa);
    call.leave64(s2, as<HdLosTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdLosTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdLosTestFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x1d02b8, 0x1d0304u, 0x1d0324u, 0x1d0334u, 0x1d0350u, 0x1d035cu, 0x1d0378u, 0x1d0508u);
TMB_WAITS(0x1d02b8);

// void hdWalkColGrid(void): walks the collision grid cells crossed by the segment hdPrevPt..hdTestPt. hdClosestResult
// (0x54f880) is cleared with its distance (+0x24) 10000.0f. The segment's x and y extents are clipped to the grid
// (colGrid: +0xc/+0x10 minimum x/y, +0x14/+0x18 maximum, +8 the cell size): f24/f22 the entry/exit fractions (from
// -FLT_MAX/FLT_MAX at 0x4fb898/0x4fb89c, kept in 0..1; a coordinate that barely moves, within 0.001f, must lie inside
// the grid). f26/f25 the fraction step of one cell in x/y, f23/f21 the fraction of the next x/y cell edge (floorf of
// the cell index). From f24 the segment is cut at each next cell edge (the smaller of f23 + f26 and f21 + f25, capped
// at f22) and each piece (sp + 0x10..sp + 0x20) goes to hdColGrid, until one reports a hit, the exit fraction is
// reached or 1001 pieces were tested. f20..f27 saved at sp + 0x70..0xa8, f27 0.001f, f20 the piece end (and 0); s0
// hdClosestResult then the piece end, s1 0x500000 then the piece start, s2 the piece count.
TMB_ROUTINE(0x1d0538, "hdWalkColGrid__Fv", calls, none)
{
    uint32_t c10000;
    uint32_t deltaX3;
    uint32_t deltaY2;
    uint32_t cellFracStepY;
    uint32_t pieceStartDz;
    uint32_t deltaZ;
    uint32_t rowAbsDeltaY;
    uint32_t pieceStartBaseX;
    uint32_t rowCellSize;
    uint32_t colGrid3;
    uint32_t hdPrevPt_4fbed0;
    uint32_t hdPrevPt_4fbed02;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdColGrid = 0x1d0988, kMathfSubVector = 0x1daf28, kFloorf = 0x2139b8, kMemset = 0x21d0b8, kClosestCleared = 0x1d0594, kDelta = 0x1d05b0, kColumnEdge = 0x1d0790, kRowEdge = 0x1d07fc, kPieceTested = 0x1d0928, kPiece = 0x1d0868
    };
    const RegVar prevPoint{call, v1}; // v1, role 4,8
    const RegVar gridAt{call, v0}; // v0, role 4,6
    const RegVar pieceHit{call, v0}; // v0, role 9
    const RegVar morePieces{call, v0}; // v0, role 10
    const RegVar limitsPage{call, s1}; // s1, role 1
    const RegVar pieceStartAt{call, s1}; // s1, role 2
    const RegVar pieceCount{call, s2}; // s2, role 3,4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pieceEndFrac = f[20]; // f20, role 4,5
    uint32_t &absDeltaX = f[0]; // f0, role 4
    uint32_t &gridMinX = f[0]; // f0, role 6
    uint32_t &gridMaxX = f[0]; // f0, role 7
    uint32_t &absDeltaY = f[0]; // f0, role 8,16
    uint32_t &gridMinY = f[0]; // f0, role 10
    uint32_t &gridMaxY = f[0]; // f0, role 11
    uint32_t &floorColumn = f[0]; // f0, role 14
    uint32_t &floorRow = f[0]; // f0, role 18
    uint32_t &prevX = f[1]; // f1, role 4
    uint32_t &deltaXSize = f[2]; // f2, role 5
    uint32_t &segmentDeltaY = f[6]; // f6, role 5,8
    uint32_t &nextEdgeY = f[21]; // f21
    uint32_t &exitFrac = f[22]; // f22
    uint32_t &nextEdgeX = f[23]; // f23
    uint32_t &entryFrac = f[24]; // f24
    uint32_t &cellStepY = f[25]; // f25
    uint32_t &cellStepX = f[26]; // f26
    uint32_t &epsilon = f[27]; // f27
    switch (call.from)
    {
    case 0:
        break;
    case kClosestCleared:
        goto closestCleared;
    case kDelta:
        goto delta;
    case kColumnEdge:
        goto columnEdge;
    case kRowEdge:
        goto rowEdge;
    case kPiece:
        goto piece;
    case kPieceTested:
        goto pieceTested;
    default:
        return;
    }
    call.open64(0xb0, {{s0, 0x30}, {s1, 0x40}, {ra, 0x60}, {s2, 0x50}});
    {
        as<HdWalkColGridFrame>(call.sp())->savedF24 = f[24];
        as<HdWalkColGridFrame>(call.sp())->savedF22 = f[22];
        as<HdWalkColGridFrame>(call.sp())->savedF27 = f[27];
        as<HdWalkColGridFrame>(call.sp())->savedF26 = f[26];
        as<HdWalkColGridFrame>(call.sp())->savedF25 = f[25];
        as<HdWalkColGridFrame>(call.sp())->savedF23 = f[23];
        as<HdWalkColGridFrame>(call.sp())->savedF21 = f[21];
        as<HdWalkColGridFrame>(call.sp())->savedF20 = f[20];
        entryFrac = call.read<uint32_t>(0x500000u - 0x4768);
        exitFrac = call.read<uint32_t>(0x500000u - 0x4764);
        call.leave(v0, 0x500000);
        call.leave(a0, sym::hdClosestResult_54f880.address);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
        call.leave(s0, sym::hdClosestResult_54f880.address);
        limitsPage = 0x500000;
    }
    if (call.callGuest(8, kMemset, kClosestCleared)) return;
closestCleared:
    epsilon = 0x3a83126fu; // 0.001f
    c10000 = 0x461c4000u; // 10000.0f
    f[0] = c10000;
    call.move(a0, sp);
    call.leave(a1, sdata->hdTestPt_4fbecc);
    call.leave(a2, sdata->hdPrevPt_4fbed0);
    call.write<uint32_t>(call.reg(s0) + 0x24, c10000);
    if (call.callGuest(8, kMathfSubVector, kDelta)) return;
delta:
    deltaX3 = as<HdWalkColGridFrame>(call.sp())->deltaX;
    f[3] = deltaX3;
    absDeltaX = deltaX3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(epsilon, absDeltaX));
    colGrid3 = sdata->colGrid;
    gridAt = colGrid3;
    if (bozo::fcond(ctx))
    {
        hdPrevPt_4fbed0 = sdata->hdPrevPt_4fbed0;
        call.leave(v1, hdPrevPt_4fbed0);
        {
            const uint32_t clipMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid3)->minX);
            const uint32_t prevPtX = std::bit_cast<uint32_t>(as<FVector>(hdPrevPt_4fbed0)->x);
            const uint32_t clipMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid3)->maxX);
            const uint32_t toMinX = bozo::fsub(ctx, clipMinX, prevPtX);
            const uint32_t toMaxX = bozo::fsub(ctx, clipMaxX, prevPtX);
            const uint32_t minFracX = bozo::fdiv(ctx, toMinX, deltaX3);
            const uint32_t maxFracX = bozo::fdiv(ctx, toMaxX, deltaX3);
            bozo::fcompare(ctx, bozo::ps2f::lt(minFracX, maxFracX));
            f[0] = minFracX;
            f[1] = maxFracX;
            f[2] = prevPtX;
            entryFrac = minFracX;
        }
        if (bozo::fcond(ctx))
        {
            exitFrac = f[1];
            goto clipY;
        }
        entryFrac = f[1];
        exitFrac = f[0];
    }
    else
    {
        hdPrevPt_4fbed02 = sdata->hdPrevPt_4fbed0;
        prevPoint = hdPrevPt_4fbed02;
        // type: v1 FVector
        prevX = std::bit_cast<uint32_t>(as<FVector>(hdPrevPt_4fbed02)->x);
        gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minX);
        bozo::fcompare(ctx, bozo::ps2f::lt(prevX, gridMinX));
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto outside;
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxX, prevX));
        call.leave64(s2, as<HdWalkColGridFrame>(call.sp())->savedS2);
        if (bozo::fcond(ctx))
            goto outsideFar;
    }
clipY:
    deltaY2 = as<HdWalkColGridFrame>(call.sp())->deltaY;
    f[6] = deltaY2;
    absDeltaY = deltaY2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(epsilon, absDeltaY));
    if (!bozo::fcond(ctx))
    {
        // type: v1 FVector
        f[1] = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->y);
    }
    else
    {
        {
            const uint32_t prevPtY = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->y);
            const uint32_t clipMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minY);
            const uint32_t clipMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->maxY);
            const uint32_t toMinY = bozo::fsub(ctx, clipMinY, prevPtY);
            const uint32_t toMaxY = bozo::fsub(ctx, clipMaxY, prevPtY);
            const uint32_t minFracY = bozo::fdiv(ctx, toMinY, deltaY2);
            const uint32_t maxFracY = bozo::fdiv(ctx, toMaxY, deltaY2);
            bozo::fcompare(ctx, bozo::ps2f::lt(minFracY, maxFracY));
            f[0] = minFracY;
            f[1] = maxFracY;
            f[2] = toMaxY;
        }
        if (bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(entryFrac, f[0]));
            if (bozo::fcond(ctx))
            {
                entryFrac = f[0];
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], exitFrac));
            if (bozo::fcond(ctx))
            {
                exitFrac = f[1];
               goto clamp;
            }
            goto clamp;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(entryFrac, f[1]));
        if (bozo::fcond(ctx))
        {
            entryFrac = f[1];
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], exitFrac));
        if (bozo::fcond(ctx))
        {
            exitFrac = f[0];
           goto clamp;
        }
        goto clamp;
    }
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], gridMinY));
    call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto outside;
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxY, f[1]));
    call.leave64(s2, as<HdWalkColGridFrame>(call.sp())->savedS2);
    if (bozo::fcond(ctx))
        goto outsideFar;
clamp:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(entryFrac, 0u));
    if (bozo::fcond(ctx))
    {
        entryFrac = 0u;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, exitFrac));
    if (bozo::fcond(ctx))
    {
        exitFrac = 0x3f800000u;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, entryFrac));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(exitFrac, f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(exitFrac, entryFrac));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    deltaXSize = f[3] & 0x7FFFFFFFu;
    nextEdgeX = call.read<uint32_t>(limitsPage - 0x4764);
    bozo::fcompare(ctx, bozo::ps2f::lt(epsilon, deltaXSize));
    cellStepX = f[20];
    if (bozo::fcond(ctx))
    {
        {
             // type: v1 FVector
            const uint32_t colStartPrevX = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->x);
            const uint32_t startMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minX);
            const uint32_t startCellSizeX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->cellSize);
            const uint32_t startOffX = bozo::fsub(ctx, colStartPrevX, startMinX);
            const uint32_t cellFracStepX = bozo::fdiv(ctx, startCellSizeX, deltaXSize);
            const uint32_t startColF = bozo::fdiv(ctx, startOffX, startCellSizeX);
            f[0] = startMinX;
            f[1] = startCellSizeX;
            f[12] = startColF;
            cellStepX = cellFracStepX;
        }
        if (call.callGuest(8, kFloorf, kColumnEdge)) return;
    columnEdge:
        {
            const uint32_t colGrid = sdata->colGrid;
            const uint32_t fVector = sdata->hdPrevPt_4fbed0;
            {
                 // type: fVector FVector
                const uint32_t colCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->cellSize);
                const uint32_t colMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->minX);
                const uint32_t colEdgeOff = bozo::fmul(ctx, floorColumn, colCellSize);
                const uint32_t colEdgePrevX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
                const uint32_t deltaX = as<HdWalkColGridFrame>(call.sp())->deltaX;
                const uint32_t colEdgeX = bozo::fadd(ctx, colEdgeOff, colMinX);
                const uint32_t toColEdge = bozo::fsub(ctx, colEdgeX, colEdgePrevX);
                const uint32_t colEdgeFrac = bozo::fdiv(ctx, toColEdge, deltaX);
                f[0] = toColEdge;
                f[1] = deltaX;
                f[2] = colEdgePrevX;
                f[3] = colMinX;
                nextEdgeX = colEdgeFrac;
            }
            gridAt = colGrid;
            call.leave(v1, fVector);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], nextEdgeX));
        if (bozo::fcond(ctx))
        {
            nextEdgeX = bozo::fsub(ctx, nextEdgeX, cellStepX);
        }
        segmentDeltaY = as<HdWalkColGridFrame>(call.sp())->deltaY;
    }
    absDeltaY = segmentDeltaY & 0x7FFFFFFFu;
    cellStepY = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(epsilon, absDeltaY));
    nextEdgeY = call.read<uint32_t>(limitsPage - 0x4764);
    if (bozo::fcond(ctx))
    {
        {
             // type: v1 FVector
            const uint32_t rowStartPrevY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
            const uint32_t startMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minY);
            const uint32_t startCellSizeY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->cellSize);
            const uint32_t startOffY = bozo::fsub(ctx, rowStartPrevY, startMinY);
            const uint32_t startRowF = bozo::fdiv(ctx, startOffY, startCellSizeY);
            f[0] = startMinY;
            f[1] = startCellSizeY;
            f[12] = startRowF;
        }
        if (call.callGuest(8, kFloorf, kRowEdge)) return;
    rowEdge:
        {
            const uint32_t colGrid2 = sdata->colGrid;
            f[5] = cellStepY;
            const uint32_t fVector2 = sdata->hdPrevPt_4fbed0;
            {
                 // type: fVector2 FVector
                rowCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->cellSize);
                const uint32_t rowMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->minY);
                const uint32_t rowEdgeOff = bozo::fmul(ctx, floorRow, rowCellSize);
                const uint32_t rowEdgePrevY = std::bit_cast<uint32_t>(as<FVector>(fVector2)->y);
                const uint32_t deltaY = as<HdWalkColGridFrame>(call.sp())->deltaY;
                const uint32_t rowEdgeY = bozo::fadd(ctx, rowEdgeOff, rowMinY);
                rowAbsDeltaY = deltaY & 0x7FFFFFFFu;
                const uint32_t toRowEdge = bozo::fsub(ctx, rowEdgeY, rowEdgePrevY);
                const uint32_t rowEdgeFrac = bozo::fdiv(ctx, toRowEdge, deltaY);
                f[0] = toRowEdge;
                f[1] = rowAbsDeltaY;
                f[2] = rowMinY;
                f[3] = rowEdgePrevY;
                f[4] = rowCellSize;
                f[6] = deltaY;
                nextEdgeY = rowEdgeFrac;
            }
            call.leave(v0, colGrid2);
            prevPoint = fVector2;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[5], nextEdgeY));
        cellFracStepY = bozo::fdiv(ctx, rowCellSize, rowAbsDeltaY);
        cellStepY = cellFracStepY;
        if (bozo::fcond(ctx))
        {
            nextEdgeY = bozo::fsub(ctx, nextEdgeY, cellFracStepY);
        }
    }
    f[20] = entryFrac;
    f[4] = f[20];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], exitFrac));
    pieceCount = 0;
    if (!bozo::fcond(ctx))
        goto done;
    pieceStartAt = call.sp() + offsetof(HdWalkColGridFrame, pieceStartX);
    call.leave(s0, call.sp() + offsetof(HdWalkColGridFrame, pieceEndX));
    goto pieceStart;
piece:
    segmentDeltaY = as<HdWalkColGridFrame>(call.sp())->deltaY;
pieceStart:
    {
        const uint32_t nextFracX = bozo::fadd(ctx, nextEdgeX, cellStepX);
        const uint32_t nextFracY = bozo::fadd(ctx, nextEdgeY, cellStepY);
        bozo::fcompare(ctx, bozo::ps2f::lt(nextFracX, nextFracY));
        f[2] = nextFracY;
        f[3] = nextFracX;
        f[20] = nextFracX;
    }
    if (!bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
        pieceEndFrac = f[2];
        if (bozo::fcond(ctx))
        {
            nextEdgeY = pieceEndFrac;
            goto capPiece;
        }
        nextEdgeY = pieceEndFrac;
    }
    nextEdgeX = pieceEndFrac;
capPiece:
    bozo::fcompare(ctx, bozo::ps2f::lt(exitFrac, pieceEndFrac));
    if (bozo::fcond(ctx))
    {
        pieceEndFrac = exitFrac;
    }
    {
        const uint32_t deltaX2 = as<HdWalkColGridFrame>(call.sp())->deltaX;
        const uint32_t pieceStartDy = bozo::fmul(ctx, f[4], segmentDeltaY);
         // type: v1 FVector
        pieceStartBaseX = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->x);
        const uint32_t pieceEndDy = bozo::fmul(ctx, pieceEndFrac, segmentDeltaY);
        const uint32_t pieceStartDx = bozo::fmul(ctx, f[4], deltaX2);
        deltaZ = as<HdWalkColGridFrame>(call.sp())->deltaZ;
        const uint32_t pieceEndDx = bozo::fmul(ctx, pieceEndFrac, deltaX2);
        f[0] = pieceStartDx;
        f[2] = pieceEndDx;
        f[5] = pieceStartDy;
        f[6] = pieceEndDy;
    }
    call.move(a0, s1);
    pieceStartDz = bozo::fmul(ctx, f[4], deltaZ);
    f[4] = pieceStartDz;
    call.move(a1, s0);
    {
        const uint32_t startPosX = bozo::fadd(ctx, pieceStartBaseX, f[0]);
        const uint32_t pieceEndDz = bozo::fmul(ctx, pieceEndFrac, deltaZ);
        as<HdWalkColGridFrame>(call.sp())->pieceStartX = startPosX;
        const uint32_t pieceStartBaseY = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->y);
        const uint32_t startPosY = bozo::fadd(ctx, pieceStartBaseY, f[5]);
        as<HdWalkColGridFrame>(call.sp())->pieceStartY = startPosY;
        const uint32_t pieceStartBaseZ = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->z);
        const uint32_t startPosZ = bozo::fadd(ctx, pieceStartBaseZ, pieceStartDz);
        as<HdWalkColGridFrame>(call.sp())->pieceStartZ = startPosZ;
        const uint32_t pieceEndBaseX = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->x);
        const uint32_t endPosX = bozo::fadd(ctx, pieceEndBaseX, f[2]);
        as<HdWalkColGridFrame>(call.sp())->pieceEndX = endPosX;
        const uint32_t pieceEndBaseY = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->y);
        const uint32_t endPosY = bozo::fadd(ctx, pieceEndBaseY, f[6]);
        as<HdWalkColGridFrame>(call.sp())->pieceEndY = endPosY;
        const uint32_t pieceEndBaseZ = std::bit_cast<uint32_t>(as<FVector>(prevPoint)->z);
        const uint32_t endPosZ = bozo::fadd(ctx, pieceEndBaseZ, pieceEndDz);
        as<HdWalkColGridFrame>(call.sp())->pieceEndZ = endPosZ;
        f[0] = endPosZ;
        f[1] = endPosY;
        f[3] = pieceEndDz;
    }
    if (call.callGuest(8, kHdColGrid, kPieceTested)) return;
pieceTested:
    pieceCount = pieceCount + 1;
    if (pieceHit.full() == 0)
    {
        morePieces = static_cast<int64_t>(pieceCount.full()) < 1001;
        f[4] = pieceEndFrac;
        if (morePieces.full() == 0)
            goto done;
        bozo::fcompare(ctx, bozo::ps2f::lt(pieceEndFrac, exitFrac));
        call.leave(v1, sdata->hdPrevPt_4fbed0);
        if (bozo::fcond(ctx))
        {
            if (call.checkpoint(32, kPiece)) return;
            goto piece;
        }
    }
done:
    call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
outside:
    call.leave64(s2, as<HdWalkColGridFrame>(call.sp())->savedS2);
outsideFar:
    call.leave64(s1, as<HdWalkColGridFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdWalkColGridFrame>(call.sp())->savedS0);
    f[27] = as<HdWalkColGridFrame>(call.sp())->savedF27;
    f[26] = as<HdWalkColGridFrame>(call.sp())->savedF26;
    f[25] = as<HdWalkColGridFrame>(call.sp())->savedF25;
    f[24] = as<HdWalkColGridFrame>(call.sp())->savedF24;
    f[23] = as<HdWalkColGridFrame>(call.sp())->savedF23;
    f[22] = as<HdWalkColGridFrame>(call.sp())->savedF22;
    f[21] = as<HdWalkColGridFrame>(call.sp())->savedF21;
    f[20] = as<HdWalkColGridFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1d0538, 0x1d0594u, 0x1d05b0u, 0x1d0790u, 0x1d07fcu, 0x1d0868u, 0x1d0928u);
TMB_WAITS(0x1d0538);

// int hdColGrid(_fvector *from, _fvector *to): one piece of the line of sight against the objects of the grid cell
// holding its middle (colGrid: +0xc/+0x10 minimum x/y, +0x14/+0x18 maximum, +8 cell size, short +4 row length,
// +0x20 the cells, +0x1c the per cell lists of moving objects). Outside the grid: 0. hdGridStartPt/hdGridEndPt =
// from/to (kept at sp + 0x60/0x64, the cell at sp + 0x68; a negative cell prints "Bad collision cell in grid test"
// with it). Each item of the cell's list (s6; +0 next, +4 the item: +4 the count, +8 the node pointers) is set up
// on hdCurStack (0x551e40: hdMatIdx, hdStackIdx, +0x30 = 0, the doubleword +0x28 cleared with bit 32 set, half 0;
// unit matrix at hdMatStack; from/to copied; tracingGrid 1) and its leading nodes walked by type (low 6 bits of the
// first word, table 0x4f2890 by type - 1): 1 a sphere (passes unless flags +0xa have 8, or 0x100 with cameraTest),
// 3 a translation, 4 a transform (matrix stacked by mathfMulMatrix3x3 while hdMatIdx < 1200), 6/0x1f switches (the
// chosen child must be the next node), 0x11 animTrans, 0x19 instance (+0x30), 9 a stop; types 1/3/4/6/0x1f copy the
// node's id bits (bits 18.. of the first word into bits 32.. of +0x28, bits 7..17 into bits 16..). A failed node
// sets fp. Otherwise the last node is pushed (hdPush, hdStack's bits from hdCurStack), hdResult cleared, hdTraverse.
// Then with doCSTest the moving objects: hdResult kept at sp + 0x10, hdTraceId moved on; list 0 is g_largeCsList,
// list 1 the cell's; each object (+0xc and +0xd set, a hierarchy at +0, not hdIgnoreInteractive by id, not already
// traced this id at +0x98) gets its matrix (+0x20) into hdMatStack, the line moved into its frame (less +0x10,
// mathfMulVec), hdPush and hdTraverse. The kept hit is put back unless the new hit is nearer (+0x24). Returns
// whether hdResult was hit (+0x30 > 0). f20 saved at sp + 0x110; s0 hdCurStack, s1/s2/s3 node fields, s4 the node
// index (list index later), s5 the transform's matrix (the object list later), s7/fp 0x550000 based pointers.
TMB_ROUTINE(0x1d0988, "hdColGrid__FP8_fvectorT0", calls, none)
{
    uint32_t rowLenF;
    uint32_t fromX;
    uint32_t pointY;
    uint32_t fromZ;
    uint32_t fromX2;
    uint32_t pointX;
    uint32_t pointZ;
    uint32_t pointZ2;
    uint32_t keptDepth;
    uint32_t depth;
    uint32_t gridMinX;
    uint32_t colGrid4;
    uint32_t cameraTest;
    uint32_t childCount;
    uint32_t childCountHalf2;
    uint32_t choice;
    uint32_t nodes18;
    uint32_t g_largeCsList;
    uint32_t cs;
    uint32_t next2;
    uint32_t collideMe;
    uint32_t next3;
    uint32_t epNode;
    uint32_t hdTraceId;
    uint32_t next4;
    uint32_t cs2;
    uint32_t hdResult_4fbedc2;
    uint64_t hit2;
    uint32_t hdCurStack4;
    uint32_t hdCurStack5;
    uint32_t hdCurStack6;
    uint32_t hdCurStack7;
    uint32_t hdCurStack8;
    uint32_t hdCurStack9;
    uint32_t hdCurStack10;
    uint32_t hdCurStack11;
    uint32_t flags;
    uint32_t hdMatIdx_4fbee4;
    uint64_t headWords;
    uint32_t nodes12;
    uint32_t nodes5;
    uint32_t nodes9;
    uint32_t groupSurfWord;
    uint32_t transSurfWord;
    uint32_t sel6SurfWord;
    uint32_t sel31SurfWord;
    uint32_t cellIndex;
    uint32_t cells;
    uint32_t child;
    uint32_t children;
    uint32_t hdColGridJumps4;
    uint32_t nodes11;
    uint32_t nodes13;
    uint64_t highIdBits;
    uint64_t lowIdBits;
    uint64_t highIdBits2;
    uint64_t lowIdBits2;
    uint32_t matrixRoom;
    uint64_t highIdBits3;
    uint64_t lowIdBits3;
    uint64_t highIdBits4;
    uint64_t lowIdBits4;
    uint32_t countMinus1;
    uint64_t highIdBits5;
    uint64_t lowIdBits5;
    uint32_t moreNodes;
    uint64_t objectId;
    uint64_t skipFlag;
    uint32_t typeInTable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1d1440, kHdPush = 0x1d1bc0, kHdAnimTransNode = 0x1d2178, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfUnitMatrix = 0x1db098, kFloorf = 0x2139b8, kMemset = 0x21d0b8, kPrintf = 0x21d1c8, kRowFound = 0x1d0a58, kColumnFound = 0x1d0a78, kMatrixReset = 0x1d0b28, kStartSet = 0x1d0b38, kEndSet = 0x1d0b44, kStartMoved = 0x1d0d20, kEndMoved = 0x1d0d34, kStartCopied = 0x1d0dd0, kStartTurned = 0x1d0de0, kEndCopied = 0x1d0dec, kEndTurned = 0x1d0dfc, kMatrixStacked = 0x1d0e30, kAnimTransDone = 0x1d1068, kItemPushed = 0x1d1158, kResultCleared = 0x1d116c, kItemTraversed = 0x1d1178, kBadCellReported = 0x1d119c, kKeptCleared = 0x1d11b8, kObjectMatrix = 0x1d12b8, kObjectStartMoved = 0x1d12c8, kObjectStartTurned = 0x1d12d8, kObjectEndMoved = 0x1d12e8, kObjectEndTurned = 0x1d12f8, kObjectPushed = 0x1d1354, kObjectTraversed = 0x1d1360, kNode = 0x1d0b68, kItem = 0x1d0ad0, kObject = 0x1d1260, kList = 0x1d1220, kCase1d0ba0 = 0x1d0ba0, kCase1d10a8 = 0x1d10a8, kCase1d0c78 = 0x1d0c78, kCase1d0d4c = 0x1d0d4c, kCase1d0ed8 = 0x1d0ed8, kCase1d1094 = 0x1d1094, kCase1d1054 = 0x1d1054, kCase1d107c = 0x1d107c, kCase1d0f94 = 0x1d0f94
    };
    const RegVar cellOff{call, v0}; // v0, role 9
    const RegVar halfChildren{call, v0}; // v0, role 40
    const RegVar choiceOffset{call, v0}; // v0, role 47
    const RegVar animTransKept{call, v0}; // v0, role 50
    const RegVar hasKeptHit{call, v0}; // v0, role 80
    const RegVar grid{call, v1}; // v1, role 3
    const RegVar headWord{call, v1}; // v1, role 14,17,29,32,35
    const RegVar ignoredHandle{call, v1}; // v1, role 49
    const RegVar traceIdNow{call, v1}; // v1, role 50
    const RegVar losFrom{call, a0}; // a0, role 0
    const RegVar kindIndex{call, a0}; // a0, role 8
    const RegVar cellIdx{call, a0}; // a0, role 44
    const RegVar losTo{call, a1}; // a1, role 0
    const RegVar nodeList{call, a2}; // a2, role 7,8,14,20,21,22,24
    const RegVar groupNode{call, a3}; // a3, role 7
    const RegVar resultOut{call, a3}; // a3, role 32
    const RegVar curStack{call, s0}; // s0, role 1,2,6
    const RegVar curStackTo{call, s0}; // s0, role 3
    const RegVar localPointAt{call, s0}; // s0, role 4
    const RegVar pushedHeadOffset{call, s0}; // s0, role 5
    const RegVar objectOriginAt{call, s0}; // s0, role 7
    const RegVar translationAt{call, s1}; // s1, role 2
    const RegVar stackPointAt{call, s1}; // s1, role 3
    const RegVar csMatrixAt{call, s1}; // s1, role 4
    const RegVar nextNodeIndex{call, s2}; // s2, role 1,2,4,5,6,7,8
    const RegVar rotateNode{call, s2}; // s2, role 3
    const RegVar nextListIndex{call, s2}; // s2, role 9
    const RegVar queryStack{call, s3}; // s3, role 1
    const RegVar csObject{call, s3}; // s3, role 2,3
    const RegVar nodeIndex{call, s4}; // s4, role 1,2,3,4,5,6,7,8,9,10
    const RegVar listIndex{call, s4}; // s4, role 11,12,13,14
    const RegVar turnMatrixAt{call, s5}; // s5, role 1
    const RegVar csListLink{call, s5}; // s5, role 2,3,4,5,6
    const RegVar gridCellAt{call, s6}; // s6, role 1,2,3
    const RegVar localFromAt{call, s6}; // s6, role 4
    const RegVar hdStackPage{call, s7}; // s7, role 1
    const RegVar hdStackAt{call, s7}; // s7, role 2
    const RegVar nodeFailed{call, fp}; // fp, role 1,2,3,4,5,6,7,8,9
    const RegVar localToAt{call, fp}; // fp, role 10
    uint32_t hierGridCell = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t csLink = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridMaxX = f[0]; // f0, role 2
    uint32_t &gridMaxY = f[0]; // f0, role 3
    uint32_t &rowOffset = f[0]; // f0, role 4
    uint32_t &floorRow = f[0]; // f0, role 5
    uint32_t &floorColumn = f[0]; // f0, role 7
    uint32_t &nodeTranslationX = f[0]; // f0, role 15
    uint32_t &gridMinY = f[1]; // f1, role 2
    uint32_t &gridCellSize = f[12]; // f12, role 1
    uint32_t &cellNumber = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kRowFound:
        goto rowFound;
    case kColumnFound:
        goto columnFound;
    case kItem:
        goto item;
    case kMatrixReset:
        goto matrixReset;
    case kStartSet:
        goto startSet;
    case kEndSet:
        goto endSet;
    case kNode:
        goto node;
    case kCase1d0ba0:
        goto case1d0ba0;
    case kCase1d0c78:
        goto case1d0c78;
    case kStartMoved:
        goto startMoved;
    case kEndMoved:
        goto endMoved;
    case kCase1d0d4c:
        goto case1d0d4c;
    case kStartCopied:
        goto startCopied;
    case kStartTurned:
        goto startTurned;
    case kEndCopied:
        goto endCopied;
    case kEndTurned:
        goto endTurned;
    case kMatrixStacked:
        goto matrixStacked;
    case kCase1d0ed8:
        goto case1d0ed8;
    case kCase1d0f94:
        goto case1d0f94;
    case kCase1d1054:
        goto case1d1054;
    case kAnimTransDone:
        goto animTransDone;
    case kCase1d107c:
        goto case1d107c;
    case kCase1d1094:
        goto case1d1094;
    case kCase1d10a8:
        goto case1d10a8;
    case kItemPushed:
        goto itemPushed;
    case kResultCleared:
        goto resultCleared;
    case kItemTraversed:
        goto itemTraversed;
    case kBadCellReported:
        goto badCellReported;
    case kKeptCleared:
        goto keptCleared;
    case kList:
        goto list;
    case kObject:
        goto object;
    case kObjectMatrix:
        goto objectMatrix;
    case kObjectStartMoved:
        goto objectStartMoved;
    case kObjectStartTurned:
        goto objectStartTurned;
    case kObjectEndMoved:
        goto objectEndMoved;
    case kObjectEndTurned:
        goto objectEndTurned;
    case kObjectPushed:
        goto objectPushed;
    case kObjectTraversed:
        goto objectTraversed;
    default:
        return;
    }
    call.open64(0x120, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    {
        as<HdColGrid3Frame>(call.sp())->savedF20 = f[20];
        as<HdColGrid3Frame>(call.sp())->fromPoint = losFrom;
        as<HdColGrid3Frame>(call.sp())->toPoint = losTo;
        const uint32_t colGrid = sdata->colGrid;
        {
            const uint32_t losFromX = std::bit_cast<uint32_t>(as<FVector>(losFrom)->x);
            const uint32_t losToX = std::bit_cast<uint32_t>(as<FVector>(losTo)->x);
            const uint32_t losFromY = std::bit_cast<uint32_t>(as<FVector>(losFrom)->y);
            const uint32_t losToY = std::bit_cast<uint32_t>(as<FVector>(losTo)->y);
            const uint32_t endsSumX = bozo::fadd(ctx, losFromX, losToX);
            const uint32_t endsSumY = bozo::fadd(ctx, losFromY, losToY);
            const uint32_t middleX = bozo::fmul(ctx, endsSumX, 0x3f000000u);
            const uint32_t middleY = bozo::fmul(ctx, endsSumY, 0x3f000000u);
            as<HdColGrid3Frame>(call.sp())->midX = middleX;
            as<HdColGrid3Frame>(call.sp())->midY = middleY;
            gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->minX);
            f[0] = gridMinX;
            f[1] = middleX;
            f[2] = middleY;
            f[3] = losToX;
            f[4] = losToY;
        }
        call.leave(at, 0x3f000000);
        call.leave(v0, colGrid);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], gridMinX));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxX, f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], gridMinY));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxY, f[2]));
    if (!bozo::fcond(ctx))
    {
        rowOffset = bozo::fsub(ctx, f[2], gridMinY);
    }
    else
    {
        call.leave(v0, 0);
        goto done;
    }
    gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fdiv(ctx, rowOffset, gridCellSize);
    if (call.callGuest(8, kFloorf, kRowFound)) return;
rowFound:
    colGrid4 = sdata->colGrid;
    call.leave(v0, colGrid4);
    {
        const uint32_t cellRowFloor = floorRow;
        const uint32_t midX = as<HdColGrid3Frame>(call.sp())->midX;
        const uint32_t midGridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid4)->minX);
        const uint32_t midCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid4)->cellSize);
        const uint32_t midOffX = bozo::fsub(ctx, midX, midGridMinX);
        const uint32_t colF = bozo::fdiv(ctx, midOffX, midCellSize);
        f[0] = midGridMinX;
        f[1] = midCellSize;
        f[12] = colF;
        cellNumber = cellRowFloor;
    }
    if (call.callGuest(8, kFloorf, kColumnFound)) return;
columnFound:
    {
        const uint32_t colGrid2 = sdata->colGrid;
        const uint32_t fromPoint = as<HdColGrid3Frame>(call.sp())->fromPoint;
        const uint64_t rowLength = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid2)->rowLength)));
        sdata->hdGridStartPt = fromPoint;
        f[1] = static_cast<uint32_t>(rowLength);
        rowLenF = bozo::ps2f::fromInt(f[1]);
        f[1] = rowLenF;
        const uint32_t toPoint = as<HdColGrid3Frame>(call.sp())->toPoint;
        {
            const uint32_t rowBase = bozo::fmul(ctx, cellNumber, rowLenF);
            sdata->hdGridEndPt = toPoint;
            const uint32_t cellF = bozo::fadd(ctx, rowBase, floorColumn);
            const uint32_t cellInt = bozo::ps2f::toInt(cellF);
            as<HdColGrid3Frame>(call.sp())->cellIndex = cellInt;
            cellIndex = as<HdColGrid3Frame>(call.sp())->cellIndex;
            f[0] = cellInt;
            cellNumber = cellF;
        }
        grid = colGrid2;
        call.leave(a0, fromPoint);
    }
    {
        const bool c = static_cast<int64_t>(wide(cellIndex)) < 0;
        cellOff = cellIndex << 2;
        if (c)
            goto badCell;
    }
    {
        const uint32_t hierCollisionGrid = grid + cellOff;
        cells = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, hierCollisionGrid);
        gridCellAt = cells;
        hierGridCell = gridCellAt;
        hdStackPage = 0x550000;
    }
    if (wide(cells) == 0)
        goto badCellReported;
    curStack = hdStackPage + 0x1e40;
item:
    {
        const uint64_t maskHalf = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow = maskHalf | 0xffffull;
        const uint64_t maskShifted = maskLow << 16;
        const uint64_t idClearMask = maskShifted | 0xffffull;
        // type: s0 HdCurStack
        const uint64_t nodeFields = as<HdCurStack>(curStack)->nodeFields;
        const uint64_t bit32Flag = 0x8000ull << 17;
        sdata->hdMatIdx_4fbee4 = 0;
        const uint64_t fieldsIdCleared = nodeFields & idClearMask;
        sdata->hdStackIdx_4fbee0 = 0;
        const uint64_t fieldsBit32Set = fieldsIdCleared | bit32Flag;
        const uint64_t nodeFields14 = fieldsBit32Set & 0xfffffffff800ffffull;
        as<HdCurStack>(curStack)->animInst = 0;
        as<HdCurStack>(curStack)->nodeFields = nodeFields14;
        as<HdCurStack>(curStack)->matrixIndex = 0;
        call.leave64(v0, nodeFields14);
        call.leave(v1, 0x550000);
        call.leave(a0, sym::hdMatStack_551e80.address);
        call.leave64(a1, 0xfffffffff800ffffull);
        nodeFailed = 0;
    }
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixReset)) return;
matrixReset:
    nodeIndex = 0;
    if (call.callGuest(8, kMathfCopyVector, kStartSet, {argIn(a1, as<HdColGrid3Frame>(call.sp())->fromPoint), argIn64(a0, curStack.full())})) return;
startSet:
    if (call.callGuest(8, kMathfCopyVector, kEndSet, {argIn(a1, as<HdColGrid3Frame>(call.sp())->toPoint), argIn(a0, curStack + 0x10)})) return;
endSet:
    {
        const uint32_t nodes = as<HierGridCell>(hierGridCell)->nodes;
        sdata->tracingGrid_4fbef0 = 1u;
        const uint32_t count = as<HierNodeList>(nodes)->count;
        countMinus1 = count - 0x1;
        const uint32_t nodeOffset = nodeIndex << 2;
        call.leave(v0, countMinus1);
        call.leave(v1, nodes);
        call.leave(a1, nodeOffset);
        call.leave(a2, nodes);
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto lastNode;
node:
    {
        const uint32_t hierNodeList10 = call.reg(v1) + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList10)->nodes;
        const uint32_t typeWord = as<hierhead>(nodes2)->word;
        const uint64_t nodeType = wide(typeWord) & 0x3full;
        const uint32_t typeIndex = static_cast<uint32_t>(nodeType) - 0x1;
        typeInTable = wide(typeIndex) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, typeInTable);
        kindIndex = typeIndex;
    }
    if (wide(typeInTable) == 0)
        goto case1d10a8;
    {
        const uint32_t typeOffset = kindIndex << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x2890;
        const uint32_t jumpEntryAt = typeOffset + jumpTable;
        hdColGridJumps4 = element<&GameConst::hdColGridJumps4>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, hdColGridJumps4);
    }
    {
        const uint32_t target = hdColGridJumps4;
        switch (target) { case 0x1d0ba0: goto case1d0ba0; case 0x1d10a8: goto case1d10a8; case 0x1d0c78: goto case1d0c78; case 0x1d0d4c: goto case1d0d4c; case 0x1d0ed8: goto case1d0ed8; case 0x1d1094: goto case1d1094; case 0x1d1054: goto case1d1054; case 0x1d107c: goto case1d107c; case 0x1d0f94: goto case1d0f94; default: break; }
        call.jumpGuest(target);
        return;
    }
case1d0ba0:
    {
        const uint32_t hierNodeList6 = nodeList + call.reg(a1);
        const uint32_t nodes3 = as<HierNodeList>(hierNodeList6)->nodes;
        flags = as<hiergroup>(nodes3)->flags;
        skipFlag = wide(flags) & 0x8ull;
        call.leave64(v0, skipFlag);
        call.leave(v1, flags);
        call.leave(a0, 1);
        groupNode = nodes3;
    }
    if (skipFlag == 0)
    {
        cameraTest = sdata->cameraTest;
        {
            const bool c = wide(cameraTest) == 0;
            call.leave64(v0, wide(flags) & 0x100ull);
            if (c)
                goto sphereResult;
        }
        if (call.reg64(v0) == 0)
            goto sphereResult;
    }
    call.leave(a0, 0);
sphereResult:
    if (call.reg64(a0) == 0)
    {
        nodeIndex = as<HierNodeList>(nodeList)->count;
    }
    else
    {
        {
            groupSurfWord = as<hiergroup>(groupNode)->word;
            highIdBits = wide(groupSurfWord) & 0xfffffffffffc0000ull;
            hdCurStack7 = hdStackPage + 0x1e40;
            call.leave64(v0, highIdBits);
            call.leave(v1, groupSurfWord);
            call.leave(a1, hdCurStack7);
        }
        // type: a1 HdCurStack
        if (highIdBits != 0)
        {
            const uint32_t highId = groupSurfWord >> 18;
            const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack7)->nodeFields;
            const uint64_t maskHalf2 = 0xffffffffffffc000ull << 16;
            const uint64_t maskLow2 = maskHalf2 | 0xffffull;
            const uint64_t maskShifted2 = maskLow2 << 16;
            const uint64_t idClearMask2 = maskShifted2 | 0xffffull;
            const uint64_t highIdShifted = wide(highId) << 32;
            const uint64_t fieldsHighCleared = nodeFields2 & idClearMask2;
            const uint64_t nodeFields12 = fieldsHighCleared | highIdShifted;
            as<HdCurStack>(hdCurStack7)->nodeFields = nodeFields12;
            const uint32_t groupMatWord = as<hiergroup>(groupNode)->word;
            headWord = groupMatWord;
            call.leave64(a0, idClearMask2);
        }
        {
            lowIdBits = headWord.full() & 0x3ff80ull;
            hdCurStack8 = hdStackPage + 0x1e40;
            call.leave64(v0, lowIdBits);
            call.leave(a1, hdCurStack8);
        }
        // type: a1 HdCurStack
        if (lowIdBits != 0)
        {
            const uint32_t lowIdRaw = headWord >> 7;
            const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack8)->nodeFields;
            const uint64_t lowId = wide(lowIdRaw) & 0x7ffull;
            const uint64_t lowIdShifted = lowId << 16;
            const uint64_t fieldsLowCleared = nodeFields3 & 0xfffffffff800ffffull;
            const uint64_t nodeFields17 = fieldsLowCleared | lowIdShifted;
            as<HdCurStack>(hdCurStack8)->nodeFields = nodeFields17;
            call.leave64(v1, nodeFields17);
            call.leave64(a0, 0xfffffffff800ffffull);
        }
        childCount = as<hiergroup>(groupNode)->childCount;
        call.leave(v0, childCount);
        nextNodeIndex = nodeIndex + 1;
        if (wide(childCount) != 0)
            goto nextReload;
        {
            const uint32_t nodes4 = as<HierGridCell>(hierGridCell)->nodes;
            const uint32_t count2 = as<HierNodeList>(nodes4)->count;
            nodeList = nodes4;
            nodeIndex = count2;
            nodeFailed = 1;
        }
        goto case1d10a8;
    }
    nodeFailed = 1;
    goto case1d10a8;
case1d0c78:
    {
        const uint32_t hierNodeList7 = nodeList + call.reg(a1);
        nodes5 = as<HierNodeList>(hierNodeList7)->nodes;
        transSurfWord = as<hiertranslate>(nodes5)->word;
        highIdBits2 = wide(transSurfWord) & 0xfffffffffffc0000ull;
        hdCurStack9 = hdStackPage + 0x1e40;
        call.leave64(v0, highIdBits2);
        call.leave(v1, transSurfWord);
        call.leave(a1, hdCurStack9);
        call.leave(s1, nodes5);
    }
    // type: a1 HdCurStack
    if (highIdBits2 != 0)
    {
        const uint32_t highId2 = transSurfWord >> 18;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack9)->nodeFields;
        const uint64_t maskHalf3 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow3 = maskHalf3 | 0xffffull;
        const uint64_t maskShifted3 = maskLow3 << 16;
        const uint64_t idClearMask3 = maskShifted3 | 0xffffull;
        const uint64_t highIdShifted2 = wide(highId2) << 32;
        const uint64_t fieldsHighCleared2 = nodeFields4 & idClearMask3;
        const uint64_t nodeFields13 = fieldsHighCleared2 | highIdShifted2;
        as<HdCurStack>(hdCurStack9)->nodeFields = nodeFields13;
        const uint32_t transMatWord = as<hiertranslate>(nodes5)->word;
        headWord = transMatWord;
        call.leave64(a0, idClearMask3);
    }
    {
        lowIdBits2 = headWord.full() & 0x3ff80ull;
        hdCurStack10 = hdStackPage + 0x1e40;
        call.leave64(v0, lowIdBits2);
        call.leave(a1, hdCurStack10);
    }
    // type: a1 HdCurStack
    if (lowIdBits2 != 0)
    {
        const uint32_t lowIdRaw2 = headWord >> 7;
        const uint64_t nodeFields5 = as<HdCurStack>(hdCurStack10)->nodeFields;
        const uint64_t lowId2 = wide(lowIdRaw2) & 0x7ffull;
        const uint64_t lowIdShifted2 = lowId2 << 16;
        const uint64_t fieldsLowCleared2 = nodeFields5 & 0xfffffffff800ffffull;
        const uint64_t nodeFields18 = fieldsLowCleared2 | lowIdShifted2;
        as<HdCurStack>(hdCurStack10)->nodeFields = nodeFields18;
        call.leave64(v1, nodeFields18);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    childCountHalf2 = as<hiertranslate>(nodes5)->childCountHalf;
    call.leave(v0, childCountHalf2);
    translationAt = nodes5 + 0x10;
    if (wide(childCountHalf2) != 0)
    {
        curStack = hdStackPage + 0x1e40;
        call.move(a0, s0);
        call.move(a1, s0);
        call.move(a2, s1);
        nextNodeIndex = nodeIndex + 1;
        if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
    startMoved:
        curStackTo = curStack + 0x10;
        call.move(a2, s1);
        call.move(a0, s0);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
    endMoved:
        call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
        goto next;
    }
    {
        const uint32_t nodes6 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t count3 = as<HierNodeList>(nodes6)->count;
        nodeList = nodes6;
        nodeIndex = count3;
        nodeFailed = 1;
    }
    goto case1d10a8;
case1d0d4c:
    {
        {
            const uint32_t hierNodeList2 = nodeList + call.reg(a1);
            // type: s7 HdCurStack -0x1e40
            fromX = as<HdCurStack>(hdStackPage + 0x1e40)->fromX;
            const uint32_t nodes7 = as<HierNodeList>(hierNodeList2)->nodes;
            const uint32_t hdCurStack = hdStackPage + 0x1e40;
            // type: hdCurStack HdCurStack
            pointY = as<HdCurStack>(hdCurStack - 0x10)->pointY;
            const uint32_t destination = call.sp() + offsetof(HdColGrid3Frame, localPoint);
            nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationX);
            fromZ = as<HdCurStack>(hdCurStack)->fromZ;
            fromX2 = bozo::fsub(ctx, fromX, nodeTranslationX);
            f[3] = fromX2;
            pointX = as<HdCurStack>(hdCurStack)->pointX;
            pointZ = as<HdCurStack>(hdCurStack - 0x4)->pointZ;
            const uint32_t m00At = nodes7 + offsetof(hierrotate, m00);
            pointZ2 = as<HdCurStack>(hdCurStack)->pointZ;
            const uint32_t pointAt = hdCurStack + offsetof(HdCurStack, point);
            {
                 // type: s7 HdCurStack -0x1e40
                as<HdCurStack>(hdStackPage + 0x1e40)->fromX = fromX2;
                const uint32_t fromTransY = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationY);
                const uint32_t localFromY = bozo::fsub(ctx, pointY, fromTransY);
                as<HdCurStack>(hdCurStack)->fromY = localFromY;
                const uint32_t fromTransZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationZ);
                const uint32_t localFromZ = bozo::fsub(ctx, fromZ, fromTransZ);
                as<HdCurStack>(hdCurStack)->fromZ = localFromZ;
                const uint32_t pointTransX = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationX);
                const uint32_t localPointX = bozo::fsub(ctx, pointX, pointTransX);
                as<HdCurStack>(hdCurStack)->pointX = localPointX;
                const uint32_t pointTransY = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationY);
                const uint32_t localPointY = bozo::fsub(ctx, pointZ, pointTransY);
                as<HdCurStack>(hdCurStack)->pointY = localPointY;
                const uint32_t pointTransZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes7)->translationZ);
                const uint32_t localPointZ = bozo::fsub(ctx, pointZ2, pointTransZ);
                as<HdCurStack>(hdCurStack)->pointZ = localPointZ;
                csLink = m00At;
                f[0] = pointTransZ;
                f[1] = localFromZ;
                f[2] = localPointX;
                f[4] = localFromY;
                f[5] = localPointY;
                f[6] = localPointZ;
            }
            call.leave(v0, hierNodeList2);
            call.leave(a0, destination);
            call.leave(a1, hdCurStack);
            localPointAt = destination;
            stackPointAt = pointAt;
            rotateNode = nodes7;
            queryStack = hdCurStack;
            turnMatrixAt = m00At;
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    if (call.callGuest(8, kMathfMulVec, kStartTurned, {argIn64(a0, turnMatrixAt.full()), argIn64(a1, localPointAt.full()), argIn64(a2, queryStack.full())})) return;
startTurned:
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a0, localPointAt.full()), argIn64(a1, stackPointAt.full())})) return;
endCopied:
    if (call.callGuest(8, kMathfMulVec, kEndTurned, {argIn64(a1, localPointAt.full()), argIn64(a2, stackPointAt.full()), argIn64(a0, turnMatrixAt.full())})) return;
endTurned:
    {
        hdMatIdx_4fbee4 = sdata->hdMatIdx_4fbee4;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbee4)) < 1200;
        call.leave(v1, hdMatIdx_4fbee4);
    }
    {
        const bool c = wide(matrixRoom) == 0;
        call.leave(v0, 0x550000);
        if (!c)
        {
            {
                const uint32_t hdMatIdx_4fbee43 = hdMatIdx_4fbee4 + 1;
                const uint64_t rhs = turnMatrixAt.full();
                const uint32_t matrixOffset = hdMatIdx_4fbee43 << 6;
                const uint32_t matStackLess1 = sym::hdMatStack_551e80.address - 0x40;
                const uint32_t lhs = matrixOffset + matStackLess1;
                const uint32_t newMatrixAt = matrixOffset + sym::hdMatStack_551e80.address;
                sdata->hdMatIdx_4fbee4 = hdMatIdx_4fbee43;
                call.leave(v0, matrixOffset);
                call.leave(v1, hdMatIdx_4fbee43);
                if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
            }
        }
    }
matrixStacked:
    {
        headWords = as<hierrotate>(rotateNode)->headWords;
        const uint64_t highIdMask = 0xfffcull << 16;
        highIdBits3 = headWords & highIdMask;
        call.leave64(v0, highIdBits3);
        call.leave64(v1, headWords);
    }
    if (highIdBits3 != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t highIdRaw3 = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        const uint64_t maskHalf4 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow4 = maskHalf4 | 0xffffull;
        const uint64_t maskShifted4 = maskLow4 << 16;
        const uint64_t idClearMask4 = maskShifted4 | 0xffffull;
        // type: s3 HdCurStack
        const uint64_t nodeFields6 = as<HdCurStack>(queryStack)->nodeFields;
        const uint64_t highId3 = highIdRaw3 & 0x3fffull;
        const uint64_t highIdShifted3 = highId3 << 32;
        const uint64_t fieldsHighCleared3 = nodeFields6 & idClearMask4;
        const uint64_t nodeFields19 = fieldsHighCleared3 | highIdShifted3;
        as<HdCurStack>(queryStack)->nodeFields = nodeFields19;
        const uint64_t headWords2 = as<hierrotate>(rotateNode)->headWords;
        headWord.setFull(headWords2);
        call.leave64(a0, idClearMask4);
    }
    {
        lowIdBits3 = headWord.full() & 0x3ff80ull;
        call.leave64(v0, lowIdBits3);
    }
    if (lowIdBits3 == 0)
    {
        call.leave(v0, as<hierrotate>(rotateNode)->childCountHalf);
    }
    else
    {
        const uint64_t headShifted2 = headWord.full() << 25;
        const uint64_t lowIdRaw3 = static_cast<uint64_t>(static_cast<int64_t>(headShifted2) >> 32);
        // type: s3 HdCurStack
        const uint64_t nodeFields7 = as<HdCurStack>(queryStack)->nodeFields;
        const uint64_t lowId3 = lowIdRaw3 & 0x7ffull;
        const uint64_t lowIdShifted3 = lowId3 << 16;
        const uint64_t fieldsLowCleared3 = nodeFields7 & 0xfffffffff800ffffull;
        const uint64_t nodeFields20 = fieldsLowCleared3 | lowIdShifted3;
        as<HdCurStack>(queryStack)->nodeFields = nodeFields20;
        const uint32_t childCountHalf = as<hierrotate>(rotateNode)->childCountHalf;
        halfChildren = childCountHalf;
        call.leave64(v1, nodeFields20);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    nextNodeIndex = nodeIndex + 1;
    if (halfChildren.full() != 0)
        goto nextReload;
    {
        const uint32_t nodes8 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t count4 = as<HierNodeList>(nodes8)->count;
        nodeList = nodes8;
        nodeIndex = count4;
        nodeFailed = 1;
    }
    goto case1d10a8;
case1d0ed8:
    {
        const uint32_t hierNodeList8 = nodeList + call.reg(a1);
        nodes9 = as<HierNodeList>(hierNodeList8)->nodes;
        sel6SurfWord = as<hierswitch>(nodes9)->word;
        highIdBits4 = wide(sel6SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack11 = hdStackPage + 0x1e40;
        call.leave64(v0, highIdBits4);
        call.leave(v1, sel6SurfWord);
        call.leave(a1, hdCurStack11);
        call.leave(a3, nodes9);
    }
    // type: a1 HdCurStack
    if (highIdBits4 != 0)
    {
        const uint32_t highId4 = sel6SurfWord >> 18;
        const uint64_t nodeFields8 = as<HdCurStack>(hdCurStack11)->nodeFields;
        const uint64_t maskHalf5 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow5 = maskHalf5 | 0xffffull;
        const uint64_t maskShifted5 = maskLow5 << 16;
        const uint64_t idClearMask5 = maskShifted5 | 0xffffull;
        const uint64_t highIdShifted4 = wide(highId4) << 32;
        const uint64_t fieldsHighCleared4 = nodeFields8 & idClearMask5;
        const uint64_t nodeFields15 = fieldsHighCleared4 | highIdShifted4;
        as<HdCurStack>(hdCurStack11)->nodeFields = nodeFields15;
        const uint32_t sel6MatWord = as<hierswitch>(nodes9)->word;
        headWord = sel6MatWord;
        call.leave64(a0, idClearMask5);
    }
    {
        lowIdBits4 = headWord.full() & 0x3ff80ull;
        hdCurStack4 = hdStackPage + 0x1e40;
        call.leave64(v0, lowIdBits4);
        call.leave(a1, hdCurStack4);
    }
    // type: a1 HdCurStack
    if (lowIdBits4 != 0)
    {
        const uint32_t lowIdRaw4 = headWord >> 7;
        const uint64_t nodeFields9 = as<HdCurStack>(hdCurStack4)->nodeFields;
        const uint64_t lowId4 = wide(lowIdRaw4) & 0x7ffull;
        const uint64_t lowIdShifted4 = lowId4 << 16;
        const uint64_t fieldsLowCleared4 = nodeFields9 & 0xfffffffff800ffffull;
        const uint64_t nodeFields21 = fieldsLowCleared4 | lowIdShifted4;
        as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields21;
    }
    {
        const uint32_t selected = as<hierswitch>(nodes9)->selected;
        const uint32_t nextIndex = nodeIndex + 1;
        const uint32_t nodes10 = as<HierGridCell>(hierGridCell)->nodes;
        const uint32_t nextOffset = nextIndex << 2;
        const uint32_t selectedOffset = selected << 2;
        const uint32_t hierswitch2 = nodes9 + selectedOffset;
        const uint32_t hierNodeList = nodes10 + nextOffset;
        children = as<hierswitch>(hierswitch2)->children[0];
        nodes11 = as<HierNodeList>(hierNodeList)->nodes;
        call.leave(v0, nodes11);
        call.leave(v1, nodes10);
        call.leave(a0, hierNodeList);
        call.leave(a1, children);
        nodeList = nodes10;
        nextNodeIndex = nextIndex;
    }
    if (wide(children) == wide(nodes11))
        goto nextNode;
    nodeIndex = as<HierNodeList>(nodeList)->count;
    nodeFailed = 1;
    goto case1d10a8;
case1d0f94:
    {
        const uint32_t hierNodeList9 = nodeList + call.reg(a1);
        nodes12 = as<HierNodeList>(hierNodeList9)->nodes;
        sel31SurfWord = as<HierTableSwitch>(nodes12)->word;
        highIdBits5 = wide(sel31SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack5 = hdStackPage + 0x1e40;
        call.leave64(v0, highIdBits5);
        call.leave(v1, sel31SurfWord);
        call.leave(a1, hdCurStack5);
        call.leave(a3, nodes12);
    }
    // type: a1 HdCurStack
    if (highIdBits5 != 0)
    {
        const uint32_t highId5 = sel31SurfWord >> 18;
        const uint64_t nodeFields10 = as<HdCurStack>(hdCurStack5)->nodeFields;
        const uint64_t maskHalf6 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow6 = maskHalf6 | 0xffffull;
        const uint64_t maskShifted6 = maskLow6 << 16;
        const uint64_t idClearMask6 = maskShifted6 | 0xffffull;
        const uint64_t highIdShifted5 = wide(highId5) << 32;
        const uint64_t fieldsHighCleared5 = nodeFields10 & idClearMask6;
        const uint64_t nodeFields16 = fieldsHighCleared5 | highIdShifted5;
        as<HdCurStack>(hdCurStack5)->nodeFields = nodeFields16;
        const uint32_t sel31MatWord = as<HierTableSwitch>(nodes12)->word;
        headWord = sel31MatWord;
        call.leave64(a0, idClearMask6);
    }
    {
        lowIdBits5 = headWord.full() & 0x3ff80ull;
        hdCurStack6 = hdStackPage + 0x1e40;
        call.leave64(v0, lowIdBits5);
        call.leave(a1, hdCurStack6);
    }
    // type: a1 HdCurStack
    if (lowIdBits5 != 0)
    {
        const uint32_t lowIdRaw5 = headWord >> 7;
        const uint64_t nodeFields11 = as<HdCurStack>(hdCurStack6)->nodeFields;
        const uint64_t lowId5 = wide(lowIdRaw5) & 0x7ffull;
        const uint64_t lowIdShifted5 = lowId5 << 16;
        const uint64_t fieldsLowCleared5 = nodeFields11 & 0xfffffffff800ffffull;
        const uint64_t nodeFields22 = fieldsLowCleared5 | lowIdShifted5;
        as<HdCurStack>(hdCurStack6)->nodeFields = nodeFields22;
        call.leave64(v0, lowIdShifted5);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    choice = as<HierTableSwitch>(nodes12)->choice;
    call.leave(a1, choice);
    call.leave(v1, 0x14);
    nextNodeIndex = nodeIndex + 1;
    nodes18 = as<HierGridCell>(hierGridCell)->nodes;
    nodeList = nodes18;
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + nodes12;
        const uint32_t nextOffset2 = nextNodeIndex << 2;
        child = as<HierTableSwitch>(hierTableSwitch)->child;
        const uint32_t hierNodeList3 = nodes18 + nextOffset2;
        nodes13 = as<HierNodeList>(hierNodeList3)->nodes;
        call.leave(v0, hierNodeList3);
        call.leave(a0, nodes13);
        call.leave(a1, hierTableSwitch);
    }
    {
        const bool c = wide(child) == wide(nodes13);
        call.move(v1, a2);
        if (c)
            goto nextNode;
    }
    nodeIndex = as<HierNodeList>(nodeList)->count;
    nodeFailed = 1;
    goto case1d10a8;
case1d1054:
    {
        const uint32_t hierNodeList4 = nodeList + call.reg(a1);
        const uint32_t headOffset = call.reg(a1) + 8;
        const uint32_t nodes14 = as<HierNodeList>(hierNodeList4)->nodes;
        const uint32_t head4 = nodeList + headOffset;
        call.leave(v0, hierNodeList4);
        if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn(a0, nodes14), argIn(a1, head4)})) return;
    }
animTransDone:
    nodeList = as<HierGridCell>(hierGridCell)->nodes;
    if (animTransKept.full() != 0)
        goto case1d10a8;
    nodeFailed = 1;
    nodeIndex = as<HierNodeList>(nodeList)->count;
    goto case1d10a8;
case1d107c:
    {
        const uint32_t hierNodeList5 = nodeList + call.reg(a1);
        const uint32_t hdCurStack2 = hdStackPage + 0x1e40;
        // type: hdCurStack2 HdCurStack
        const uint32_t nodes15 = as<HierNodeList>(hierNodeList5)->nodes;
        const uint32_t nextIndex2 = nodeIndex + 1;
        as<HdCurStack>(hdCurStack2)->animInst = nodes15;
        call.leave(v0, hierNodeList5);
        call.leave(v1, nodes15);
        call.leave(a0, hdCurStack2);
        nextNodeIndex = nextIndex2;
    }
    goto next;
case1d1094:
    nodeIndex = as<HierNodeList>(nodeList)->count;
    nodeFailed = 1;
    goto case1d10a8;
nextReload:
    call.leave(a2, as<HierGridCell>(hierGridCell)->nodes);
    goto next;
case1d10a8:
    nextNodeIndex = nodeIndex + 1;
next:
    call.move(v1, a2);
nextNode:
    {
        const uint64_t nextIndex3 = nextNodeIndex.full();
        const uint32_t count5 = as<HierNodeList>(call.reg(v1))->count;
        const uint32_t count5Minus1 = count5 - 0x1;
        moreNodes = static_cast<int64_t>(nextIndex3) < static_cast<int64_t>(wide(count5Minus1));
        const uint32_t nodeOffset2 = static_cast<uint32_t>(nextIndex3) << 2;
        call.leave(v0, moreNodes);
        call.leave(a1, nodeOffset2);
        nodeIndex.setFull(nextIndex3);
    }
    if (wide(moreNodes) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
lastNode:
    if (nodeFailed.full() != 0)
    {
        gridCellAt = as<HierGridCell>(hierGridCell)->next;
        hierGridCell = gridCellAt;
    }
    else
    {
        {
            const uint32_t hdCurStack3 = hdStackPage + 0x1e40;
            // type: hdCurStack3 HdCurStack
            const uint64_t hdStack_54f8c0 = element<&GameBss::hdStack_54f8c0>(hdCurStack3 + 0x28);
            const uint64_t hdStack_54f8c02 = element<&GameBss::hdStack_54f8c0>(sym::hdStack_54f8c0.address + 0x28);
            const uint64_t maskHalf7 = 0xffffffffffffc000ull << 16;
            const uint64_t maskLow7 = maskHalf7 | 0xffffull;
            const uint64_t maskShifted7 = maskLow7 << 16;
            const uint64_t idClearMask7 = maskShifted7 | 0xffffull;
            const uint64_t curHighRaw = static_cast<uint64_t>(static_cast<int64_t>(hdStack_54f8c0) >> 32);
            const uint32_t lastOffset = nodeIndex << 2;
            const uint64_t curHigh = curHighRaw & 0x3fffull;
            const uint64_t stackHighCleared = hdStack_54f8c02 & idClearMask7;
            const uint64_t curShifted = hdStack_54f8c0 << 16;
            const uint64_t curLowRaw = static_cast<uint64_t>(static_cast<int64_t>(curShifted) >> 32);
            const uint64_t curHighShifted = curHigh << 32;
            const uint64_t curLow = curLowRaw & 0x7ffull;
            const uint64_t stackHighSet = stackHighCleared | curHighShifted;
            const uint64_t curLowShifted = curLow << 16;
            const uint64_t stackLowCleared = stackHighSet & 0xfffffffff800ffffull;
            const uint32_t lastHeadOffset = lastOffset + 8;
            const uint64_t hdStack_54f8c04 = stackLowCleared | curLowShifted;
            element<&GameBss::hdStack_54f8c0>(sym::hdStack_54f8c0.address + 0x28) = hdStack_54f8c04;
            const uint32_t hdMatIdx_4fbee42 = sdata->hdMatIdx_4fbee4;
            const uint32_t pointAt2 = hdCurStack3 + offsetof(HdCurStack, point);
            const uint32_t nodes16 = as<HierGridCell>(hierGridCell)->nodes;
            const uint32_t animInst = as<HdCurStack>(hdCurStack3)->animInst;
            const uint32_t head2 = nodes16 + lastHeadOffset;
            sdata->hdStackIdx_4fbee0 = 0;
            call.leave64(v0, 0xfffffffff800ffffull);
            call.leave64(v1, curHighShifted);
            call.leave(a0, head2);
            call.leave(a1, hdMatIdx_4fbee42);
            call.leave(a2, hdCurStack3);
            call.leave(a3, pointAt2);
            call.leave(t0, 1);
            call.leave(t1, animInst);
            pushedHeadOffset = lastHeadOffset;
        }
        if (call.callGuest(8, kHdPush, kItemPushed)) return;
    itemPushed:
        call.leave(a0, sdata->hdResult_4fbedc);
        call.leave(a1, 0);
        sdata->tracingGrid_4fbef0 = 0;
        if (call.callGuest(8, kMemset, kResultCleared, {argIn(a2, 0x40)})) return;
    resultCleared:
        {
            const uint32_t nodes17 = as<HierGridCell>(hierGridCell)->nodes;
            const uint32_t head3 = nodes17 + pushedHeadOffset;
            if (call.callGuest(8, kHdTraverse, kItemTraversed, {argIn(a0, head3)})) return;
        }
    itemTraversed:
        gridCellAt = as<HierGridCell>(hierGridCell)->next;
        hierGridCell = gridCellAt;
    }
    curStack = hdStackPage + 0x1e40;
    if (gridCellAt.full() != 0)
    {
        if (call.checkpoint(32, kItem)) return;
        goto item;
    }
    call.leave(v0, sdata->doCSTest);
    goto movingObjects;
badCell:
    {
        const uint32_t cellIndex2 = as<HdColGrid3Frame>(call.sp())->cellIndex;
        if (call.callGuest(8, kPrintf, kBadCellReported, {argIn(a0, 0x4f2860u), argIn(a1, cellIndex2)})) return;
    }
badCellReported:
    call.leave(v0, sdata->doCSTest);
movingObjects:
    call.leave(a0, call.sp() + offsetof(HdColGrid3Frame, keptResult));
    if (call.reg64(v0) == 0)
        goto reload;
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    listIndex = 0;
    if (call.callGuest(8, kMemset, kKeptCleared)) return;
keptCleared:
    {
        const uint32_t hdResult_4fbedc = sdata->hdResult_4fbedc;
        // type: hdResult_4fbedc HdResult
        const uint64_t keptResult3 = call.read<uint64_t>(hdResult_4fbedc);
        const uint32_t hdTraceId_4fb88c = sdata->hdTraceId_4fb88c;
        as<HdColGrid3Frame>(call.sp())->keptResult = keptResult3;
        const uint32_t hdTraceId_4fb88c2 = hdTraceId_4fb88c + 1;
        const uint64_t keptResultQ12 = call.read<uint64_t>(hdResult_4fbedc + 8);
        as<HdColGrid3Frame>(call.sp())->keptResultQ1 = keptResultQ12;
        const uint64_t keptResultQ22 = call.read<uint64_t>(hdResult_4fbedc + 0x10);
        as<HdColGrid3Frame>(call.sp())->keptResultQ2 = keptResultQ22;
        const uint64_t keptResultQ32 = call.read<uint64_t>(hdResult_4fbedc + 0x18);
        as<HdColGrid3Frame>(call.sp())->keptResultQ3 = keptResultQ32;
        const uint64_t keptResultQ42 = call.read<uint64_t>(hdResult_4fbedc + 0x20);
        as<HdColGrid3Frame>(call.sp())->keptResultQ4 = keptResultQ42;
        const uint64_t keptResultQ52 = call.read<uint64_t>(hdResult_4fbedc + 0x28);
        as<HdColGrid3Frame>(call.sp())->keptResultQ5 = keptResultQ52;
        const uint64_t keptResultQ62 = call.read<uint64_t>(hdResult_4fbedc + 0x30);
        as<HdColGrid3Frame>(call.sp())->keptResultQ6 = keptResultQ62;
        const uint64_t keptResultQ72 = call.read<uint64_t>(hdResult_4fbedc + 0x38);
        sdata->hdTraceId_4fb88c = hdTraceId_4fb88c2;
        as<HdColGrid3Frame>(call.sp())->keptResultQ7 = keptResultQ72;
        call.leave64(v0, keptResultQ72);
        call.leave64(v1, keptResultQ62);
        call.leave(a1, hdTraceId_4fb88c2);
        call.leave(a3, hdResult_4fbedc);
        localFromAt = sym::hdCurStack_551e40.address;
        hierGridCell = localFromAt;
        hdStackAt = sym::hdStack_54f8c0.address;
        localToAt = (sym::hdCurStack_551e40.address + 0x10);
    }
list:
    cellIdx = as<HdColGrid3Frame>(call.sp())->cellIndex;
    if (listIndex.full() == 0)
    {
        g_largeCsList = sdata->g_largeCsList;
        csListLink = g_largeCsList;
        csLink = csListLink;
    }
    else
    {
        {
            const uint32_t colGrid3 = sdata->colGrid;
            const uint32_t cellOffset = cellIdx << 2;
            const uint32_t csCells = as<HierCollisionGrid>(colGrid3)->csCells;
            const uint32_t csList = cellOffset + csCells;
            // type: csList CsList
            const uint32_t head = as<CsList>(csList)->head;
            csLink = head;
            call.leave(v0, colGrid3);
            call.leave(v1, csList);
            call.leave(a0, csCells);
            csListLink = head;
        }
    }
    nextListIndex = listIndex + 1;
    if (csListLink.full() == 0)
        goto emptyList;
    // type: s5 CsLink
    cs = as<CsLink>(csLink)->cs;
    csObject = cs;
    listIndex.setFull(call.reg64(s2));
    if (wide(cs) == 0)
        goto nextList;
    // type: s3 HierCsPool
    call.leave(v0, as<HierCsPool>(csObject)->drawMe);
object:
    if (call.reg64(v0) == 0)
    {
        // type: s5 CsLink
        next2 = as<CsLink>(csLink)->next;
        csListLink = next2;
        csLink = csListLink;
        goto nextObject;
    }
    // type: s3 HierCsPool
    collideMe = as<HierCsPool>(csObject)->collideMe;
    call.leave(v0, collideMe);
    if (wide(collideMe) == 0)
    {
        // type: s5 CsLink
        next3 = as<CsLink>(csLink)->next;
        csListLink = next3;
        csLink = csListLink;
        goto nextObject;
    }
    // type: s3 HierCsPool
    epNode = as<HierCsPool>(csObject)->epNode;
    call.leave(v0, epNode);
    ignoredHandle = sdata->hdIgnoreInteractive_4fbeec;
    if (wide(epNode) != 0)
    {
        // type: v0 hierhead
        {
            const uint32_t objectWord = as<hierhead>(epNode)->word;
            const uint32_t objectIdRaw = objectWord >> 7;
            objectId = wide(objectIdRaw) & 0x7ffull;
            call.leave64(v0, objectId);
        }
        {
            const bool c = objectId == ignoredHandle.full();
            traceIdNow = sdata->hdTraceId_4fb88c;
            if (c)
                goto objectTraversed;
        }
        hdTraceId = as<HierCsPool>(csObject)->hdTraceId;
        call.leave(v0, hdTraceId);
        csMatrixAt = csObject + 0x20;
        if (wide(hdTraceId) == traceIdNow.full())
            goto objectTraversed;
        {
            as<HierCsPool>(csObject)->hdTraceId = traceIdNow;
            const uint64_t source = csMatrixAt.full();
            const uint32_t objectOrigin = csObject + 0x10;
            call.leave(v0, 0x550000);
            call.leave(a0, sym::hdMatStack_551e80.address);
            call.leave64(a1, source);
            objectOriginAt = objectOrigin;
        }
        if (call.callGuest(8, kMathfCopyMatrix, kObjectMatrix)) return;
    objectMatrix:
        if (call.callGuest(8, kMathfSubVector, kObjectStartMoved, {argIn(a1, sdata->hdGridStartPt), argIn64(a0, call.reg64(sp)), argIn64(a2, objectOriginAt.full())})) return;
    objectStartMoved:
        if (call.callGuest(8, kMathfMulVec, kObjectStartTurned, {argIn64(a0, csMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, localFromAt.full())})) return;
    objectStartTurned:
        if (call.callGuest(8, kMathfSubVector, kObjectEndMoved, {argIn(a1, sdata->hdGridEndPt), argIn64(a2, objectOriginAt.full()), argIn64(a0, call.reg64(sp))})) return;
    objectEndMoved:
        if (call.callGuest(8, kMathfMulVec, kObjectEndTurned, {argIn64(a0, csMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, localToAt.full())})) return;
    objectEndTurned:
        {
            const uint64_t hdStack_54f8c03 = element<&GameBss::hdStack_54f8c0>(hdStackAt + 0x28);
            const uint64_t maskHalf8 = 0xffffffffffffc000ull << 16;
            const uint64_t maskLow8 = maskHalf8 | 0xffffull;
            const uint64_t maskShifted8 = maskLow8 << 16;
            const uint64_t idClearMask8 = maskShifted8 | 0xffffull;
            const uint64_t bit32Flag2 = 0x8000ull << 17;
            const uint64_t stackIdCleared = hdStack_54f8c03 & idClearMask8;
            sdata->hdMatIdx_4fbee4 = 0;
            const uint64_t stackBit32Set = stackIdCleared | bit32Flag2;
            sdata->hdStackIdx_4fbee0 = 0;
            const uint64_t hdStack_54f8c05 = stackBit32Set & 0xfffffffff800ffffull;
            const uint64_t head5 = csObject.full();
            element<&GameBss::hdStack_54f8c0>(hdStackAt + 0x28) = hdStack_54f8c05;
            const uint64_t from = localFromAt.full();
            const uint64_t localTo = localToAt.full();
            call.leave64(v0, hdStack_54f8c05);
            call.leave64(v1, idClearMask8);
            if (call.callGuest(8, kHdPush, kObjectPushed, {argIn64(a0, head5), argIn(a1, 0), argIn64(a2, from), argIn64(a3, localTo), argIn(t0, 1), argIn(t1, 0)})) return;
        }
    objectPushed:
        call.move(a0, s3);
        sdata->tracingGrid_4fbef0 = 0;
        if (call.callGuest(8, kHdTraverse, kObjectTraversed)) return;
    }
objectTraversed:
    // type: s5 CsLink
    next4 = as<CsLink>(csLink)->next;
    csListLink = next4;
    csLink = csListLink;
nextObject:
    listIndex.setFull(call.reg64(s2));
    if (csListLink.full() == 0)
        goto nextList;
    // type: s5 CsLink
    cs2 = as<CsLink>(csLink)->cs;
    csObject = cs2;
    if (wide(cs2) != 0)
    {
        // type: s3 HierCsPool
        call.leave(v0, as<HierCsPool>(cs2)->drawMe);
        if (call.checkpoint(32, kObject)) return;
        goto object;
    }
    call.leave(v0, static_cast<int64_t>(listIndex.full()) < 2);
    goto checkList;
emptyList:
    listIndex.setFull(call.reg64(s2));
nextList:
    call.leave(v0, static_cast<int64_t>(listIndex.full()) < 2);
checkList:
    {
        const bool c = call.reg64(v0) != 0;
        hasKeptHit.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<HdColGrid3Frame>(call.sp())->keptHit)));
        if (c)
        {
            if (call.checkpoint(32, kList)) return;
            goto list;
        }
    }
    hdResult_4fbedc2 = sdata->hdResult_4fbedc;
    resultOut = hdResult_4fbedc2;
    if (hasKeptHit.full() != 0)
    {
        // type: a3 HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult_4fbedc2)->hit));
        call.leave64(v0, hit2);
        keptDepth = as<HdColGrid3Frame>(call.sp())->keptDepth;
        f[1] = keptDepth;
        if (hit2 != 0)
        {
            depth = as<HdResult>(hdResult_4fbedc2)->depth;
            f[0] = depth;
            bozo::fcompare(ctx, bozo::ps2f::lt(keptDepth, depth));
            call.leave(v0, 0 < hit2);
            if (!bozo::fcond(ctx))
                goto done;
        }
        {
            const uint64_t keptResult2 = as<HdColGrid3Frame>(call.sp())->keptResult;
            // type: a3 HdResult
            call.write<uint64_t>(resultOut, keptResult2);
            const uint64_t keptResultQ1 = as<HdColGrid3Frame>(call.sp())->keptResultQ1;
            call.write<uint64_t>(resultOut + 8, keptResultQ1);
            const uint64_t keptResultQ2 = as<HdColGrid3Frame>(call.sp())->keptResultQ2;
            call.write<uint64_t>(resultOut + 0x10, keptResultQ2);
            const uint64_t keptResultQ3 = as<HdColGrid3Frame>(call.sp())->keptResultQ3;
            call.write<uint64_t>(resultOut + 0x18, keptResultQ3);
            const uint64_t keptResultQ4 = as<HdColGrid3Frame>(call.sp())->keptResultQ4;
            call.write<uint64_t>(resultOut + 0x20, keptResultQ4);
            const uint64_t keptResultQ5 = as<HdColGrid3Frame>(call.sp())->keptResultQ5;
            call.write<uint64_t>(resultOut + 0x28, keptResultQ5);
            const uint64_t keptResultQ6 = as<HdColGrid3Frame>(call.sp())->keptResultQ6;
            call.write<uint64_t>(resultOut + 0x30, keptResultQ6);
            const uint64_t keptResultQ7 = as<HdColGrid3Frame>(call.sp())->keptResultQ7;
            call.write<uint64_t>(resultOut + 0x38, keptResultQ7);
            call.leave64(v0, keptResultQ6);
            call.leave64(v1, keptResultQ7);
        }
        goto answer;
    }
reload:
    call.leave(a3, sdata->hdResult_4fbedc);
answer:
    // type: a3 HdResult
    {
        const uint64_t hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(a3))->hit));
        const uint32_t wasHit = 0 < hit;
        call.leave(v0, wasHit);
    }
done:
    {
        const uint64_t savedRa = as<HdColGrid3Frame>(call.sp())->savedRa;
        const uint64_t savedFp = as<HdColGrid3Frame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<HdColGrid3Frame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<HdColGrid3Frame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdColGrid3Frame>(call.sp())->savedS5;
        csLink = static_cast<uint32_t>(savedS5);
        const uint64_t savedS4 = as<HdColGrid3Frame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdColGrid3Frame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdColGrid3Frame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdColGrid3Frame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdColGrid3Frame>(call.sp())->savedS0;
        f[20] = as<HdColGrid3Frame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        hierGridCell = call.reg(s6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1d0988, 0x1d0a58u, 0x1d0a78u, 0x1d0ad0u, 0x1d0b28u, 0x1d0b38u, 0x1d0b44u, 0x1d0b68u, 0x1d0ba0u, 0x1d0c78u, 0x1d0d20u, 0x1d0d34u, 0x1d0d4cu, 0x1d0dd0u, 0x1d0de0u, 0x1d0decu, 0x1d0dfcu, 0x1d0e30u, 0x1d0ed8u, 0x1d0f94u, 0x1d1054u, 0x1d1068u, 0x1d107cu, 0x1d1094u, 0x1d10a8u, 0x1d1158u, 0x1d116cu, 0x1d1178u, 0x1d119cu, 0x1d11b8u, 0x1d1220u, 0x1d1260u, 0x1d12b8u, 0x1d12c8u, 0x1d12d8u, 0x1d12e8u, 0x1d12f8u, 0x1d1354u, 0x1d1360u);
TMB_WAITS(0x1d0988);

// void hdTraverse(_hierhead **head): walks the hierarchy for the line-of-sight query on hdCurStack (0x551e40: from
// +0, to +0x10, the doubleword +0x28 with the hdMatStack index half and id bits, instance +0x30): the node at
// sp + 0x10 is taken by its type (low 6 bits of the first word, table 0x4f2910 by type, 32 entries): 1 a sphere
// (skipped by flags +0xa 8, or 0x100 with cameraTest; else child +0x20, the rest pushed from +0x24 when the count +8
// is over 1), 2 a node with its child at +0x28, 3 a translation (query less +0x10; child +0x1c, rest from +0x20),
// 4 a transform (query less the translation +0x40.., turned by the matrix +0x10, stacked by mathfMulMatrix3x3 while
// hdMatIdx < 1200; child +0x50, rest from +0x54), 6 a switch (child word by the byte +8), 0x1f a switch of 0x14
// records, 8 a group (child +4, rest from +8), 0xa collision (hdColNode), 0x11 animTrans (hdAnimTransNode), 0x12 a
// bsp (hdBspNode; a hit nearer than hdClosestResult's (+0x24), or the first, is copied to it, and with losFirstHit
// the walk ends), 0x19 an instance's children (+0x28 count, from +0x2c), others nothing. Types 1/2/3/4/6/8/0x1f copy
// the node's id bits into +0x28 (bits 18.. of the first word into bits 32..45, bits 7..17 into bits 16..26). When a
// branch ends hdPop takes the next pushed query; a negative stack index ends the walk. s1/s3 the node, s0/s2
// hdCurStack, s4 its end, s5 0x550000, s6 sp + 0x10; s0 kept at sp + 0x20.
TMB_ROUTINE(0x1d1440, "hdTraverse__FPP9_hierhead", calls, none)
{
    uint32_t fromX;
    uint32_t fromY;
    uint32_t fromX2;
    uint32_t fromZ;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t result20Word4;
    uint32_t boundsHalf4;
    uint32_t cameraTest;
    uint32_t angle2;
    uint32_t choice;
    uint32_t angle22;
    uint32_t hdCurStack7;
    uint32_t hdCurStack8;
    uint32_t hdCurStack9;
    uint32_t closestResult;
    uint32_t hdCurStack10;
    uint32_t hdCurStack11;
    uint32_t hdCurStack12;
    uint32_t hdCurStack13;
    uint32_t hdCurStack14;
    uint32_t hdCurStack15;
    uint32_t boundsHalf2;
    uint32_t hdResult_4fbedc;
    uint64_t headWords;
    uint32_t boundsHalfMinus1;
    uint32_t boundsHalf3Minus1;
    uint32_t childCountHalfMinus1;
    uint32_t hdMatIdx_4fbee42;
    uint32_t sel31SurfWord;
    uint32_t groupSurfWord;
    uint32_t sphereSurfWord;
    uint32_t lodSurfWord;
    uint32_t transSurfWord;
    uint32_t sel6SurfWord;
    uint32_t hdTraverseJumps3;
    uint64_t skipFlag;
    uint64_t highIdBits2;
    uint64_t lowIdBits2;
    uint64_t highIdBits3;
    uint64_t lowIdBits3;
    uint32_t matrixRoom;
    uint64_t highIdBits4;
    uint64_t lowIdBits4;
    uint64_t highIdBits5;
    uint64_t lowIdBits5;
    uint64_t highIdBits6;
    uint64_t lowIdBits;
    uint64_t lowIdBits6;
    uint64_t highIdBits7;
    uint64_t lowIdBits7;
    uint64_t closestHit;
    uint32_t typeInTable;
    uint64_t highIdBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdPush = 0x1d1bc0, kHdPop = 0x1d1c98, kHdColNode = 0x1d1ee8, kHdAnimTransNode = 0x1d2178, kHdBspNode = 0x1d2560, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kStartMoved = 0x1d162c, kEndMoved = 0x1d163c, kTranslatePushed = 0x1d16dc, kStartCopied = 0x1d175c, kStartTurned = 0x1d176c, kEndCopied = 0x1d1778, kEndTurned = 0x1d1788, kMatrixStacked = 0x1d17c0, kRestPushed = 0x1d1884, kGroupPushed = 0x1d1a5c, kCollisionDone = 0x1d1a6c, kAnimTransDone = 0x1d1a80, kBspDone = 0x1d1a98, kPop = 0x1d1b84, kPopped = 0x1d1b90, kChild = 0x1d1470, kNode = 0x1d1474, kCase1d14a4 = 0x1d14a4, kCase1d1588 = 0x1d1588, kCase1d1610 = 0x1d1610, kCase1d16e4 = 0x1d16e4, kCase1d188c = 0x1d188c, kCase1d19b8 = 0x1d19b8, kCase1d1a64 = 0x1d1a64, kCase1d1a74 = 0x1d1a74, kCase1d1a90 = 0x1d1a90, kCase1d1b60 = 0x1d1b60, kCase1d1920 = 0x1d1920
    };
    const RegVar curStackAt{call, v0}; // v0, role 9,48
    const RegVar animTransKept{call, v0}; // v0, role 42
    const RegVar bspResult{call, v0}; // v0, role 43
    const RegVar firstHit{call, v0}; // v0, role 46
    const RegVar popResult{call, v0}; // v0, role 50
    const RegVar headWord{call, v1}; // v1, role 9,24,28,31,34
    const RegVar losPageAt{call, v1}; // v1, role 40
    const RegVar choiceOffset{call, a0}; // a0, role 36
    const RegVar losResult{call, a0}; // a0, role 45
    const RegVar translateWord{call, a1}; // a1, role 10
    const RegVar closestAt{call, a1}; // a1, role 32
    const RegVar groupWord{call, a2}; // a2, role 3
    const RegVar stackTop{call, a2}; // a2, role 8,15
    const RegVar translateVector{call, s0}; // s0, role 1
    const RegVar transformStack{call, s0}; // s0, role 2
    const RegVar translateStack{call, s2}; // s2, role 1
    const RegVar rotateMatrix{call, s2}; // s2, role 2
    const RegVar translatePoint{call, s4}; // s4, role 1
    const RegVar transformPoint{call, s4}; // s4, role 2
    const RegVar nodeSlot{call, s6}; // s6, role 1
    const RegVar typedNode{call, s1}; // s1
    const RegVar nodeAt{call, s3}; // s3
    const RegVar losPage{call, s5}; // s5
    uint32_t dispatchNode = typedNode; // what s1 holds (a resume re-enters here)
    uint32_t walkNode = nodeAt; // what s3 holds (a resume re-enters here)
    uint32_t losDataPage = losPage; // what s5 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &closestDistance = f[1]; // f1, role 16
    switch (call.from)
    {
    case 0:
        break;
    case kChild:
        goto child;
    case kNode:
        goto node;
    case kCase1d14a4:
        goto case1d14a4;
    case kCase1d1588:
        goto case1d1588;
    case kCase1d1610:
        goto case1d1610;
    case kStartMoved:
        goto startMoved;
    case kEndMoved:
        goto endMoved;
    case kTranslatePushed:
        goto translatePushed;
    case kCase1d16e4:
        goto case1d16e4;
    case kStartCopied:
        goto startCopied;
    case kStartTurned:
        goto startTurned;
    case kEndCopied:
        goto endCopied;
    case kEndTurned:
        goto endTurned;
    case kMatrixStacked:
        goto matrixStacked;
    case kRestPushed:
        goto restPushed;
    case kCase1d188c:
        goto case1d188c;
    case kCase1d1920:
        goto case1d1920;
    case kCase1d19b8:
        goto case1d19b8;
    case kGroupPushed:
        goto groupPushed;
    case kCase1d1a64:
        goto case1d1a64;
    case kCollisionDone:
        goto collisionDone;
    case kCase1d1a74:
        goto case1d1a74;
    case kAnimTransDone:
        goto animTransDone;
    case kCase1d1a90:
        goto case1d1a90;
    case kBspDone:
       goto bspDone;
    case kCase1d1b60:
        goto case1d1b60;
    case kPop:
        goto pop;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0xa0, {{s6, 0x80}, {s5, 0x70}, {ra, 0x90}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    nodeSlot = call.sp() + offsetof(HdTraverse3Frame, node);
    losPage = 0x550000;
    losDataPage = losPage;
    as<HdTraverse3Frame>(call.sp())->savedS0 = call.reg64(s0);
    goto pop;
child:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
node:
    {
        const uint32_t typeWord = as<hierhead>(walkNode)->word;
        const uint64_t nodeType = wide(typeWord) & 0x3full;
        typeInTable = nodeType < 0x20ull;
        const uint64_t currentNode = nodeAt.full();
        call.leave(v0, typeWord);
        call.leave(v1, typeInTable);
        call.leave64(a0, nodeType);
        typedNode.setFull(currentNode);
        dispatchNode = typedNode;
    }
    if (wide(typeInTable) == 0)
        goto pop;
    {
        const uint32_t typeOffset = call.reg(a0) << 2;
        const uint32_t jumpEntryAt = typeOffset + 0x4f2910u;
        hdTraverseJumps3 = element<&GameConst::hdTraverseJumps3>(jumpEntryAt);
        call.leave(v0, 0x4f2910u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, hdTraverseJumps3);
    }
    {
        const uint32_t target = hdTraverseJumps3;
        switch (target) { case 0x1d1b84: goto pop; case 0x1d14a4: goto case1d14a4; case 0x1d1588: goto case1d1588; case 0x1d1610: goto case1d1610; case 0x1d16e4: goto case1d16e4; case 0x1d188c: goto case1d188c; case 0x1d19b8: goto case1d19b8; case 0x1d1a64: goto case1d1a64; case 0x1d1a74: goto case1d1a74; case 0x1d1a90: goto case1d1a90; case 0x1d1b60: goto case1d1b60; case 0x1d1920: goto case1d1920; default: break; }
        call.jumpGuest(target);
        return;
    }
case1d14a4:
    boundsHalf4 = as<animtransform>(dispatchNode)->boundsHalf;
    call.leave(v0, boundsHalf4);
    call.leave(a0, losDataPage + 0x1e40);
    if (wide(boundsHalf4) == 0)
       goto popNext;
    {
        boundsHalf2 = as<animtransform>(walkNode)->boundsHalf2;
        skipFlag = wide(boundsHalf2) & 0x8ull;
        call.leave64(v0, skipFlag);
        call.leave(v1, boundsHalf2);
        call.leave(a0, 1);
    }
    if (skipFlag == 0)
    {
        cameraTest = sdata->cameraTest;
        {
            const bool c = wide(cameraTest) == 0;
            call.leave64(v0, wide(boundsHalf2) & 0x100ull);
            if (c)
                goto sphereResult;
        }
        if (call.reg64(v0) == 0)
            goto sphereResult;
    }
    call.leave(a0, 0);
sphereResult:
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, losDataPage + 0x1e40);
        if (c)
           goto popNext;
    }
    {
        const uint32_t boundsHalf = as<animtransform>(walkNode)->boundsHalf;
        sphereSurfWord = as<hiergroup>(walkNode)->word;
        const uint32_t firstChild = as<hiergroup>(walkNode)->firstChild;
        boundsHalfMinus1 = boundsHalf - 0x1;
        highIdBits = wide(sphereSurfWord) & 0xfffffffffffc0000ull;
        as<HdTraverse3Frame>(call.sp())->node = firstChild;
        call.leave(v0, firstChild);
        call.leave64(v1, highIdBits);
        call.leave(a0, boundsHalf);
        call.leave(a2, sphereSurfWord);
        call.leave(t0, boundsHalfMinus1);
    }
    if (highIdBits != 0)
    {
        const uint32_t hdCurStack2 = losDataPage + 0x1e40;
        // type: hdCurStack2 HdCurStack
        const uint32_t highId = sphereSurfWord >> 18;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack2)->nodeFields;
        const uint64_t maskHalf = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow = maskHalf | 0xffffull;
        const uint64_t maskShifted = maskLow << 16;
        const uint64_t idClearMask = maskShifted | 0xffffull;
        const uint64_t highIdShifted = wide(highId) << 32;
        const uint64_t fieldsHighCleared = nodeFields & idClearMask;
        const uint64_t nodeFields20 = fieldsHighCleared | highIdShifted;
        as<HdCurStack>(hdCurStack2)->nodeFields = nodeFields20;
        const uint32_t sphereMatWord = as<animtransform>(walkNode)->word;
        call.leave64(v1, highIdShifted);
        call.leave64(a0, idClearMask);
        groupWord = sphereMatWord;
    }
    {
        lowIdBits = groupWord.full() & 0x3ff80ull;
        hdCurStack7 = losDataPage + 0x1e40;
        call.leave64(v0, lowIdBits);
        call.leave(a1, hdCurStack7);
    }
    // type: a1 HdCurStack
    if (lowIdBits != 0)
    {
        const uint32_t lowIdRaw = groupWord >> 7;
        const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack7)->nodeFields;
        const uint64_t lowId = wide(lowIdRaw) & 0x7ffull;
        const uint64_t lowIdShifted = lowId << 16;
        const uint64_t fieldsLowCleared = nodeFields2 & 0xfffffffff800ffffull;
        const uint64_t nodeFields28 = fieldsLowCleared | lowIdShifted;
        as<HdCurStack>(hdCurStack7)->nodeFields = nodeFields28;
        call.leave64(v1, nodeFields28);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    curStackAt = losDataPage + 0x1e40;
    // type: v0 HdCurStack
    if (wide(boundsHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    {
        const uint32_t restAt = walkNode + 0x24;
        const uint64_t hdCurStack6 = curStackAt.full();
        const uint32_t matrixIndex = as<HdCurStack>(curStackAt)->matrixIndex;
        // type: hdCurStack6 HdCurStack
        const uint32_t animInst = as<HdCurStack>(static_cast<uint32_t>(hdCurStack6))->animInst;
        call.leave(a0, restAt);
        call.leave(a1, matrixIndex);
        call.leave64(a2, hdCurStack6);
        call.leave(t1, animInst);
    }
    goto pushRest;
case1d1588:
    {
        lodSurfWord = as<animtransform>(dispatchNode)->word;
        highIdBits2 = wide(lodSurfWord) & 0xfffffffffffc0000ull;
        hdCurStack10 = losDataPage + 0x1e40;
        call.leave64(v0, highIdBits2);
        call.leave(v1, lodSurfWord);
        call.leave(a1, hdCurStack10);
    }
    // type: a1 HdCurStack
    if (highIdBits2 != 0)
    {
        const uint32_t highId2 = lodSurfWord >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack10)->nodeFields;
        const uint64_t maskHalf2 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow2 = maskHalf2 | 0xffffull;
        const uint64_t maskShifted2 = maskLow2 << 16;
        const uint64_t idClearMask2 = maskShifted2 | 0xffffull;
        const uint64_t highIdShifted2 = wide(highId2) << 32;
        const uint64_t fieldsHighCleared2 = nodeFields3 & idClearMask2;
        const uint64_t nodeFields18 = fieldsHighCleared2 | highIdShifted2;
        as<HdCurStack>(hdCurStack10)->nodeFields = nodeFields18;
        const uint32_t lodMatWord = as<animtransform>(dispatchNode)->word;
        headWord = lodMatWord;
        call.leave64(a0, idClearMask2);
    }
    {
        lowIdBits2 = headWord.full() & 0x3ff80ull;
        hdCurStack11 = losDataPage + 0x1e40;
        call.leave64(v0, lowIdBits2);
        call.leave(a1, hdCurStack11);
    }
    // type: a1 HdCurStack
    if (lowIdBits2 != 0)
    {
        const uint32_t lowIdRaw2 = headWord >> 7;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack11)->nodeFields;
        const uint64_t lowId2 = wide(lowIdRaw2) & 0x7ffull;
        const uint64_t lowIdShifted2 = lowId2 << 16;
        const uint64_t fieldsLowCleared2 = nodeFields4 & 0xfffffffff800ffffull;
        const uint64_t nodeFields24 = fieldsLowCleared2 | lowIdShifted2;
        as<HdCurStack>(hdCurStack11)->nodeFields = nodeFields24;
        call.leave64(v1, nodeFields24);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    angle2 = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->angle2);
    call.leave(v0, angle2);
    as<HdTraverse3Frame>(call.sp())->node = angle2;
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d1610:
    {
        {
            const uint32_t hdCurStack3 = losDataPage + 0x1e40;
            // type: hdCurStack3 HdCurStack
            const uint32_t rhs = dispatchNode + 0x10;
            const uint32_t pointAt = hdCurStack3 + offsetof(HdCurStack, point);
            hdCurStack = rhs;
            call.leave(a0, hdCurStack3);
            call.leave(a1, hdCurStack3);
            call.leave(a2, rhs);
            translateVector = rhs;
            translateStack = hdCurStack3;
            translatePoint = pointAt;
        }
    }
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    if (call.callGuest(8, kMathfSubVector, kEndMoved, {argIn64(a2, translateVector.full()), argIn64(a0, translatePoint.full()), argIn64(a1, translatePoint.full())})) return;
endMoved:
    {
        transSurfWord = as<animtransform>(dispatchNode)->word;
        const uint32_t boundsHalf3 = as<animtransform>(dispatchNode)->boundsHalf;
        const uint32_t node2 = call.read<uint32_t>(dispatchNode + 0x1c);
        highIdBits3 = wide(transSurfWord) & 0xfffffffffffc0000ull;
        boundsHalf3Minus1 = boundsHalf3 - 0x1;
        as<HdTraverse3Frame>(call.sp())->node = node2;
        call.leave64(v0, highIdBits3);
        call.leave(v1, node2);
        call.leave(a0, boundsHalf3);
        call.leave(a1, transSurfWord);
        call.leave(t0, boundsHalf3Minus1);
    }
    if (highIdBits3 != 0)
    {
        // type: s2 HdCurStack
        {
            const uint64_t nodeFields5 = as<HdCurStack>(translateStack)->nodeFields;
            const uint32_t highId3 = transSurfWord >> 18;
            const uint64_t maskHalf3 = 0xffffffffffffc000ull << 16;
            const uint64_t maskLow3 = maskHalf3 | 0xffffull;
            const uint64_t maskShifted3 = maskLow3 << 16;
            const uint64_t idClearMask3 = maskShifted3 | 0xffffull;
            const uint64_t highIdShifted3 = wide(highId3) << 32;
            const uint64_t fieldsHighCleared3 = nodeFields5 & idClearMask3;
            const uint64_t nodeFields19 = fieldsHighCleared3 | highIdShifted3;
            as<HdCurStack>(translateStack)->nodeFields = nodeFields19;
            const uint32_t transMatWord = as<animtransform>(walkNode)->word;
            call.leave64(v1, highIdShifted3);
            call.leave64(a0, idClearMask3);
            translateWord = transMatWord;
        }
    }
    {
        lowIdBits3 = translateWord.full() & 0x3ff80ull;
    }
    {
        const bool c = lowIdBits3 == 0;
        call.leave(v0, translateWord >> 7);
        if (!c)
        {
            // type: s2 HdCurStack
            {
                const uint64_t nodeFields6 = as<HdCurStack>(translateStack)->nodeFields;
                const uint64_t lowId3 = call.reg64(v0) & 0x7ffull;
                const uint64_t fieldsLowCleared3 = nodeFields6 & 0xfffffffff800ffffull;
                const uint64_t lowIdShifted3 = lowId3 << 16;
                const uint64_t nodeFields15 = fieldsLowCleared3 | lowIdShifted3;
                as<HdCurStack>(translateStack)->nodeFields = nodeFields15;
                call.leave64(v0, lowIdShifted3);
                call.leave64(v1, 0xfffffffff800ffffull);
                call.leave64(a0, nodeFields15);
            }
        }
    }
    stackTop.setFull(call.reg64(s2));
    if (wide(boundsHalf3Minus1) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    // type: s2 HdCurStack
    call.leave(a1, as<HdCurStack>(translateStack)->matrixIndex);
    // type: a2 HdCurStack
    if (call.callGuest(8, kHdPush, kTranslatePushed, {argIn(t1, as<HdCurStack>(stackTop)->animInst), argIn(a0, walkNode + 0x20), argIn64(a3, translatePoint.full())})) return;
translatePushed:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d16e4:
    {
        {
            f[3] = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix00);
            const uint32_t hdCurStack4 = losDataPage + 0x1e40;
            // type: hdCurStack4 HdCurStack
            // type: s5 HdCurStack -0x1e40
            fromX = as<HdCurStack>(losDataPage + 0x1e40)->fromX;
            const uint64_t scratchVector = call.reg64(sp);
            fromY = as<HdCurStack>(hdCurStack4)->fromY;
            fromX2 = bozo::fsub(ctx, fromX, f[3]);
            fromZ = as<HdCurStack>(hdCurStack4)->fromZ;
            pointX = as<HdCurStack>(hdCurStack4)->pointX;
            const uint32_t transformMatrix = dispatchNode + 0x10;
            pointY = as<HdCurStack>(hdCurStack4)->pointY;
            const uint32_t pointAt2 = hdCurStack4 + offsetof(HdCurStack, point);
            {
                as<HdCurStack>(losDataPage + 0x1e40)->fromX = fromX2;
                const uint32_t fromTransY = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix01);
                const uint32_t pointZ = as<HdCurStack>(hdCurStack4)->pointZ;
                const uint32_t localFromY = bozo::fsub(ctx, fromY, fromTransY);
                as<HdCurStack>(hdCurStack4)->fromY = localFromY;
                const uint32_t fromTransZ = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix02);
                const uint32_t localFromZ = bozo::fsub(ctx, fromZ, fromTransZ);
                as<HdCurStack>(hdCurStack4)->fromZ = localFromZ;
                const uint32_t pointTransX = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix00);
                const uint32_t localPointX = bozo::fsub(ctx, pointX, pointTransX);
                as<HdCurStack>(hdCurStack4)->pointX = localPointX;
                const uint32_t pointTransY = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix01);
                const uint32_t localPointY = bozo::fsub(ctx, pointY, pointTransY);
                as<HdCurStack>(hdCurStack4)->pointY = localPointY;
                const uint32_t pointTransZ = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->preMatrix02);
                const uint32_t localPointZ = bozo::fsub(ctx, pointZ, pointTransZ);
                as<HdCurStack>(hdCurStack4)->pointZ = localPointZ;
                f[0] = pointTransZ;
                f[1] = localFromY;
                f[2] = localFromZ;
                f[3] = localPointX;
                f[4] = localPointY;
                f[5] = localPointZ;
            }
            const uint64_t destination = scratchVector;
            hdCurStack = hdCurStack4;
            call.leave64(a0, destination);
            call.leave(a1, hdCurStack4);
            transformStack = hdCurStack4;
            rotateMatrix = transformMatrix;
            transformPoint = pointAt2;
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    if (call.callGuest(8, kMathfMulVec, kStartTurned, {argIn64(a0, rotateMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, transformStack.full())})) return;
startTurned:
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, transformPoint.full())})) return;
endCopied:
    if (call.callGuest(8, kMathfMulVec, kEndTurned, {argIn64(a0, rotateMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, transformPoint.full())})) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbee4 = sdata->hdMatIdx_4fbee4;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbee4)) < 1200;
        hdMatIdx_4fbee42 = hdMatIdx_4fbee4 + 1;
        call.leave(v0, matrixRoom);
        call.leave(v1, hdMatIdx_4fbee42);
    }
    if (wide(matrixRoom) != 0)
    {
        // type: s0 HdCurStack
        {
            const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t newMatrixOffset = hdMatIdx_4fbee42 << 6;
            const uint32_t curMatrixOffset = matrixIndex2 << 6;
            const uint32_t lhs = curMatrixOffset + sym::hdMatStack_551e80.address;
            const uint32_t newMatrixAt = newMatrixOffset + sym::hdMatStack_551e80.address;
            const uint64_t rhs2 = rotateMatrix.full();
            sdata->hdMatIdx_4fbee4 = hdMatIdx_4fbee42;
            call.leave(v0, sym::hdMatStack_551e80.address);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs2)})) return;
        }
    }
matrixStacked:
    {
        const uint32_t matrixIndex5 = call.read<uint16_t>(sym::hdMatIdx_4fbee4);
        const uint64_t highIdMask = 0xfffcull << 16;
        // type: s3 hierrotate
        const uint32_t childCountHalf = as<hierrotate>(walkNode)->childCountHalf;
        // type: s0 HdCurStack
        as<HdCurStack>(hdCurStack)->matrixIndex = matrixIndex5;
        const uint32_t firstChild2 = as<hierrotate>(walkNode)->firstChild;
        childCountHalfMinus1 = childCountHalf - 0x1;
        headWords = as<hierrotate>(walkNode)->headWords;
        highIdBits4 = headWords & highIdMask;
        as<HdTraverse3Frame>(call.sp())->node = firstChild2;
        call.leave64(v0, highIdBits4);
        call.leave64(v1, headWords);
        call.leave(a0, childCountHalf);
        call.leave(a1, firstChild2);
        call.leave(t0, childCountHalfMinus1);
    }
    if (highIdBits4 != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t highIdRaw4 = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        const uint64_t nodeFields7 = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t maskHalf4 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow4 = maskHalf4 | 0xffffull;
        const uint64_t maskShifted4 = maskLow4 << 16;
        const uint64_t idClearMask4 = maskShifted4 | 0xffffull;
        const uint64_t highId4 = highIdRaw4 & 0x3fffull;
        const uint64_t fieldsHighCleared4 = nodeFields7 & idClearMask4;
        const uint64_t highIdShifted4 = highId4 << 32;
        const uint64_t nodeFields16 = fieldsHighCleared4 | highIdShifted4;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields16;
        const uint64_t headWords2 = as<hierrotate>(walkNode)->headWords;
        headWord.setFull(headWords2);
        call.leave64(a0, nodeFields16);
    }
    {
        lowIdBits4 = headWord.full() & 0x3ff80ull;
        call.leave64(v0, lowIdBits4);
    }
    if (lowIdBits4 != 0)
    {
        const uint64_t headShifted2 = headWord.full() << 25;
        const uint64_t lowIdRaw4 = static_cast<uint64_t>(static_cast<int64_t>(headShifted2) >> 32);
        // type: s0 HdCurStack
        const uint64_t nodeFields8 = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t lowId4 = lowIdRaw4 & 0x7ffull;
        const uint64_t fieldsLowCleared4 = nodeFields8 & 0xfffffffff800ffffull;
        const uint64_t lowIdShifted4 = lowId4 << 16;
        const uint64_t nodeFields17 = fieldsLowCleared4 | lowIdShifted4;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields17;
        call.leave64(v0, lowIdShifted4);
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(a0, nodeFields17);
    }
    stackTop.setFull(call.reg64(s0));
    if (wide(childCountHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    call.leave(a1, sdata->hdMatIdx_4fbee4);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(stackTop)->animInst);
    call.leave(a0, walkNode + 0x54);
pushRest:
    {
        if (call.callGuest(8, kHdPush, kRestPushed, {argIn(a3, (sym::hdCurStack_551e40.address + 0x10))})) return;
    }
restPushed:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d188c:
    {
        sel6SurfWord = as<animtransform>(dispatchNode)->word;
        highIdBits5 = wide(sel6SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack12 = losDataPage + 0x1e40;
        call.leave64(v0, highIdBits5);
        call.leave(v1, sel6SurfWord);
        call.leave(a1, hdCurStack12);
    }
    // type: a1 HdCurStack
    if (highIdBits5 != 0)
    {
        const uint32_t highId5 = sel6SurfWord >> 18;
        const uint64_t nodeFields9 = as<HdCurStack>(hdCurStack12)->nodeFields;
        const uint64_t maskHalf5 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow5 = maskHalf5 | 0xffffull;
        const uint64_t maskShifted5 = maskLow5 << 16;
        const uint64_t idClearMask5 = maskShifted5 | 0xffffull;
        const uint64_t highIdShifted5 = wide(highId5) << 32;
        const uint64_t fieldsHighCleared5 = nodeFields9 & idClearMask5;
        const uint64_t nodeFields21 = fieldsHighCleared5 | highIdShifted5;
        as<HdCurStack>(hdCurStack12)->nodeFields = nodeFields21;
        // type: s3 hierswitch
        const uint32_t sel6MatWord = as<hierswitch>(walkNode)->word;
        headWord = sel6MatWord;
        call.leave64(a0, idClearMask5);
    }
    {
        lowIdBits5 = headWord.full() & 0x3ff80ull;
        hdCurStack13 = losDataPage + 0x1e40;
        call.leave64(v0, lowIdBits5);
        call.leave(a1, hdCurStack13);
    }
    // type: a1 HdCurStack
    if (lowIdBits5 != 0)
    {
        const uint32_t lowIdRaw5 = headWord >> 7;
        const uint64_t nodeFields10 = as<HdCurStack>(hdCurStack13)->nodeFields;
        const uint64_t lowId5 = wide(lowIdRaw5) & 0x7ffull;
        const uint64_t lowIdShifted5 = lowId5 << 16;
        const uint64_t fieldsLowCleared5 = nodeFields10 & 0xfffffffff800ffffull;
        const uint64_t nodeFields25 = fieldsLowCleared5 | lowIdShifted5;
        as<HdCurStack>(hdCurStack13)->nodeFields = nodeFields25;
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: s3 hierswitch
    {
        const uint32_t selected = as<hierswitch>(walkNode)->selected;
        const uint32_t hierswitch2 = selected << 2;
        const uint32_t hierswitch3 = walkNode + hierswitch2;
        // type: hierswitch3 hierswitch
        const uint32_t children = as<hierswitch>(hierswitch3)->children[0];
        as<HdTraverse3Frame>(call.sp())->node = children;
        call.leave(v0, hierswitch3);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d1920:
    {
        sel31SurfWord = as<animtransform>(dispatchNode)->word;
        highIdBits6 = wide(sel31SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack14 = losDataPage + 0x1e40;
        call.leave64(v0, highIdBits6);
        call.leave(v1, sel31SurfWord);
        call.leave(a1, hdCurStack14);
    }
    // type: a1 HdCurStack
    if (highIdBits6 != 0)
    {
        const uint32_t highId6 = sel31SurfWord >> 18;
        const uint64_t nodeFields11 = as<HdCurStack>(hdCurStack14)->nodeFields;
        const uint64_t maskHalf6 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow6 = maskHalf6 | 0xffffull;
        const uint64_t maskShifted6 = maskLow6 << 16;
        const uint64_t idClearMask6 = maskShifted6 | 0xffffull;
        const uint64_t highIdShifted6 = wide(highId6) << 32;
        const uint64_t fieldsHighCleared6 = nodeFields11 & idClearMask6;
        const uint64_t nodeFields22 = fieldsHighCleared6 | highIdShifted6;
        as<HdCurStack>(hdCurStack14)->nodeFields = nodeFields22;
        // type: s3 HierTableSwitch
        const uint32_t sel31MatWord = as<HierTableSwitch>(walkNode)->word;
        headWord = sel31MatWord;
        call.leave64(a0, idClearMask6);
    }
    {
        lowIdBits6 = headWord.full() & 0x3ff80ull;
        hdCurStack15 = losDataPage + 0x1e40;
        call.leave64(v0, lowIdBits6);
        call.leave(a1, hdCurStack15);
    }
    // type: a1 HdCurStack
    if (lowIdBits6 != 0)
    {
        const uint32_t lowIdRaw6 = headWord >> 7;
        const uint64_t nodeFields12 = as<HdCurStack>(hdCurStack15)->nodeFields;
        const uint64_t lowId6 = wide(lowIdRaw6) & 0x7ffull;
        const uint64_t lowIdShifted6 = lowId6 << 16;
        const uint64_t fieldsLowCleared6 = nodeFields12 & 0xfffffffff800ffffull;
        const uint64_t nodeFields26 = fieldsLowCleared6 | lowIdShifted6;
        as<HdCurStack>(hdCurStack15)->nodeFields = nodeFields26;
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    // type: s3 HierTableSwitch
    choice = as<HierTableSwitch>(walkNode)->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + walkNode;
        // type: hierTableSwitch HierTableSwitch
        const uint32_t child2 = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HdTraverse3Frame>(call.sp())->node = child2;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child2);
    }
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d19b8:
    {
        groupSurfWord = as<animtransform>(dispatchNode)->word;
        highIdBits7 = wide(groupSurfWord) & 0xfffffffffffc0000ull;
        hdCurStack8 = losDataPage + 0x1e40;
        call.leave64(v0, highIdBits7);
        call.leave(v1, groupSurfWord);
        call.leave(a1, hdCurStack8);
    }
    // type: a1 HdCurStack
    if (highIdBits7 != 0)
    {
        const uint32_t highId7 = groupSurfWord >> 18;
        const uint64_t nodeFields13 = as<HdCurStack>(hdCurStack8)->nodeFields;
        const uint64_t maskHalf7 = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow7 = maskHalf7 | 0xffffull;
        const uint64_t maskShifted7 = maskLow7 << 16;
        const uint64_t idClearMask7 = maskShifted7 | 0xffffull;
        const uint64_t highIdShifted7 = wide(highId7) << 32;
        const uint64_t fieldsHighCleared7 = nodeFields13 & idClearMask7;
        const uint64_t nodeFields23 = fieldsHighCleared7 | highIdShifted7;
        as<HdCurStack>(hdCurStack8)->nodeFields = nodeFields23;
        // type: s3 hierhead
        const uint32_t groupMatWord = as<hierhead>(walkNode)->word;
        headWord = groupMatWord;
        call.leave64(a0, idClearMask7);
    }
    {
        lowIdBits7 = headWord.full() & 0x3ff80ull;
        hdCurStack9 = losDataPage + 0x1e40;
        call.leave64(v0, lowIdBits7);
        call.leave(a1, hdCurStack9);
    }
    // type: a1 HdCurStack
    if (lowIdBits7 != 0)
    {
        const uint32_t lowIdRaw7 = headWord >> 7;
        const uint64_t nodeFields14 = as<HdCurStack>(hdCurStack9)->nodeFields;
        const uint64_t lowId7 = wide(lowIdRaw7) & 0x7ffull;
        const uint64_t lowIdShifted7 = lowId7 << 16;
        const uint64_t fieldsLowCleared7 = nodeFields14 & 0xfffffffff800ffffull;
        const uint64_t nodeFields27 = fieldsLowCleared7 | lowIdShifted7;
        as<HdCurStack>(hdCurStack9)->nodeFields = nodeFields27;
    }
    {
        const uint32_t hdCurStack5 = losDataPage + 0x1e40;
        // type: hdCurStack5 HdCurStack
        // type: s3 hierhead
        const uint32_t groupChild = as<hierhead>(walkNode)->word4;
        const uint32_t matrixIndex3 = as<HdCurStack>(hdCurStack5)->matrixIndex;
        // type: hdCurStack5 HdCurStack
        const uint32_t animInst2 = as<HdCurStack>(hdCurStack5)->animInst;
        const uint32_t head = walkNode + 8;
        as<HdTraverse3Frame>(call.sp())->node = groupChild;
        const uint32_t pointAt3 = hdCurStack5 + offsetof(HdCurStack, point);
        call.leave(v0, hdCurStack5);
        call.leave(v1, groupChild);
        if (call.callGuest(8, kHdPush, kGroupPushed, {argIn(a0, head), argIn(a1, matrixIndex3), argIn(a2, hdCurStack5), argIn(a3, pointAt3), argIn(t0, 1), argIn(t1, animInst2)})) return;
    }
groupPushed:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d1a64:
    if (call.callGuest(8, kHdColNode, kCollisionDone, {argIn64(a0, typedNode.full())})) return;
collisionDone:
    goto bspDone;
case1d1a74:
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn64(a0, typedNode.full()), argIn64(a1, nodeSlot.full())})) return;
animTransDone:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
    if (animTransKept.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, losDataPage + 0x1e40);
    goto popNext;
case1d1a90:
    if (call.callGuest(8, kHdBspNode, kBspDone, {argIn64(a0, typedNode.full())})) return;
bspDone:
    losPageAt = 0x550000;
    if (bspResult.full() == 0)
        goto pop;
    {
        closestResult = losPageAt - 0x780;
        closestHit = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(closestResult + 0x30)));
        hdResult_4fbedc = sdata->hdResult_4fbedc;
        call.leave64(v0, closestHit);
        call.leave(a0, hdResult_4fbedc);
        closestAt = closestResult;
    }
    if (closestHit != 0)
    {
        closestDistance = call.read<uint32_t>(closestResult + 0x24);
        result20Word4 = as<CameraLos>(hdResult_4fbedc)->result20Word4;
        f[0] = result20Word4;
        bozo::fcompare(ctx, bozo::ps2f::lt(result20Word4, closestDistance));
        call.leave(v0, sdata->losFirstHit);
        if (bozo::fcond(ctx))
        {
            const uint64_t nearerHit00 = as<CameraLos>(hdResult_4fbedc)->result00;
            call.write<uint64_t>(losPageAt - 0x780, nearerHit00);
            const uint64_t nearerHit08 = element<&Camera::los>(hdResult_4fbedc).result08;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x8) = nearerHit08;
            const uint64_t nearerHit10 = element<&Camera::los>(hdResult_4fbedc).result10;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x10) = nearerHit10;
            const uint64_t nearerHit18 = element<&Camera::los>(hdResult_4fbedc).result18;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x18) = nearerHit18;
            const uint64_t nearerHit20 = element<&Camera::los>(hdResult_4fbedc).result20;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x20) = nearerHit20;
            const uint64_t nearerHit28 = element<&Camera::los>(hdResult_4fbedc).result28;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x28) = nearerHit28;
            const uint64_t nearerHit30 = element<&Camera::los>(hdResult_4fbedc).result30;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x30) = nearerHit30;
            const uint64_t nearerHit38 = element<&Camera::los>(hdResult_4fbedc).result38;
            element<&GameBss::hdClosestResult_54f880>(closestResult + 0x38) = nearerHit38;
            const uint32_t losFirstHit = sdata->losFirstHit;
            firstHit = losFirstHit;
            call.leave64(v1, nearerHit38);
        }
        losResult = losDataPage + 0x1e40;
        if (firstHit.full() != 0)
            goto done;
        goto popNext;
    }
    {
        const uint64_t newHit00 = as<CameraLos>(losResult)->result00;
        call.write<uint64_t>(call.reg(v1) - 0x780, newHit00);
        const uint64_t newHit08 = element<&Camera::los>(losResult).result08;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x8) = newHit08;
        const uint64_t newHit10 = element<&Camera::los>(losResult).result10;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x10) = newHit10;
        const uint64_t newHit18 = element<&Camera::los>(losResult).result18;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x18) = newHit18;
        const uint64_t newHit20 = element<&Camera::los>(losResult).result20;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x20) = newHit20;
        const uint64_t newHit28 = element<&Camera::los>(losResult).result28;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x28) = newHit28;
        const uint64_t newHit30 = element<&Camera::los>(losResult).result30;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x30) = newHit30;
        const uint64_t newHit38 = element<&Camera::los>(losResult).result38;
        element<&GameBss::hdClosestResult_54f880>(closestAt + 0x38) = newHit38;
        call.leave64(v0, newHit30);
        call.leave64(v1, newHit38);
    }
    goto pop;
case1d1b60:
    angle22 = std::bit_cast<uint32_t>(as<animtransform>(dispatchNode)->angle2);
    call.leave(t0, angle22);
    curStackAt = losDataPage + 0x1e40;
    // type: v0 HdCurStack
    if (wide(angle22) != 0)
    {
        {
            const uint64_t instance = nodeAt.full();
            const uint64_t from = curStackAt.full();
            const uint32_t matrixIndex4 = as<HdCurStack>(curStackAt)->matrixIndex;
            const uint32_t head2 = walkNode + 0x2c;
            const uint32_t fromPlus16 = static_cast<uint32_t>(from) + 0x10;
            if (call.callGuest(8, kHdPush, kPop, {argIn(a0, head2), argIn(a1, matrixIndex4), argIn64(a2, from), argIn(a3, fromPlus16), argIn64(t1, instance)})) return;
        }
    }
pop:
    call.leave(a0, losDataPage + 0x1e40);
popNext:
    if (call.callGuest(8, kHdPop, kPopped, {argIn64(a1, nodeSlot.full())})) return;
popped:
    nodeAt = as<HdTraverse3Frame>(call.sp())->node;
    walkNode = nodeAt;
    if (static_cast<int64_t>(popResult.full()) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
done:
    {
        const uint64_t savedRa = as<HdTraverse3Frame>(call.sp())->savedRa;
        const uint64_t savedS6 = as<HdTraverse3Frame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdTraverse3Frame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdTraverse3Frame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdTraverse3Frame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdTraverse3Frame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdTraverse3Frame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdTraverse3Frame>(call.sp())->savedS0;
        hdCurStack = static_cast<uint32_t>(savedS0);
        call.leave64(s0, savedS0);
        typedNode.setFull(savedS1);
        dispatchNode = typedNode;
        call.leave64(s2, savedS2);
        nodeAt.setFull(savedS3);
        walkNode = nodeAt;
        call.leave64(s4, savedS4);
        losPage.setFull(savedS5);
        losDataPage = losPage;
        call.leave64(s6, savedS6);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1d1440, 0x1d1470u, 0x1d1474u, 0x1d14a4u, 0x1d1588u, 0x1d1610u, 0x1d162cu, 0x1d163cu, 0x1d16dcu, 0x1d16e4u, 0x1d175cu, 0x1d176cu, 0x1d1778u, 0x1d1788u, 0x1d17c0u, 0x1d1884u, 0x1d188cu, 0x1d1920u, 0x1d19b8u, 0x1d1a5cu, 0x1d1a64u, 0x1d1a6cu, 0x1d1a74u, 0x1d1a80u, 0x1d1a90u, 0x1d1a98u, 0x1d1b60u, 0x1d1b84u, 0x1d1b90u);
TMB_WAITS(0x1d1440);

// int hdSphereTest(_fvector *center, float radius, _fvector *a, _fvector *b): whether a sphere (radius: the squared
// size compared against squared distances) touches the segment a..b. 1 when |center - a|^2 (f21) is under radius
// (f20); with d = dot(center - a, unit(b - a)) (direction at sp): 0 when d < 0 or radius - |center - a|^2 + d^2 is
// not over 0; then 1 when |center - b|^2 is under radius, else 1 only when dot(center - b, direction) is under 0.
// f20..f22 saved at sp + 0x80..0x90 (f22 0); s3 center, s1 a, s2 b, s0 the vector at hand.
TMB_ROUTINE(0x1d1db0, "hdSphereTest__FP8_fvectorfT0T0", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kToStart = 0x1d1df8, kStartDistance = 0x1d1e04, kDirection = 0x1d1e2c, kNormalized = 0x1d1e38, kAlong = 0x1d1e44, kToEnd = 0x1d1e84, kEndDistance = 0x1d1e90, kPastEnd = 0x1d1eac
    };
    const RegVar centreFromStartAt{call, s0}; // s0, role 1
    const RegVar centreFromEndAt{call, s0}; // s0, role 2
    const RegVar segmentEnd{call, s2}; // s2, role 1
    const RegVar sphereCentre{call, s3}; // s3, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &endDistanceSq = f[0]; // f0, role 8
    uint32_t &pastEndDot = f[0]; // f0, role 9
    uint32_t &alongDir = f[1]; // f1, role 6
    uint32_t &radius = f[20]; // f20
    uint32_t &startDistSq = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kToStart:
        goto toStart;
    case kStartDistance:
        goto startDistance;
    case kDirection:
        goto direction;
    case kNormalized:
        goto normalized;
    case kAlong:
        goto along;
    case kToEnd:
        goto toEnd;
    case kEndDistance:
        goto endDistance;
    case kPastEnd:
        goto pastEnd;
    default:
        return;
    }
    call.open64(0xa0, {{s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}, {ra, 0x70}});
    sphereCentre.setFull(call.reg64(a0));
    segmentEnd.setFull(call.reg64(a2));
    call.move(s1, a1);
    centreFromStartAt = call.sp() + offsetof(HdSphereTest4Frame, centreFromStart);
    as<HdSphereTest4Frame>(call.sp())->savedF20 = f[20];
    as<HdSphereTest4Frame>(call.sp())->savedF21 = f[21];
    radius = f[12];
    call.move(a0, s0);
    as<HdSphereTest4Frame>(call.sp())->savedF22 = f[22];
    if (call.callGuest(8, kMathfSubVector, kToStart, {argIn64(a1, sphereCentre.full()), argIn64(a2, call.reg64(s1))})) return;
toStart:
    if (call.callGuest(8, kMathfDotProduct, kStartDistance, {argIn64(a0, centreFromStartAt.full()), argIn64(a1, centreFromStartAt.full())})) return;
startDistance:
    startDistSq = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(startDistSq, radius));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        call.move(a2, s1);
        call.move(a0, sp);
        zero = 0;
        if (call.callGuest(8, kMathfSubVector, kDirection, {argIn64(a1, segmentEnd.full())})) return;
    direction:
        if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
    normalized:
        if (call.callGuest(8, kMathfDotProduct, kAlong, {argIn64(a0, centreFromStartAt.full()), argIn64(a1, call.reg64(sp))})) return;
    along:
        alongDir = f[0];
        bozo::fcompare(ctx, bozo::ps2f::le(zero, alongDir));
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
            goto done;
        {
            const uint32_t radiusLeft = bozo::fsub(ctx, radius, startDistSq);
            const uint32_t alongSq = bozo::fmul(ctx, alongDir, alongDir);
            const uint32_t discriminant = bozo::fadd(ctx, radiusLeft, alongSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, discriminant));
            f[0] = discriminant;
            f[1] = alongSq;
        }
        centreFromEndAt = call.sp() + offsetof(HdSphereTest4Frame, centreFromEnd);
        if (!bozo::fcond(ctx))
            goto done;
        if (call.callGuest(8, kMathfSubVector, kToEnd, {argIn64(a1, sphereCentre.full()), argIn64(a2, segmentEnd.full()), argIn64(a0, centreFromEndAt.full())})) return;
    toEnd:
        if (call.callGuest(8, kMathfDotProduct, kEndDistance, {argIn64(a0, centreFromEndAt.full()), argIn64(a1, centreFromEndAt.full())})) return;
    endDistance:
        bozo::fcompare(ctx, bozo::ps2f::lt(endDistanceSq, radius));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
            goto done;
        if (call.callGuest(8, kMathfDotProduct, kPastEnd, {argIn64(a0, centreFromEndAt.full()), argIn64(a1, call.reg64(sp))})) return;
    pastEnd:
        bozo::fcompare(ctx, bozo::ps2f::le(zero, pastEndDot));
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, 1);
        }
    }
done:
    call.leave64(ra, as<HdSphereTest4Frame>(call.sp())->savedRa);
    call.leave64(s3, as<HdSphereTest4Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdSphereTest4Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdSphereTest4Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdSphereTest4Frame>(call.sp())->savedS0);
    f[22] = as<HdSphereTest4Frame>(call.sp())->savedF22;
    f[21] = as<HdSphereTest4Frame>(call.sp())->savedF21;
    f[20] = as<HdSphereTest4Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1d1db0, 0x1d1df8u, 0x1d1e04u, 0x1d1e2cu, 0x1d1e38u, 0x1d1e44u, 0x1d1e84u, 0x1d1e90u, 0x1d1eacu);
TMB_WAITS(0x1d1db0);

// int hdColNode(_hiercollisionvolume *volume): the current line of sight (hdCurStack 0x551e40: from +0, to +0x10)
// against a convex volume (bounding sphere centre +0x10, radius +0xc for hdSphereTest; +8 the plane count, planes
// of 16 bytes from +0x30: normal, distance +0xc; the short +4 a mask of planes not to report). The line direction
// (hdRayDir 0x54f870, normalized) and copies of both ends (sp, sp + 0x10) are clipped plane by plane: both ends in
// front (distance >= 0) misses (0); an end in front is moved onto the plane along the direction; the entering plane
// with the largest distance (f23), not masked, is remembered (s7). A hit sets hdResult's +0x30 and calls
// hdLosResult(volume, plane); returns 1. f20..f23 saved at sp + 0xb0..0xc8; s1 volume, s0 the plane, s2 hdRayDir,
// s3/s6 0x550000, s4 the plane index, s5 sp + 0x10.
TMB_ROUTINE(0x1d1ee8, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    uint32_t endPlaneDist;
    uint32_t startT;
    uint32_t hdRayDir_54f8702;
    uint32_t clipStartX;
    uint32_t clipStartY;
    uint32_t clipStartZ;
    uint32_t startStepZ;
    uint32_t planeCount;
    uint64_t planeReported;
    uint32_t morePlanes;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1d1db0, kHdLosResult = 0x1d26f0, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1d1f4c, kDirection = 0x1d1f6c, kNormalized = 0x1d1f78, kStartCopied = 0x1d1f84, kEndCopied = 0x1d1f94, kStartDistance = 0x1d1fbc, kEndDistance = 0x1d1fd0, kEndClipped = 0x1d2034, kStartClipped = 0x1d2094, kResultSet = 0x1d2130, kPlane = 0x1d1fb0
    };
    const RegVar sphereHit{call, v0}; // v0, role 2
    const RegVar rayDirAt{call, s0}; // s0, role 1
    const RegVar planeCursor{call, s0}; // s0, role 2,3
    const RegVar collisionVolume{call, s1}; // s1, role 1
    const RegVar curStackAt{call, s2}; // s2, role 1
    const RegVar rayDirection{call, s2}; // s2, role 2
    const RegVar stackPointAt{call, s3}; // s3, role 1
    const RegVar rayPage{call, s3}; // s3, role 2
    const RegVar losPageBase{call, s6}; // s6, role 1
    const RegVar planeNumber{call, s4}; // s4
    uint32_t losDataPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t planeIndex = planeNumber; // what s4 holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startDot = f[0]; // f0, role 6
    uint32_t &endDot = f[0]; // f0, role 7
    uint32_t &endClipDot = f[0]; // f0, role 9
    uint32_t &startClipDot = f[0]; // f0, role 11
    uint32_t &hitT = f[0]; // f0, role 12
    uint32_t &planeDistance = f[1]; // f1, role 7,9
    uint32_t &endDist = f[20]; // f20
    uint32_t &startDist = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    uint32_t &bestDistance = f[23]; // f23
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
    case kStartCopied:
        goto startCopied;
    case kEndCopied:
        goto endCopied;
    case kPlane:
        goto plane;
    case kStartDistance:
        goto startDistance;
    case kEndDistance:
        goto endDistance;
    case kEndClipped:
        goto endClipped;
    case kStartClipped:
        goto startClipped;
    case kResultSet:
        goto resultSet;
    default:
        return;
    }
    call.open64(0xd0, {{s7, 0x90}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0xa0}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s0, 0x20}});
    {
        as<HdColNode4Frame>(call.sp())->savedF23 = f[23];
        const uint64_t hiercollisionvolume2 = call.reg64(a0);
        const uint32_t center = static_cast<uint32_t>(hiercollisionvolume2) + 0x10;
        as<HdColNode4Frame>(call.sp())->savedF22 = f[22];
        as<HdColNode4Frame>(call.sp())->savedF21 = f[21];
        as<HdColNode4Frame>(call.sp())->savedF20 = f[20];
        bestDistance = 0;
        f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->radiusSq);
        call.leave(v0, 0x550000);
        call.leave(a0, center);
        call.leave(a1, sym::hdCurStack_551e40.address);
        call.leave(a2, (sym::hdCurStack_551e40.address + 0x10));
        collisionVolume.setFull(hiercollisionvolume2);
        hiercollisionvolume2Saved = collisionVolume;
        curStackAt = sym::hdCurStack_551e40.address;
        fVector = curStackAt;
        stackPointAt = (sym::hdCurStack_551e40.address + 0x10);
        call.leave(s7, 0);
    }
    if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
sphereTested:
    losPageBase = 0x550000;
    losDataPage = losPageBase;
    if (sphereHit.full() == 0)
        goto missed;
    call.move(a1, s2);
    rayDirAt = losDataPage - 0x790; // hdRayDir
    hierColPlane = rayDirAt;
    call.move(a2, s3);
    call.move(a0, s0);
    planeNumber = 0;
    planeIndex = planeNumber;
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, rayDirAt.full()), argIn64(a1, rayDirAt.full())})) return;
normalized:
    if (call.callGuest(8, kMathfCopyVector, kStartCopied, {argIn64(a1, curStackAt.full()), argIn64(a0, call.reg64(sp))})) return;
startCopied:
    call.leave(s5, call.sp() + offsetof(HdColNode4Frame, clipEndX));
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a1, stackPointAt.full()), argIn64(a0, call.reg64(s5))})) return;
endCopied:
    planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount);
    rayDirection.setFull(call.reg64(s0));
    fVector = rayDirection;
    if (static_cast<int64_t>(wide(planeCount)) <= 0)
        goto hit;
    rayPage.setFull(losPageBase.full());
    zero = bestDistance;
    planeCursor = hiercollisionvolume2Saved + 0x30;
    hierColPlane = planeCursor;
plane:
    if (call.callGuest(8, kMathfDotProduct, kStartDistance, {argIn64(a0, planeCursor.full()), argIn64(a1, call.reg64(sp))})) return;
startDistance:
    planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
    call.move(a0, s0);
    call.move(a1, s5);
    startDist = bozo::fsub(ctx, startDot, planeDistance);
    if (call.callGuest(8, kMathfDotProduct, kEndDistance)) return;
endDistance:
    planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
    bozo::fcompare(ctx, bozo::ps2f::le(zero, startDist));
    endPlaneDist = bozo::fsub(ctx, endDot, planeDistance);
    endDist = endPlaneDist;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(zero, endPlaneDist));
        call.leave(v0, 0);
        if (bozo::fcond(ctx))
            goto done;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(startDist, 0u));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(endDist, 0u));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(startDist, f[0]));
        if (!bozo::fcond(ctx))
            goto checkEnd;
        if (call.callGuest(8, kMathfDotProduct, kEndClipped, {argIn64(a1, rayDirection.full())})) return;
    endClipped:
        {
            const uint32_t endT = bozo::fdiv(ctx, endDist, endClipDot);
            const uint32_t hdRayDir_54f870 = element<&GameBss::hdRayDir_54f870>(fVector + 0x4);
            const uint32_t rayDirZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
            const uint32_t rayDirX = call.read<uint32_t>(rayPage - 0x790);
            const uint32_t clipEndX2 = as<HdColNode4Frame>(call.sp())->clipEndX;
            const uint32_t clipEndY = as<HdColNode4Frame>(call.sp())->clipEndY;
            const uint32_t clipEndZ = as<HdColNode4Frame>(call.sp())->clipEndZ;
            const uint32_t negEndT = endT ^ 0x80000000;
            const uint32_t endStepZ = bozo::fmul(ctx, rayDirZ, negEndT);
            const uint32_t endStepX = bozo::fmul(ctx, rayDirX, negEndT);
            const uint32_t endStepY = bozo::fmul(ctx, hdRayDir_54f870, negEndT);
            const uint32_t clippedEndZ = bozo::fadd(ctx, clipEndZ, endStepZ);
            const uint32_t clippedEndX = bozo::fadd(ctx, clipEndX2, endStepX);
            const uint32_t clippedEndY = bozo::fadd(ctx, clipEndY, endStepY);
            as<HdColNode4Frame>(call.sp())->clipEndZ = clippedEndZ;
            as<HdColNode4Frame>(call.sp())->clipEndX = clippedEndX;
            as<HdColNode4Frame>(call.sp())->clipEndY = clippedEndY;
            f[0] = negEndT;
            f[1] = endStepZ;
            f[2] = clippedEndZ;
            f[3] = endStepX;
            f[4] = endStepY;
            f[5] = clippedEndX;
            f[6] = clippedEndY;
        }
        goto nextLoad;
    }
checkEnd:
    bozo::fcompare(ctx, bozo::ps2f::lt(endDist, f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
        goto next;
    }
    if (call.callGuest(8, kMathfDotProduct, kStartClipped, {argIn64(a1, rayDirection.full())})) return;
startClipped:
    {
        startT = bozo::fdiv(ctx, startDist, startClipDot);
        hdRayDir_54f8702 = element<&GameBss::hdRayDir_54f870>(fVector + 0x4);
        f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        f[3] = call.read<uint32_t>(rayPage - 0x790);
        clipStartX = as<HdColNode4Frame>(call.sp())->clipStartX;
        clipStartY = as<HdColNode4Frame>(call.sp())->clipStartY;
        clipStartZ = as<HdColNode4Frame>(call.sp())->clipStartZ;
        hitT = startT ^ 0x80000000;
        const uint32_t planeMask = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeMask;
        const uint32_t planeMaskShifted = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (planeIndex & 31u));
        startStepZ = bozo::fmul(ctx, f[1], hitT);
        f[1] = startStepZ;
        const uint64_t planeMaskFlipped = wide(planeMaskShifted) ^ 0x1ull;
        {
            const uint32_t startStepX = bozo::fmul(ctx, f[3], hitT);
            planeReported = planeMaskFlipped & 0x1ull;
            const uint32_t startStepY = bozo::fmul(ctx, hdRayDir_54f8702, hitT);
            const uint32_t clippedStartZ = bozo::fadd(ctx, clipStartZ, startStepZ);
            const uint32_t clippedStartX = bozo::fadd(ctx, clipStartX, startStepX);
            const uint32_t clippedStartY = bozo::fadd(ctx, clipStartY, startStepY);
            as<HdColNode4Frame>(call.sp())->clipStartZ = clippedStartZ;
            as<HdColNode4Frame>(call.sp())->clipStartX = clippedStartX;
            as<HdColNode4Frame>(call.sp())->clipStartY = clippedStartY;
            f[2] = clippedStartZ;
            f[3] = startStepX;
            f[4] = startStepY;
            f[5] = clippedStartX;
            f[6] = clippedStartY;
        }
        call.leave64(v0, planeReported);
    }
    if (planeReported != 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(bestDistance, startDist));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        bestDistance = startDist;
        call.move(s7, s4);
    }
nextLoad:
    call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
next:
    {
        const uint32_t nextPlaneIndex = planeIndex + 1;
        morePlanes = static_cast<int64_t>(wide(nextPlaneIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t hierColPlanePlus16 = hierColPlane + 0x10;
        call.leave(v0, morePlanes);
        planeCursor = hierColPlanePlus16;
        hierColPlane = planeCursor;
        planeNumber = nextPlaneIndex;
        planeIndex = planeNumber;
    }
    if (wide(morePlanes) != 0)
    {
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
hit:
    {
        const uint32_t hdResult_4fbedc = sdata->hdResult_4fbedc;
        const uint64_t volume = collisionVolume.full();
        const uint64_t plane2 = call.reg64(s7);
        // type: hdResult_4fbedc HdResult
        as<HdResult>(hdResult_4fbedc)->hit = 1u;
        call.leave(v0, 1);
        call.leave(v1, hdResult_4fbedc);
        if (call.callGuest(8, kHdLosResult, kResultSet, {argIn64(a0, volume), argIn64(a1, plane2)})) return;
    }
resultSet:
    call.leave(v0, 1);
    goto done;
missed:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<HdColNode4Frame>(call.sp())->savedRa);
    call.leave64(s7, as<HdColNode4Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdColNode4Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColNode4Frame>(call.sp())->savedS5);
    planeNumber.setFull(as<HdColNode4Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdColNode4Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdColNode4Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColNode4Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColNode4Frame>(call.sp())->savedS0);
    f[23] = as<HdColNode4Frame>(call.sp())->savedF23;
    f[22] = as<HdColNode4Frame>(call.sp())->savedF22;
    f[21] = as<HdColNode4Frame>(call.sp())->savedF21;
    f[20] = as<HdColNode4Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1d1ee8, 0x1d1f4cu, 0x1d1f6cu, 0x1d1f78u, 0x1d1f84u, 0x1d1f94u, 0x1d1fb0u, 0x1d1fbcu, 0x1d1fd0u, 0x1d2034u, 0x1d2094u, 0x1d2130u);
TMB_WAITS(0x1d1ee8);

// int hdAnimTransNode(_animtransform *node, _hierhead **head): an animated transform for the line of sight. The
// values come from the query's instance (hdCurStack 0x551e40 +0x30, its +4 the value list; none returns 0):
// animationCheckDirty, then the weight (the short +0x10 as an index, 1.0f when -1) of 0 returns 0. With a matrix in
// use (the short +0xc0) the rotation +0x20..+0x28 and translation +0x30..+0x38 are refreshed from the values named
// by the shorts +0x12..+0x1c (negative: kept), the matrix (instance +0xc, index +0xc4) set by
// mathfRotMatrixPRH(-rotation) and combined by the flags of +0xc0 (0x10000: the pre matrix +0x40, 0x20000: the post
// matrix +0x80), then translated. animationClearDirty; the query moved into the node's frame (mathfMulVec) and its
// matrix stacked (while hdMatIdx < 1200; index into hdCurStack +0x28). Outside the grid trace (tracingGrid 0) *head
// = node +0xcc, the node's id bits copied into +0x28 (bits 18.. of its first doubleword into bits 32..45, bits 7..17
// into 16..26) and the rest (+0xd0, count +4 less 1) pushed. Returns 1. s1 node, s5 head, s0 the values then the
// translation, s2 hdCurStack, s3 the matrix, s4 its end.
TMB_ROUTINE(0x1d2178, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    uint32_t rotationX2;
    uint32_t rotationY;
    uint32_t rotationZ;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint32_t tracingGrid_4fbef0;
    uint64_t headWords;
    uint32_t childCountMinus1;
    uint32_t hdMatIdx_4fbee42;
    uint32_t animInst;
    uint32_t animated;
    uint64_t preFlag;
    uint32_t matrixRoom;
    uint64_t lowIdBits;
    uint32_t valueList;
    uint64_t highIdBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1d1bc0, kMathfMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kDirtyChecked = 0x1d21c4, kRotated = 0x1d2304, kPreApplied = 0x1d2334, kPostApplied = 0x1d2344, kPreMultiplied = 0x1d235c, kPreCopied = 0x1d2368, kRotationCopied = 0x1d2388, kPostOnly = 0x1d2398, kTranslated = 0x1d23ac, kDirtyCleared = 0x1d23cc, kStartMoved = 0x1d23dc, kStartCopied = 0x1d23e8, kStartTurned = 0x1d23f8, kEndMoved = 0x1d2408, kEndCopied = 0x1d2414, kEndTurned = 0x1d2424, kMatrixStacked = 0x1d245c, kPushed = 0x1d2530
    };
    const RegVar curStackAt{call, v0}; // v0, role 6
    const RegVar matIdx{call, v0}; // v0, role 35
    const RegVar channelValuesAt{call, v1}; // v1, role 3
    const RegVar channelOffset{call, v1}; // v1, role 5,9,10
    const RegVar nodeFlags{call, v1}; // v1, role 13
    const RegVar weightIndex{call, a0}; // a0, role 3
    const RegVar headWord{call, a0}; // a0, role 23
    const RegVar channelValuesPtr{call, s0}; // s0, role 1,2
    const RegVar tempMatrixAt{call, s0}; // s0, role 3,6
    const RegVar translationRow{call, s0}; // s0, role 7,8
    const RegVar transformNode{call, s1}; // s1, role 1
    const RegVar curStackEntry{call, s2}; // s2, role 2,3
    const RegVar instMatrixAt{call, s3}; // s3, role 1
    const RegVar stackPoint{call, s4}; // s4, role 1
    uint32_t nodeForS = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t matrix = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &channelValue = f[0]; // f0, role 3,6,9,12,13,14
    uint32_t &nodeAngle = f[0]; // f0, role 4,7,10
    const auto finish = [&] { call.close64(0xd0, {{s2, 0x80}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s3, 0x90}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDirtyChecked:
        goto dirtyChecked;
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
    case kRotationCopied:
        goto rotationCopied;
    case kPostOnly:
        goto postOnly;
    case kTranslated:
        goto translated;
    case kDirtyCleared:
        goto dirtyCleared;
    case kStartMoved:
        goto startMoved;
    case kStartCopied:
        goto startCopied;
    case kStartTurned:
        goto startTurned;
    case kEndMoved:
        goto endMoved;
    case kEndCopied:
        goto endCopied;
    case kEndTurned:
        goto endTurned;
    case kMatrixStacked:
        goto matrixStacked;
    case kPushed:
        goto pushed;
    default:
        return;
    }
    call.open64(0xd0, {{s2, 0x80}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s3, 0x90}});
    {
        {
            {
                const uint64_t node = call.reg64(a0);
                const uint64_t head = call.reg64(a1);
                animInst = element<&GameBss::hdCurStack_551e40>(sym::hdCurStack_551e40.address).animInst;
                valueList = animInst + 4;
                const uint64_t nodeArg = node;
                const uint64_t nodeKept = node;
                const uint64_t headArg = head;
                hierHeadRef = static_cast<uint32_t>(headArg);
                const uint32_t instanceForV0 = animInst;
                const uint32_t valueListForV1 = valueList;
                const uint32_t instanceForA0 = animInst;
                const uint64_t nodeForA1 = nodeArg;
                const uint64_t nodeForS1 = nodeKept;
                hdCurStack = 0x550000u;
                const uint64_t headForS5 = headArg;
                call.leave(v0, instanceForV0);
                call.leave(v1, valueListForV1);
                call.leave(a0, instanceForA0);
                call.leave64(a1, nodeForA1);
                channelValuesPtr = 0;
                transformNode.setFull(nodeForS1);
                nodeForS = transformNode;
                call.leave(s2, 0x550000);
                call.leave64(s5, headForS5);
            }
        }
    }
    if (wide(animInst) != 0)
        channelValuesPtr.setFull(wide(valueList));
    if (call.callGuest(8, kAnimationCheckDirty, kDirtyChecked)) return;
dirtyChecked:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->weightChannel)));
    weightIndex.setFull(weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        channelValuesAt = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[1] = 0x3f800000u;
        goto checkWeight;
    }
    {
        const uint32_t animChannelArray = weightIndex << 2;
        const uint32_t animChannelArray2 = animChannelArray + channelValuesAt;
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
    curStackAt = hdCurStack + 0x1e40;
    if (channelValuesPtr.full() == 0)
        goto noValues;
    {
        const uint32_t matrixIndex = as<animtransform>(nodeForS)->matrixIndex;
        const uint32_t animInst2 = element<&GameBss::hdCurStack_551e40>(curStackAt).animInst;
        const uint32_t matrixOffset = matrixIndex << 6;
        animated = as<animtransform>(nodeForS)->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t instanceMatrix = matrices + matrixOffset;
        call.leave(v0, matrices);
        call.leave(v1, matrixOffset);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        instMatrixAt = instanceMatrix;
        matrix = instMatrixAt;
    }
    if (wide(animated) == 0)
        goto untransformed;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        channelOffset = static_cast<uint32_t>(angleChannel0) << 2;
        if (!c)
        {
            const uint32_t channelValues = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray3 = channelOffset + channelValues;
            // type: animChannelArray3 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(nodeForS)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues);
        }
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeForS)->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->angleChannel1)));
    call.leave64(v1, angleChannel1);
    rotationX2 = nodeAngle ^ 0x80000000;
    f[0] = rotationX2;
    as<HdAnimTransNode4Frame>(call.sp())->rotationX = rotationX2;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        const uint32_t channelValues2 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t channelOffset1 = static_cast<uint32_t>(angleChannel1) << 2;
        const uint32_t animChannelArray7 = channelOffset1 + channelValues2;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
        as<animtransform>(nodeForS)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues2);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeForS)->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->angleChannel2)));
    call.leave64(v1, angleChannel2);
    rotationY = nodeAngle ^ 0x80000000;
    f[0] = rotationY;
    as<HdAnimTransNode4Frame>(call.sp())->rotationY = rotationY;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        const uint32_t channelValues3 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t channelOffset2 = static_cast<uint32_t>(angleChannel2) << 2;
        const uint32_t animChannelArray8 = channelOffset2 + channelValues3;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
        as<animtransform>(nodeForS)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues3);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeForS)->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->moveChannel0)));
    call.leave64(v1, moveChannel0);
    rotationZ = nodeAngle ^ 0x80000000;
    f[0] = rotationZ;
    as<HdAnimTransNode4Frame>(call.sp())->rotationZ = rotationZ;
    if (static_cast<int64_t>(moveChannel0) >= 0)
    {
        const uint32_t channelValues4 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t animChannelArray4 = static_cast<uint32_t>(moveChannel0) << 2;
        const uint32_t animChannelArray5 = animChannelArray4 + channelValues4;
        // type: animChannelArray5 AnimChannelArray
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
        as<animtransform>(nodeForS)->translationX = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues4);
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel1) << 2;
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray6 = channelOffset + channelValues5;
            // type: animChannelArray6 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
            as<animtransform>(nodeForS)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeForS)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel2) << 2;
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray9 = channelOffset + channelValues6;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray9)->value);
            as<animtransform>(nodeForS)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues6);
            call.leave(v1, animChannelArray9);
        }
    }
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated, {argIn64(a0, instMatrixAt.full()), argIn(a1, call.sp() + offsetof(HdAnimTransNode4Frame, rotationX))})) return;
rotated:
    {
        const uint64_t flags = as<animtransform>(nodeForS)->flags;
        preFlag = flags & 0x10000ull;
        nodeFlags.setFull(flags);
    }
    {
        const bool c = preFlag == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto noPre;
    }
    call.leave64(v0, nodeFlags.full() & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode4Frame, productMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kPreApplied, {argIn(a1, nodeForS + 0x40), argIn64(a0, tempMatrixAt.full()), argIn64(a2, instMatrixAt.full())})) return;
    preApplied:
        if (call.callGuest(8, kMathfMulMatrix, kPostApplied, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instMatrixAt.full()), argIn(a2, nodeForS + 0x80)})) return;
    postApplied:
        call.leave(s0, matrix + 0x30);
        goto translate;
    }
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied, {argIn(a1, nodeForS + 0x40), argIn64(a0, call.reg64(s0)), argIn64(a2, instMatrixAt.full())})) return;
preMultiplied:
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied, {argIn64(a1, call.reg64(s0)), argIn64(a0, instMatrixAt.full())})) return;
preCopied:
    call.leave(s0, matrix + 0x30);
    goto translate;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode4Frame, productMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kRotationCopied, {argIn64(a1, instMatrixAt.full()), argIn64(a0, tempMatrixAt.full())})) return;
    rotationCopied:
        if (call.callGuest(8, kMathfMulMatrix, kPostOnly, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instMatrixAt.full()), argIn(a2, nodeForS + 0x80)})) return;
    }
postOnly:
    translationRow = matrix + 0x30;
translate:
    if (call.callGuest(8, kMathfAddVector, kTranslated, {argIn(a2, nodeForS + 0x30), argIn64(a0, translationRow.full()), argIn64(a1, translationRow.full())})) return;
translated:
    curStackEntry = hdCurStack + 0x1e40;
    hdCurStack = curStackEntry;
    goto moveQuery;
untransformed:
    {
        const uint32_t matrixPlus48 = matrix + 0x30;
        const uint32_t curStack = hdCurStack + 0x1e40;
        hdCurStack = curStack;
        translationRow = matrixPlus48;
        curStackEntry = curStack;
    }
// type: s2 HdCurStack
moveQuery:
    call.move(a1, s1);
    // type: s2 HdCurStack
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    stackPoint = hdCurStack + 0x10;
    if (call.callGuest(8, kAnimationClearDirty, kDirtyCleared)) return;
dirtyCleared:
    if (call.callGuest(8, kMathfSubVector, kStartMoved, {argIn64(a0, curStackEntry.full()), argIn64(a1, curStackEntry.full()), argIn64(a2, translationRow.full())})) return;
startMoved:
    if (call.callGuest(8, kMathfCopyVector, kStartCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, curStackEntry.full())})) return;
startCopied:
    if (call.callGuest(8, kMathfMulVec, kStartTurned, {argIn64(a0, instMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, curStackEntry.full())})) return;
startTurned:
    if (call.callGuest(8, kMathfSubVector, kEndMoved, {argIn64(a2, translationRow.full()), argIn64(a0, stackPoint.full()), argIn64(a1, stackPoint.full())})) return;
endMoved:
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, stackPoint.full())})) return;
endCopied:
    if (call.callGuest(8, kMathfMulVec, kEndTurned, {argIn64(a0, instMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackPoint.full())})) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbee4 = sdata->hdMatIdx_4fbee4;
        matrixRoom = static_cast<int64_t>(wide(hdMatIdx_4fbee4)) < 1200;
        hdMatIdx_4fbee42 = hdMatIdx_4fbee4 + 1;
        call.leave(v0, matrixRoom);
        call.leave(v1, hdMatIdx_4fbee42);
    }
    if (wide(matrixRoom) != 0)
    {
        // type: s2 HdCurStack
        {
            const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t newMatrixOffset = hdMatIdx_4fbee42 << 6;
            const uint32_t curMatrixOffset = matrixIndex2 << 6;
            const uint32_t lhs = curMatrixOffset + sym::hdMatStack_551e80.address;
            const uint32_t newMatrixAt = newMatrixOffset + sym::hdMatStack_551e80.address;
            const uint64_t rhs = instMatrixAt.full();
            sdata->hdMatIdx_4fbee4 = hdMatIdx_4fbee42;
            call.leave(v0, sym::hdMatStack_551e80.address);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixStacked:
    tracingGrid_4fbef0 = sdata->tracingGrid_4fbef0;
    {
        const bool c = wide(tracingGrid_4fbef0) == 0;
        matIdx = call.read<uint16_t>(sym::hdMatIdx_4fbee4);
        if (!c)
        {
            // type: s2 HdCurStack
            as<HdCurStack>(hdCurStack)->matrixIndex = matIdx;
            goto pushed;
        }
    }
    {
        const uint32_t firstChild = as<animtransform>(nodeForS)->firstChild;
        const uint64_t highIdMask = 0xfffcull << 16;
        const uint32_t childCount = as<animtransform>(nodeForS)->childCount;
        // type: s5 HierHeadRef
        as<HierHeadRef>(hierHeadRef)->head = firstChild;
        childCountMinus1 = childCount - 0x1;
        const uint32_t matrixIndex3 = call.read<uint16_t>(sym::hdMatIdx_4fbee4);
        as<HdCurStack>(hdCurStack)->matrixIndex = matrixIndex3;
        headWords = as<animtransform>(nodeForS)->headWords;
        highIdBits = headWords & highIdMask;
        call.leave(v0, matrixIndex3);
        call.leave64(v1, highIdBits);
        call.leave64(a0, headWords);
        call.leave(t0, childCountMinus1);
    }
    if (highIdBits != 0)
    {
        const uint64_t headShifted = headWords << 14;
        const uint64_t highIdRaw = static_cast<uint64_t>(static_cast<int64_t>(headShifted) >> 32);
        // type: s2 HdCurStack
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t maskHalf = 0xffffffffffffc000ull << 16;
        const uint64_t maskLow = maskHalf | 0xffffull;
        const uint64_t maskShifted = maskLow << 16;
        const uint64_t idClearMask = maskShifted | 0xffffull;
        const uint64_t highId = highIdRaw & 0x3fffull;
        const uint64_t fieldsHighCleared = nodeFields & idClearMask;
        const uint64_t highIdShifted = highId << 32;
        const uint64_t nodeFields3 = fieldsHighCleared | highIdShifted;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields3;
        const uint64_t headWords2 = as<animtransform>(nodeForS)->headWords;
        call.leave64(v1, nodeFields3);
        headWord.setFull(headWords2);
    }
    {
        lowIdBits = headWord.full() & 0x3ff80ull;
        call.leave64(v0, lowIdBits);
    }
    if (lowIdBits != 0)
    {
        const uint64_t headShifted2 = headWord.full() << 25;
        const uint64_t lowIdRaw = static_cast<uint64_t>(static_cast<int64_t>(headShifted2) >> 32);
        // type: s2 HdCurStack
        const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t lowId = lowIdRaw & 0x7ffull;
        const uint64_t fieldsLowCleared = nodeFields2 & 0xfffffffff800ffffull;
        const uint64_t lowIdShifted = lowId << 16;
        const uint64_t nodeFields4 = fieldsLowCleared | lowIdShifted;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields4;
        call.leave64(v0, lowIdShifted);
        call.leave64(v1, nodeFields4);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
    call.move(a2, s2);
    if (wide(childCountMinus1) != 0)
    {
        call.leave(a1, sdata->hdMatIdx_4fbee4);
        // type: a2 HdCurStack
        if (call.callGuest(8, kHdPush, kPushed, {argIn(t1, as<HdCurStack>(hdCurStack)->animInst), argIn(a0, nodeForS + 0xd0), argIn64(a3, stackPoint.full())})) return;
    }
pushed:
    call.leave(v0, 1);
    goto done;
noValues:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1d2178, 0x1d21c4u, 0x1d2304u, 0x1d2334u, 0x1d2344u, 0x1d235cu, 0x1d2368u, 0x1d2388u, 0x1d2398u, 0x1d23acu, 0x1d23ccu, 0x1d23dcu, 0x1d23e8u, 0x1d23f8u, 0x1d2408u, 0x1d2414u, 0x1d2424u, 0x1d245cu, 0x1d2530u);

// int hdBspNode(_hierbspnode *node): the current line of sight (hdCurStack 0x551e40: from +0, to +0x10) against
// the node's tree (+0xc; bspVecTest into the result at sp, cleared first by sysZeroQBuf for 3 quadwords). No hit (the
// short +0x2e of it 0x200, or its short +0x28 0) returns 0. A hit: hdResult's +0x30 = 1, its normal (+0x10) is the
// hit normal (sp + 0x10) turned by the query's matrix (hdMatStack 0x551e80 by the half +0x28, mathfMulTransVec), its
// point = hdGridStartPt plus (hit point - from) turned the same way (sp + 0x30, sp + 0x40), +0x24 its squared
// distance from hdPrevPt; +0x2e/+0x2c the node's id bits (the first word's bits 18.. and 7..17) or, when it has
// none, the query's (+0x2c and +0x28 bits); +0x33 the hit's byte +0x2e. Returns 1. s4 node, s3 hdCurStack, s0
// hdMatStack (kept at sp + 0x50), s1 sp + 0x30, s2 sp + 0x40.
TMB_ROUTINE(0x1d2560, "hdBspNode__FP12_hierbspnode", calls, none)
{
    uint32_t hitKind;
    uint32_t hdResult_4fbedc3;
    uint32_t hdResult_4fbedc2;
    uint32_t surface2;
    uint64_t highIdBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201310, kCleared = 0x1d258c, kTested = 0x1d25a8, kNormalTurned = 0x1d25ec, kOffset = 0x1d2600, kOffsetTurned = 0x1d261c, kPointPlaced = 0x1d262c, kFromPrevious = 0x1d263c
    };
    const RegVar offsetVectorAt{call, s1}; // s1, role 1
    const RegVar curStackAt{call, s3}; // s3, role 1
    const RegVar matStackBase{call, s0}; // s0
    const RegVar hierNode{call, s4}; // s4
    uint32_t matStack = matStackBase; // what s0 holds (a resume re-enters here)
    uint32_t bspNode = hierNode; // what s4 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kTested:
        goto tested;
    case kNormalTurned:
        goto normalTurned;
    case kOffset:
        goto offset;
    case kOffsetTurned:
        goto offsetTurned;
    case kPointPlaced:
        goto pointPlaced;
    case kFromPrevious:
        goto fromPrevious;
    default:
        return;
    }
    call.open64(0xb0, {{s4, 0x90}, {s3, 0x80}, {ra, 0xa0}, {s2, 0x70}, {s1, 0x60}});
    call.leave(a1, 3);
    call.move(s4, a0);
    bspNode = hierNode;
    call.move(a0, sp);
    as<HdBspNode3Frame>(call.sp())->savedS0 = matStackBase.full();
    if (call.callGuest(8, kSysZeroQBuf, kCleared)) return;
cleared:
    {
        {
            const uint32_t tree = as<hierbspnode>(bspNode)->tree;
            // type: hdCurStack2 HdCurStack
            const uint64_t resultBuffer = call.reg64(sp);
            const uint32_t curStackTo = sym::hdCurStack_551e40.address + 0x10;
            const uint64_t bspResultOut = resultBuffer;
            hdCurStack = sym::hdCurStack_551e40.address;
            call.leave(v0, 0x550000);
            call.leave(a0, tree);
            call.leave(a1, sym::hdCurStack_551e40.address);
            call.leave(a2, curStackTo);
            call.leave64(a3, bspResultOut);
            curStackAt = sym::hdCurStack_551e40.address;
        }
    }
    if (call.callGuest(8, kBspVecTest, kTested)) return;
tested:
    hitKind = as<HdBspNode3Frame>(call.sp())->hitKind;
    call.leave(v1, hitKind);
    {
        const bool c = wide(hitKind) == 0x200ull;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode3Frame>(call.sp())->hitCount)));
        if (c)
            goto missed;
    }
    hdResult_4fbedc3 = sdata->hdResult_4fbedc;
    call.leave(v1, hdResult_4fbedc3);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t vector = call.sp() + offsetof(HdBspNode3Frame, resultNormal);
            // type: v1 HdResult
            as<HdResult>(hdResult_4fbedc3)->hit = 1u;
            // type: s3 HdCurStack
            const uint32_t matrixIndex = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t hdResult_4fbedc = sdata->hdResult_4fbedc;
            const uint32_t matrixOffset = matrixIndex << 6;
            const uint32_t matrix = matrixOffset + sym::hdMatStack_551e80.address;
            const uint32_t hdResult_4fbedcPlus16 = hdResult_4fbedc + 0x10;
            call.leave(v0, 1);
            call.leave(a0, matrix);
            call.leave(a1, vector);
            call.leave(a2, hdResult_4fbedcPlus16);
            matStackBase = sym::hdMatStack_551e80.address;
            matStack = matStackBase;
        }
        if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
    normalTurned:
        offsetVectorAt = call.sp() + offsetof(HdBspNode3Frame, offsetX);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a1, call.reg64(sp)), argIn64(a0, offsetVectorAt.full()), argIn64(a2, curStackAt.full())})) return;
    offset:
        // type: s3 HdCurStack
        {
            const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t turnedOffsetAt = call.sp() + offsetof(HdBspNode3Frame, turnedOffset);
            const uint64_t offsetVector = offsetVectorAt.full();
            const uint32_t matrixOffset2 = matrixIndex2 << 6;
            const uint32_t curMatrix = matrixOffset2 + matStack;
            call.leave(a0, curMatrix);
            call.leave64(a1, offsetVector);
            call.leave(a2, turnedOffsetAt);
            call.leave(s2, turnedOffsetAt);
        }
        if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
    offsetTurned:
        if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn(a0, sdata->hdResult_4fbedc), argIn64(a1, call.reg64(s2)), argIn(a2, sdata->hdGridStartPt)})) return;
    pointPlaced:
        if (call.callGuest(8, kMathfSubVector, kFromPrevious, {argIn(a1, sdata->hdResult_4fbedc), argIn64(a0, offsetVectorAt.full()), argIn(a2, sdata->hdPrevPt_4fbed0)})) return;
    fromPrevious:
        {
            {
                const uint32_t offsetX2 = as<HdBspNode3Frame>(call.sp())->offsetX;
                const uint32_t offsetY = as<HdBspNode3Frame>(call.sp())->offsetY;
                const uint32_t offXSq = bozo::fmul(ctx, offsetX2, offsetX2);
                const uint32_t offsetZ = as<HdBspNode3Frame>(call.sp())->offsetZ;
                const uint32_t offYSq = bozo::fmul(ctx, offsetY, offsetY);
                hdResult_4fbedc2 = sdata->hdResult_4fbedc;
                const uint32_t offZSq = bozo::fmul(ctx, offsetZ, offsetZ);
                const uint32_t offXYSq = bozo::fadd(ctx, offXSq, offYSq);
                const uint32_t hitDistSq = bozo::fadd(ctx, offXYSq, offZSq);
                 // type: hdResult_4fbedc2 HdResult
                as<HdResult>(hdResult_4fbedc2)->depth = hitDistSq;
                f[0] = hitDistSq;
                f[1] = offZSq;
                f[2] = offYSq;
            }
            const uint32_t nodeWord = as<hierbspnode>(bspNode)->word;
            highIdBits = wide(nodeWord) & 0xfffffffffffc0000ull;
            surface2 = nodeWord >> 18;
            call.leave64(v0, highIdBits);
            call.leave(v1, surface2);
            call.leave(a0, hdResult_4fbedc2);
        }
        if (highIdBits != 0)
        {
            {
                as<HdResult>(hdResult_4fbedc2)->surface = surface2;
                const uint32_t nodeWordAgain = as<hierbspnode>(bspNode)->word;
                const uint32_t handleRaw = nodeWordAgain >> 7;
                const uint64_t handle = wide(handleRaw) & 0x7ffull;
                as<HdResult>(hdResult_4fbedc2)->handle = static_cast<uint32_t>(handle);
                call.leave64(v0, handle);
            }
        }
        else
        {
            // type: s3 HdCurStack
            {
                const uint64_t nodeId = as<HdCurStack>(hdCurStack)->nodeId;
                const uint64_t nodeIdShifted = nodeId << 32;
                const uint64_t surfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeIdShifted) >> 32);
                const uint64_t surface = surfaceRaw & 0x3fffull;
                // type: a0 HdResult
                as<HdResult>(hdResult_4fbedc2)->surface = static_cast<uint32_t>(surface);
                const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
                const uint64_t fieldsShifted = nodeFields << 16;
                const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(fieldsShifted) >> 32);
                const uint64_t handle2 = handleRaw2 & 0x7ffull;
                as<HdResult>(hdResult_4fbedc2)->handle = static_cast<uint32_t>(handle2);
            }
        }
        {
            const uint32_t hitKindByte = as<HdBspNode3Frame>(call.sp())->hitKindByte;
            // type: a0 HdResult
            as<HdResult>(hdResult_4fbedc2)->volumeKind = hitKindByte;
            call.leave(v0, 1);
            call.leave(v1, hitKindByte);
        }
        goto done;
    }
missed:
    call.leave(v0, 0);
done:
    {
        const uint64_t savedRa = as<HdBspNode3Frame>(call.sp())->savedRa;
        const uint64_t savedS4 = as<HdBspNode3Frame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdBspNode3Frame>(call.sp())->savedS3;
        hdCurStack = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<HdBspNode3Frame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdBspNode3Frame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdBspNode3Frame>(call.sp())->savedS0;
        matStackBase.setFull(savedS0);
        matStack = matStackBase;
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        hierNode.setFull(savedS4);
        bspNode = hierNode;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1d2560, 0x1d258cu, 0x1d25a8u, 0x1d25ecu, 0x1d2600u, 0x1d261cu, 0x1d262cu, 0x1d263cu);

// void hdLosResult(_hiercollisionvolume *volume, int plane): fills hdResult for a line of sight that hit the
// volume's plane (the byte +7 when not negative, else plane; 16 bytes each from +0x30: normal, distance +0xc): the
// normal (+0x10) turned by the query's matrix (hdMatStack 0x551e80 by hdCurStack's half +0x28, mathfMulTransVec);
// t = -(dot(n, from) - d) / dot(n, hdRayDir) moves the query's start (hdCurStack) along hdRayDir (sp), and the point
// is hdGridStartPt plus that offset from from turned back (sp + 0x10, sp + 0x20); +0x24 the squared distance from
// hdPrevPt; +0x2e/+0x2c the volume's id bits (first word bits 18.. and 7..17) or the query's; +0x33 the volume's
// byte +6. f20 (saved at sp + 0xc0) the distance then t; s7 volume, s6 hdCurStack, s2 hdRayDir, s3 hdMatStack, s0/s1
// the plane, then sp + 0x20 / sp + 0x10; s4/s5 0x550000.
TMB_ROUTINE(0x1d26f0, "hdLosResult__FP20_hiercollisionvolumei", calls, none)
{
    uint32_t negT;
    uint32_t hdRayDir_54f870;
    uint32_t fromZ;
    uint32_t fromX;
    uint32_t hdResult_4fbedc2;
    uint32_t surface2;
    uint64_t hiercollisionvolume2;
    uint32_t usePlaneArg;
    uint64_t highIdBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kDistance = 0x1d2754, kNormalTurned = 0x1d2784, kSlope = 0x1d2790, kOffset = 0x1d27e8, kOffsetTurned = 0x1d2804, kPointPlaced = 0x1d2814, kFromPrevious = 0x1d2824
    };
    const RegVar planeNumber{call, s0}; // s0, role 1,2
    const RegVar planeByteOffset{call, s0}; // s0, role 3
    const RegVar turnedOffsetAt{call, s0}; // s0, role 5
    const RegVar planeNormal{call, s1}; // s1, role 1
    const RegVar offsetVectorAt{call, s1}; // s1, role 2
    const RegVar rayDir{call, s2}; // s2
    const RegVar matStackBase{call, s3}; // s3
    const RegVar rayDirHigh{call, s4}; // s4
    const RegVar curStackHigh{call, s5}; // s5
    const RegVar curStackAt{call, s6}; // s6
    const RegVar hitVolume{call, s7}; // s7
    uint32_t matStack = matStackBase; // what s3 holds (a resume re-enters here)
    uint32_t rayDirPage = rayDirHigh; // what s4 holds (a resume re-enters here)
    uint32_t curStackPage = curStackHigh; // what s5 holds (a resume re-enters here)
    uint32_t curStack = curStackAt; // what s6 holds (a resume re-enters here)
    uint32_t volume = hitVolume; // what s7 holds (a resume re-enters here)
    uint32_t fVector = rayDir; // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &planeDot = f[0]; // f0, role 1
    uint32_t &slopeDot = f[0]; // f0, role 3
    uint32_t &planeDist = f[1]; // f1, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kDistance:
        goto distance;
    case kNormalTurned:
        goto normalTurned;
    case kSlope:
        goto slope;
    case kOffset:
        goto offset;
    case kOffsetTurned:
        goto offsetTurned;
    case kPointPlaced:
        goto pointPlaced;
    case kFromPrevious:
        goto fromPrevious;
    default:
        return;
    }
    call.open64(0xd0, {{s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0xb0}, {s0, 0x30}});
    {
        hiercollisionvolume2 = call.reg64(a0);
        as<HdLosResultFrame>(call.sp())->savedF20 = f[20];
        const uint64_t pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->pushPlane)));
        usePlaneArg = static_cast<int64_t>(pushPlane) < 0;
        call.leave(v0, usePlaneArg);
        call.leave(a0, sym::hdCurStack_551e40.address);
        planeNumber.setFull(pushPlane);
        rayDir = sym::hdRayDir_54f870.address;
        fVector = rayDir;
        rayDirHigh = 0x550000;
        rayDirPage = rayDirHigh;
        curStackHigh = 0x550000;
        curStackPage = curStackHigh;
        curStackAt = sym::hdCurStack_551e40.address;
        curStack = curStackAt;
        hitVolume.setFull(hiercollisionvolume2);
        volume = hitVolume;
    }
    if (wide(usePlaneArg) != 0)
        planeNumber.setFull(call.reg64(a1));
    {
        const uint32_t planeOffset = planeNumber << 4;
        const uint32_t planeAtOffset = planeOffset + 0x30;
        const uint32_t rhs = static_cast<uint32_t>(hiercollisionvolume2) + planeAtOffset;
        call.leave(a1, rhs);
        planeByteOffset = planeOffset;
        planeNormal = rhs;
    }
    if (call.callGuest(8, kMathfDotProduct, kDistance)) return;
distance:
    {
        const uint32_t hiercollisionvolume3 = volume + planeByteOffset;
        const uint32_t matrixIndex = call.read<uint16_t>((curStack + 0x28));
        planeDist = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume3)->planeDistance);
        const uint32_t hdResult_4fbedc = sdata->hdResult_4fbedc;
        const uint32_t matrixOffset = matrixIndex << 6;
        f[20] = bozo::fsub(ctx, planeDot, planeDist);
        const uint64_t vector = planeNormal.full();
        const uint32_t matrix = matrixOffset + sym::hdMatStack_551e80.address;
        const uint32_t hdResult_4fbedcPlus16 = hdResult_4fbedc + 0x10;
        call.leave(a0, matrix);
        call.leave64(a1, vector);
        call.leave(a2, hdResult_4fbedcPlus16);
        call.leave(s0, hiercollisionvolume3);
        matStackBase = sym::hdMatStack_551e80.address;
        matStack = matStackBase;
    }
    if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
normalTurned:
    if (call.callGuest(8, kMathfDotProduct, kSlope, {argIn64(a0, planeNormal.full()), argIn64(a1, rayDir.full())})) return;
slope:
    negT = bozo::fdiv(ctx, f[20], slopeDot);
    f[2] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    hdRayDir_54f870 = element<&GameBss::hdRayDir_54f870>(fVector + 0x4);
    offsetVectorAt = call.sp() + offsetof(HdLosResultFrame, offsetX);
    f[5] = call.read<uint32_t>(rayDirPage - 0x790);
    call.move(a0, s1);
    fromZ = as<HdCurStack>(curStack - 0x4)->fromZ;
    call.move(a1, sp);
    fromX = as<HdCurStack>(curStack + 0x8)->fromX;
    call.move(a2, s6);
    {
        const uint32_t queryFromX = std::bit_cast<uint32_t>(as<FVector>(curStackPage + 0x1e40)->x);
        const uint32_t rayT = negT ^ 0x80000000;
        const uint32_t stepZ = bozo::fmul(ctx, f[2], rayT);
        const uint32_t stepX = bozo::fmul(ctx, f[5], rayT);
        const uint32_t stepY = bozo::fmul(ctx, hdRayDir_54f870, rayT);
        const uint32_t hitPosZ = bozo::fadd(ctx, fromX, stepZ);
        const uint32_t hitPosX = bozo::fadd(ctx, queryFromX, stepX);
        const uint32_t hitPosY = bozo::fadd(ctx, fromZ, stepY);
        as<HdLosResultFrame>(call.sp())->hitStartZ = hitPosZ;
        as<HdLosResultFrame>(call.sp())->hitStartX = hitPosX;
        as<HdLosResultFrame>(call.sp())->hitStartY = hitPosY;
        f[0] = hitPosZ;
        f[1] = hitPosY;
        f[2] = stepZ;
        f[3] = stepY;
        f[4] = hitPosX;
        f[5] = stepX;
        f[20] = rayT;
    }
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    {
        const uint32_t matrixIndex2 = call.read<uint16_t>((curStack + 0x28));
        const uint32_t out = call.sp() + offsetof(HdLosResultFrame, turnedOffset);
        const uint64_t vector2 = offsetVectorAt.full();
        const uint32_t matrixOffset2 = matrixIndex2 << 6;
        const uint32_t matrix2 = matrixOffset2 + matStack;
        call.leave(a0, matrix2);
        call.leave64(a1, vector2);
        call.leave(a2, out);
        turnedOffsetAt = out;
    }
    if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
offsetTurned:
    if (call.callGuest(8, kMathfAddVector, kPointPlaced, {argIn(a0, sdata->hdResult_4fbedc), argIn64(a2, turnedOffsetAt.full()), argIn(a1, sdata->hdGridStartPt)})) return;
pointPlaced:
    if (call.callGuest(8, kMathfSubVector, kFromPrevious, {argIn(a1, sdata->hdResult_4fbedc), argIn64(a0, offsetVectorAt.full()), argIn(a2, sdata->hdPrevPt_4fbed0)})) return;
fromPrevious:
    {
        {
            const uint32_t offsetX2 = as<HdLosResultFrame>(call.sp())->offsetX;
            const uint32_t offsetY = as<HdLosResultFrame>(call.sp())->offsetY;
            const uint32_t offXSq = bozo::fmul(ctx, offsetX2, offsetX2);
            const uint32_t offsetZ = as<HdLosResultFrame>(call.sp())->offsetZ;
            const uint32_t offYSq = bozo::fmul(ctx, offsetY, offsetY);
            hdResult_4fbedc2 = sdata->hdResult_4fbedc;
            const uint32_t offZSq = bozo::fmul(ctx, offsetZ, offsetZ);
            const uint32_t offXYSq = bozo::fadd(ctx, offXSq, offYSq);
            const uint32_t hitDistSq = bozo::fadd(ctx, offXYSq, offZSq);
             // type: hdResult_4fbedc2 HdResult
            as<HdResult>(hdResult_4fbedc2)->depth = hitDistSq;
            f[0] = hitDistSq;
            f[1] = offZSq;
            f[2] = offYSq;
        }
        const uint32_t volumeWord = as<hiercollisionvolume>(volume)->word;
        highIdBits = wide(volumeWord) & 0xfffffffffffc0000ull;
        surface2 = volumeWord >> 18;
        call.leave64(v0, highIdBits);
        call.leave(v1, surface2);
        call.leave(a0, hdResult_4fbedc2);
    }
    if (highIdBits != 0)
    {
        {
            as<HdResult>(hdResult_4fbedc2)->surface = surface2;
            const uint32_t volumeWordAgain = as<hiercollisionvolume>(volume)->word;
            const uint32_t handleRaw = volumeWordAgain >> 7;
            const uint64_t handle = wide(handleRaw) & 0x7ffull;
            as<HdResult>(hdResult_4fbedc2)->handle = static_cast<uint32_t>(handle);
            call.leave64(v0, handle);
        }
    }
    else
    {
        const uint64_t nodeIdWord = call.read<uint32_t>(curStack + 0x2c);
        const uint64_t nodeIdShifted = nodeIdWord << 32;
        const uint64_t surfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeIdShifted) >> 32);
        const uint64_t surface = surfaceRaw & 0x3fffull;
        // type: a0 HdResult
        as<HdResult>(hdResult_4fbedc2)->surface = static_cast<uint32_t>(surface);
        const uint64_t fieldsWord = call.read<uint64_t>(curStack + 0x28);
        const uint64_t fieldsShifted = fieldsWord << 16;
        const uint64_t handleRaw2 = static_cast<uint64_t>(static_cast<int64_t>(fieldsShifted) >> 32);
        const uint64_t handle2 = handleRaw2 & 0x7ffull;
        as<HdResult>(hdResult_4fbedc2)->handle = static_cast<uint32_t>(handle2);
        call.leave64(v1, handle2);
    }
    {
        const uint32_t volumeKind = as<hiercollisionvolume>(volume)->volumeKind;
        const uint64_t savedRa = as<HdLosResultFrame>(call.sp())->savedRa;
        const uint64_t savedS7 = as<HdLosResultFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<HdLosResultFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdLosResultFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdLosResultFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdLosResultFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdLosResultFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdLosResultFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdLosResultFrame>(call.sp())->savedS0;
        f[20] = as<HdLosResultFrame>(call.sp())->savedF20;
        // type: a0 HdResult
        as<HdResult>(hdResult_4fbedc2)->volumeKind = volumeKind;
        call.leave(v0, volumeKind);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        rayDir.setFull(savedS2);
        fVector = rayDir;
        matStackBase.setFull(savedS3);
        matStack = matStackBase;
        rayDirHigh.setFull(savedS4);
        rayDirPage = rayDirHigh;
        curStackHigh.setFull(savedS5);
        curStackPage = curStackHigh;
        curStackAt.setFull(savedS6);
        curStack = curStackAt;
        hitVolume.setFull(savedS7);
        volume = hitVolume;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1d26f0, 0x1d2754u, 0x1d2784u, 0x1d2790u, 0x1d27e8u, 0x1d2804u, 0x1d2814u, 0x1d2824u);
TMB_WAITS(0x1d26f0);
